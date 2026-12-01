/**********************************************************************************************************************
 * \file Ppu_Main.c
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

 #include "Ifx_Types.h"
 #include "TricoreInterface.h"
 #include "SharedData.h"
 #include "ppu_ipc.h"
 #include "Ppu_Fault.h"
 #include <string.h>
 #include "arc_vector.h"
 #include "app_config.h"
 #include "Ppu_Aux.h"
 /* The model is only linked on the PPU when this build actually offloads
  * inference to the PPU. In an APP_INFER_TRICORE build the PPU does nothing. */
 #if APP_USE_PPU
 #include "model.h"
 #endif

 /* Shared TriCore<->PPU IPC storage. Placed in the non-cached LMU section that
  * the PPU linker exposes through the copy table (ppuIpcDataPtr); CPU0 reaches
  * it via ppuInterfaceData.ppuIpcDataPtr (SharedData.h). */
 TcPpuIpcData g_ppuIpc __attribute__((section(".shared_bss_ppu_tc")));

 /* Boot handshake scratch (kept from the template for quick bring-up checks). */
 volatile uint32 *PpuMemHandshake = (volatile uint32 *)(0xB2090004);

#if APP_USE_PPU
 /* Inference I/O staging buffers in the PPU's vector RAM (VCCM).
  *
  * The ARC-vector model export declares entry() with __vccm-qualified I/O
  * pointers, so it accesses whatever pointer it is handed through the VCCM
  * aperture. The shared IPC buffers (g_ppuIpc.input/output) live in uncached
  * LMU (~0xB08C_0000), which is NOT reachable through that aperture. Handing
  * the LMU pointers straight to the model therefore makes it read garbage and
  * write its result into VCCM, leaving the shared LMU output all zeros (the
  * "fast inference, all-zero output" symptom).
  *
  * We stage I/O through VCCM: copy the input window LMU->VCCM, run the model on
  * the VCCM buffers, then copy the result VCCM->LMU for CPU0. The buffers are
  * declared exactly like the model's own writable VCCM tensors (__vccm address
  * space + placed in .vbss) so the copies use VCCM-aperture accesses.
  *
  * NOTE (design decision, see PPU/README.txt): this bridge exists only because
  * the generated model does its I/O in VCCM. See that file for the rationale
  * and alternatives to revisit. */
 static uint8 __vccm s_vccmIn[PPU_IPC_MAX_INPUT_BYTES]
     __attribute__((aligned(PPU_TENSOR_ALIGN), section(".vbss")));
 static uint8 __vccm s_vccmOut[PPU_IPC_MAX_OUTPUT_BYTES]
     __attribute__((aligned(PPU_TENSOR_ALIGN), section(".vbss")));

 /* One inference: stage the input LMU -> VCCM, run the model, stage the result
  * VCCM -> LMU. Tensor counts and per-tensor byte sizes come from the model
  * metadata so this tracks whichever model is linked (SISO or MIMO). Inputs
  * are concatenated into s_vccmIn in metadata order, and outputs are read back
  * out of s_vccmOut the same way (see the mailbox layout comment on
  * TcPpuIpcData in ppu_ipc.h).
  *
  * IMAI_compute() writes the model's full output size into s_vccmOut whatever
  * the copy loops are clamped to, so if the linked model needs more room than
  * the staging buffers provide (the two images built from different models)
  * calling it would overrun s_vccmOut and corrupt neighbouring VCCM. Refuse and
  * clear output_valid instead: a poison value cannot work here because every
  * bit pattern is a legal integer for an int8/int16/int32 tensor. */
 static void ppu_run_inference(void)
 {
     const PpuModelMeta *meta = &g_ppuIpc.meta;
     uint32 numIn = PpuMeta_totalInputBytes(meta);
     uint32 nOut = PpuMeta_totalOutputBytes(meta);
     uint32 i;
     void  *args[PPU_META_MAX_TENSORS * 2u];

     if (numIn > PPU_IPC_MAX_INPUT_BYTES || nOut > PPU_IPC_MAX_OUTPUT_BYTES ||
         meta->input_count > PPU_META_MAX_TENSORS || meta->output_count > PPU_META_MAX_TENSORS)
     {
         g_ppuIpc.output_valid = 0u;
         return;
     }

     /* Byte-wise because the staging buffers are byte arrays and memcpy() does
      * not take __vccm pointers; negligible against the model's own runtime. */
     for (i = 0u; i < numIn; i++)
     {
         s_vccmIn[i] = g_ppuIpc.input[i];
     }

     /* Build the [inputs..., outputs...] argument array IMAI_COMPUTE_PTR()
      * expects, pointing into the VCCM staging buffers at each tensor's
      * offset. The macro casts each element back to the model's exact
      * __vccm-qualified parameter type, the same pattern already used by the
      * generic TriCore dispatch (dev_model.c's compute_args). */
     for (i = 0u; i < meta->input_count; i++)
     {
         args[i] = (void *)&s_vccmIn[PpuMeta_inputOffsetBytes(meta, i)];
     }
     for (i = 0u; i < meta->output_count; i++)
     {
         args[meta->input_count + i] = (void *)&s_vccmOut[PpuMeta_outputOffsetBytes(meta, i)];
     }

     IMAI_COMPUTE_PTR(args);

     for (i = 0u; i < nOut; i++)
     {
         g_ppuIpc.output[i] = s_vccmOut[i];
     }
     g_ppuIpc.output_valid = 1u;
 }

 /* Copy a bounded, NUL-terminated string into a fixed metadata field. */
 static void ppu_copy_name(char *dst, const char *src, uint32 cap)
 {
     uint32 i;
     if (src == 0)
     {
         dst[0] = '\0';
         return;
     }
     for (i = 0u; i < (cap - 1u) && src[i] != '\0'; i++)
     {
         dst[i] = src[i];
     }
     dst[i] = '\0';
 }

 /* Serialize one model tensor's metadata (IMAI_param_def) into the shared
  * PpuTensorMeta that CPU0 reads. */
 static void ppu_fill_tensor_meta(PpuTensorMeta *dst, const IMAI_param_def *src)
 {
     sint32 d;
     sint32 rank = src->rank;

     ppu_copy_name(dst->name, src->name, PPU_META_NAME_LEN);
     dst->type_id   = src->type_id;
     dst->frequency = src->frequency;
     dst->rank      = rank;
     dst->bytes     = src->bytes;
     dst->shift     = src->shift;
     dst->scale     = src->scale;
     dst->offset    = (sint32)src->offset;

     if (rank > (sint32)PPU_META_MAX_DIMS)
     {
         rank = (sint32)PPU_META_MAX_DIMS;
     }
     for (d = 0; d < rank; d++)
     {
         dst->dim_size[d] = src->shape[d].size;
         ppu_copy_name(dst->dim_name[d], src->shape[d].name, PPU_META_NAME_LEN);
     }
 }

 /* Publish the whole model metadata into the shared IPC region for CPU0. */
 static void ppu_publish_model_meta(void)
 {
     uint32 i;
     uint32 inCount  = (uint32)IMAI_INPUT_META_COUNT;
     uint32 outCount = (uint32)IMAI_OUTPUT_META_COUNT;
     uint32 regCount = (uint32)IMAI_REGIONS_COUNT;

     if (inCount  > PPU_META_MAX_TENSORS) { inCount  = PPU_META_MAX_TENSORS; }
     if (outCount > PPU_META_MAX_TENSORS) { outCount = PPU_META_MAX_TENSORS; }
     if (regCount > PPU_IPC_MAX_REGIONS)  { regCount = PPU_IPC_MAX_REGIONS;  }

     g_ppuIpc.meta.input_count  = inCount;
     g_ppuIpc.meta.output_count = outCount;
     g_ppuIpc.meta.region_count = regCount;

     for (i = 0u; i < inCount; i++)
     {
         ppu_fill_tensor_meta(&g_ppuIpc.meta.inputs[i], IMAI_INPUT_META(i));
     }
     for (i = 0u; i < outCount; i++)
     {
         ppu_fill_tensor_meta(&g_ppuIpc.meta.outputs[i], IMAI_OUTPUT_META(i));
     }
#if IMAI_REGIONS_COUNT > 0
     {
         static const char *const regionNames[] = IMAI_REGIONS_NAMES;
         for (i = 0u; i < regCount; i++)
         {
             ppu_copy_name(g_ppuIpc.meta.region_names[i], regionNames[i], PPU_META_NAME_LEN);
         }
     }
#endif

     g_ppuIpc.meta.ready = 1u;
 }

