/**********************************************************************************************************************
 * \file dev_model.c
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 *
 *                                 IMPORTANT NOTICE
 *
 *
 * Infineon Technologies AG (Infineon) licenses this file to you under the
 * Infineon Automotive SW Lab License v2025-01 (IFASLL). You may not use
 * this file except in compliance with IFASLL.
 *
 * The full license text is contained in IFASLL202501.pdf delivered with this SW.
 * Unless required by applicable law or agreed to in writing, software distributed
 * under this license is distributed "AS IS" without any warranty or liability of any
 * kind and Infineon hereby expressly disclaims any warranties or representations,
 * whether express, implied, statutory or otherwise, including but not limited to
 * warranties of workmanship, merchantability, fitness for a particular purpose,
 * defects in the licensed items, or non-infringement of third parties'
 * intellectual property rights. See the full license text for the specific
 * language governing permissions and limitations under IFASLL.
 *********************************************************************************************************************/

/* Generic DEEPCRAFT inference device (see dev_model.h). */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

#include "dev_model.h"
#include "protocol/protocol.h"
#include "protocol/pb_encode.h"
#include "protocol/pb_decode.h"

#include "app_config.h"

/* System timer / clocks: profiling tick source and the PPU dispatch timeout. */
#include "IfxCpu.h"
#include "Stm/Std/IfxStm.h"
#include "Clock/Std/IfxClock.h"

#if APP_USE_PPU
/* Inference is offloaded to the PPU (ARC EV): CPU0 does NOT compile or link any
 * generated model file. The model metadata is published by the PPU into the
 * shared IPC region at boot (PpuModelMeta) and read here at runtime, so the
 * streaming protocol can describe the model without depending on model.h. */
#include "SharedData.h"
#include "PpuInterface.h"
#include "ppu_ipc.h"
#include "ppu/ppu_dispatch.h"

/* Mirror of the model.h IMAGINET_TYPES_* ids (bit-encoded, part of the DEEPCRAFT
 * ABI) so _map_datatype() can map the PPU-reported type ids without model.h. */
#define IMAGINET_TYPES_FLOAT32  (0x14)
#define IMAGINET_TYPES_FLOAT64  (0x18)
#define IMAGINET_TYPES_INT8     (0x21)
#define IMAGINET_TYPES_INT16    (0x22)
#define IMAGINET_TYPES_INT32    (0x24)
#define IMAGINET_TYPES_Q7       (0x31)
#define IMAGINET_TYPES_Q15      (0x32)
#define IMAGINET_TYPES_Q31      (0x34)
#define IMAGINET_TYPES_D8       (0x61)
#define IMAGINET_TYPES_D16      (0x62)
#define IMAGINET_TYPES_D32      (0x64)
#define IMAGINET_TYPES_UINT8    (0x71)
#define IMAGINET_TYPES_UINT16   (0x72)
#define IMAGINET_TYPES_UINT32   (0x74)
#else
/* Inference runs on CPU0: the generated model provides the compute + metadata. */
#include "model.h"
#endif

/*******************************************************************************
 * Profiling tick source
 *
 * The generated model records per-region cycle counts via IMAI_get_ticks_ptr.
 * Point it at the STM free-running counter so profiling works in the streaming
 * path (IMAI_print_region_profiling() is emitted from the device _stop callback,
 * i.e. once per streaming session). Only used when inference runs on CPU0; in
 * PPU mode the PPU times its own regions and publishes the counts via IPC.
 *******************************************************************************/
#if !APP_USE_PPU
static int _dev_model_get_ticks(uint64_t *ticks)
{
    /* On TC4x IfxStm_get() takes the CPU whose STM view is read. */
    *ticks = IfxStm_get(&MODULE_CPU0);
    return 0;
}
#endif

/*******************************************************************************
 * Device context
 ******************************************************************************/

typedef struct
{
    protocol_t   *protocol;
    int           device_id;

    int           input_count;    /* Number of model input tensors.  */
    int           output_count;   /* Number of model output tensors. */

    void        **input_buffers;  /* [input_count]  buffers sized by metadata.  */
    void        **output_buffers; /* [output_count] buffers sized by metadata.  */
    void        **compute_args;   /* [input_count + output_count] for IMAI_*_PTR */

    int           inputs_received;  /* Inputs filled in the current window.      */
    volatile bool input_ready;      /* All inputs received; run inference in poll.*/
    volatile bool output_pending;   /* Inference done, results waiting to send.  */
} dev_model_t;

