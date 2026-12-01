/**********************************************************************************************************************
 * \file Ppu_Aux.h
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
 * ARC auxiliary-register access for the PPU (ARC EV), toolchain-portable.
 *
 * Replaces MetaWare's <speed_aux.h>, which is not available under the ACS
 * ARC-LLVM toolchain. Note that the iLLD PPU helpers cannot be used either:
 * IfxPpu_Timer.h only has bodies under __CCAC__/__CARC__ and IfxPpu_Intrinsics.h
 * falls through to the TriCore GCC intrinsics when only __GNUC__ is defined,
 * which is the case for ARC-LLVM clang (it predefines __GNUC__, __arc__ and
 * __clang__ but none of the MetaWare/Tasking/HighTec markers).
 *
 * The aux address must be a compile-time constant: the `lr`/`sr` instructions
 * take it as an immediate operand ("i" constraint).
 */
#ifndef PPU_AUX_H
#define PPU_AUX_H 1

#include "Ifx_Types.h"

/* ARC auxiliary register addresses used by this firmware. */
#define PPU_AUX_TIMER0_COUNT      0x21
#define PPU_AUX_TIMER0_CONTROL    0x22
#define PPU_AUX_TIMER0_LIMIT      0x23

#define PPU_AUX_ERET              0x400   /* exception return address           */
#define PPU_AUX_ERSTATUS          0x402   /* status snapshot at the exception   */
#define PPU_AUX_ECR               0x403   /* [23:16] vector, [15:8] cause, [7:0] param */
#define PPU_AUX_EFA               0x404   /* faulting address                   */
#define PPU_AUX_MPU_EN            0x409   /* MPU enable                         */

#if defined(__arc__)

/** Write \p val to the auxiliary register \p reg (compile-time constant). */
#define PPU_AUX_STORE(val, reg)                                               \
    __asm__ volatile ("sr %0, [%1]"                                           \
                      :                                                       \
                      : "r" ((uint32)(val)), "i" (reg)                        \
                      : "memory")

/** Read the auxiliary register \p reg (compile-time constant). */
#define PPU_AUX_LOAD(reg)                                                     \
    __extension__ ({                                                          \
        uint32 ppu_aux_val_;                                                  \
        __asm__ volatile ("lr %0, [%1]"                                       \
                          : "=r" (ppu_aux_val_)                               \
                          : "i" (reg));                                       \
        ppu_aux_val_;                                                         \
    })

#else /* host / syntax-check builds */

#define PPU_AUX_STORE(val, reg)   do { (void)(val); } while (0)
#define PPU_AUX_LOAD(reg)         ((uint32)0)

#endif /* __arc__ */

#endif /* PPU_AUX_H */