#if defined(IMAI_PROFILING) && defined(__arc__)
 /* ---------------------------------------------------------------------------
  * PPU-side model profiling.
  *
  * The DEEPCRAFT model calls the weak IMAI_hook_region() on entry/exit of each
  * profiling region. We override it here so the region cycle counts are measured
  * on the PPU itself (pure model compute, no CPU0 dispatch/transport overhead)
  * and accumulated directly into the shared IPC region for CPU0 to report.
  *
  * The cycle source is ARC Timer0, configured as a free-running 32-bit counter
  * clocked by the PPU core clock. 32-bit differences are wrap-safe across a
  * single wrap, which is far longer than any single model inference. */

 static uint32 s_regionStart[PPU_IPC_MAX_REGIONS];

 static void ppu_init_profiling_timer(void)
 {
     PPU_AUX_STORE(0xFFFFFFFFU, PPU_AUX_TIMER0_LIMIT);   /* max period -> free running    */
     PPU_AUX_STORE(0x00000000U, PPU_AUX_TIMER0_CONTROL); /* no interrupt, always counting */
     PPU_AUX_STORE(0x00000000U, PPU_AUX_TIMER0_COUNT);   /* start from zero               */
 }

 static inline uint32 ppu_read_cycles(void)
 {
     return PPU_AUX_LOAD(PPU_AUX_TIMER0_COUNT);
 }

 /* Strong override of the model's weak profiling hook. */
 void IMAI_hook_region(bool entered, int32_t region_id)
 {
     uint32 now = ppu_read_cycles();

     if (region_id < 0 || region_id >= (int32_t)PPU_IPC_MAX_REGIONS)
     {
         return;
     }

     if (entered)
     {
         s_regionStart[region_id] = now;
     }
     else
     {
         uint32 delta = now - s_regionStart[region_id];  /* 32-bit wrap-safe */
         g_ppuIpc.prof_visits[region_id]++;
         g_ppuIpc.prof_sum[region_id] += (uint64)delta;
         if ((uint64)delta > g_ppuIpc.prof_max[region_id])
         {
             g_ppuIpc.prof_max[region_id] = (uint64)delta;
         }
         if ((uint32)(region_id + 1) > g_ppuIpc.prof_regions)
         {
             g_ppuIpc.prof_regions = (uint32)(region_id + 1);
         }
     }
 }
