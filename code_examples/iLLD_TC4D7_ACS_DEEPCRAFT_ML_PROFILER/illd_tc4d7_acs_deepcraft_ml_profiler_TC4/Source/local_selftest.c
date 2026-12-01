/**********************************************************************************************************************
 * \file local_selftest.c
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

/*
 * APP_MODE_LOCAL self-test harness + the built-in test data (see local_selftest.h). Runs
 * each baked-in input sample through the model, compares the result to the baked-in
 * expected output, and reports the model's region profiling (STM cycle counts).
 *
 * Only compiled into the image when APP_MODE == APP_MODE_LOCAL.
 */

#include "app_config.h"

#if APP_MODE == APP_MODE_LOCAL

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <stddef.h>
#include <stdbool.h>
#include <stdint.h>

#include "local_selftest.h"

#define MODEL_IO_TOLERANCE     APP_SELFTEST_TOLERANCE

/* IMAGINET_TYPES_FLOAT32. Spelled numerically because the two branches below get
 * the IMAGINET_TYPES_* names from different places (model.h on the TriCore, the
 * PPU-published metadata otherwise), and only this one needs special handling. */
#define SELFTEST_TYPE_F32      0x14

/* Compare one output tensor against its expected bytes. Float tensors get the
 * tolerance; integer tensors are compared exactly, because a rounded or
 * off-by-one integer is a real failure rather than tolerable noise. Returns
 * true on match and widens *max_err for the float case only. */
static bool _tensor_matches(const uint8_t *got, const uint8_t *expected,
                            int32_t type_id, int32_t nbytes, float *max_err)
{
    if (type_id == SELFTEST_TYPE_F32)
    {
        const float *g = (const float *)(const void *)got;
        const float *e = (const float *)(const void *)expected;
        int          n = (int)((uint32_t)nbytes / sizeof(float));
        int          i;
        bool         ok = true;

        for (i = 0; i < n; i++)
        {
            float d = fabsf(g[i] - e[i]);
            if (d > *max_err) { *max_err = d; }
            if (d > MODEL_IO_TOLERANCE) { ok = false; }
        }
        return ok;
    }

    return memcmp(got, expected, (size_t)nbytes) == 0;
}

#if APP_USE_PPU

/* PPU inference build: CPU0 drives the same mailbox the streaming device uses,
 * so the self-test exercises the production path (LMU<->VCCM staging, the
 * request/done handshake, the dispatch timeout) rather than a parallel one.
 * Tensor sizes come from the metadata the PPU publishes at boot. */
#include "SharedData.h"
#include "PpuInterface.h"
#include "ppu_ipc.h"
#include "ppu/ppu_dispatch.h"
#include "Clock/Std/IfxClock.h"  /* PPU core frequency for the profiling report */

#include "local_selftest_data.h"

static uint8 s_output[MODEL_IO_OUTPUT_BYTES] __attribute__((aligned(PPU_TENSOR_ALIGN)));

