/**********************************************************************************************************************
 * \file local_selftest.h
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
 * APP_MODE_LOCAL self-test: run the input samples baked into the firmware through the
 * DEEPCRAFT model and compare each result to the baked-in expected outputs, reporting
 * over the debug console. No host or transport is involved.
 *
 * This harness runs on CPU0 and exercises the TriCore inference path (it calls
 * IMAI_compute directly on the CPU0 model).
 *
 * TODO: provide an equivalent self-test for the PPU (ARC EV) inference path so
 * APP_INFER_PPU builds can be validated the same way - dispatch the baked-in samples to
 * the PPU over the shared IPC and check the returned outputs. See PPU/Ppu_Main.c.
 */

#ifndef LOCAL_SELFTEST_H
#define LOCAL_SELFTEST_H

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Run every built-in input sample through the model and compare against the
 * built-in expected outputs. Prints per-sample PASS/FAIL + max error, a summary
 * line, and the model's region profiling (STM cycle counts) over the run.
 *
 * Returns the number of FAILED samples (0 = all passed), or -1 on allocation
 *         failure.
 */
int local_selftest_run(void);

#ifdef __cplusplus
}
#endif

#endif /* LOCAL_SELFTEST_H */
