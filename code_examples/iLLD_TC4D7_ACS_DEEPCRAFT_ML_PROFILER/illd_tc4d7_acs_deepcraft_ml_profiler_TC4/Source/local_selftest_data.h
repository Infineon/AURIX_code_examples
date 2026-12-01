/**********************************************************************************************************************
 * \file local_selftest_data.h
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
 * Binds the self-test harness to the validation vectors exported by the DEEPCRAFT(TM)
 * Model Converter.
 *
 * The converter writes <project>/Source/deepcraft/eval_data/model_data_{input,output}.h
 * whenever the project has validation data. Each holds the samples back to back, and
 * within a sample the tensors concatenated in model-metadata order, plus a byte-offset
 * table per tensor. That is exactly the flat, sample-major layout the harness wants, so
 * the blobs are simply reinterpreted as float here (they are 4-byte aligned by construction).
 *
 * LOCATION: the vectors are always read from THIS (TriCore) project, because the
 * self-test is driven by CPU0 for both inference backends. The include below is
 * deliberately relative to this file rather than resolved off the include path, so it
 * cannot silently pick up the PPU project's copy.
 *
 * For APP_INFER_PPU the model - and therefore the exported vectors - is generated into
 * illd_tc4d7_acs_deepcraft_ml_profiler_PPU/Source/deepcraft/eval_data/. COPY those two headers over
 * the ones here so the expected outputs match the model the PPU actually runs.
 *
 * Regenerate by running the Model Converter on the project with validation data
 * selected; do not edit the generated files by hand.
 */

#ifndef LOCAL_SELFTEST_DATA_H
#define LOCAL_SELFTEST_DATA_H

#if defined(__has_include) && !__has_include("deepcraft/eval_data/model_data_input.h")
#error "Source/deepcraft/eval_data/model_data_*.h not found. Run the DEEPCRAFT Model Converter on this project with validation data selected to generate them; for APP_INFER_PPU, copy the PPU project's eval_data headers here (see README, 'Local self-test')."
#endif

#include "deepcraft/eval_data/model_data_input.h"
#include "deepcraft/eval_data/model_data_output.h"

/* Sample count, per-sample byte counts and the per-tensor byte offsets all come
 * from the export, so they track whatever model and validation data were last
 * generated. Bytes rather than elements because a model may mix element types
 * across its tensors; the offsets table gives each tensor's start within a
 * sample (4-byte aligned, so every tensor can be read as its own type). */
#define MODEL_IO_NUM_SAMPLES     IMAI_DATA_INPUT_SAMPLES
#define MODEL_IO_INPUT_BYTES     IMAI_DATA_INPUT_SAMPLE_BYTES
#define MODEL_IO_OUTPUT_BYTES    IMAI_DATA_OUTPUT_SAMPLE_BYTES

#define model_io_inputs          IMAI_data_input
#define model_io_expected        IMAI_data_output
#define model_io_input_offsets   IMAI_data_input_offsets
#define model_io_output_offsets  IMAI_data_output_offsets

#endif /* LOCAL_SELFTEST_DATA_H */