/*******************************************************************************
 * Helpers
 ******************************************************************************/

/* Map a DEEPCRAFT IMAGINET type id to the streaming-protocol data type. */
static protocol_DataType _map_datatype(int32_t imai_type_id)
{
    switch (imai_type_id)
    {
        case IMAGINET_TYPES_FLOAT32: return protocol_DataType_DATA_TYPE_F32;
        case IMAGINET_TYPES_FLOAT64: return protocol_DataType_DATA_TYPE_F64;
        case IMAGINET_TYPES_INT8:    return protocol_DataType_DATA_TYPE_S8;
        case IMAGINET_TYPES_INT16:   return protocol_DataType_DATA_TYPE_S16;
        case IMAGINET_TYPES_INT32:   return protocol_DataType_DATA_TYPE_S32;
        case IMAGINET_TYPES_UINT8:   return protocol_DataType_DATA_TYPE_U8;
        case IMAGINET_TYPES_UINT16:  return protocol_DataType_DATA_TYPE_U16;
        case IMAGINET_TYPES_UINT32:  return protocol_DataType_DATA_TYPE_U32;
        case IMAGINET_TYPES_Q7:      return protocol_DataType_DATA_TYPE_Q7;
        case IMAGINET_TYPES_Q15:     return protocol_DataType_DATA_TYPE_Q15;
        case IMAGINET_TYPES_Q31:     return protocol_DataType_DATA_TYPE_Q31;
        case IMAGINET_TYPES_D8:      return protocol_DataType_DATA_TYPE_D8;
        case IMAGINET_TYPES_D16:     return protocol_DataType_DATA_TYPE_D16;
        case IMAGINET_TYPES_D32:     return protocol_DataType_DATA_TYPE_D32;
        default:                     return protocol_DataType_DATA_TYPE_UNKNOWN;
    }
}