int local_selftest_run(void)
{
    volatile TcPpuIpcData *ipc = (volatile TcPpuIpcData *)ppuInterfaceData.ppuIpcDataPtr;
    PpuModelMeta meta;   /* Snapshot: meta.ready guarantees the PPU is done writing it. */
    int   failed = 0;
    float worst  = 0.0f;
    int   n_in, n_out;
    int   s;

    printf("\r\n=== PPU self-test: %d sample(s), float tol %ld milli, integers exact ===\r\n",
           MODEL_IO_NUM_SAMPLES, (long)(MODEL_IO_TOLERANCE * 1000.0f));

    /* The metadata is only safe to read once the PPU has published it. */
    if (!ppu_dispatch_wait_meta_ready())
    {
        printf("[selftest] PPU never published its model metadata\r\n");
        return -1;
    }

    /* Snapshot the metadata into ordinary (non-volatile) memory once, so the
     * per-tensor offset helpers below can take a plain PpuModelMeta*. */
    memcpy((void *)&meta, (const void *)&ipc->meta, sizeof(meta));

    if (meta.input_count > PPU_META_MAX_TENSORS || meta.output_count > PPU_META_MAX_TENSORS)
    {
        printf("[selftest] model has %lu input(s)/%lu output(s), exceeds PPU_META_MAX_TENSORS "
               "(%u)\r\n",
               (unsigned long)meta.input_count, (unsigned long)meta.output_count,
               (unsigned int)PPU_META_MAX_TENSORS);
        return -1;
    }

    n_in  = (int)PpuMeta_totalInputBytes(&meta);
    n_out = (int)PpuMeta_totalOutputBytes(&meta);

    /* ppu_dispatch_run() memcpy's straight into the shared mailbox, so the model
     * has to fit it before anything else is attempted. */
    if (n_in > (int)PPU_IPC_MAX_INPUT_BYTES || n_out > (int)PPU_IPC_MAX_OUTPUT_BYTES)
    {
        printf("[selftest] model I/O (%d in / %d out bytes) exceeds the mailbox "
               "(APP_MODEL_MAX_{INPUT,OUTPUT}_BYTES = %u / %u)\r\n",
               n_in, n_out,
               (unsigned int)PPU_IPC_MAX_INPUT_BYTES, (unsigned int)PPU_IPC_MAX_OUTPUT_BYTES);
        return -1;
    }

    if (n_in != (int)MODEL_IO_INPUT_BYTES || n_out != (int)MODEL_IO_OUTPUT_BYTES)
    {
        printf("[selftest] test vectors are %d in / %d out bytes but the model needs %d / %d - "
               "regenerate eval_data for this model\r\n",
               (int)MODEL_IO_INPUT_BYTES, (int)MODEL_IO_OUTPUT_BYTES, n_in, n_out);
        return -1;
    }

    for (s = 0; s < MODEL_IO_NUM_SAMPLES; s++)
    {
        const uint8 *sample_in  = &model_io_inputs[(size_t)s * MODEL_IO_INPUT_BYTES];
        const uint8 *sample_exp = &model_io_expected[(size_t)s * MODEL_IO_OUTPUT_BYTES];
        const void  *in_ptrs[PPU_META_MAX_TENSORS];
        void        *out_ptrs[PPU_META_MAX_TENSORS];
        float        max_err   = 0.0f;
        int          bad       = 0;
        int          t;

        /* Point straight into the flat per-sample arrays at each tensor's byte
         * offset - no extra copies. The exported offsets and the metadata
         * offsets are the same 4-byte-aligned prefix sum. */
        for (t = 0; t < (int)meta.input_count; t++)
        {
            in_ptrs[t] = &sample_in[model_io_input_offsets[t]];
        }
        for (t = 0; t < (int)meta.output_count; t++)
        {
            out_ptrs[t] = &s_output[model_io_output_offsets[t]];
        }

        if (!ppu_dispatch_run(in_ptrs, out_ptrs))
        {
            /* The dispatcher has already reported the timeout and any PPU fault. */
            printf("[selftest] sample %2d: FAIL (no result from the PPU)\r\n", s);
            failed++;
            continue;
        }

        for (t = 0; t < (int)meta.output_count; t++)
        {
            uint32 off = model_io_output_offsets[t];
            if (!_tensor_matches(&s_output[off], &sample_exp[off],
                                 meta.outputs[t].type_id, meta.outputs[t].bytes, &max_err))
            {
                printf("[selftest] sample %2d: output[%d] \"%s\" (type 0x%02X) MISMATCH\r\n",
                       s, t, meta.outputs[t].name, (unsigned int)meta.outputs[t].type_id);
                bad++;
            }
        }
        if (max_err > worst)
        {
            worst = max_err;
        }
        if (bad > 0)
        {
            failed++;
        }

        /* Avoid %f (float printf is not linked): report error in milli-units. */
        printf("[selftest] sample %2d: %s  max_err=%ld milli (float tensors)\r\n",
               s, (bad == 0) ? "PASS" : "FAIL", (long)(max_err * 1000.0f));
    }

    printf("=== PPU self-test: %d/%d passed, worst_err=%ld milli ===\r\n",
           MODEL_IO_NUM_SAMPLES - failed, MODEL_IO_NUM_SAMPLES,
           (long)(worst * 1000.0f));

    /* Report the PPU-measured per-region cycle profiling accumulated over the
     * run. The PPU counts cycles on ARC Timer0 (PPU core clock) and publishes
     * them into the shared IPC; region names come from the model metadata. */
    {
        int64_t freq = (int64_t)IfxClock_getPpuFrequency() / 1000000;
        uint32  n    = ipc->prof_regions;
        uint32  i;

        printf("Profiling results at frequency %lld MHz\r\n", freq);
        printf("Region profiling results:\r\n");
        if (n == 0u)
        {
            printf("(no PPU profiling data - build the PPU image with IMAI_PROFILING defined)\r\n");
        }
        for (i = 0u; i < n && i < PPU_IPC_MAX_REGIONS; i++)
        {
            uint32 visits = ipc->prof_visits[i];
            printf("Region \"%s\"; visits: %lu, max cycles: %-10.2f, avg cycles: %-10.2f\r\n",
                   ipc->meta.region_names[i],
                   (unsigned long)visits,
                   (float)ipc->prof_max[i],
                   visits ? (float)ipc->prof_sum[i] / (float)visits : 0.0f);
        }
    }

    return failed;
}