#endif /* IMAI_PROFILING && __arc__ */

#endif /* APP_USE_PPU */

 int main(void)
 {
     /* disable MPU protection of the PPU */
     PPU_AUX_STORE(0x0U, PPU_AUX_MPU_EN);

#if APP_USE_PPU
     /* Initialize the DEEPCRAFT model on the PPU. */
     IMAI_init();
     g_ppuIpc.done    = 0u;
     g_ppuIpc.request = 0u;

#if defined(IMAI_PROFILING) && defined(__arc__)
     /* Reset the PPU profiling accumulators and start the free-running timer. */
     {
         uint32 i;
         g_ppuIpc.prof_regions = 0u;
         for (i = 0u; i < PPU_IPC_MAX_REGIONS; i++)
         {
             g_ppuIpc.prof_visits[i] = 0u;
             g_ppuIpc.prof_sum[i]    = 0u;
             g_ppuIpc.prof_max[i]    = 0u;
         }
     }
     ppu_init_profiling_timer();
#endif

     /* Publish the model metadata so CPU0 can describe the model to the host
      * without linking any generated model file. Done before the boot flag so
      * the metadata is guaranteed visible once CPU0 sees the PPU as booted. */
     ppu_publish_model_meta();

     /* Install the fault handlers before any inference can run. */
     ppu_fault_init(&g_ppuIpc);

     /* Notifies CPU0 that the PPU is booted up and ready to serve inferences. */
     *PpuMemHandshake = 0xBA55BA55;
     tricore_interface_flag_ppu_booted_up();

     /* Inference service loop, used by both the streaming and local self-test
      * builds: CPU0 drives every inference through the mailbox. CPU0 and the PPU
      * synchronise purely through the shared IPC flags in the uncached LMU region
      * (request/done); no inter-core interrupt is used per inference. The PPU
      * cannot reliably clear the PPU.ICI request from its side, so relying on it
      * would leave the ICI asserted and make CPU0 stall on the second request.
      * Polling the shared 'request' flag (which CPU0 writes and the PPU reads
      * coherently) avoids that entirely. */
     while (1)
     {
         /* Wait for CPU0 to publish a new input window. */
         while (g_ppuIpc.request == 0u)
         {
             /* spin until CPU0 sets request */
         }
         g_ppuIpc.request = 0u;

         ppu_run_inference();

         /* Publish the result. 'done' is written last so CPU0 only observes it
          * after the output has been stored. */
         g_ppuIpc.done = 1u;
     }
#else
     /* APP_INFER_TRICORE build: inference runs on the TriCore, so the PPU has no
      * work. Even if CPU0 starts the PPU, do nothing - never touch the model or
      * the shared IPC region - and idle safely. */
     while (1)
     {
         /* idle */
     }
#endif /* APP_USE_PPU */
     return 0;
 }