/* Register one protocol stream that mirrors a model tensor described by 'meta'. */
#if !APP_USE_PPU
static int _add_tensor_stream(
    protocol_t              *protocol,
    int                      device_id,
    const IMAI_param_def    *meta,
    protocol_StreamDirection direction)
{
    float frequency = (meta->frequency > 0.0f) ? meta->frequency : 1.0f;
    protocol_DataType dt = _map_datatype(meta->type_id);

    if (dt == protocol_DataType_DATA_TYPE_UNKNOWN)
    {
        printf("[model] tensor '%s' has element type 0x%02X, which the streaming protocol "
               "cannot express (64-bit types are not supported)\r\n",
               meta->name, (unsigned int)meta->type_id);
        return PROTOCOL_STATUS_VALUE_OUT_OF_RANGE;
    }

    int stream_id = protocol_add_stream(
        protocol,
        device_id,
        meta->name,
        direction,
        dt,
        frequency,
        1,               /* one frame (one window / one result) per DataChunk */
        "");
    if (stream_id < 0)
    {
        return stream_id;
    }

    /* Reproduce the tensor shape as protocol dimensions (rank + labels). */
    for (int d = 0; d < meta->rank; d++)
    {
        int rc = protocol_add_stream_rank(
            protocol,
            device_id,
            stream_id,
            meta->shape[d].name,
            meta->shape[d].size,
            (const char **)meta->shape[d].labels);
        if (rc < 0)
        {
            return rc;
        }
    }

    /* Preserve quantization parameters for fixed-point / quantized models. */
    if (dt == protocol_DataType_DATA_TYPE_Q7  || dt == protocol_DataType_DATA_TYPE_Q15 ||
        dt == protocol_DataType_DATA_TYPE_Q31 || dt == protocol_DataType_DATA_TYPE_D8  ||
        dt == protocol_DataType_DATA_TYPE_D16 || dt == protocol_DataType_DATA_TYPE_D32)
    {
        protocol_set_stream_quantization_options(
            protocol, device_id, stream_id,
            meta->shift, meta->scale, (int64_t)meta->offset);
    }

    return stream_id;
}
#else  /* APP_USE_PPU: describe the tensor from the PPU-published metadata. */
static int _add_tensor_stream(
    protocol_t              *protocol,
    int                      device_id,
    const PpuTensorMeta     *meta,
    protocol_StreamDirection direction)
{
    float frequency = (meta->frequency > 0.0f) ? meta->frequency : 1.0f;
    protocol_DataType dt = _map_datatype(meta->type_id);

    if (dt == protocol_DataType_DATA_TYPE_UNKNOWN)
    {
        printf("[model] tensor '%s' has element type 0x%02X, which the streaming protocol "
               "cannot express (64-bit types are not supported)\r\n",
               meta->name, (unsigned int)meta->type_id);
        return PROTOCOL_STATUS_VALUE_OUT_OF_RANGE;
    }

    int stream_id = protocol_add_stream(
        protocol,
        device_id,
        meta->name,
        direction,
        dt,
        frequency,
        1,               /* one frame (one window / one result) per DataChunk */
        "");
    if (stream_id < 0)
    {
        return stream_id;
    }

    /* Reproduce the tensor shape as protocol dimensions (labels not forwarded). */
    for (int d = 0; d < meta->rank && d < (int)PPU_META_MAX_DIMS; d++)
    {
        int rc = protocol_add_stream_rank(
            protocol,
            device_id,
            stream_id,
            meta->dim_name[d],
            meta->dim_size[d],
            NULL);
        if (rc < 0)
        {
            return rc;
        }
    }

    /* Preserve quantization parameters for fixed-point / quantized models. */
    if (dt == protocol_DataType_DATA_TYPE_Q7  || dt == protocol_DataType_DATA_TYPE_Q15 ||
        dt == protocol_DataType_DATA_TYPE_Q31 || dt == protocol_DataType_DATA_TYPE_D8  ||
        dt == protocol_DataType_DATA_TYPE_D16 || dt == protocol_DataType_DATA_TYPE_D32)
    {
        protocol_set_stream_quantization_options(
            protocol, device_id, stream_id,
            meta->shift, meta->scale, (int64_t)meta->offset);
    }

    return stream_id;
}
#endif /* APP_USE_PPU */

/*******************************************************************************
 * Payload writer (board -> host)
 ******************************************************************************/

static bool _write_output_payload(
    protocol_t   *protocol,
    int           device_id,
    int           stream_id,
    int           frame_count,
    int           total_bytes,
    pb_ostream_t *ostream,
    void         *arg)
{
    (void)protocol;
    (void)device_id;
    (void)frame_count;

    dev_model_t *model = (dev_model_t *)arg;

    /* Output streams follow the input streams in registration order. */
    int output_index = stream_id - model->input_count;
    if (output_index < 0 || output_index >= model->output_count)
    {
        return false;
    }

    return pb_write(ostream, (const pb_byte_t *)model->output_buffers[output_index],
                    total_bytes);
}

/*******************************************************************************
 * Device manager callbacks
 ******************************************************************************/

static bool _configure_streams(protocol_t *protocol, int device_id, void *arg)
{
    dev_model_t *model = (dev_model_t *)arg;
#if APP_USE_PPU
    const PpuModelMeta *m = &ppuInterfaceData.ppuIpcDataPtr->meta;
#endif

    protocol_clear_streams(protocol, device_id);

    for (int i = 0; i < model->input_count; i++)
    {
#if APP_USE_PPU
        const PpuTensorMeta  *im = &m->inputs[i];
#else
        const IMAI_param_def *im = IMAI_INPUT_META(i);
#endif
        if (_add_tensor_stream(protocol, device_id, im,
                               protocol_StreamDirection_STREAM_DIRECTION_INPUT) < 0)
        {
            protocol_set_device_status(protocol, device_id,
                protocol_DeviceStatus_DEVICE_STATUS_ERROR, "Failed to add input stream");
            return false;
        }
    }

    for (int i = 0; i < model->output_count; i++)
    {
#if APP_USE_PPU
        const PpuTensorMeta  *om = &m->outputs[i];
#else
        const IMAI_param_def *om = IMAI_OUTPUT_META(i);
#endif
        if (_add_tensor_stream(protocol, device_id, om,
                               protocol_StreamDirection_STREAM_DIRECTION_OUTPUT) < 0)
        {
            protocol_set_device_status(protocol, device_id,
                protocol_DeviceStatus_DEVICE_STATUS_ERROR, "Failed to add output stream");
            return false;
        }
    }

    protocol_set_device_status(protocol, device_id,
        protocol_DeviceStatus_DEVICE_STATUS_READY, NULL);
    return true;
}