#else  /* !APP_USE_PPU : self-test the TriCore (CPU0) model directly */

#include "model.h"            /* IMAI_COMPUTE_PTR / IMAI_init / profiling / metadata */

/* System timer, used as the cycle-tick source for the model's region profiling. */
#include "IfxCpu.h"
#include "Stm/Std/IfxStm.h"

/*******************************************************************************
 * Profiling tick source
 *
 * The generated model records per-region cycle counts via IMAI_get_ticks_ptr.
 * Point it at the STM free-running counter so IMAI_print_region_profiling()
 * reports real cycle counts (otherwise the default stub returns zero).
 ******************************************************************************/
static int _selftest_get_ticks(uint64_t *ticks)
{
    /* On TC4x IfxStm_get() takes the CPU whose STM view is read. */
    *ticks = IfxStm_get(&MODULE_CPU0);
    return 0;
}

/*******************************************************************************
 * Built-in test data
 *
 * Both blobs are flat and sample-major. Each sample occupies a fixed row of
 * MODEL_IO_INPUT_BYTES / MODEL_IO_OUTPUT_BYTES; within a sample the tensors are
 * concatenated in model-metadata order, each starting at model_io_*_offsets[t]
 * (4-byte aligned, so a tensor of any element type can be read in place):
 *
 *   model_io_inputs   = [ s0(in0..inN), s1(in0..inN), ... ]
 *   model_io_expected = [ s0(out0..outM), s1(out0..outM), ... ]
 *
 * The blobs, the sample count, the byte counts and the offset tables are all
 * exported by the DEEPCRAFT(TM) Model Converter into Source/deepcraft/eval_data/
 * and bound to these names by local_selftest_data.h - nothing to fill in by hand.
 * A sample passes when every float tensor is within MODEL_IO_TOLERANCE
 * (APP_SELFTEST_TOLERANCE in app_config.h) and every integer tensor matches
 * exactly.
 ******************************************************************************/

#include "local_selftest_data.h"

/*******************************************************************************
 * Harness
 ******************************************************************************/

