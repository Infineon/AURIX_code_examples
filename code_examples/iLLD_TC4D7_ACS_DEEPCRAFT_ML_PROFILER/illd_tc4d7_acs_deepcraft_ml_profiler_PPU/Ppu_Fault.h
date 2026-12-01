/**********************************************************************************************************************
 * \file Ppu_Fault.h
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
 * Fatal-fault reporting for the PPU (ARC EV).
 */
#ifndef PPU_FAULT_H
#define PPU_FAULT_H

#include "ppu_ipc.h"

/**
 * Install PPU fault reporting.
 *
 * Publishes the stack bounds into \p ipc and clears the fault record. Must be
 * called before any inference runs.
 *
 * ipc: Shared IPC block the fault record is written to. It lives in
 *            uncached LMU, so it stays readable by CPU0 after this core stops.
 */
void ppu_fault_init(struct TcPpuIpcData *ipc);

/**
 * Snapshot the ARC exception state into the shared IPC block.
 *
 * Reads ECR/EFA/ERET and the vector stack pointer from the auxiliary registers
 * and publishes them, setting fault_ready last. Only the first fault is kept.
 * Called from the exception vectors installed at the bottom of Ppu_Fault.c.
 *
 * kind: Fault classification (PPU_FAULT_KIND_*).
 * msg: Optional short description, may be NULL.
 */
void ppu_fault_capture_exception(uint32 kind, const char *msg);

/**
 * Record a controlled abort (not a CPU exception).
 */
void ppu_fault_report_shutdown(const char *msg);

#endif /* PPU_FAULT_H */