static void _start(protocol_t *protocol, int device_id, pb_ostream_t *ostream, void *arg)
{
    (void)ostream;

    dev_model_t *model = (dev_model_t *)arg;

    /* Reset any recurrent/window state in the model, and (re)initialize buffers
     * for this streaming session. In PPU mode the model lives on the PPU, so
     * there is nothing to reset on CPU0. */
#if !APP_USE_PPU
    IMAI_soft_reset();
    IMAI_init();
#endif

    model->inputs_received = 0;
    model->output_pending  = false;

    protocol_set_device_status(protocol, device_id,
        protocol_DeviceStatus_DEVICE_STATUS_ACTIVE, NULL);
}

static void _stop(protocol_t *protocol, int device_id, pb_ostream_t *ostream, void *arg)
{
    (void)ostream;
    (void)arg;

    /* End of streaming session: report the profiling clock frequency and the
     * per-region cycle profiling (printed via the Debug Log device over the
     * protocol), then finalize the model. */
#if APP_USE_PPU
    /* The PPU counts cycles on ARC Timer0, clocked by the PPU core clock, so
     * report the actual PPU core frequency (PPU PLL / PPUDIV, read live). */
    int64_t freq = (int64_t)IfxClock_getPpuFrequency() / 1024 / 1024;
#else
    int64_t freq = IfxStm_getFrequency() / 1024 / 1024;
#endif
    printf("Profiling results at frequency %lld MHz\r\n", freq);
#if APP_USE_PPU
    /* The model runs on the PPU, which measures its own per-region cycle counts
     * (via IMAI_PROFILING on the PPU build) and publishes them into the shared
     * IPC region. Report those PPU-core cycles here - they reflect pure model
     * compute, without the CPU0 dispatch/transport overhead. */
    {
        TcPpuIpcData *ipc = ppuInterfaceData.ppuIpcDataPtr;
        uint32_t n = ipc->prof_regions;
        uint32_t i;

        printf("Region profiling results:\r\n");
        if (n == 0u)
        {
            printf("(no PPU profiling data - build the PPU image with IMAI_PROFILING defined)\r\n");
        }
        for (i = 0u; i < n && i < PPU_IPC_MAX_REGIONS; i++)
        {
            uint32_t visits = ipc->prof_visits[i];
            printf("Region \"%s\"; visits: %lu, max cycles: %-10.2f, avg cycles: %-10.2f\r\n",
                   ipc->meta.region_names[i],
                   (unsigned long)visits,
                   (float)ipc->prof_max[i],
                   visits ? (float)ipc->prof_sum[i] / (float)visits : 0.0f);
        }
        printf("\r\n");
    }
#else
    IMAI_print_region_profiling();
    IMAI_finalize();
#endif

    protocol_set_device_status(protocol, device_id,
        protocol_DeviceStatus_DEVICE_STATUS_READY, NULL);
}

static bool _data_received(protocol_t *protocol, protocol_DataChunk *msg,
                           pb_istream_t *istream, void *arg)
{
    (void)protocol;

    dev_model_t *model = (dev_model_t *)arg;

    int input_index = msg->stream;
    if (input_index < 0 || input_index >= model->input_count)
    {
        return false;
    }

    /* The protocol has already validated that the payload size matches the
     * stream shape, i.e. it equals this tensor's byte count. */
    size_t bytes = (size_t)istream->bytes_left;
    if (!pb_read(istream, (pb_byte_t *)model->input_buffers[input_index], bytes))
    {
        return false;
    }

    model->inputs_received++;

    /* Once every input tensor for this window has arrived, flag it for inference.
     * The compute itself runs in the poll callback (shallower call stack, and the
     * result is streamed from there where the ostream is available). */
    if (model->inputs_received >= model->input_count)
    {
        model->inputs_received = 0;
        model->input_ready = true;
    }

    return true;
}