int local_selftest_run(void)
{
    printf("\r\n=== Local self-test: %d sample(s), tol %ld milli ===\r\n",
           MODEL_IO_NUM_SAMPLES, (long)(MODEL_IO_TOLERANCE * 1000.0f));

    /* Allocate the model I/O buffers from the DEEPCRAFT metadata (sizes/shapes
     * are never hardcoded) and lay out the argument array as [inputs..., outputs...]
     * for the generic IMAI_COMPUTE_PTR() call. Works for any input/output count. */
    int    input_count  = IMAI_INPUT_META_COUNT;
    int    output_count = IMAI_OUTPUT_META_COUNT;
    int    result       = 0;
    int    failed       = 0;
    float  worst        = 0.0f;
    bool   inited       = false;
    bool   alloc_ok     = true;

    /* The pointer tables are calloc'd so a partial allocation still cleans up
     * safely (unset slots stay NULL). The tensor buffers themselves are malloc'd
     * since they are fully written every use (inputs by memcpy, outputs by the
     * model), so zero-initialization would be wasted work. */
    void **input_buffers  = (void **)calloc((size_t)input_count,  sizeof(void *));
    void **output_buffers = (void **)calloc((size_t)output_count, sizeof(void *));
    void **compute_args   = (void **)calloc((size_t)(input_count + output_count), sizeof(void *));
    if (input_buffers == NULL || output_buffers == NULL || compute_args == NULL)
    {
        printf("[selftest] out of memory allocating model I/O tables\r\n");
        result = -1;
        goto cleanup;
    }

    for (int j = 0; j < input_count; j++)
    {
        input_buffers[j] = malloc((size_t)IMAI_INPUT_META(j)->bytes);
        compute_args[j]  = input_buffers[j];
        if (input_buffers[j] == NULL) { alloc_ok = false; }
    }
    for (int k = 0; k < output_count; k++)
    {
        output_buffers[k] = malloc((size_t)IMAI_OUTPUT_META(k)->bytes);
        compute_args[input_count + k] = output_buffers[k];
        if (output_buffers[k] == NULL) { alloc_ok = false; }
    }
    if (!alloc_ok)
    {
        printf("[selftest] out of memory allocating model I/O buffers\r\n");
        result = -1;
        goto cleanup;
    }

    /* Route the model's profiling tick source to the STM free-running counter,
     * then initialize the model for this run. */
    IMAI_get_ticks_ptr = &_selftest_get_ticks;
    IMAI_init();
    inited = true;

    for (int s = 0; s < MODEL_IO_NUM_SAMPLES; s++)
    {
        const uint8 *sample_in  = &model_io_inputs[(size_t)s * MODEL_IO_INPUT_BYTES];
        const uint8 *sample_exp = &model_io_expected[(size_t)s * MODEL_IO_OUTPUT_BYTES];

        /* Scatter the flat sample across every input tensor (metadata order). */
        for (int j = 0; j < input_count; j++)
        {
            memcpy(input_buffers[j],
                   &sample_in[model_io_input_offsets[j]],
                   (size_t)IMAI_INPUT_META(j)->bytes);
        }

        /* In your own application, call the concrete entry point directly, e.g.
         *     IMAI_compute(input_buffers[0], output_buffers[0]);
         * IMAI_COMPUTE_PTR() is used here only so this example stays generic over
         * the model's input/output count (it forwards the argument array). */
        IMAI_COMPUTE_PTR(compute_args);

        /* Compare every output tensor against its slice of the expected region. */
        float max_err = 0.0f;
        int   bad     = 0;
        for (int k = 0; k < output_count; k++)
        {
            if (!_tensor_matches((const uint8 *)output_buffers[k],
                                 &sample_exp[model_io_output_offsets[k]],
                                 IMAI_OUTPUT_META(k)->type_id,
                                 IMAI_OUTPUT_META(k)->bytes,
                                 &max_err))
            {
                printf("[selftest] sample %2d: output[%d] \"%s\" (type 0x%02X) MISMATCH\r\n",
                       s, k, IMAI_OUTPUT_META(k)->name,
                       (unsigned int)IMAI_OUTPUT_META(k)->type_id);
                bad++;
            }
        }
        if (max_err > worst)
        {
            worst = max_err;
        }
        if (bad > 0)
        {
            failed++;
        }

        /* Avoid %f (float printf is not linked): report error in milli-units. */
        printf("[selftest] sample %2d: %s  max_err=%ld milli (float tensors)\r\n",
               s, (bad == 0) ? "PASS" : "FAIL", (long)(max_err * 1000.0f));
    }

    printf("=== Self-test: %d/%d passed, worst_err=%ld milli ===\r\n",
           MODEL_IO_NUM_SAMPLES - failed, MODEL_IO_NUM_SAMPLES,
           (long)(worst * 1000.0f));

    /* Report the STM frequency and per-region cycle profiling accumulated over
     * all samples. */
    {
        int64_t freq = IfxStm_getFrequency() / 1024 / 1024;
        printf("Profiling results at frequency %lld MHz:", freq);
        IMAI_print_region_profiling();
    }

    result = failed;

cleanup:
    if (inited)
    {
        IMAI_finalize();
    }
    if (input_buffers != NULL)
    {
        for (int j = 0; j < input_count; j++) { free(input_buffers[j]); }
        free(input_buffers);
    }
    if (output_buffers != NULL)
    {
        for (int k = 0; k < output_count; k++) { free(output_buffers[k]); }
        free(output_buffers);
    }
    free(compute_args);

    return result;
}

#endif /* APP_USE_PPU */

#endif /* APP_MODE == APP_MODE_LOCAL */