#if APP_USE_PPU
/* Mark every output buffer as "no answer". On a dropped inference the mailbox
 * holds either nothing yet or the previous result; publishing either would look
 * like a valid answer, so make the gap unmistakable downstream instead. */
static void _ppu_invalidate_output(dev_model_t *model, const TcPpuIpcData *ipc)
{
    for (int k = 0; k < model->output_count; k++)
    {
        size_t nbytes = (size_t)ipc->meta.outputs[k].bytes;

        if (ipc->meta.outputs[k].type_id == IMAGINET_TYPES_FLOAT32)
        {
            float  *out = (float *)model->output_buffers[k];
            size_t  i;

            for (i = 0u; i < nbytes / sizeof(float); i++)
            {
                out[i] = (float)NAN;
            }
        }
        else
        {
            /* No integer bit pattern is invalid, so use an extreme one: unlike 0
             * or -1 it cannot be mistaken for a plausible result. */
            memset(model->output_buffers[k], 0x80, nbytes);
        }
    }
}
#endif /* APP_USE_PPU */

static void _poll(protocol_t *protocol, int device_id, pb_ostream_t *ostream, void *arg)
{
    dev_model_t *model = (dev_model_t *)arg;

    /* Run inference here (shallow stack) once a full input window has arrived. */
    if (model->input_ready)
    {
        model->input_ready = false;
#if APP_USE_PPU
        if (!ppu_dispatch_run((const void *const *)model->input_buffers,
                               model->output_buffers))
        {
            _ppu_invalidate_output(model, ppuInterfaceData.ppuIpcDataPtr);
        }
#else
        /* In your own application, call the concrete entry point directly, e.g.
         *     IMAI_compute(input_buffer, output_buffer);
         * IMAI_COMPUTE_PTR() is used here only so this device stays generic over
         * the model's input/output count (it forwards the argument array). */
        IMAI_COMPUTE_PTR(model->compute_args);
#endif
        model->output_pending = true;
    }

    if (!model->output_pending)
    {
        return;
    }

    for (int i = 0; i < model->output_count; i++)
    {
        protocol_send_data_chunk(
            protocol,
            device_id,
            model->input_count + i,   /* output stream id */
            1,                        /* frame_count */
            0,                        /* frames_skipped */
            ostream,
            _write_output_payload);
    }

    model->output_pending = false;
}

/*******************************************************************************
 * Registration
 ******************************************************************************/

int dev_model_register(protocol_t *protocol)
{
    dev_model_t *model = (dev_model_t *)calloc(1, sizeof(dev_model_t));
    if (model == NULL)
    {
        return PROTOCOL_STATUS_MEMORY_ERROR;
    }

    model->protocol     = protocol;
#if APP_USE_PPU
    /* Model runs on the PPU: take tensor counts/sizes from the metadata the PPU
     * published into the shared IPC region at boot (no model.h on CPU0). */
    const PpuModelMeta *m = &ppuInterfaceData.ppuIpcDataPtr->meta;

    /* Ppu_publishModelMeta() fills the struct and sets meta.ready last, so the
     * flag is what makes the rest of it safe to read. Waiting for the PPU's
     * boot signal is not enough: that is delivered through the interrupt
     * controller and can overtake the PPU's still-buffered writes to the
     * shared region, leaving CPU0 looking at an all-zero struct. */
    if (!ppu_dispatch_wait_meta_ready())
    {
        printf("[ppu] PPU never published its model metadata (meta.ready still 0)\r\n");
        return PROTOCOL_STATUS_VALUE_OUT_OF_RANGE;
    }

    model->input_count  = (int)m->input_count;
    model->output_count = (int)m->output_count;

    /* The mailbox arrays are fixed at APP_MODEL_MAX_{INPUT,OUTPUT}_BYTES, but
     * the metadata describes whatever model the PPU image was actually built
     * from. If the two images were built from different models the sizes here
     * exceed the mailbox and the per-inference memcpy()s would run off the end
     * of it. Fail loudly at startup rather than corrupting the shared region. */
    {
        const TcPpuIpcData *ipc = ppuInterfaceData.ppuIpcDataPtr;
        size_t inCap    = sizeof(ipc->input);
        size_t outCap   = sizeof(ipc->output);
        size_t inBytes  = (size_t)PpuMeta_totalInputBytes(m);
        size_t outBytes = (size_t)PpuMeta_totalOutputBytes(m);

        if (m->input_count > PPU_META_MAX_TENSORS || m->output_count > PPU_META_MAX_TENSORS ||
            inBytes > inCap || outBytes > outCap)
        {
            printf("[ppu] model mismatch: PPU reports %lu input(s) totalling %lu B and "
                   "%lu output(s) totalling %lu B; mailbox holds %lu B / %lu B (max %u tensors "
                   "each)\r\n",
                   (unsigned long)m->input_count,  (unsigned long)inBytes,
                   (unsigned long)m->output_count, (unsigned long)outBytes,
                   (unsigned long)inCap, (unsigned long)outCap,
                   (unsigned int)PPU_META_MAX_TENSORS);
            printf("[ppu] rebuild both cores from the same model, or raise "
                   "APP_MODEL_MAX_{INPUT,OUTPUT,TENSORS} in app_config.h\r\n");
            return PROTOCOL_STATUS_VALUE_OUT_OF_RANGE;
        }
    }
#else
    model->input_count  = IMAI_INPUT_META_COUNT;
    model->output_count = IMAI_OUTPUT_META_COUNT;
#endif

    model->input_buffers  = (void **)calloc((size_t)model->input_count,  sizeof(void *));
    model->output_buffers = (void **)calloc((size_t)model->output_count, sizeof(void *));
    model->compute_args   = (void **)calloc((size_t)(model->input_count + model->output_count),
                                            sizeof(void *));
    if (model->input_buffers == NULL || model->output_buffers == NULL ||
        model->compute_args == NULL)
    {
        return PROTOCOL_STATUS_MEMORY_ERROR;
    }

    /* Allocate the I/O buffers using the byte sizes reported by the metadata,
     * and lay out the argument array as [inputs..., outputs...] for IMAI_*_PTR. */
    for (int i = 0; i < model->input_count; i++)
    {
#if APP_USE_PPU
        size_t nbytes = (size_t)m->inputs[i].bytes;
#else
        size_t nbytes = (size_t)IMAI_INPUT_META(i)->bytes;
#endif
        model->input_buffers[i] = calloc(1, nbytes);
        if (model->input_buffers[i] == NULL)
        {
            return PROTOCOL_STATUS_MEMORY_ERROR;
        }
        model->compute_args[i] = model->input_buffers[i];
    }
    for (int i = 0; i < model->output_count; i++)
    {
#if APP_USE_PPU
        size_t nbytes = (size_t)m->outputs[i].bytes;
#else
        size_t nbytes = (size_t)IMAI_OUTPUT_META(i)->bytes;
#endif
        model->output_buffers[i] = calloc(1, nbytes);
        if (model->output_buffers[i] == NULL)
        {
            return PROTOCOL_STATUS_MEMORY_ERROR;
        }
        model->compute_args[model->input_count + i] = model->output_buffers[i];
    }

    /* Initialize the DEEPCRAFT model (CPU0 inference only; in PPU mode the PPU
     * initializes the model on its side at boot). */
#if !APP_USE_PPU
    IMAI_init();
#endif

    device_manager_t manager = {
        .arg               = model,
        .busy              = NULL,
        .configure_streams = _configure_streams,
        .start             = _start,
        .stop              = _stop,
        .poll              = _poll,
        .data_received     = _data_received,
    };

    int device_id = protocol_add_device(
        protocol,
        protocol_DeviceType_DEVICE_TYPE_MODEL,
        "DEEPCRAFT Model",
        "DEEPCRAFT neural network inference",
        manager);
    if (device_id < 0)
    {
        return device_id;
    }

    model->device_id = device_id;

    /* Declare the initial set of streams. */
    _configure_streams(protocol, device_id, model);

    /* Route the model's profiling tick source to the STM free-running counter
     * (CPU0 inference only; in PPU mode the PPU times its own regions). */
#if !APP_USE_PPU
    IMAI_get_ticks_ptr = &_dev_model_get_ticks;
#endif

    return device_id;
}
