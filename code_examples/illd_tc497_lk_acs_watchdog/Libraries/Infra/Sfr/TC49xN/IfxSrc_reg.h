/**
 * \file IfxSrc_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: IR/V7.1.2.0.0
 * Specification: HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V7.3.1.1.1
 * MAY BE CHANGED BY USER [yes/no]: No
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
 *
 * \defgroup IfxSfr_Src_Registers_Cfg Src address
 * \ingroup IfxSfr_Src_Registers
 * 
 * \defgroup IfxSfr_Src_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Src_Registers_Cfg
 *
 * \defgroup IfxSfr_Src_Registers_Cfg_Src 2-SRC
 * \ingroup IfxSfr_Src_Registers_Cfg
 *
 *
 */
#ifndef IFXSRC_REG_H
#define IFXSRC_REG_H 1
/******************************************************************************/
#include "IfxSrc_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Src_Registers_Cfg_BaseAddress
 * \{  */

/** \brief SRC object */
#define MODULE_SRC /*lint --e(923, 9078)*/ ((*(Ifx_SRC*)0xF0032000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Src_Registers_Cfg_Src
 * \{  */
/** \brief 0, CPU0 software breakpoint service request */
#define SRC_CPU0_SB /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032000u)
/** Alias (User Manual Name) for SRC_CPU0_SB */
#define SRC_CPU0SB (SRC_CPU0_SB)

/** \brief 4, CPU1 software breakpoint service request */
#define SRC_CPU1_SB /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032004u)
/** Alias (User Manual Name) for SRC_CPU1_SB */
#define SRC_CPU1SB (SRC_CPU1_SB)

/** \brief 8, CPU2 software breakpoint service request */
#define SRC_CPU2_SB /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032008u)
/** Alias (User Manual Name) for SRC_CPU2_SB */
#define SRC_CPU2SB (SRC_CPU2_SB)

/** \brief C, CPU3 software breakpoint service request */
#define SRC_CPU3_SB /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003200Cu)
/** Alias (User Manual Name) for SRC_CPU3_SB */
#define SRC_CPU3SB (SRC_CPU3_SB)

/** \brief 10, CPU4 software breakpoint service request */
#define SRC_CPU4_SB /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032010u)
/** Alias (User Manual Name) for SRC_CPU4_SB */
#define SRC_CPU4SB (SRC_CPU4_SB)

/** \brief 18, CPUCS software breakpoint service request */
#define SRC_CPUCS_SB /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032018u)
/** Alias (User Manual Name) for SRC_CPUCS_SB */
#define SRC_CPUCSSB (SRC_CPUCS_SB)

/** \brief 20, CPU0 system timer service requests SR0 */
#define SRC_STMCPU0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032020u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR0 */
#define SRC_STMCPU0SR0 (SRC_STMCPU0_SR0)

/** \brief 24, CPU0 system timer service requests SR1 */
#define SRC_STMCPU0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032024u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR1 */
#define SRC_STMCPU0SR1 (SRC_STMCPU0_SR1)

/** \brief 28, CPU0 system timer service requests SR2 */
#define SRC_STMCPU0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032028u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR2 */
#define SRC_STMCPU0SR2 (SRC_STMCPU0_SR2)

/** \brief 2C, CPU0 system timer service requests SR3 */
#define SRC_STMCPU0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003202Cu)
/** Alias (User Manual Name) for SRC_STMCPU0_SR3 */
#define SRC_STMCPU0SR3 (SRC_STMCPU0_SR3)

/** \brief 30, CPU0 system timer service requests SR4 */
#define SRC_STMCPU0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032030u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR4 */
#define SRC_STMCPU0SR4 (SRC_STMCPU0_SR4)

/** \brief 34, CPU0 system timer service requests SR5 */
#define SRC_STMCPU0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032034u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR5 */
#define SRC_STMCPU0SR5 (SRC_STMCPU0_SR5)

/** \brief 38, CPU0 system timer service requests SR6 */
#define SRC_STMCPU0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032038u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR6 */
#define SRC_STMCPU0SR6 (SRC_STMCPU0_SR6)

/** \brief 3C, CPU0 system timer service requests SR7 */
#define SRC_STMCPU0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003203Cu)
/** Alias (User Manual Name) for SRC_STMCPU0_SR7 */
#define SRC_STMCPU0SR7 (SRC_STMCPU0_SR7)

/** \brief 40, CPU0 system timer service requests SR8 */
#define SRC_STMCPU0_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032040u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR8 */
#define SRC_STMCPU0SR8 (SRC_STMCPU0_SR8)

/** \brief 44, CPU0 system timer service requests SR9 */
#define SRC_STMCPU0_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032044u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR9 */
#define SRC_STMCPU0SR9 (SRC_STMCPU0_SR9)

/** \brief 48, CPU0 system timer service requests SR10 */
#define SRC_STMCPU0_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032048u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR10 */
#define SRC_STMCPU0SR10 (SRC_STMCPU0_SR10)

/** \brief 4C, CPU0 system timer service requests SR11 */
#define SRC_STMCPU0_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003204Cu)
/** Alias (User Manual Name) for SRC_STMCPU0_SR11 */
#define SRC_STMCPU0SR11 (SRC_STMCPU0_SR11)

/** \brief 50, CPU0 system timer service requests SR12 */
#define SRC_STMCPU0_SR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032050u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR12 */
#define SRC_STMCPU0SR12 (SRC_STMCPU0_SR12)

/** \brief 54, CPU0 system timer service requests SR13 */
#define SRC_STMCPU0_SR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032054u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR13 */
#define SRC_STMCPU0SR13 (SRC_STMCPU0_SR13)

/** \brief 58, CPU0 system timer service requests SR14 */
#define SRC_STMCPU0_SR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032058u)
/** Alias (User Manual Name) for SRC_STMCPU0_SR14 */
#define SRC_STMCPU0SR14 (SRC_STMCPU0_SR14)

/** \brief 5C, CPU0 system timer service requests SR15 */
#define SRC_STMCPU0_SR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003205Cu)
/** Alias (User Manual Name) for SRC_STMCPU0_SR15 */
#define SRC_STMCPU0SR15 (SRC_STMCPU0_SR15)

/** \brief 60, CPU1 system timer service requests SR0 */
#define SRC_STMCPU1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032060u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR0 */
#define SRC_STMCPU1SR0 (SRC_STMCPU1_SR0)

/** \brief 64, CPU1 system timer service requests SR1 */
#define SRC_STMCPU1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032064u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR1 */
#define SRC_STMCPU1SR1 (SRC_STMCPU1_SR1)

/** \brief 68, CPU1 system timer service requests SR2 */
#define SRC_STMCPU1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032068u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR2 */
#define SRC_STMCPU1SR2 (SRC_STMCPU1_SR2)

/** \brief 6C, CPU1 system timer service requests SR3 */
#define SRC_STMCPU1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003206Cu)
/** Alias (User Manual Name) for SRC_STMCPU1_SR3 */
#define SRC_STMCPU1SR3 (SRC_STMCPU1_SR3)

/** \brief 70, CPU1 system timer service requests SR4 */
#define SRC_STMCPU1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032070u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR4 */
#define SRC_STMCPU1SR4 (SRC_STMCPU1_SR4)

/** \brief 74, CPU1 system timer service requests SR5 */
#define SRC_STMCPU1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032074u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR5 */
#define SRC_STMCPU1SR5 (SRC_STMCPU1_SR5)

/** \brief 78, CPU1 system timer service requests SR6 */
#define SRC_STMCPU1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032078u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR6 */
#define SRC_STMCPU1SR6 (SRC_STMCPU1_SR6)

/** \brief 7C, CPU1 system timer service requests SR7 */
#define SRC_STMCPU1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003207Cu)
/** Alias (User Manual Name) for SRC_STMCPU1_SR7 */
#define SRC_STMCPU1SR7 (SRC_STMCPU1_SR7)

/** \brief 80, CPU1 system timer service requests SR8 */
#define SRC_STMCPU1_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032080u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR8 */
#define SRC_STMCPU1SR8 (SRC_STMCPU1_SR8)

/** \brief 84, CPU1 system timer service requests SR9 */
#define SRC_STMCPU1_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032084u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR9 */
#define SRC_STMCPU1SR9 (SRC_STMCPU1_SR9)

/** \brief 88, CPU1 system timer service requests SR10 */
#define SRC_STMCPU1_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032088u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR10 */
#define SRC_STMCPU1SR10 (SRC_STMCPU1_SR10)

/** \brief 8C, CPU1 system timer service requests SR11 */
#define SRC_STMCPU1_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003208Cu)
/** Alias (User Manual Name) for SRC_STMCPU1_SR11 */
#define SRC_STMCPU1SR11 (SRC_STMCPU1_SR11)

/** \brief 90, CPU1 system timer service requests SR12 */
#define SRC_STMCPU1_SR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032090u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR12 */
#define SRC_STMCPU1SR12 (SRC_STMCPU1_SR12)

/** \brief 94, CPU1 system timer service requests SR13 */
#define SRC_STMCPU1_SR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032094u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR13 */
#define SRC_STMCPU1SR13 (SRC_STMCPU1_SR13)

/** \brief 98, CPU1 system timer service requests SR14 */
#define SRC_STMCPU1_SR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032098u)
/** Alias (User Manual Name) for SRC_STMCPU1_SR14 */
#define SRC_STMCPU1SR14 (SRC_STMCPU1_SR14)

/** \brief 9C, CPU1 system timer service requests SR15 */
#define SRC_STMCPU1_SR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003209Cu)
/** Alias (User Manual Name) for SRC_STMCPU1_SR15 */
#define SRC_STMCPU1SR15 (SRC_STMCPU1_SR15)

/** \brief A0, CPU2 system timer service requests SR0 */
#define SRC_STMCPU2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320A0u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR0 */
#define SRC_STMCPU2SR0 (SRC_STMCPU2_SR0)

/** \brief A4, CPU2 system timer service requests SR1 */
#define SRC_STMCPU2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320A4u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR1 */
#define SRC_STMCPU2SR1 (SRC_STMCPU2_SR1)

/** \brief A8, CPU2 system timer service requests SR2 */
#define SRC_STMCPU2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320A8u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR2 */
#define SRC_STMCPU2SR2 (SRC_STMCPU2_SR2)

/** \brief AC, CPU2 system timer service requests SR3 */
#define SRC_STMCPU2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320ACu)
/** Alias (User Manual Name) for SRC_STMCPU2_SR3 */
#define SRC_STMCPU2SR3 (SRC_STMCPU2_SR3)

/** \brief B0, CPU2 system timer service requests SR4 */
#define SRC_STMCPU2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320B0u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR4 */
#define SRC_STMCPU2SR4 (SRC_STMCPU2_SR4)

/** \brief B4, CPU2 system timer service requests SR5 */
#define SRC_STMCPU2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320B4u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR5 */
#define SRC_STMCPU2SR5 (SRC_STMCPU2_SR5)

/** \brief B8, CPU2 system timer service requests SR6 */
#define SRC_STMCPU2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320B8u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR6 */
#define SRC_STMCPU2SR6 (SRC_STMCPU2_SR6)

/** \brief BC, CPU2 system timer service requests SR7 */
#define SRC_STMCPU2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320BCu)
/** Alias (User Manual Name) for SRC_STMCPU2_SR7 */
#define SRC_STMCPU2SR7 (SRC_STMCPU2_SR7)

/** \brief C0, CPU2 system timer service requests SR8 */
#define SRC_STMCPU2_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320C0u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR8 */
#define SRC_STMCPU2SR8 (SRC_STMCPU2_SR8)

/** \brief C4, CPU2 system timer service requests SR9 */
#define SRC_STMCPU2_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320C4u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR9 */
#define SRC_STMCPU2SR9 (SRC_STMCPU2_SR9)

/** \brief C8, CPU2 system timer service requests SR10 */
#define SRC_STMCPU2_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320C8u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR10 */
#define SRC_STMCPU2SR10 (SRC_STMCPU2_SR10)

/** \brief CC, CPU2 system timer service requests SR11 */
#define SRC_STMCPU2_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320CCu)
/** Alias (User Manual Name) for SRC_STMCPU2_SR11 */
#define SRC_STMCPU2SR11 (SRC_STMCPU2_SR11)

/** \brief D0, CPU2 system timer service requests SR12 */
#define SRC_STMCPU2_SR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320D0u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR12 */
#define SRC_STMCPU2SR12 (SRC_STMCPU2_SR12)

/** \brief D4, CPU2 system timer service requests SR13 */
#define SRC_STMCPU2_SR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320D4u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR13 */
#define SRC_STMCPU2SR13 (SRC_STMCPU2_SR13)

/** \brief D8, CPU2 system timer service requests SR14 */
#define SRC_STMCPU2_SR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320D8u)
/** Alias (User Manual Name) for SRC_STMCPU2_SR14 */
#define SRC_STMCPU2SR14 (SRC_STMCPU2_SR14)

/** \brief DC, CPU2 system timer service requests SR15 */
#define SRC_STMCPU2_SR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320DCu)
/** Alias (User Manual Name) for SRC_STMCPU2_SR15 */
#define SRC_STMCPU2SR15 (SRC_STMCPU2_SR15)

/** \brief E0, CPU3 system timer service requests SR0 */
#define SRC_STMCPU3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320E0u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR0 */
#define SRC_STMCPU3SR0 (SRC_STMCPU3_SR0)

/** \brief E4, CPU3 system timer service requests SR1 */
#define SRC_STMCPU3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320E4u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR1 */
#define SRC_STMCPU3SR1 (SRC_STMCPU3_SR1)

/** \brief E8, CPU3 system timer service requests SR2 */
#define SRC_STMCPU3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320E8u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR2 */
#define SRC_STMCPU3SR2 (SRC_STMCPU3_SR2)

/** \brief EC, CPU3 system timer service requests SR3 */
#define SRC_STMCPU3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320ECu)
/** Alias (User Manual Name) for SRC_STMCPU3_SR3 */
#define SRC_STMCPU3SR3 (SRC_STMCPU3_SR3)

/** \brief F0, CPU3 system timer service requests SR4 */
#define SRC_STMCPU3_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320F0u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR4 */
#define SRC_STMCPU3SR4 (SRC_STMCPU3_SR4)

/** \brief F4, CPU3 system timer service requests SR5 */
#define SRC_STMCPU3_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320F4u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR5 */
#define SRC_STMCPU3SR5 (SRC_STMCPU3_SR5)

/** \brief F8, CPU3 system timer service requests SR6 */
#define SRC_STMCPU3_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320F8u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR6 */
#define SRC_STMCPU3SR6 (SRC_STMCPU3_SR6)

/** \brief FC, CPU3 system timer service requests SR7 */
#define SRC_STMCPU3_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00320FCu)
/** Alias (User Manual Name) for SRC_STMCPU3_SR7 */
#define SRC_STMCPU3SR7 (SRC_STMCPU3_SR7)

/** \brief 100, CPU3 system timer service requests SR8 */
#define SRC_STMCPU3_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032100u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR8 */
#define SRC_STMCPU3SR8 (SRC_STMCPU3_SR8)

/** \brief 104, CPU3 system timer service requests SR9 */
#define SRC_STMCPU3_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032104u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR9 */
#define SRC_STMCPU3SR9 (SRC_STMCPU3_SR9)

/** \brief 108, CPU3 system timer service requests SR10 */
#define SRC_STMCPU3_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032108u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR10 */
#define SRC_STMCPU3SR10 (SRC_STMCPU3_SR10)

/** \brief 10C, CPU3 system timer service requests SR11 */
#define SRC_STMCPU3_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003210Cu)
/** Alias (User Manual Name) for SRC_STMCPU3_SR11 */
#define SRC_STMCPU3SR11 (SRC_STMCPU3_SR11)

/** \brief 110, CPU3 system timer service requests SR12 */
#define SRC_STMCPU3_SR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032110u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR12 */
#define SRC_STMCPU3SR12 (SRC_STMCPU3_SR12)

/** \brief 114, CPU3 system timer service requests SR13 */
#define SRC_STMCPU3_SR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032114u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR13 */
#define SRC_STMCPU3SR13 (SRC_STMCPU3_SR13)

/** \brief 118, CPU3 system timer service requests SR14 */
#define SRC_STMCPU3_SR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032118u)
/** Alias (User Manual Name) for SRC_STMCPU3_SR14 */
#define SRC_STMCPU3SR14 (SRC_STMCPU3_SR14)

/** \brief 11C, CPU3 system timer service requests SR15 */
#define SRC_STMCPU3_SR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003211Cu)
/** Alias (User Manual Name) for SRC_STMCPU3_SR15 */
#define SRC_STMCPU3SR15 (SRC_STMCPU3_SR15)

/** \brief 120, CPU4 system timer service requests SR0 */
#define SRC_STMCPU4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032120u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR0 */
#define SRC_STMCPU4SR0 (SRC_STMCPU4_SR0)

/** \brief 124, CPU4 system timer service requests SR1 */
#define SRC_STMCPU4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032124u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR1 */
#define SRC_STMCPU4SR1 (SRC_STMCPU4_SR1)

/** \brief 128, CPU4 system timer service requests SR2 */
#define SRC_STMCPU4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032128u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR2 */
#define SRC_STMCPU4SR2 (SRC_STMCPU4_SR2)

/** \brief 12C, CPU4 system timer service requests SR3 */
#define SRC_STMCPU4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003212Cu)
/** Alias (User Manual Name) for SRC_STMCPU4_SR3 */
#define SRC_STMCPU4SR3 (SRC_STMCPU4_SR3)

/** \brief 130, CPU4 system timer service requests SR4 */
#define SRC_STMCPU4_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032130u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR4 */
#define SRC_STMCPU4SR4 (SRC_STMCPU4_SR4)

/** \brief 134, CPU4 system timer service requests SR5 */
#define SRC_STMCPU4_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032134u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR5 */
#define SRC_STMCPU4SR5 (SRC_STMCPU4_SR5)

/** \brief 138, CPU4 system timer service requests SR6 */
#define SRC_STMCPU4_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032138u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR6 */
#define SRC_STMCPU4SR6 (SRC_STMCPU4_SR6)

/** \brief 13C, CPU4 system timer service requests SR7 */
#define SRC_STMCPU4_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003213Cu)
/** Alias (User Manual Name) for SRC_STMCPU4_SR7 */
#define SRC_STMCPU4SR7 (SRC_STMCPU4_SR7)

/** \brief 140, CPU4 system timer service requests SR8 */
#define SRC_STMCPU4_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032140u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR8 */
#define SRC_STMCPU4SR8 (SRC_STMCPU4_SR8)

/** \brief 144, CPU4 system timer service requests SR9 */
#define SRC_STMCPU4_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032144u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR9 */
#define SRC_STMCPU4SR9 (SRC_STMCPU4_SR9)

/** \brief 148, CPU4 system timer service requests SR10 */
#define SRC_STMCPU4_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032148u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR10 */
#define SRC_STMCPU4SR10 (SRC_STMCPU4_SR10)

/** \brief 14C, CPU4 system timer service requests SR11 */
#define SRC_STMCPU4_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003214Cu)
/** Alias (User Manual Name) for SRC_STMCPU4_SR11 */
#define SRC_STMCPU4SR11 (SRC_STMCPU4_SR11)

/** \brief 150, CPU4 system timer service requests SR12 */
#define SRC_STMCPU4_SR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032150u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR12 */
#define SRC_STMCPU4SR12 (SRC_STMCPU4_SR12)

/** \brief 154, CPU4 system timer service requests SR13 */
#define SRC_STMCPU4_SR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032154u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR13 */
#define SRC_STMCPU4SR13 (SRC_STMCPU4_SR13)

/** \brief 158, CPU4 system timer service requests SR14 */
#define SRC_STMCPU4_SR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032158u)
/** Alias (User Manual Name) for SRC_STMCPU4_SR14 */
#define SRC_STMCPU4SR14 (SRC_STMCPU4_SR14)

/** \brief 15C, CPU4 system timer service requests SR15 */
#define SRC_STMCPU4_SR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003215Cu)
/** Alias (User Manual Name) for SRC_STMCPU4_SR15 */
#define SRC_STMCPU4SR15 (SRC_STMCPU4_SR15)

/** \brief 1A8, STM1 CPUCS service request 0 */
#define SRC_STMCPUCSSR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321A8u)

/** \brief 1AC, STM1 CPUCS service request 1 */
#define SRC_STMCPUCSSR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321ACu)

/** \brief 1E0, SBCU NCS service request */
#define SRC_SBCU_NCS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321E0u)
/** Alias (User Manual Name) for SRC_SBCU_NCS */
#define SRC_SBCUNCS (SRC_SBCU_NCS)

/** \brief 1E4, SBCU CS service request */
#define SRC_SBCU_CS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321E4u)
/** Alias (User Manual Name) for SRC_SBCU_CS */
#define SRC_SBCUCS (SRC_SBCU_CS)

/** \brief 1E8, SBCU QOS control service request */
#define SRC_SBCU_QOSC /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321E8u)
/** Alias (User Manual Name) for SRC_SBCU_QOSC */
#define SRC_SBCUQOSC (SRC_SBCU_QOSC)

/** \brief 1EC, CBCU NCS service request */
#define SRC_CBCU_NCS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321ECu)
/** Alias (User Manual Name) for SRC_CBCU_NCS */
#define SRC_CBCUNCS (SRC_CBCU_NCS)

/** \brief 1F0, CBCU CS service request */
#define SRC_CBCU_CS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321F0u)
/** Alias (User Manual Name) for SRC_CBCU_CS */
#define SRC_CBCUCS (SRC_CBCU_CS)

/** \brief 1F4, CBCU QOS control service request */
#define SRC_CBCU_QOSC /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00321F4u)
/** Alias (User Manual Name) for SRC_CBCU_QOSC */
#define SRC_CBCUQOSC (SRC_CBCU_QOSC)

/** \brief 210, TBCU NCS service request */
#define SRC_TBCU_NCS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032210u)
/** Alias (User Manual Name) for SRC_TBCU_NCS */
#define SRC_TBCUNCS (SRC_TBCU_NCS)

/** \brief 214, TBCU CS service request */
#define SRC_TBCU_CS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032214u)
/** Alias (User Manual Name) for SRC_TBCU_CS */
#define SRC_TBCUCS (SRC_TBCU_CS)

/** \brief 21C, CSBCU NCS service request */
#define SRC_CSBCU_NCS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003221Cu)
/** Alias (User Manual Name) for SRC_CSBCU_NCS */
#define SRC_CSBCUNCS (SRC_CSBCU_NCS)

/** \brief 220, CSBCU CS service request */
#define SRC_CSBCU_CS /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032220u)
/** Alias (User Manual Name) for SRC_CSBCU_CS */
#define SRC_CSBCUCS (SRC_CSBCU_CS)

/** \brief 230, QOS ARP 0 service request */
#define SRC_QOSARP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032230u)

/** \brief 234, QOS ARP 1 service request */
#define SRC_QOSARP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032234u)

/** \brief 238, QOS ARP 2 service request */
#define SRC_QOSARP2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032238u)

/** \brief 23C, QOS ARP 3 service request */
#define SRC_QOSARP3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003223Cu)

/** \brief 240, QOS ARP 4 service request */
#define SRC_QOSARP4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032240u)

/** \brief 244, QOS ARP 5 service request */
#define SRC_QOSARP5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032244u)

/** \brief 248, QOS ARP 6 service request */
#define SRC_QOSARP6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032248u)

/** \brief 24C, QOS ARP 7 service request */
#define SRC_QOSARP7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003224Cu)

/** \brief 250, TRIF status service request */
#define SRC_TRIF /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032250u)

/** \brief 260, SRI domain 0 service request */
#define SRC_SRI0_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032260u)
/** Alias (User Manual Name) for SRC_SRI0_SR */
#define SRC_SRI0 (SRC_SRI0_SR)

/** \brief 264, SRI domain 0 special master service request */
#define SRC_SRI0_SMSR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032264u)
/** Alias (User Manual Name) for SRC_SRI0_SMSR */
#define SRC_SRI0SM (SRC_SRI0_SMSR)

/** \brief 268, SRI domain 1 service request */
#define SRC_SRI1_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032268u)
/** Alias (User Manual Name) for SRC_SRI1_SR */
#define SRC_SRI1 (SRC_SRI1_SR)

/** \brief 26C, SRI domain 1 special master service request */
#define SRC_SRI1_SMSR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003226Cu)
/** Alias (User Manual Name) for SRC_SRI1_SMSR */
#define SRC_SRI1SM (SRC_SRI1_SMSR)

/** \brief 270, SRI domain 2 service request */
#define SRC_SRI2_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032270u)
/** Alias (User Manual Name) for SRC_SRI2_SR */
#define SRC_SRI2 (SRC_SRI2_SR)

/** \brief 274, SRI domain 2 special master service request */
#define SRC_SRI2_SMSR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032274u)
/** Alias (User Manual Name) for SRC_SRI2_SMSR */
#define SRC_SRI2SM (SRC_SRI2_SMSR)

/** \brief 280, SRI Domain 4 service request */
#define SRC_SRI4_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032280u)
/** Alias (User Manual Name) for SRC_SRI4_SR */
#define SRC_SRI4 (SRC_SRI4_SR)

/** \brief 284, SRI Domain 4 special master service request */
#define SRC_SRI4_SMSR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032284u)
/** Alias (User Manual Name) for SRC_SRI4_SMSR */
#define SRC_SRI4SM (SRC_SRI4_SMSR)

/** \brief 2A0, Cerberus service request 0 */
#define SRC_CERBERUS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322A0u)

/** \brief 2A4, Cerberus service request 1 */
#define SRC_CERBERUS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322A4u)

/** \brief 2B0, ASCLIN0 transmit service request */
#define SRC_ASCLIN0_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322B0u)
/** Alias (User Manual Name) for SRC_ASCLIN0_TX */
#define SRC_ASCLIN0TX (SRC_ASCLIN0_TX)

/** \brief 2B4, ASCLIN0 receive service request */
#define SRC_ASCLIN0_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322B4u)
/** Alias (User Manual Name) for SRC_ASCLIN0_RX */
#define SRC_ASCLIN0RX (SRC_ASCLIN0_RX)

/** \brief 2B8, ASCLIN0 error service request */
#define SRC_ASCLIN0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322B8u)
/** Alias (User Manual Name) for SRC_ASCLIN0_ERR */
#define SRC_ASCLIN0ERR (SRC_ASCLIN0_ERR)

/** \brief 2BC, ASCLIN1 transmit service request */
#define SRC_ASCLIN1_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322BCu)
/** Alias (User Manual Name) for SRC_ASCLIN1_TX */
#define SRC_ASCLIN1TX (SRC_ASCLIN1_TX)

/** \brief 2C0, ASCLIN1 receive service request */
#define SRC_ASCLIN1_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322C0u)
/** Alias (User Manual Name) for SRC_ASCLIN1_RX */
#define SRC_ASCLIN1RX (SRC_ASCLIN1_RX)

/** \brief 2C4, ASCLIN1 error service request */
#define SRC_ASCLIN1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322C4u)
/** Alias (User Manual Name) for SRC_ASCLIN1_ERR */
#define SRC_ASCLIN1ERR (SRC_ASCLIN1_ERR)

/** \brief 2C8, ASCLIN2 transmit service request */
#define SRC_ASCLIN2_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322C8u)
/** Alias (User Manual Name) for SRC_ASCLIN2_TX */
#define SRC_ASCLIN2TX (SRC_ASCLIN2_TX)

/** \brief 2CC, ASCLIN2 receive service request */
#define SRC_ASCLIN2_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322CCu)
/** Alias (User Manual Name) for SRC_ASCLIN2_RX */
#define SRC_ASCLIN2RX (SRC_ASCLIN2_RX)

/** \brief 2D0, ASCLIN2 error service request */
#define SRC_ASCLIN2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322D0u)
/** Alias (User Manual Name) for SRC_ASCLIN2_ERR */
#define SRC_ASCLIN2ERR (SRC_ASCLIN2_ERR)

/** \brief 2D4, ASCLIN3 transmit service request */
#define SRC_ASCLIN3_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322D4u)
/** Alias (User Manual Name) for SRC_ASCLIN3_TX */
#define SRC_ASCLIN3TX (SRC_ASCLIN3_TX)

/** \brief 2D8, ASCLIN3 receive service request */
#define SRC_ASCLIN3_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322D8u)
/** Alias (User Manual Name) for SRC_ASCLIN3_RX */
#define SRC_ASCLIN3RX (SRC_ASCLIN3_RX)

/** \brief 2DC, ASCLIN3 error service request */
#define SRC_ASCLIN3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322DCu)
/** Alias (User Manual Name) for SRC_ASCLIN3_ERR */
#define SRC_ASCLIN3ERR (SRC_ASCLIN3_ERR)

/** \brief 2E0, ASCLIN4 transmit service request */
#define SRC_ASCLIN4_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322E0u)
/** Alias (User Manual Name) for SRC_ASCLIN4_TX */
#define SRC_ASCLIN4TX (SRC_ASCLIN4_TX)

/** \brief 2E4, ASCLIN4 receive service request */
#define SRC_ASCLIN4_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322E4u)
/** Alias (User Manual Name) for SRC_ASCLIN4_RX */
#define SRC_ASCLIN4RX (SRC_ASCLIN4_RX)

/** \brief 2E8, ASCLIN4 error service request */
#define SRC_ASCLIN4_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322E8u)
/** Alias (User Manual Name) for SRC_ASCLIN4_ERR */
#define SRC_ASCLIN4ERR (SRC_ASCLIN4_ERR)

/** \brief 2EC, ASCLIN5 transmit service request */
#define SRC_ASCLIN5_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322ECu)
/** Alias (User Manual Name) for SRC_ASCLIN5_TX */
#define SRC_ASCLIN5TX (SRC_ASCLIN5_TX)

/** \brief 2F0, ASCLIN5 receive service request */
#define SRC_ASCLIN5_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322F0u)
/** Alias (User Manual Name) for SRC_ASCLIN5_RX */
#define SRC_ASCLIN5RX (SRC_ASCLIN5_RX)

/** \brief 2F4, ASCLIN5 error service request */
#define SRC_ASCLIN5_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322F4u)
/** Alias (User Manual Name) for SRC_ASCLIN5_ERR */
#define SRC_ASCLIN5ERR (SRC_ASCLIN5_ERR)

/** \brief 2F8, ASCLIN6 transmit service request */
#define SRC_ASCLIN6_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322F8u)
/** Alias (User Manual Name) for SRC_ASCLIN6_TX */
#define SRC_ASCLIN6TX (SRC_ASCLIN6_TX)

/** \brief 2FC, ASCLIN6 receive service request */
#define SRC_ASCLIN6_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00322FCu)
/** Alias (User Manual Name) for SRC_ASCLIN6_RX */
#define SRC_ASCLIN6RX (SRC_ASCLIN6_RX)

/** \brief 300, ASCLIN6 error service request */
#define SRC_ASCLIN6_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032300u)
/** Alias (User Manual Name) for SRC_ASCLIN6_ERR */
#define SRC_ASCLIN6ERR (SRC_ASCLIN6_ERR)

/** \brief 304, ASCLIN7 transmit service request */
#define SRC_ASCLIN7_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032304u)
/** Alias (User Manual Name) for SRC_ASCLIN7_TX */
#define SRC_ASCLIN7TX (SRC_ASCLIN7_TX)

/** \brief 308, ASCLIN7 receive service request */
#define SRC_ASCLIN7_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032308u)
/** Alias (User Manual Name) for SRC_ASCLIN7_RX */
#define SRC_ASCLIN7RX (SRC_ASCLIN7_RX)

/** \brief 30C, ASCLIN7 error service request */
#define SRC_ASCLIN7_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003230Cu)
/** Alias (User Manual Name) for SRC_ASCLIN7_ERR */
#define SRC_ASCLIN7ERR (SRC_ASCLIN7_ERR)

/** \brief 410, VMT0 service request */
#define SRC_VMT0_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032410u)
/** Alias (User Manual Name) for SRC_VMT0_SR */
#define SRC_VMT0SR (SRC_VMT0_SR)

/** \brief 414, VMT1 service request */
#define SRC_VMT1_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032414u)
/** Alias (User Manual Name) for SRC_VMT1_SR */
#define SRC_VMT1SR (SRC_VMT1_SR)

/** \brief 418, VMT2 service request */
#define SRC_VMT2_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032418u)
/** Alias (User Manual Name) for SRC_VMT2_SR */
#define SRC_VMT2SR (SRC_VMT2_SR)

/** \brief 41C, VMT3 service request */
#define SRC_VMT3_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003241Cu)
/** Alias (User Manual Name) for SRC_VMT3_SR */
#define SRC_VMT3SR (SRC_VMT3_SR)

/** \brief 420, VMT4 service request */
#define SRC_VMT4_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032420u)
/** Alias (User Manual Name) for SRC_VMT4_SR */
#define SRC_VMT4SR (SRC_VMT4_SR)

/** \brief 424, VMT5 service request */
#define SRC_VMT5_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032424u)
/** Alias (User Manual Name) for SRC_VMT5_SR */
#define SRC_VMT5SR (SRC_VMT5_SR)

/** \brief 460, QSPI0 transmit service request */
#define SRC_QSPI0_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032460u)
/** Alias (User Manual Name) for SRC_QSPI0_TX */
#define SRC_QSPI0TX (SRC_QSPI0_TX)

/** \brief 464, QSPI0 receive service request */
#define SRC_QSPI0_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032464u)
/** Alias (User Manual Name) for SRC_QSPI0_RX */
#define SRC_QSPI0RX (SRC_QSPI0_RX)

/** \brief 468, QSPI0 error service request */
#define SRC_QSPI0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032468u)
/** Alias (User Manual Name) for SRC_QSPI0_ERR */
#define SRC_QSPI0ERR (SRC_QSPI0_ERR)

/** \brief 46C, QSPI0 phase transition service request */
#define SRC_QSPI0_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003246Cu)
/** Alias (User Manual Name) for SRC_QSPI0_PT */
#define SRC_QSPI0PT (SRC_QSPI0_PT)

/** \brief 470, QSPI0 user defined service request */
#define SRC_QSPI0_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032470u)
/** Alias (User Manual Name) for SRC_QSPI0_U */
#define SRC_QSPI0U (SRC_QSPI0_U)

/** \brief 474, QSPI1 transmit service request */
#define SRC_QSPI1_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032474u)
/** Alias (User Manual Name) for SRC_QSPI1_TX */
#define SRC_QSPI1TX (SRC_QSPI1_TX)

/** \brief 478, QSPI1 receive service request */
#define SRC_QSPI1_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032478u)
/** Alias (User Manual Name) for SRC_QSPI1_RX */
#define SRC_QSPI1RX (SRC_QSPI1_RX)

/** \brief 47C, QSPI1 error service request */
#define SRC_QSPI1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003247Cu)
/** Alias (User Manual Name) for SRC_QSPI1_ERR */
#define SRC_QSPI1ERR (SRC_QSPI1_ERR)

/** \brief 480, QSPI1 phase transition service request */
#define SRC_QSPI1_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032480u)
/** Alias (User Manual Name) for SRC_QSPI1_PT */
#define SRC_QSPI1PT (SRC_QSPI1_PT)

/** \brief 484, QSPI1 user defined service request */
#define SRC_QSPI1_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032484u)
/** Alias (User Manual Name) for SRC_QSPI1_U */
#define SRC_QSPI1U (SRC_QSPI1_U)

/** \brief 488, QSPI2 transmit service request */
#define SRC_QSPI2_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032488u)
/** Alias (User Manual Name) for SRC_QSPI2_TX */
#define SRC_QSPI2TX (SRC_QSPI2_TX)

/** \brief 48C, QSPI2 receive service request */
#define SRC_QSPI2_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003248Cu)
/** Alias (User Manual Name) for SRC_QSPI2_RX */
#define SRC_QSPI2RX (SRC_QSPI2_RX)

/** \brief 490, QSPI2 error service request */
#define SRC_QSPI2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032490u)
/** Alias (User Manual Name) for SRC_QSPI2_ERR */
#define SRC_QSPI2ERR (SRC_QSPI2_ERR)

/** \brief 494, QSPI2 phase transition service request */
#define SRC_QSPI2_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032494u)
/** Alias (User Manual Name) for SRC_QSPI2_PT */
#define SRC_QSPI2PT (SRC_QSPI2_PT)

/** \brief 498, QSPI2 user defined service request */
#define SRC_QSPI2_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032498u)
/** Alias (User Manual Name) for SRC_QSPI2_U */
#define SRC_QSPI2U (SRC_QSPI2_U)

/** \brief 49C, QSPI3 transmit service request */
#define SRC_QSPI3_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003249Cu)
/** Alias (User Manual Name) for SRC_QSPI3_TX */
#define SRC_QSPI3TX (SRC_QSPI3_TX)

/** \brief 4A0, QSPI3 receive service request */
#define SRC_QSPI3_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324A0u)
/** Alias (User Manual Name) for SRC_QSPI3_RX */
#define SRC_QSPI3RX (SRC_QSPI3_RX)

/** \brief 4A4, QSPI3 error service request */
#define SRC_QSPI3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324A4u)
/** Alias (User Manual Name) for SRC_QSPI3_ERR */
#define SRC_QSPI3ERR (SRC_QSPI3_ERR)

/** \brief 4A8, QSPI3 phase transition service request */
#define SRC_QSPI3_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324A8u)
/** Alias (User Manual Name) for SRC_QSPI3_PT */
#define SRC_QSPI3PT (SRC_QSPI3_PT)

/** \brief 4AC, QSPI3 user defined service request */
#define SRC_QSPI3_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324ACu)
/** Alias (User Manual Name) for SRC_QSPI3_U */
#define SRC_QSPI3U (SRC_QSPI3_U)

/** \brief 4B0, QSPI4 transmit service request */
#define SRC_QSPI4_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324B0u)
/** Alias (User Manual Name) for SRC_QSPI4_TX */
#define SRC_QSPI4TX (SRC_QSPI4_TX)

/** \brief 4B4, QSPI4 receive service request */
#define SRC_QSPI4_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324B4u)
/** Alias (User Manual Name) for SRC_QSPI4_RX */
#define SRC_QSPI4RX (SRC_QSPI4_RX)

/** \brief 4B8, QSPI4 error service request */
#define SRC_QSPI4_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324B8u)
/** Alias (User Manual Name) for SRC_QSPI4_ERR */
#define SRC_QSPI4ERR (SRC_QSPI4_ERR)

/** \brief 4BC, QSPI4 phase transition service request */
#define SRC_QSPI4_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324BCu)
/** Alias (User Manual Name) for SRC_QSPI4_PT */
#define SRC_QSPI4PT (SRC_QSPI4_PT)

/** \brief 4C0, QSPI4 user defined service request */
#define SRC_QSPI4_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324C0u)
/** Alias (User Manual Name) for SRC_QSPI4_U */
#define SRC_QSPI4U (SRC_QSPI4_U)

/** \brief 4C4, QSPI5 transmit service request */
#define SRC_QSPI5_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324C4u)
/** Alias (User Manual Name) for SRC_QSPI5_TX */
#define SRC_QSPI5TX (SRC_QSPI5_TX)

/** \brief 4C8, QSPI5 receive service request */
#define SRC_QSPI5_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324C8u)
/** Alias (User Manual Name) for SRC_QSPI5_RX */
#define SRC_QSPI5RX (SRC_QSPI5_RX)

/** \brief 4CC, QSPI5 error service request */
#define SRC_QSPI5_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324CCu)
/** Alias (User Manual Name) for SRC_QSPI5_ERR */
#define SRC_QSPI5ERR (SRC_QSPI5_ERR)

/** \brief 4D0, QSPI5 phase transition service request */
#define SRC_QSPI5_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324D0u)
/** Alias (User Manual Name) for SRC_QSPI5_PT */
#define SRC_QSPI5PT (SRC_QSPI5_PT)

/** \brief 4D4, QSPI5 user defined service request */
#define SRC_QSPI5_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324D4u)
/** Alias (User Manual Name) for SRC_QSPI5_U */
#define SRC_QSPI5U (SRC_QSPI5_U)

/** \brief 4D8, QSPI6 transmit service request */
#define SRC_QSPI6_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324D8u)
/** Alias (User Manual Name) for SRC_QSPI6_TX */
#define SRC_QSPI6TX (SRC_QSPI6_TX)

/** \brief 4DC, QSPI6 receive service request */
#define SRC_QSPI6_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324DCu)
/** Alias (User Manual Name) for SRC_QSPI6_RX */
#define SRC_QSPI6RX (SRC_QSPI6_RX)

/** \brief 4E0, QSPI6 error service request */
#define SRC_QSPI6_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324E0u)
/** Alias (User Manual Name) for SRC_QSPI6_ERR */
#define SRC_QSPI6ERR (SRC_QSPI6_ERR)

/** \brief 4E4, QSPI6 phase transition service request */
#define SRC_QSPI6_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324E4u)
/** Alias (User Manual Name) for SRC_QSPI6_PT */
#define SRC_QSPI6PT (SRC_QSPI6_PT)

/** \brief 4E8, QSPI6 user defined service request */
#define SRC_QSPI6_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324E8u)
/** Alias (User Manual Name) for SRC_QSPI6_U */
#define SRC_QSPI6U (SRC_QSPI6_U)

/** \brief 4EC, QSPI7 transmit service request */
#define SRC_QSPI7_TX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324ECu)
/** Alias (User Manual Name) for SRC_QSPI7_TX */
#define SRC_QSPI7TX (SRC_QSPI7_TX)

/** \brief 4F0, QSPI7 receive service request */
#define SRC_QSPI7_RX /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324F0u)
/** Alias (User Manual Name) for SRC_QSPI7_RX */
#define SRC_QSPI7RX (SRC_QSPI7_RX)

/** \brief 4F4, QSPI7 error service request */
#define SRC_QSPI7_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324F4u)
/** Alias (User Manual Name) for SRC_QSPI7_ERR */
#define SRC_QSPI7ERR (SRC_QSPI7_ERR)

/** \brief 4F8, QSPI7 phase transition service request */
#define SRC_QSPI7_PT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324F8u)
/** Alias (User Manual Name) for SRC_QSPI7_PT */
#define SRC_QSPI7PT (SRC_QSPI7_PT)

/** \brief 4FC, QSPI7 user defined service request */
#define SRC_QSPI7_U /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00324FCu)
/** Alias (User Manual Name) for SRC_QSPI7_U */
#define SRC_QSPI7U (SRC_QSPI7_U)

/** \brief 540, HSCT0 service request */
#define SRC_HSCT0_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032540u)
/** Alias (User Manual Name) for SRC_HSCT0_SR */
#define SRC_HSCT0 (SRC_HSCT0_SR)

/** \brief 544, HSCT1 service request */
#define SRC_HSCT1_SR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032544u)
/** Alias (User Manual Name) for SRC_HSCT1_SR */
#define SRC_HSCT1 (SRC_HSCT1_SR)

/** \brief 550, HSSL0 channel 0 OK service request */
#define SRC_HSSL0_CH0_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032550u)
/** Alias (User Manual Name) for SRC_HSSL0_CH0_COK */
#define SRC_HSSL0COK0 (SRC_HSSL0_CH0_COK)

/** \brief 554, HSSL0 channel 0 read data service request */
#define SRC_HSSL0_CH0_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032554u)
/** Alias (User Manual Name) for SRC_HSSL0_CH0_RDI */
#define SRC_HSSL0RDI0 (SRC_HSSL0_CH0_RDI)

/** \brief 558, HSSL0 channel 0 error service request */
#define SRC_HSSL0_CH0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032558u)
/** Alias (User Manual Name) for SRC_HSSL0_CH0_ERR */
#define SRC_HSSL0ERR0 (SRC_HSSL0_CH0_ERR)

/** \brief 55C, HSSL0 channel 0 trigger interrupt service request */
#define SRC_HSSL0_CH0_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003255Cu)
/** Alias (User Manual Name) for SRC_HSSL0_CH0_TRG */
#define SRC_HSSL0TRG0 (SRC_HSSL0_CH0_TRG)

/** \brief 560, HSSL0 channel 1 OK service request */
#define SRC_HSSL0_CH1_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032560u)
/** Alias (User Manual Name) for SRC_HSSL0_CH1_COK */
#define SRC_HSSL0COK1 (SRC_HSSL0_CH1_COK)

/** \brief 564, HSSL0 channel 1 read data service request */
#define SRC_HSSL0_CH1_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032564u)
/** Alias (User Manual Name) for SRC_HSSL0_CH1_RDI */
#define SRC_HSSL0RDI1 (SRC_HSSL0_CH1_RDI)

/** \brief 568, HSSL0 channel 1 error service request */
#define SRC_HSSL0_CH1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032568u)
/** Alias (User Manual Name) for SRC_HSSL0_CH1_ERR */
#define SRC_HSSL0ERR1 (SRC_HSSL0_CH1_ERR)

/** \brief 56C, HSSL0 channel 1 trigger interrupt service request */
#define SRC_HSSL0_CH1_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003256Cu)
/** Alias (User Manual Name) for SRC_HSSL0_CH1_TRG */
#define SRC_HSSL0TRG1 (SRC_HSSL0_CH1_TRG)

/** \brief 570, HSSL0 channel 2 OK service request */
#define SRC_HSSL0_CH2_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032570u)
/** Alias (User Manual Name) for SRC_HSSL0_CH2_COK */
#define SRC_HSSL0COK2 (SRC_HSSL0_CH2_COK)

/** \brief 574, HSSL0 channel 2 read data service request */
#define SRC_HSSL0_CH2_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032574u)
/** Alias (User Manual Name) for SRC_HSSL0_CH2_RDI */
#define SRC_HSSL0RDI2 (SRC_HSSL0_CH2_RDI)

/** \brief 578, HSSL0 channel 2 error service request */
#define SRC_HSSL0_CH2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032578u)
/** Alias (User Manual Name) for SRC_HSSL0_CH2_ERR */
#define SRC_HSSL0ERR2 (SRC_HSSL0_CH2_ERR)

/** \brief 57C, HSSL0 channel 2 trigger interrupt service request */
#define SRC_HSSL0_CH2_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003257Cu)
/** Alias (User Manual Name) for SRC_HSSL0_CH2_TRG */
#define SRC_HSSL0TRG2 (SRC_HSSL0_CH2_TRG)

/** \brief 580, HSSL0 channel 3 OK service request */
#define SRC_HSSL0_CH3_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032580u)
/** Alias (User Manual Name) for SRC_HSSL0_CH3_COK */
#define SRC_HSSL0COK3 (SRC_HSSL0_CH3_COK)

/** \brief 584, HSSL0 channel 3 read data service request */
#define SRC_HSSL0_CH3_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032584u)
/** Alias (User Manual Name) for SRC_HSSL0_CH3_RDI */
#define SRC_HSSL0RDI3 (SRC_HSSL0_CH3_RDI)

/** \brief 588, HSSL0 channel 3 error service request */
#define SRC_HSSL0_CH3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032588u)
/** Alias (User Manual Name) for SRC_HSSL0_CH3_ERR */
#define SRC_HSSL0ERR3 (SRC_HSSL0_CH3_ERR)

/** \brief 58C, HSSL0 channel 3 trigger interrupt service request */
#define SRC_HSSL0_CH3_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003258Cu)
/** Alias (User Manual Name) for SRC_HSSL0_CH3_TRG */
#define SRC_HSSL0TRG3 (SRC_HSSL0_CH3_TRG)

/** \brief 590, HSS0 exception service request */
#define SRC_HSSL0_EXI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032590u)
/** Alias (User Manual Name) for SRC_HSSL0_EXI */
#define SRC_HSSL0EXI (SRC_HSSL0_EXI)

/** \brief 594, HSSL1 channel 0 OK service request */
#define SRC_HSSL1_CH0_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032594u)
/** Alias (User Manual Name) for SRC_HSSL1_CH0_COK */
#define SRC_HSSL1COK0 (SRC_HSSL1_CH0_COK)

/** \brief 598, HSSL1 channel 0 read data service request */
#define SRC_HSSL1_CH0_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032598u)
/** Alias (User Manual Name) for SRC_HSSL1_CH0_RDI */
#define SRC_HSSL1RDI0 (SRC_HSSL1_CH0_RDI)

/** \brief 59C, HSSL1 channel 0 error service request */
#define SRC_HSSL1_CH0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003259Cu)
/** Alias (User Manual Name) for SRC_HSSL1_CH0_ERR */
#define SRC_HSSL1ERR0 (SRC_HSSL1_CH0_ERR)

/** \brief 5A0, HSSL1 channel 0 trigger interrupt service request */
#define SRC_HSSL1_CH0_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325A0u)
/** Alias (User Manual Name) for SRC_HSSL1_CH0_TRG */
#define SRC_HSSL1TRG0 (SRC_HSSL1_CH0_TRG)

/** \brief 5A4, HSSL1 channel 1 OK service request */
#define SRC_HSSL1_CH1_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325A4u)
/** Alias (User Manual Name) for SRC_HSSL1_CH1_COK */
#define SRC_HSSL1COK1 (SRC_HSSL1_CH1_COK)

/** \brief 5A8, HSSL1 channel 1 read data service request */
#define SRC_HSSL1_CH1_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325A8u)
/** Alias (User Manual Name) for SRC_HSSL1_CH1_RDI */
#define SRC_HSSL1RDI1 (SRC_HSSL1_CH1_RDI)

/** \brief 5AC, HSSL1 channel 1 error service request */
#define SRC_HSSL1_CH1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325ACu)
/** Alias (User Manual Name) for SRC_HSSL1_CH1_ERR */
#define SRC_HSSL1ERR1 (SRC_HSSL1_CH1_ERR)

/** \brief 5B0, HSSL1 channel 1 trigger interrupt service request */
#define SRC_HSSL1_CH1_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325B0u)
/** Alias (User Manual Name) for SRC_HSSL1_CH1_TRG */
#define SRC_HSSL1TRG1 (SRC_HSSL1_CH1_TRG)

/** \brief 5B4, HSSL1 channel 2 OK service request */
#define SRC_HSSL1_CH2_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325B4u)
/** Alias (User Manual Name) for SRC_HSSL1_CH2_COK */
#define SRC_HSSL1COK2 (SRC_HSSL1_CH2_COK)

/** \brief 5B8, HSSL1 channel 2 read data service request */
#define SRC_HSSL1_CH2_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325B8u)
/** Alias (User Manual Name) for SRC_HSSL1_CH2_RDI */
#define SRC_HSSL1RDI2 (SRC_HSSL1_CH2_RDI)

/** \brief 5BC, HSSL1 channel 2 error service request */
#define SRC_HSSL1_CH2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325BCu)
/** Alias (User Manual Name) for SRC_HSSL1_CH2_ERR */
#define SRC_HSSL1ERR2 (SRC_HSSL1_CH2_ERR)

/** \brief 5C0, HSSL1 channel 2 trigger interrupt service request */
#define SRC_HSSL1_CH2_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325C0u)
/** Alias (User Manual Name) for SRC_HSSL1_CH2_TRG */
#define SRC_HSSL1TRG2 (SRC_HSSL1_CH2_TRG)

/** \brief 5C4, HSSL1 channel 3 OK service request */
#define SRC_HSSL1_CH3_COK /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325C4u)
/** Alias (User Manual Name) for SRC_HSSL1_CH3_COK */
#define SRC_HSSL1COK3 (SRC_HSSL1_CH3_COK)

/** \brief 5C8, HSSL1 channel 3 read data service request */
#define SRC_HSSL1_CH3_RDI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325C8u)
/** Alias (User Manual Name) for SRC_HSSL1_CH3_RDI */
#define SRC_HSSL1RDI3 (SRC_HSSL1_CH3_RDI)

/** \brief 5CC, HSSL1 channel 3 error service request */
#define SRC_HSSL1_CH3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325CCu)
/** Alias (User Manual Name) for SRC_HSSL1_CH3_ERR */
#define SRC_HSSL1ERR3 (SRC_HSSL1_CH3_ERR)

/** \brief 5D0, HSSL1 channel 3 trigger interrupt service request */
#define SRC_HSSL1_CH3_TRG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325D0u)
/** Alias (User Manual Name) for SRC_HSSL1_CH3_TRG */
#define SRC_HSSL1TRG3 (SRC_HSSL1_CH3_TRG)

/** \brief 5D4, HSS1 exception service request */
#define SRC_HSSL1_EXI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325D4u)
/** Alias (User Manual Name) for SRC_HSSL1_EXI */
#define SRC_HSSL1EXI (SRC_HSSL1_EXI)

/** \brief 5E0, I2C0 data transfer request */
#define SRC_I2C0_DTR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325E0u)
/** Alias (User Manual Name) for SRC_I2C0_DTR */
#define SRC_I2C0DTR (SRC_I2C0_DTR)

/** \brief 5E4, I2C0 error service request */
#define SRC_I2C0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325E4u)
/** Alias (User Manual Name) for SRC_I2C0_ERR */
#define SRC_I2C0ERR (SRC_I2C0_ERR)

/** \brief 5E8, I2C0 Protocol service request */
#define SRC_I2C0_P /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325E8u)
/** Alias (User Manual Name) for SRC_I2C0_P */
#define SRC_I2C0P (SRC_I2C0_P)

/** \brief 5F0, I2C1 data transfer request */
#define SRC_I2C1_DTR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325F0u)
/** Alias (User Manual Name) for SRC_I2C1_DTR */
#define SRC_I2C1DTR (SRC_I2C1_DTR)

/** \brief 5F4, I2C1 error service request */
#define SRC_I2C1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325F4u)
/** Alias (User Manual Name) for SRC_I2C1_ERR */
#define SRC_I2C1ERR (SRC_I2C1_ERR)

/** \brief 5F8, I2C1 Protocol service request */
#define SRC_I2C1_P /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00325F8u)
/** Alias (User Manual Name) for SRC_I2C1_P */
#define SRC_I2C1P (SRC_I2C1_P)

/** \brief 610, SENT0 service request 0 */
#define SRC_SENT0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032610u)
/** Alias (User Manual Name) for SRC_SENT0_SR0 */
#define SRC_SENT0SR0 (SRC_SENT0_SR0)

/** \brief 614, SENT0 service request 1 */
#define SRC_SENT0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032614u)
/** Alias (User Manual Name) for SRC_SENT0_SR1 */
#define SRC_SENT0SR1 (SRC_SENT0_SR1)

/** \brief 618, SENT0 service request 2 */
#define SRC_SENT0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032618u)
/** Alias (User Manual Name) for SRC_SENT0_SR2 */
#define SRC_SENT0SR2 (SRC_SENT0_SR2)

/** \brief 61C, SENT0 service request 3 */
#define SRC_SENT0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003261Cu)
/** Alias (User Manual Name) for SRC_SENT0_SR3 */
#define SRC_SENT0SR3 (SRC_SENT0_SR3)

/** \brief 620, SENT0 service request 4 */
#define SRC_SENT0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032620u)
/** Alias (User Manual Name) for SRC_SENT0_SR4 */
#define SRC_SENT0SR4 (SRC_SENT0_SR4)

/** \brief 624, SENT0 service request 5 */
#define SRC_SENT0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032624u)
/** Alias (User Manual Name) for SRC_SENT0_SR5 */
#define SRC_SENT0SR5 (SRC_SENT0_SR5)

/** \brief 628, SENT0 service request 6 */
#define SRC_SENT0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032628u)
/** Alias (User Manual Name) for SRC_SENT0_SR6 */
#define SRC_SENT0SR6 (SRC_SENT0_SR6)

/** \brief 62C, SENT0 service request 7 */
#define SRC_SENT0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003262Cu)
/** Alias (User Manual Name) for SRC_SENT0_SR7 */
#define SRC_SENT0SR7 (SRC_SENT0_SR7)

/** \brief 630, SENT0 service request 8 */
#define SRC_SENT0_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032630u)
/** Alias (User Manual Name) for SRC_SENT0_SR8 */
#define SRC_SENT0SR8 (SRC_SENT0_SR8)

/** \brief 634, SENT0 service request 9 */
#define SRC_SENT0_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032634u)
/** Alias (User Manual Name) for SRC_SENT0_SR9 */
#define SRC_SENT0SR9 (SRC_SENT0_SR9)

/** \brief 638, SENT1 service request 0 */
#define SRC_SENT1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032638u)
/** Alias (User Manual Name) for SRC_SENT1_SR0 */
#define SRC_SENT1SR0 (SRC_SENT1_SR0)

/** \brief 63C, SENT1 service request 1 */
#define SRC_SENT1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003263Cu)
/** Alias (User Manual Name) for SRC_SENT1_SR1 */
#define SRC_SENT1SR1 (SRC_SENT1_SR1)

/** \brief 640, SENT1 service request 2 */
#define SRC_SENT1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032640u)
/** Alias (User Manual Name) for SRC_SENT1_SR2 */
#define SRC_SENT1SR2 (SRC_SENT1_SR2)

/** \brief 644, SENT1 service request 3 */
#define SRC_SENT1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032644u)
/** Alias (User Manual Name) for SRC_SENT1_SR3 */
#define SRC_SENT1SR3 (SRC_SENT1_SR3)

/** \brief 648, SENT1 service request 4 */
#define SRC_SENT1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032648u)
/** Alias (User Manual Name) for SRC_SENT1_SR4 */
#define SRC_SENT1SR4 (SRC_SENT1_SR4)

/** \brief 64C, SENT1 service request 5 */
#define SRC_SENT1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003264Cu)
/** Alias (User Manual Name) for SRC_SENT1_SR5 */
#define SRC_SENT1SR5 (SRC_SENT1_SR5)

/** \brief 650, SENT1 service request 6 */
#define SRC_SENT1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032650u)
/** Alias (User Manual Name) for SRC_SENT1_SR6 */
#define SRC_SENT1SR6 (SRC_SENT1_SR6)

/** \brief 654, SENT1 service request 7 */
#define SRC_SENT1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032654u)
/** Alias (User Manual Name) for SRC_SENT1_SR7 */
#define SRC_SENT1SR7 (SRC_SENT1_SR7)

/** \brief 658, SENT1 service request 8 */
#define SRC_SENT1_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032658u)
/** Alias (User Manual Name) for SRC_SENT1_SR8 */
#define SRC_SENT1SR8 (SRC_SENT1_SR8)

/** \brief 65C, SENT1 service request 9 */
#define SRC_SENT1_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003265Cu)
/** Alias (User Manual Name) for SRC_SENT1_SR9 */
#define SRC_SENT1SR9 (SRC_SENT1_SR9)

/** \brief 660, MSC0 service request 0 */
#define SRC_MSC0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032660u)
/** Alias (User Manual Name) for SRC_MSC0_SR0 */
#define SRC_MSC0SR0 (SRC_MSC0_SR0)

/** \brief 664, MSC0 service request 1 */
#define SRC_MSC0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032664u)
/** Alias (User Manual Name) for SRC_MSC0_SR1 */
#define SRC_MSC0SR1 (SRC_MSC0_SR1)

/** \brief 668, MSC0 service request 2 */
#define SRC_MSC0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032668u)
/** Alias (User Manual Name) for SRC_MSC0_SR2 */
#define SRC_MSC0SR2 (SRC_MSC0_SR2)

/** \brief 66C, MSC0 service request 3 */
#define SRC_MSC0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003266Cu)
/** Alias (User Manual Name) for SRC_MSC0_SR3 */
#define SRC_MSC0SR3 (SRC_MSC0_SR3)

/** \brief 670, MSC0 service request 4 */
#define SRC_MSC0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032670u)
/** Alias (User Manual Name) for SRC_MSC0_SR4 */
#define SRC_MSC0SR4 (SRC_MSC0_SR4)

/** \brief 674, MSC1 service request 0 */
#define SRC_MSC1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032674u)
/** Alias (User Manual Name) for SRC_MSC1_SR0 */
#define SRC_MSC1SR0 (SRC_MSC1_SR0)

/** \brief 678, MSC1 service request 1 */
#define SRC_MSC1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032678u)
/** Alias (User Manual Name) for SRC_MSC1_SR1 */
#define SRC_MSC1SR1 (SRC_MSC1_SR1)

/** \brief 67C, MSC1 service request 2 */
#define SRC_MSC1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003267Cu)
/** Alias (User Manual Name) for SRC_MSC1_SR2 */
#define SRC_MSC1SR2 (SRC_MSC1_SR2)

/** \brief 680, MSC1 service request 3 */
#define SRC_MSC1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032680u)
/** Alias (User Manual Name) for SRC_MSC1_SR3 */
#define SRC_MSC1SR3 (SRC_MSC1_SR3)

/** \brief 684, MSC1 service request 4 */
#define SRC_MSC1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032684u)
/** Alias (User Manual Name) for SRC_MSC1_SR4 */
#define SRC_MSC1SR4 (SRC_MSC1_SR4)

/** \brief 688, MSC2 service request 0 */
#define SRC_MSC2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032688u)
/** Alias (User Manual Name) for SRC_MSC2_SR0 */
#define SRC_MSC2SR0 (SRC_MSC2_SR0)

/** \brief 68C, MSC2 service request 1 */
#define SRC_MSC2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003268Cu)
/** Alias (User Manual Name) for SRC_MSC2_SR1 */
#define SRC_MSC2SR1 (SRC_MSC2_SR1)

/** \brief 690, MSC2 service request 2 */
#define SRC_MSC2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032690u)
/** Alias (User Manual Name) for SRC_MSC2_SR2 */
#define SRC_MSC2SR2 (SRC_MSC2_SR2)

/** \brief 694, MSC2 service request 3 */
#define SRC_MSC2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032694u)
/** Alias (User Manual Name) for SRC_MSC2_SR3 */
#define SRC_MSC2SR3 (SRC_MSC2_SR3)

/** \brief 698, MSC2 service request 4 */
#define SRC_MSC2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032698u)
/** Alias (User Manual Name) for SRC_MSC2_SR4 */
#define SRC_MSC2SR4 (SRC_MSC2_SR4)

/** \brief 6D0, FCE error service request */
#define SRC_FCE /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326D0u)

/** \brief 6E0, DMA0 RP0 error service request */
#define SRC_DMA0_ERR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326E0u)
/** Alias (User Manual Name) for SRC_DMA0_ERR0 */
#define SRC_DMA0ERR0 (SRC_DMA0_ERR0)

/** \brief 6E4, DMA0 RP1 error service request */
#define SRC_DMA0_ERR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326E4u)
/** Alias (User Manual Name) for SRC_DMA0_ERR1 */
#define SRC_DMA0ERR1 (SRC_DMA0_ERR1)

/** \brief 6E8, DMA0 RP2 error service request */
#define SRC_DMA0_ERR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326E8u)
/** Alias (User Manual Name) for SRC_DMA0_ERR2 */
#define SRC_DMA0ERR2 (SRC_DMA0_ERR2)

/** \brief 6EC, DMA0 RP3 error service request */
#define SRC_DMA0_ERR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326ECu)
/** Alias (User Manual Name) for SRC_DMA0_ERR3 */
#define SRC_DMA0ERR3 (SRC_DMA0_ERR3)

/** \brief 6F0, DMA0 RP4 error service request */
#define SRC_DMA0_ERR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326F0u)
/** Alias (User Manual Name) for SRC_DMA0_ERR4 */
#define SRC_DMA0ERR4 (SRC_DMA0_ERR4)

/** \brief 6F4, DMA0 RP5 error service request */
#define SRC_DMA0_ERR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326F4u)
/** Alias (User Manual Name) for SRC_DMA0_ERR5 */
#define SRC_DMA0ERR5 (SRC_DMA0_ERR5)

/** \brief 6F8, DMA0 RP6 error service request */
#define SRC_DMA0_ERR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326F8u)
/** Alias (User Manual Name) for SRC_DMA0_ERR6 */
#define SRC_DMA0ERR6 (SRC_DMA0_ERR6)

/** \brief 6FC, DMA0 RP7 error service request */
#define SRC_DMA0_ERR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00326FCu)
/** Alias (User Manual Name) for SRC_DMA0_ERR7 */
#define SRC_DMA0ERR7 (SRC_DMA0_ERR7)

/** \brief 700, DMA0 RP8 error service request */
#define SRC_DMA0_ERR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032700u)
/** Alias (User Manual Name) for SRC_DMA0_ERR8 */
#define SRC_DMA0ERR8 (SRC_DMA0_ERR8)

/** \brief 704, DMA0 RP9 error service request */
#define SRC_DMA0_ERR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032704u)
/** Alias (User Manual Name) for SRC_DMA0_ERR9 */
#define SRC_DMA0ERR9 (SRC_DMA0_ERR9)

/** \brief 708, DMA0 RP10 error service request */
#define SRC_DMA0_ERR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032708u)
/** Alias (User Manual Name) for SRC_DMA0_ERR10 */
#define SRC_DMA0ERR10 (SRC_DMA0_ERR10)

/** \brief 70C, DMA0 RP11 error service request */
#define SRC_DMA0_ERR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003270Cu)
/** Alias (User Manual Name) for SRC_DMA0_ERR11 */
#define SRC_DMA0ERR11 (SRC_DMA0_ERR11)

/** \brief 710, DMA0 RP12 error service request */
#define SRC_DMA0_ERR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032710u)
/** Alias (User Manual Name) for SRC_DMA0_ERR12 */
#define SRC_DMA0ERR12 (SRC_DMA0_ERR12)

/** \brief 714, DMA0 RP13 error service request */
#define SRC_DMA0_ERR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032714u)
/** Alias (User Manual Name) for SRC_DMA0_ERR13 */
#define SRC_DMA0ERR13 (SRC_DMA0_ERR13)

/** \brief 718, DMA0 RP14 error service request */
#define SRC_DMA0_ERR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032718u)
/** Alias (User Manual Name) for SRC_DMA0_ERR14 */
#define SRC_DMA0ERR14 (SRC_DMA0_ERR14)

/** \brief 71C, DMA0 RP15 error service request */
#define SRC_DMA0_ERR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003271Cu)
/** Alias (User Manual Name) for SRC_DMA0_ERR15 */
#define SRC_DMA0ERR15 (SRC_DMA0_ERR15)

/** \brief 720, DMA0 global error service request */
#define SRC_DMA0_GERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032720u)
/** Alias (User Manual Name) for SRC_DMA0_GERR */
#define SRC_DMA0GERR (SRC_DMA0_GERR)

/** \brief 730, DMA0 channel  0 service request */
#define SRC_DMA0_CH0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032730u)
/** Alias (User Manual Name) for SRC_DMA0_CH0 */
#define SRC_DMA0CH0 (SRC_DMA0_CH0)

/** \brief 734, DMA0 channel  1 service request */
#define SRC_DMA0_CH1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032734u)
/** Alias (User Manual Name) for SRC_DMA0_CH1 */
#define SRC_DMA0CH1 (SRC_DMA0_CH1)

/** \brief 738, DMA0 channel  2 service request */
#define SRC_DMA0_CH2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032738u)
/** Alias (User Manual Name) for SRC_DMA0_CH2 */
#define SRC_DMA0CH2 (SRC_DMA0_CH2)

/** \brief 73C, DMA0 channel  3 service request */
#define SRC_DMA0_CH3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003273Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH3 */
#define SRC_DMA0CH3 (SRC_DMA0_CH3)

/** \brief 740, DMA0 channel  4 service request */
#define SRC_DMA0_CH4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032740u)
/** Alias (User Manual Name) for SRC_DMA0_CH4 */
#define SRC_DMA0CH4 (SRC_DMA0_CH4)

/** \brief 744, DMA0 channel  5 service request */
#define SRC_DMA0_CH5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032744u)
/** Alias (User Manual Name) for SRC_DMA0_CH5 */
#define SRC_DMA0CH5 (SRC_DMA0_CH5)

/** \brief 748, DMA0 channel  6 service request */
#define SRC_DMA0_CH6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032748u)
/** Alias (User Manual Name) for SRC_DMA0_CH6 */
#define SRC_DMA0CH6 (SRC_DMA0_CH6)

/** \brief 74C, DMA0 channel  7 service request */
#define SRC_DMA0_CH7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003274Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH7 */
#define SRC_DMA0CH7 (SRC_DMA0_CH7)

/** \brief 750, DMA0 channel  8 service request */
#define SRC_DMA0_CH8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032750u)
/** Alias (User Manual Name) for SRC_DMA0_CH8 */
#define SRC_DMA0CH8 (SRC_DMA0_CH8)

/** \brief 754, DMA0 channel  9 service request */
#define SRC_DMA0_CH9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032754u)
/** Alias (User Manual Name) for SRC_DMA0_CH9 */
#define SRC_DMA0CH9 (SRC_DMA0_CH9)

/** \brief 758, DMA0 channel  10 service request */
#define SRC_DMA0_CH10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032758u)
/** Alias (User Manual Name) for SRC_DMA0_CH10 */
#define SRC_DMA0CH10 (SRC_DMA0_CH10)

/** \brief 75C, DMA0 channel  11 service request */
#define SRC_DMA0_CH11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003275Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH11 */
#define SRC_DMA0CH11 (SRC_DMA0_CH11)

/** \brief 760, DMA0 channel  12 service request */
#define SRC_DMA0_CH12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032760u)
/** Alias (User Manual Name) for SRC_DMA0_CH12 */
#define SRC_DMA0CH12 (SRC_DMA0_CH12)

/** \brief 764, DMA0 channel  13 service request */
#define SRC_DMA0_CH13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032764u)
/** Alias (User Manual Name) for SRC_DMA0_CH13 */
#define SRC_DMA0CH13 (SRC_DMA0_CH13)

/** \brief 768, DMA0 channel  14 service request */
#define SRC_DMA0_CH14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032768u)
/** Alias (User Manual Name) for SRC_DMA0_CH14 */
#define SRC_DMA0CH14 (SRC_DMA0_CH14)

/** \brief 76C, DMA0 channel  15 service request */
#define SRC_DMA0_CH15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003276Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH15 */
#define SRC_DMA0CH15 (SRC_DMA0_CH15)

/** \brief 770, DMA0 channel  16 service request */
#define SRC_DMA0_CH16 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032770u)
/** Alias (User Manual Name) for SRC_DMA0_CH16 */
#define SRC_DMA0CH16 (SRC_DMA0_CH16)

/** \brief 774, DMA0 channel  17 service request */
#define SRC_DMA0_CH17 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032774u)
/** Alias (User Manual Name) for SRC_DMA0_CH17 */
#define SRC_DMA0CH17 (SRC_DMA0_CH17)

/** \brief 778, DMA0 channel  18 service request */
#define SRC_DMA0_CH18 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032778u)
/** Alias (User Manual Name) for SRC_DMA0_CH18 */
#define SRC_DMA0CH18 (SRC_DMA0_CH18)

/** \brief 77C, DMA0 channel  19 service request */
#define SRC_DMA0_CH19 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003277Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH19 */
#define SRC_DMA0CH19 (SRC_DMA0_CH19)

/** \brief 780, DMA0 channel  20 service request */
#define SRC_DMA0_CH20 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032780u)
/** Alias (User Manual Name) for SRC_DMA0_CH20 */
#define SRC_DMA0CH20 (SRC_DMA0_CH20)

/** \brief 784, DMA0 channel  21 service request */
#define SRC_DMA0_CH21 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032784u)
/** Alias (User Manual Name) for SRC_DMA0_CH21 */
#define SRC_DMA0CH21 (SRC_DMA0_CH21)

/** \brief 788, DMA0 channel  22 service request */
#define SRC_DMA0_CH22 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032788u)
/** Alias (User Manual Name) for SRC_DMA0_CH22 */
#define SRC_DMA0CH22 (SRC_DMA0_CH22)

/** \brief 78C, DMA0 channel  23 service request */
#define SRC_DMA0_CH23 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003278Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH23 */
#define SRC_DMA0CH23 (SRC_DMA0_CH23)

/** \brief 790, DMA0 channel  24 service request */
#define SRC_DMA0_CH24 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032790u)
/** Alias (User Manual Name) for SRC_DMA0_CH24 */
#define SRC_DMA0CH24 (SRC_DMA0_CH24)

/** \brief 794, DMA0 channel  25 service request */
#define SRC_DMA0_CH25 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032794u)
/** Alias (User Manual Name) for SRC_DMA0_CH25 */
#define SRC_DMA0CH25 (SRC_DMA0_CH25)

/** \brief 798, DMA0 channel  26 service request */
#define SRC_DMA0_CH26 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032798u)
/** Alias (User Manual Name) for SRC_DMA0_CH26 */
#define SRC_DMA0CH26 (SRC_DMA0_CH26)

/** \brief 79C, DMA0 channel  27 service request */
#define SRC_DMA0_CH27 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003279Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH27 */
#define SRC_DMA0CH27 (SRC_DMA0_CH27)

/** \brief 7A0, DMA0 channel  28 service request */
#define SRC_DMA0_CH28 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327A0u)
/** Alias (User Manual Name) for SRC_DMA0_CH28 */
#define SRC_DMA0CH28 (SRC_DMA0_CH28)

/** \brief 7A4, DMA0 channel  29 service request */
#define SRC_DMA0_CH29 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327A4u)
/** Alias (User Manual Name) for SRC_DMA0_CH29 */
#define SRC_DMA0CH29 (SRC_DMA0_CH29)

/** \brief 7A8, DMA0 channel  30 service request */
#define SRC_DMA0_CH30 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327A8u)
/** Alias (User Manual Name) for SRC_DMA0_CH30 */
#define SRC_DMA0CH30 (SRC_DMA0_CH30)

/** \brief 7AC, DMA0 channel  31 service request */
#define SRC_DMA0_CH31 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327ACu)
/** Alias (User Manual Name) for SRC_DMA0_CH31 */
#define SRC_DMA0CH31 (SRC_DMA0_CH31)

/** \brief 7B0, DMA0 channel  32 service request */
#define SRC_DMA0_CH32 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327B0u)
/** Alias (User Manual Name) for SRC_DMA0_CH32 */
#define SRC_DMA0CH32 (SRC_DMA0_CH32)

/** \brief 7B4, DMA0 channel  33 service request */
#define SRC_DMA0_CH33 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327B4u)
/** Alias (User Manual Name) for SRC_DMA0_CH33 */
#define SRC_DMA0CH33 (SRC_DMA0_CH33)

/** \brief 7B8, DMA0 channel  34 service request */
#define SRC_DMA0_CH34 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327B8u)
/** Alias (User Manual Name) for SRC_DMA0_CH34 */
#define SRC_DMA0CH34 (SRC_DMA0_CH34)

/** \brief 7BC, DMA0 channel  35 service request */
#define SRC_DMA0_CH35 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327BCu)
/** Alias (User Manual Name) for SRC_DMA0_CH35 */
#define SRC_DMA0CH35 (SRC_DMA0_CH35)

/** \brief 7C0, DMA0 channel  36 service request */
#define SRC_DMA0_CH36 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327C0u)
/** Alias (User Manual Name) for SRC_DMA0_CH36 */
#define SRC_DMA0CH36 (SRC_DMA0_CH36)

/** \brief 7C4, DMA0 channel  37 service request */
#define SRC_DMA0_CH37 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327C4u)
/** Alias (User Manual Name) for SRC_DMA0_CH37 */
#define SRC_DMA0CH37 (SRC_DMA0_CH37)

/** \brief 7C8, DMA0 channel  38 service request */
#define SRC_DMA0_CH38 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327C8u)
/** Alias (User Manual Name) for SRC_DMA0_CH38 */
#define SRC_DMA0CH38 (SRC_DMA0_CH38)

/** \brief 7CC, DMA0 channel  39 service request */
#define SRC_DMA0_CH39 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327CCu)
/** Alias (User Manual Name) for SRC_DMA0_CH39 */
#define SRC_DMA0CH39 (SRC_DMA0_CH39)

/** \brief 7D0, DMA0 channel  40 service request */
#define SRC_DMA0_CH40 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327D0u)
/** Alias (User Manual Name) for SRC_DMA0_CH40 */
#define SRC_DMA0CH40 (SRC_DMA0_CH40)

/** \brief 7D4, DMA0 channel  41 service request */
#define SRC_DMA0_CH41 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327D4u)
/** Alias (User Manual Name) for SRC_DMA0_CH41 */
#define SRC_DMA0CH41 (SRC_DMA0_CH41)

/** \brief 7D8, DMA0 channel  42 service request */
#define SRC_DMA0_CH42 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327D8u)
/** Alias (User Manual Name) for SRC_DMA0_CH42 */
#define SRC_DMA0CH42 (SRC_DMA0_CH42)

/** \brief 7DC, DMA0 channel  43 service request */
#define SRC_DMA0_CH43 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327DCu)
/** Alias (User Manual Name) for SRC_DMA0_CH43 */
#define SRC_DMA0CH43 (SRC_DMA0_CH43)

/** \brief 7E0, DMA0 channel  44 service request */
#define SRC_DMA0_CH44 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327E0u)
/** Alias (User Manual Name) for SRC_DMA0_CH44 */
#define SRC_DMA0CH44 (SRC_DMA0_CH44)

/** \brief 7E4, DMA0 channel  45 service request */
#define SRC_DMA0_CH45 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327E4u)
/** Alias (User Manual Name) for SRC_DMA0_CH45 */
#define SRC_DMA0CH45 (SRC_DMA0_CH45)

/** \brief 7E8, DMA0 channel  46 service request */
#define SRC_DMA0_CH46 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327E8u)
/** Alias (User Manual Name) for SRC_DMA0_CH46 */
#define SRC_DMA0CH46 (SRC_DMA0_CH46)

/** \brief 7EC, DMA0 channel  47 service request */
#define SRC_DMA0_CH47 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327ECu)
/** Alias (User Manual Name) for SRC_DMA0_CH47 */
#define SRC_DMA0CH47 (SRC_DMA0_CH47)

/** \brief 7F0, DMA0 channel  48 service request */
#define SRC_DMA0_CH48 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327F0u)
/** Alias (User Manual Name) for SRC_DMA0_CH48 */
#define SRC_DMA0CH48 (SRC_DMA0_CH48)

/** \brief 7F4, DMA0 channel  49 service request */
#define SRC_DMA0_CH49 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327F4u)
/** Alias (User Manual Name) for SRC_DMA0_CH49 */
#define SRC_DMA0CH49 (SRC_DMA0_CH49)

/** \brief 7F8, DMA0 channel  50 service request */
#define SRC_DMA0_CH50 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327F8u)
/** Alias (User Manual Name) for SRC_DMA0_CH50 */
#define SRC_DMA0CH50 (SRC_DMA0_CH50)

/** \brief 7FC, DMA0 channel  51 service request */
#define SRC_DMA0_CH51 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00327FCu)
/** Alias (User Manual Name) for SRC_DMA0_CH51 */
#define SRC_DMA0CH51 (SRC_DMA0_CH51)

/** \brief 800, DMA0 channel  52 service request */
#define SRC_DMA0_CH52 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032800u)
/** Alias (User Manual Name) for SRC_DMA0_CH52 */
#define SRC_DMA0CH52 (SRC_DMA0_CH52)

/** \brief 804, DMA0 channel  53 service request */
#define SRC_DMA0_CH53 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032804u)
/** Alias (User Manual Name) for SRC_DMA0_CH53 */
#define SRC_DMA0CH53 (SRC_DMA0_CH53)

/** \brief 808, DMA0 channel  54 service request */
#define SRC_DMA0_CH54 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032808u)
/** Alias (User Manual Name) for SRC_DMA0_CH54 */
#define SRC_DMA0CH54 (SRC_DMA0_CH54)

/** \brief 80C, DMA0 channel  55 service request */
#define SRC_DMA0_CH55 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003280Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH55 */
#define SRC_DMA0CH55 (SRC_DMA0_CH55)

/** \brief 810, DMA0 channel  56 service request */
#define SRC_DMA0_CH56 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032810u)
/** Alias (User Manual Name) for SRC_DMA0_CH56 */
#define SRC_DMA0CH56 (SRC_DMA0_CH56)

/** \brief 814, DMA0 channel  57 service request */
#define SRC_DMA0_CH57 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032814u)
/** Alias (User Manual Name) for SRC_DMA0_CH57 */
#define SRC_DMA0CH57 (SRC_DMA0_CH57)

/** \brief 818, DMA0 channel  58 service request */
#define SRC_DMA0_CH58 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032818u)
/** Alias (User Manual Name) for SRC_DMA0_CH58 */
#define SRC_DMA0CH58 (SRC_DMA0_CH58)

/** \brief 81C, DMA0 channel  59 service request */
#define SRC_DMA0_CH59 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003281Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH59 */
#define SRC_DMA0CH59 (SRC_DMA0_CH59)

/** \brief 820, DMA0 channel  60 service request */
#define SRC_DMA0_CH60 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032820u)
/** Alias (User Manual Name) for SRC_DMA0_CH60 */
#define SRC_DMA0CH60 (SRC_DMA0_CH60)

/** \brief 824, DMA0 channel  61 service request */
#define SRC_DMA0_CH61 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032824u)
/** Alias (User Manual Name) for SRC_DMA0_CH61 */
#define SRC_DMA0CH61 (SRC_DMA0_CH61)

/** \brief 828, DMA0 channel  62 service request */
#define SRC_DMA0_CH62 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032828u)
/** Alias (User Manual Name) for SRC_DMA0_CH62 */
#define SRC_DMA0CH62 (SRC_DMA0_CH62)

/** \brief 82C, DMA0 channel  63 service request */
#define SRC_DMA0_CH63 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003282Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH63 */
#define SRC_DMA0CH63 (SRC_DMA0_CH63)

/** \brief 830, DMA0 channel  64 service request */
#define SRC_DMA0_CH64 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032830u)
/** Alias (User Manual Name) for SRC_DMA0_CH64 */
#define SRC_DMA0CH64 (SRC_DMA0_CH64)

/** \brief 834, DMA0 channel  65 service request */
#define SRC_DMA0_CH65 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032834u)
/** Alias (User Manual Name) for SRC_DMA0_CH65 */
#define SRC_DMA0CH65 (SRC_DMA0_CH65)

/** \brief 838, DMA0 channel  66 service request */
#define SRC_DMA0_CH66 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032838u)
/** Alias (User Manual Name) for SRC_DMA0_CH66 */
#define SRC_DMA0CH66 (SRC_DMA0_CH66)

/** \brief 83C, DMA0 channel  67 service request */
#define SRC_DMA0_CH67 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003283Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH67 */
#define SRC_DMA0CH67 (SRC_DMA0_CH67)

/** \brief 840, DMA0 channel  68 service request */
#define SRC_DMA0_CH68 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032840u)
/** Alias (User Manual Name) for SRC_DMA0_CH68 */
#define SRC_DMA0CH68 (SRC_DMA0_CH68)

/** \brief 844, DMA0 channel  69 service request */
#define SRC_DMA0_CH69 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032844u)
/** Alias (User Manual Name) for SRC_DMA0_CH69 */
#define SRC_DMA0CH69 (SRC_DMA0_CH69)

/** \brief 848, DMA0 channel  70 service request */
#define SRC_DMA0_CH70 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032848u)
/** Alias (User Manual Name) for SRC_DMA0_CH70 */
#define SRC_DMA0CH70 (SRC_DMA0_CH70)

/** \brief 84C, DMA0 channel  71 service request */
#define SRC_DMA0_CH71 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003284Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH71 */
#define SRC_DMA0CH71 (SRC_DMA0_CH71)

/** \brief 850, DMA0 channel  72 service request */
#define SRC_DMA0_CH72 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032850u)
/** Alias (User Manual Name) for SRC_DMA0_CH72 */
#define SRC_DMA0CH72 (SRC_DMA0_CH72)

/** \brief 854, DMA0 channel  73 service request */
#define SRC_DMA0_CH73 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032854u)
/** Alias (User Manual Name) for SRC_DMA0_CH73 */
#define SRC_DMA0CH73 (SRC_DMA0_CH73)

/** \brief 858, DMA0 channel  74 service request */
#define SRC_DMA0_CH74 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032858u)
/** Alias (User Manual Name) for SRC_DMA0_CH74 */
#define SRC_DMA0CH74 (SRC_DMA0_CH74)

/** \brief 85C, DMA0 channel  75 service request */
#define SRC_DMA0_CH75 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003285Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH75 */
#define SRC_DMA0CH75 (SRC_DMA0_CH75)

/** \brief 860, DMA0 channel  76 service request */
#define SRC_DMA0_CH76 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032860u)
/** Alias (User Manual Name) for SRC_DMA0_CH76 */
#define SRC_DMA0CH76 (SRC_DMA0_CH76)

/** \brief 864, DMA0 channel  77 service request */
#define SRC_DMA0_CH77 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032864u)
/** Alias (User Manual Name) for SRC_DMA0_CH77 */
#define SRC_DMA0CH77 (SRC_DMA0_CH77)

/** \brief 868, DMA0 channel  78 service request */
#define SRC_DMA0_CH78 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032868u)
/** Alias (User Manual Name) for SRC_DMA0_CH78 */
#define SRC_DMA0CH78 (SRC_DMA0_CH78)

/** \brief 86C, DMA0 channel  79 service request */
#define SRC_DMA0_CH79 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003286Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH79 */
#define SRC_DMA0CH79 (SRC_DMA0_CH79)

/** \brief 870, DMA0 channel  80 service request */
#define SRC_DMA0_CH80 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032870u)
/** Alias (User Manual Name) for SRC_DMA0_CH80 */
#define SRC_DMA0CH80 (SRC_DMA0_CH80)

/** \brief 874, DMA0 channel  81 service request */
#define SRC_DMA0_CH81 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032874u)
/** Alias (User Manual Name) for SRC_DMA0_CH81 */
#define SRC_DMA0CH81 (SRC_DMA0_CH81)

/** \brief 878, DMA0 channel  82 service request */
#define SRC_DMA0_CH82 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032878u)
/** Alias (User Manual Name) for SRC_DMA0_CH82 */
#define SRC_DMA0CH82 (SRC_DMA0_CH82)

/** \brief 87C, DMA0 channel  83 service request */
#define SRC_DMA0_CH83 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003287Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH83 */
#define SRC_DMA0CH83 (SRC_DMA0_CH83)

/** \brief 880, DMA0 channel  84 service request */
#define SRC_DMA0_CH84 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032880u)
/** Alias (User Manual Name) for SRC_DMA0_CH84 */
#define SRC_DMA0CH84 (SRC_DMA0_CH84)

/** \brief 884, DMA0 channel  85 service request */
#define SRC_DMA0_CH85 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032884u)
/** Alias (User Manual Name) for SRC_DMA0_CH85 */
#define SRC_DMA0CH85 (SRC_DMA0_CH85)

/** \brief 888, DMA0 channel  86 service request */
#define SRC_DMA0_CH86 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032888u)
/** Alias (User Manual Name) for SRC_DMA0_CH86 */
#define SRC_DMA0CH86 (SRC_DMA0_CH86)

/** \brief 88C, DMA0 channel  87 service request */
#define SRC_DMA0_CH87 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003288Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH87 */
#define SRC_DMA0CH87 (SRC_DMA0_CH87)

/** \brief 890, DMA0 channel  88 service request */
#define SRC_DMA0_CH88 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032890u)
/** Alias (User Manual Name) for SRC_DMA0_CH88 */
#define SRC_DMA0CH88 (SRC_DMA0_CH88)

/** \brief 894, DMA0 channel  89 service request */
#define SRC_DMA0_CH89 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032894u)
/** Alias (User Manual Name) for SRC_DMA0_CH89 */
#define SRC_DMA0CH89 (SRC_DMA0_CH89)

/** \brief 898, DMA0 channel  90 service request */
#define SRC_DMA0_CH90 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032898u)
/** Alias (User Manual Name) for SRC_DMA0_CH90 */
#define SRC_DMA0CH90 (SRC_DMA0_CH90)

/** \brief 89C, DMA0 channel  91 service request */
#define SRC_DMA0_CH91 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003289Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH91 */
#define SRC_DMA0CH91 (SRC_DMA0_CH91)

/** \brief 8A0, DMA0 channel  92 service request */
#define SRC_DMA0_CH92 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328A0u)
/** Alias (User Manual Name) for SRC_DMA0_CH92 */
#define SRC_DMA0CH92 (SRC_DMA0_CH92)

/** \brief 8A4, DMA0 channel  93 service request */
#define SRC_DMA0_CH93 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328A4u)
/** Alias (User Manual Name) for SRC_DMA0_CH93 */
#define SRC_DMA0CH93 (SRC_DMA0_CH93)

/** \brief 8A8, DMA0 channel  94 service request */
#define SRC_DMA0_CH94 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328A8u)
/** Alias (User Manual Name) for SRC_DMA0_CH94 */
#define SRC_DMA0CH94 (SRC_DMA0_CH94)

/** \brief 8AC, DMA0 channel  95 service request */
#define SRC_DMA0_CH95 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328ACu)
/** Alias (User Manual Name) for SRC_DMA0_CH95 */
#define SRC_DMA0CH95 (SRC_DMA0_CH95)

/** \brief 8B0, DMA0 channel  96 service request */
#define SRC_DMA0_CH96 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328B0u)
/** Alias (User Manual Name) for SRC_DMA0_CH96 */
#define SRC_DMA0CH96 (SRC_DMA0_CH96)

/** \brief 8B4, DMA0 channel  97 service request */
#define SRC_DMA0_CH97 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328B4u)
/** Alias (User Manual Name) for SRC_DMA0_CH97 */
#define SRC_DMA0CH97 (SRC_DMA0_CH97)

/** \brief 8B8, DMA0 channel  98 service request */
#define SRC_DMA0_CH98 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328B8u)
/** Alias (User Manual Name) for SRC_DMA0_CH98 */
#define SRC_DMA0CH98 (SRC_DMA0_CH98)

/** \brief 8BC, DMA0 channel  99 service request */
#define SRC_DMA0_CH99 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328BCu)
/** Alias (User Manual Name) for SRC_DMA0_CH99 */
#define SRC_DMA0CH99 (SRC_DMA0_CH99)

/** \brief 8C0, DMA0 channel  100 service request */
#define SRC_DMA0_CH100 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328C0u)
/** Alias (User Manual Name) for SRC_DMA0_CH100 */
#define SRC_DMA0CH100 (SRC_DMA0_CH100)

/** \brief 8C4, DMA0 channel  101 service request */
#define SRC_DMA0_CH101 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328C4u)
/** Alias (User Manual Name) for SRC_DMA0_CH101 */
#define SRC_DMA0CH101 (SRC_DMA0_CH101)

/** \brief 8C8, DMA0 channel  102 service request */
#define SRC_DMA0_CH102 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328C8u)
/** Alias (User Manual Name) for SRC_DMA0_CH102 */
#define SRC_DMA0CH102 (SRC_DMA0_CH102)

/** \brief 8CC, DMA0 channel  103 service request */
#define SRC_DMA0_CH103 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328CCu)
/** Alias (User Manual Name) for SRC_DMA0_CH103 */
#define SRC_DMA0CH103 (SRC_DMA0_CH103)

/** \brief 8D0, DMA0 channel  104 service request */
#define SRC_DMA0_CH104 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328D0u)
/** Alias (User Manual Name) for SRC_DMA0_CH104 */
#define SRC_DMA0CH104 (SRC_DMA0_CH104)

/** \brief 8D4, DMA0 channel  105 service request */
#define SRC_DMA0_CH105 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328D4u)
/** Alias (User Manual Name) for SRC_DMA0_CH105 */
#define SRC_DMA0CH105 (SRC_DMA0_CH105)

/** \brief 8D8, DMA0 channel  106 service request */
#define SRC_DMA0_CH106 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328D8u)
/** Alias (User Manual Name) for SRC_DMA0_CH106 */
#define SRC_DMA0CH106 (SRC_DMA0_CH106)

/** \brief 8DC, DMA0 channel  107 service request */
#define SRC_DMA0_CH107 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328DCu)
/** Alias (User Manual Name) for SRC_DMA0_CH107 */
#define SRC_DMA0CH107 (SRC_DMA0_CH107)

/** \brief 8E0, DMA0 channel  108 service request */
#define SRC_DMA0_CH108 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328E0u)
/** Alias (User Manual Name) for SRC_DMA0_CH108 */
#define SRC_DMA0CH108 (SRC_DMA0_CH108)

/** \brief 8E4, DMA0 channel  109 service request */
#define SRC_DMA0_CH109 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328E4u)
/** Alias (User Manual Name) for SRC_DMA0_CH109 */
#define SRC_DMA0CH109 (SRC_DMA0_CH109)

/** \brief 8E8, DMA0 channel  110 service request */
#define SRC_DMA0_CH110 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328E8u)
/** Alias (User Manual Name) for SRC_DMA0_CH110 */
#define SRC_DMA0CH110 (SRC_DMA0_CH110)

/** \brief 8EC, DMA0 channel  111 service request */
#define SRC_DMA0_CH111 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328ECu)
/** Alias (User Manual Name) for SRC_DMA0_CH111 */
#define SRC_DMA0CH111 (SRC_DMA0_CH111)

/** \brief 8F0, DMA0 channel  112 service request */
#define SRC_DMA0_CH112 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328F0u)
/** Alias (User Manual Name) for SRC_DMA0_CH112 */
#define SRC_DMA0CH112 (SRC_DMA0_CH112)

/** \brief 8F4, DMA0 channel  113 service request */
#define SRC_DMA0_CH113 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328F4u)
/** Alias (User Manual Name) for SRC_DMA0_CH113 */
#define SRC_DMA0CH113 (SRC_DMA0_CH113)

/** \brief 8F8, DMA0 channel  114 service request */
#define SRC_DMA0_CH114 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328F8u)
/** Alias (User Manual Name) for SRC_DMA0_CH114 */
#define SRC_DMA0CH114 (SRC_DMA0_CH114)

/** \brief 8FC, DMA0 channel  115 service request */
#define SRC_DMA0_CH115 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00328FCu)
/** Alias (User Manual Name) for SRC_DMA0_CH115 */
#define SRC_DMA0CH115 (SRC_DMA0_CH115)

/** \brief 900, DMA0 channel  116 service request */
#define SRC_DMA0_CH116 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032900u)
/** Alias (User Manual Name) for SRC_DMA0_CH116 */
#define SRC_DMA0CH116 (SRC_DMA0_CH116)

/** \brief 904, DMA0 channel  117 service request */
#define SRC_DMA0_CH117 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032904u)
/** Alias (User Manual Name) for SRC_DMA0_CH117 */
#define SRC_DMA0CH117 (SRC_DMA0_CH117)

/** \brief 908, DMA0 channel  118 service request */
#define SRC_DMA0_CH118 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032908u)
/** Alias (User Manual Name) for SRC_DMA0_CH118 */
#define SRC_DMA0CH118 (SRC_DMA0_CH118)

/** \brief 90C, DMA0 channel  119 service request */
#define SRC_DMA0_CH119 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003290Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH119 */
#define SRC_DMA0CH119 (SRC_DMA0_CH119)

/** \brief 910, DMA0 channel  120 service request */
#define SRC_DMA0_CH120 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032910u)
/** Alias (User Manual Name) for SRC_DMA0_CH120 */
#define SRC_DMA0CH120 (SRC_DMA0_CH120)

/** \brief 914, DMA0 channel  121 service request */
#define SRC_DMA0_CH121 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032914u)
/** Alias (User Manual Name) for SRC_DMA0_CH121 */
#define SRC_DMA0CH121 (SRC_DMA0_CH121)

/** \brief 918, DMA0 channel  122 service request */
#define SRC_DMA0_CH122 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032918u)
/** Alias (User Manual Name) for SRC_DMA0_CH122 */
#define SRC_DMA0CH122 (SRC_DMA0_CH122)

/** \brief 91C, DMA0 channel  123 service request */
#define SRC_DMA0_CH123 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003291Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH123 */
#define SRC_DMA0CH123 (SRC_DMA0_CH123)

/** \brief 920, DMA0 channel  124 service request */
#define SRC_DMA0_CH124 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032920u)
/** Alias (User Manual Name) for SRC_DMA0_CH124 */
#define SRC_DMA0CH124 (SRC_DMA0_CH124)

/** \brief 924, DMA0 channel  125 service request */
#define SRC_DMA0_CH125 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032924u)
/** Alias (User Manual Name) for SRC_DMA0_CH125 */
#define SRC_DMA0CH125 (SRC_DMA0_CH125)

/** \brief 928, DMA0 channel  126 service request */
#define SRC_DMA0_CH126 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032928u)
/** Alias (User Manual Name) for SRC_DMA0_CH126 */
#define SRC_DMA0CH126 (SRC_DMA0_CH126)

/** \brief 92C, DMA0 channel  127 service request */
#define SRC_DMA0_CH127 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003292Cu)
/** Alias (User Manual Name) for SRC_DMA0_CH127 */
#define SRC_DMA0CH127 (SRC_DMA0_CH127)

/** \brief 930, DMA1 RP0 error service request */
#define SRC_DMA1_ERR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032930u)
/** Alias (User Manual Name) for SRC_DMA1_ERR0 */
#define SRC_DMA1ERR0 (SRC_DMA1_ERR0)

/** \brief 934, DMA1 RP1 error service request */
#define SRC_DMA1_ERR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032934u)
/** Alias (User Manual Name) for SRC_DMA1_ERR1 */
#define SRC_DMA1ERR1 (SRC_DMA1_ERR1)

/** \brief 938, DMA1 RP2 error service request */
#define SRC_DMA1_ERR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032938u)
/** Alias (User Manual Name) for SRC_DMA1_ERR2 */
#define SRC_DMA1ERR2 (SRC_DMA1_ERR2)

/** \brief 93C, DMA1 RP3 error service request */
#define SRC_DMA1_ERR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003293Cu)
/** Alias (User Manual Name) for SRC_DMA1_ERR3 */
#define SRC_DMA1ERR3 (SRC_DMA1_ERR3)

/** \brief 940, DMA1 RP4 error service request */
#define SRC_DMA1_ERR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032940u)
/** Alias (User Manual Name) for SRC_DMA1_ERR4 */
#define SRC_DMA1ERR4 (SRC_DMA1_ERR4)

/** \brief 944, DMA1 RP5 error service request */
#define SRC_DMA1_ERR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032944u)
/** Alias (User Manual Name) for SRC_DMA1_ERR5 */
#define SRC_DMA1ERR5 (SRC_DMA1_ERR5)

/** \brief 948, DMA1 RP6 error service request */
#define SRC_DMA1_ERR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032948u)
/** Alias (User Manual Name) for SRC_DMA1_ERR6 */
#define SRC_DMA1ERR6 (SRC_DMA1_ERR6)

/** \brief 94C, DMA1 RP7 error service request */
#define SRC_DMA1_ERR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003294Cu)
/** Alias (User Manual Name) for SRC_DMA1_ERR7 */
#define SRC_DMA1ERR7 (SRC_DMA1_ERR7)

/** \brief 970, DMA1 global error service request */
#define SRC_DMA1_GERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032970u)
/** Alias (User Manual Name) for SRC_DMA1_GERR */
#define SRC_DMA1GERR (SRC_DMA1_GERR)

/** \brief 980, DMA1 channel 0 service request */
#define SRC_DMA1_CH0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032980u)
/** Alias (User Manual Name) for SRC_DMA1_CH0 */
#define SRC_DMA1CH0 (SRC_DMA1_CH0)

/** \brief 984, DMA1 channel 1 service request */
#define SRC_DMA1_CH1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032984u)
/** Alias (User Manual Name) for SRC_DMA1_CH1 */
#define SRC_DMA1CH1 (SRC_DMA1_CH1)

/** \brief 988, DMA1 channel 2 service request */
#define SRC_DMA1_CH2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032988u)
/** Alias (User Manual Name) for SRC_DMA1_CH2 */
#define SRC_DMA1CH2 (SRC_DMA1_CH2)

/** \brief 98C, DMA1 channel 3 service request */
#define SRC_DMA1_CH3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003298Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH3 */
#define SRC_DMA1CH3 (SRC_DMA1_CH3)

/** \brief 990, DMA1 channel 4 service request */
#define SRC_DMA1_CH4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032990u)
/** Alias (User Manual Name) for SRC_DMA1_CH4 */
#define SRC_DMA1CH4 (SRC_DMA1_CH4)

/** \brief 994, DMA1 channel 5 service request */
#define SRC_DMA1_CH5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032994u)
/** Alias (User Manual Name) for SRC_DMA1_CH5 */
#define SRC_DMA1CH5 (SRC_DMA1_CH5)

/** \brief 998, DMA1 channel 6 service request */
#define SRC_DMA1_CH6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032998u)
/** Alias (User Manual Name) for SRC_DMA1_CH6 */
#define SRC_DMA1CH6 (SRC_DMA1_CH6)

/** \brief 99C, DMA1 channel 7 service request */
#define SRC_DMA1_CH7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003299Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH7 */
#define SRC_DMA1CH7 (SRC_DMA1_CH7)

/** \brief 9A0, DMA1 channel 8 service request */
#define SRC_DMA1_CH8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329A0u)
/** Alias (User Manual Name) for SRC_DMA1_CH8 */
#define SRC_DMA1CH8 (SRC_DMA1_CH8)

/** \brief 9A4, DMA1 channel 9 service request */
#define SRC_DMA1_CH9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329A4u)
/** Alias (User Manual Name) for SRC_DMA1_CH9 */
#define SRC_DMA1CH9 (SRC_DMA1_CH9)

/** \brief 9A8, DMA1 channel 10 service request */
#define SRC_DMA1_CH10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329A8u)
/** Alias (User Manual Name) for SRC_DMA1_CH10 */
#define SRC_DMA1CH10 (SRC_DMA1_CH10)

/** \brief 9AC, DMA1 channel 11 service request */
#define SRC_DMA1_CH11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329ACu)
/** Alias (User Manual Name) for SRC_DMA1_CH11 */
#define SRC_DMA1CH11 (SRC_DMA1_CH11)

/** \brief 9B0, DMA1 channel 12 service request */
#define SRC_DMA1_CH12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329B0u)
/** Alias (User Manual Name) for SRC_DMA1_CH12 */
#define SRC_DMA1CH12 (SRC_DMA1_CH12)

/** \brief 9B4, DMA1 channel 13 service request */
#define SRC_DMA1_CH13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329B4u)
/** Alias (User Manual Name) for SRC_DMA1_CH13 */
#define SRC_DMA1CH13 (SRC_DMA1_CH13)

/** \brief 9B8, DMA1 channel 14 service request */
#define SRC_DMA1_CH14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329B8u)
/** Alias (User Manual Name) for SRC_DMA1_CH14 */
#define SRC_DMA1CH14 (SRC_DMA1_CH14)

/** \brief 9BC, DMA1 channel 15 service request */
#define SRC_DMA1_CH15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329BCu)
/** Alias (User Manual Name) for SRC_DMA1_CH15 */
#define SRC_DMA1CH15 (SRC_DMA1_CH15)

/** \brief 9C0, DMA1 channel 16 service request */
#define SRC_DMA1_CH16 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329C0u)
/** Alias (User Manual Name) for SRC_DMA1_CH16 */
#define SRC_DMA1CH16 (SRC_DMA1_CH16)

/** \brief 9C4, DMA1 channel 17 service request */
#define SRC_DMA1_CH17 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329C4u)
/** Alias (User Manual Name) for SRC_DMA1_CH17 */
#define SRC_DMA1CH17 (SRC_DMA1_CH17)

/** \brief 9C8, DMA1 channel 18 service request */
#define SRC_DMA1_CH18 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329C8u)
/** Alias (User Manual Name) for SRC_DMA1_CH18 */
#define SRC_DMA1CH18 (SRC_DMA1_CH18)

/** \brief 9CC, DMA1 channel 19 service request */
#define SRC_DMA1_CH19 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329CCu)
/** Alias (User Manual Name) for SRC_DMA1_CH19 */
#define SRC_DMA1CH19 (SRC_DMA1_CH19)

/** \brief 9D0, DMA1 channel 20 service request */
#define SRC_DMA1_CH20 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329D0u)
/** Alias (User Manual Name) for SRC_DMA1_CH20 */
#define SRC_DMA1CH20 (SRC_DMA1_CH20)

/** \brief 9D4, DMA1 channel 21 service request */
#define SRC_DMA1_CH21 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329D4u)
/** Alias (User Manual Name) for SRC_DMA1_CH21 */
#define SRC_DMA1CH21 (SRC_DMA1_CH21)

/** \brief 9D8, DMA1 channel 22 service request */
#define SRC_DMA1_CH22 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329D8u)
/** Alias (User Manual Name) for SRC_DMA1_CH22 */
#define SRC_DMA1CH22 (SRC_DMA1_CH22)

/** \brief 9DC, DMA1 channel 23 service request */
#define SRC_DMA1_CH23 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329DCu)
/** Alias (User Manual Name) for SRC_DMA1_CH23 */
#define SRC_DMA1CH23 (SRC_DMA1_CH23)

/** \brief 9E0, DMA1 channel 24 service request */
#define SRC_DMA1_CH24 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329E0u)
/** Alias (User Manual Name) for SRC_DMA1_CH24 */
#define SRC_DMA1CH24 (SRC_DMA1_CH24)

/** \brief 9E4, DMA1 channel 25 service request */
#define SRC_DMA1_CH25 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329E4u)
/** Alias (User Manual Name) for SRC_DMA1_CH25 */
#define SRC_DMA1CH25 (SRC_DMA1_CH25)

/** \brief 9E8, DMA1 channel 26 service request */
#define SRC_DMA1_CH26 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329E8u)
/** Alias (User Manual Name) for SRC_DMA1_CH26 */
#define SRC_DMA1CH26 (SRC_DMA1_CH26)

/** \brief 9EC, DMA1 channel 27 service request */
#define SRC_DMA1_CH27 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329ECu)
/** Alias (User Manual Name) for SRC_DMA1_CH27 */
#define SRC_DMA1CH27 (SRC_DMA1_CH27)

/** \brief 9F0, DMA1 channel 28 service request */
#define SRC_DMA1_CH28 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329F0u)
/** Alias (User Manual Name) for SRC_DMA1_CH28 */
#define SRC_DMA1CH28 (SRC_DMA1_CH28)

/** \brief 9F4, DMA1 channel 29 service request */
#define SRC_DMA1_CH29 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329F4u)
/** Alias (User Manual Name) for SRC_DMA1_CH29 */
#define SRC_DMA1CH29 (SRC_DMA1_CH29)

/** \brief 9F8, DMA1 channel 30 service request */
#define SRC_DMA1_CH30 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329F8u)
/** Alias (User Manual Name) for SRC_DMA1_CH30 */
#define SRC_DMA1CH30 (SRC_DMA1_CH30)

/** \brief 9FC, DMA1 channel 31 service request */
#define SRC_DMA1_CH31 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00329FCu)
/** Alias (User Manual Name) for SRC_DMA1_CH31 */
#define SRC_DMA1CH31 (SRC_DMA1_CH31)

/** \brief A00, DMA1 channel 32 service request */
#define SRC_DMA1_CH32 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A00u)
/** Alias (User Manual Name) for SRC_DMA1_CH32 */
#define SRC_DMA1CH32 (SRC_DMA1_CH32)

/** \brief A04, DMA1 channel 33 service request */
#define SRC_DMA1_CH33 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A04u)
/** Alias (User Manual Name) for SRC_DMA1_CH33 */
#define SRC_DMA1CH33 (SRC_DMA1_CH33)

/** \brief A08, DMA1 channel 34 service request */
#define SRC_DMA1_CH34 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A08u)
/** Alias (User Manual Name) for SRC_DMA1_CH34 */
#define SRC_DMA1CH34 (SRC_DMA1_CH34)

/** \brief A0C, DMA1 channel 35 service request */
#define SRC_DMA1_CH35 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A0Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH35 */
#define SRC_DMA1CH35 (SRC_DMA1_CH35)

/** \brief A10, DMA1 channel 36 service request */
#define SRC_DMA1_CH36 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A10u)
/** Alias (User Manual Name) for SRC_DMA1_CH36 */
#define SRC_DMA1CH36 (SRC_DMA1_CH36)

/** \brief A14, DMA1 channel 37 service request */
#define SRC_DMA1_CH37 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A14u)
/** Alias (User Manual Name) for SRC_DMA1_CH37 */
#define SRC_DMA1CH37 (SRC_DMA1_CH37)

/** \brief A18, DMA1 channel 38 service request */
#define SRC_DMA1_CH38 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A18u)
/** Alias (User Manual Name) for SRC_DMA1_CH38 */
#define SRC_DMA1CH38 (SRC_DMA1_CH38)

/** \brief A1C, DMA1 channel 39 service request */
#define SRC_DMA1_CH39 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A1Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH39 */
#define SRC_DMA1CH39 (SRC_DMA1_CH39)

/** \brief A20, DMA1 channel 40 service request */
#define SRC_DMA1_CH40 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A20u)
/** Alias (User Manual Name) for SRC_DMA1_CH40 */
#define SRC_DMA1CH40 (SRC_DMA1_CH40)

/** \brief A24, DMA1 channel 41 service request */
#define SRC_DMA1_CH41 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A24u)
/** Alias (User Manual Name) for SRC_DMA1_CH41 */
#define SRC_DMA1CH41 (SRC_DMA1_CH41)

/** \brief A28, DMA1 channel 42 service request */
#define SRC_DMA1_CH42 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A28u)
/** Alias (User Manual Name) for SRC_DMA1_CH42 */
#define SRC_DMA1CH42 (SRC_DMA1_CH42)

/** \brief A2C, DMA1 channel 43 service request */
#define SRC_DMA1_CH43 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A2Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH43 */
#define SRC_DMA1CH43 (SRC_DMA1_CH43)

/** \brief A30, DMA1 channel 44 service request */
#define SRC_DMA1_CH44 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A30u)
/** Alias (User Manual Name) for SRC_DMA1_CH44 */
#define SRC_DMA1CH44 (SRC_DMA1_CH44)

/** \brief A34, DMA1 channel 45 service request */
#define SRC_DMA1_CH45 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A34u)
/** Alias (User Manual Name) for SRC_DMA1_CH45 */
#define SRC_DMA1CH45 (SRC_DMA1_CH45)

/** \brief A38, DMA1 channel 46 service request */
#define SRC_DMA1_CH46 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A38u)
/** Alias (User Manual Name) for SRC_DMA1_CH46 */
#define SRC_DMA1CH46 (SRC_DMA1_CH46)

/** \brief A3C, DMA1 channel 47 service request */
#define SRC_DMA1_CH47 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A3Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH47 */
#define SRC_DMA1CH47 (SRC_DMA1_CH47)

/** \brief A40, DMA1 channel 48 service request */
#define SRC_DMA1_CH48 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A40u)
/** Alias (User Manual Name) for SRC_DMA1_CH48 */
#define SRC_DMA1CH48 (SRC_DMA1_CH48)

/** \brief A44, DMA1 channel 49 service request */
#define SRC_DMA1_CH49 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A44u)
/** Alias (User Manual Name) for SRC_DMA1_CH49 */
#define SRC_DMA1CH49 (SRC_DMA1_CH49)

/** \brief A48, DMA1 channel 50 service request */
#define SRC_DMA1_CH50 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A48u)
/** Alias (User Manual Name) for SRC_DMA1_CH50 */
#define SRC_DMA1CH50 (SRC_DMA1_CH50)

/** \brief A4C, DMA1 channel 51 service request */
#define SRC_DMA1_CH51 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A4Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH51 */
#define SRC_DMA1CH51 (SRC_DMA1_CH51)

/** \brief A50, DMA1 channel 52 service request */
#define SRC_DMA1_CH52 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A50u)
/** Alias (User Manual Name) for SRC_DMA1_CH52 */
#define SRC_DMA1CH52 (SRC_DMA1_CH52)

/** \brief A54, DMA1 channel 53 service request */
#define SRC_DMA1_CH53 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A54u)
/** Alias (User Manual Name) for SRC_DMA1_CH53 */
#define SRC_DMA1CH53 (SRC_DMA1_CH53)

/** \brief A58, DMA1 channel 54 service request */
#define SRC_DMA1_CH54 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A58u)
/** Alias (User Manual Name) for SRC_DMA1_CH54 */
#define SRC_DMA1CH54 (SRC_DMA1_CH54)

/** \brief A5C, DMA1 channel 55 service request */
#define SRC_DMA1_CH55 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A5Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH55 */
#define SRC_DMA1CH55 (SRC_DMA1_CH55)

/** \brief A60, DMA1 channel 56 service request */
#define SRC_DMA1_CH56 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A60u)
/** Alias (User Manual Name) for SRC_DMA1_CH56 */
#define SRC_DMA1CH56 (SRC_DMA1_CH56)

/** \brief A64, DMA1 channel 57 service request */
#define SRC_DMA1_CH57 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A64u)
/** Alias (User Manual Name) for SRC_DMA1_CH57 */
#define SRC_DMA1CH57 (SRC_DMA1_CH57)

/** \brief A68, DMA1 channel 58 service request */
#define SRC_DMA1_CH58 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A68u)
/** Alias (User Manual Name) for SRC_DMA1_CH58 */
#define SRC_DMA1CH58 (SRC_DMA1_CH58)

/** \brief A6C, DMA1 channel 59 service request */
#define SRC_DMA1_CH59 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A6Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH59 */
#define SRC_DMA1CH59 (SRC_DMA1_CH59)

/** \brief A70, DMA1 channel 60 service request */
#define SRC_DMA1_CH60 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A70u)
/** Alias (User Manual Name) for SRC_DMA1_CH60 */
#define SRC_DMA1CH60 (SRC_DMA1_CH60)

/** \brief A74, DMA1 channel 61 service request */
#define SRC_DMA1_CH61 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A74u)
/** Alias (User Manual Name) for SRC_DMA1_CH61 */
#define SRC_DMA1CH61 (SRC_DMA1_CH61)

/** \brief A78, DMA1 channel 62 service request */
#define SRC_DMA1_CH62 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A78u)
/** Alias (User Manual Name) for SRC_DMA1_CH62 */
#define SRC_DMA1CH62 (SRC_DMA1_CH62)

/** \brief A7C, DMA1 channel 63 service request */
#define SRC_DMA1_CH63 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032A7Cu)
/** Alias (User Manual Name) for SRC_DMA1_CH63 */
#define SRC_DMA1CH63 (SRC_DMA1_CH63)

/** \brief AC0, SDMMC0 error service request */
#define SRC_SDMMC0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032AC0u)
/** Alias (User Manual Name) for SRC_SDMMC0_ERR */
#define SRC_SDMMC0ERR (SRC_SDMMC0_ERR)

/** \brief AC4, SDMMC0 DMA ready service request */
#define SRC_SDMMC0_DMA /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032AC4u)
/** Alias (User Manual Name) for SRC_SDMMC0_DMA */
#define SRC_SDMMC0DMA (SRC_SDMMC0_DMA)

/** \brief B30, LETH0 DMA TX0 service request */
#define SRC_LETH0_DMATX0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B30u)
/** Alias (User Manual Name) for SRC_LETH0_DMATX0 */
#define SRC_LETH0DMATX0 (SRC_LETH0_DMATX0)

/** \brief B34, LETH0 DMA TX1 service request */
#define SRC_LETH0_DMATX1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B34u)
/** Alias (User Manual Name) for SRC_LETH0_DMATX1 */
#define SRC_LETH0DMATX1 (SRC_LETH0_DMATX1)

/** \brief B38, LETH0 DMA TX2 service request */
#define SRC_LETH0_DMATX2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B38u)
/** Alias (User Manual Name) for SRC_LETH0_DMATX2 */
#define SRC_LETH0DMATX2 (SRC_LETH0_DMATX2)

/** \brief B3C, LETH0 DMA TX3 service request */
#define SRC_LETH0_DMATX3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B3Cu)
/** Alias (User Manual Name) for SRC_LETH0_DMATX3 */
#define SRC_LETH0DMATX3 (SRC_LETH0_DMATX3)

/** \brief B40, LETH0 DMA TX4 service request */
#define SRC_LETH0_DMATX4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B40u)
/** Alias (User Manual Name) for SRC_LETH0_DMATX4 */
#define SRC_LETH0DMATX4 (SRC_LETH0_DMATX4)

/** \brief B44, LETH0 DMA TX5 service request */
#define SRC_LETH0_DMATX5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B44u)
/** Alias (User Manual Name) for SRC_LETH0_DMATX5 */
#define SRC_LETH0DMATX5 (SRC_LETH0_DMATX5)

/** \brief B48, LETH0 DMA TX6 service request */
#define SRC_LETH0_DMATX6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B48u)
/** Alias (User Manual Name) for SRC_LETH0_DMATX6 */
#define SRC_LETH0DMATX6 (SRC_LETH0_DMATX6)

/** \brief B4C, LETH0 DMA TX7 service request */
#define SRC_LETH0_DMATX7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B4Cu)
/** Alias (User Manual Name) for SRC_LETH0_DMATX7 */
#define SRC_LETH0DMATX7 (SRC_LETH0_DMATX7)

/** \brief B50, LETH0 DMA RX0 service request */
#define SRC_LETH0_DMARX0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B50u)
/** Alias (User Manual Name) for SRC_LETH0_DMARX0 */
#define SRC_LETH0DMARX0 (SRC_LETH0_DMARX0)

/** \brief B54, LETH0 DMA RX1 service request */
#define SRC_LETH0_DMARX1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B54u)
/** Alias (User Manual Name) for SRC_LETH0_DMARX1 */
#define SRC_LETH0DMARX1 (SRC_LETH0_DMARX1)

/** \brief B58, LETH0 DMA RX2 service request */
#define SRC_LETH0_DMARX2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B58u)
/** Alias (User Manual Name) for SRC_LETH0_DMARX2 */
#define SRC_LETH0DMARX2 (SRC_LETH0_DMARX2)

/** \brief B5C, LETH0 DMA RX3 service request */
#define SRC_LETH0_DMARX3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B5Cu)
/** Alias (User Manual Name) for SRC_LETH0_DMARX3 */
#define SRC_LETH0DMARX3 (SRC_LETH0_DMARX3)

/** \brief B60, LETH0 DMA RX4 service request */
#define SRC_LETH0_DMARX4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B60u)
/** Alias (User Manual Name) for SRC_LETH0_DMARX4 */
#define SRC_LETH0DMARX4 (SRC_LETH0_DMARX4)

/** \brief B64, LETH0 DMA RX5 service request */
#define SRC_LETH0_DMARX5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B64u)
/** Alias (User Manual Name) for SRC_LETH0_DMARX5 */
#define SRC_LETH0DMARX5 (SRC_LETH0_DMARX5)

/** \brief B68, LETH0 DMA RX6 service request */
#define SRC_LETH0_DMARX6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B68u)
/** Alias (User Manual Name) for SRC_LETH0_DMARX6 */
#define SRC_LETH0DMARX6 (SRC_LETH0_DMARX6)

/** \brief B6C, LETH0 DMA RX7 service request */
#define SRC_LETH0_DMARX7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B6Cu)
/** Alias (User Manual Name) for SRC_LETH0_DMARX7 */
#define SRC_LETH0DMARX7 (SRC_LETH0_DMARX7)

/** \brief B70, LETH0 P0_PPS service request */
#define SRC_LETH0_PPS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B70u)
/** Alias (User Manual Name) for SRC_LETH0_PPS0 */
#define SRC_LETH0PPS0 (SRC_LETH0_PPS0)

/** \brief B74, LETH0 P1_PPS service request */
#define SRC_LETH0_PPS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B74u)
/** Alias (User Manual Name) for SRC_LETH0_PPS1 */
#define SRC_LETH0PPS1 (SRC_LETH0_PPS1)

/** \brief B78, LETH0 P2_PPS service request */
#define SRC_LETH0_PPS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B78u)
/** Alias (User Manual Name) for SRC_LETH0_PPS2 */
#define SRC_LETH0PPS2 (SRC_LETH0_PPS2)

/** \brief B80, LETH0 INTR service request */
#define SRC_LETH0_INTR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B80u)
/** Alias (User Manual Name) for SRC_LETH0_INTR */
#define SRC_LETH0INTR (SRC_LETH0_INTR)

/** \brief B84, LETH0 10BT1S Wake up service request */
#define SRC_LETH0_WUP /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B84u)
/** Alias (User Manual Name) for SRC_LETH0_WUP */
#define SRC_LETH0WUP (SRC_LETH0_WUP)

/** \brief B88, LETH0 MCGR0 service request */
#define SRC_LETH0_MCGR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B88u)
/** Alias (User Manual Name) for SRC_LETH0_MCGR0 */
#define SRC_LETH0MCGR0 (SRC_LETH0_MCGR0)

/** \brief B8C, LETH0 MCGR1 service request */
#define SRC_LETH0_MCGR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B8Cu)
/** Alias (User Manual Name) for SRC_LETH0_MCGR1 */
#define SRC_LETH0MCGR1 (SRC_LETH0_MCGR1)

/** \brief B90, LETH0 MCGR2 service request */
#define SRC_LETH0_MCGR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B90u)
/** Alias (User Manual Name) for SRC_LETH0_MCGR2 */
#define SRC_LETH0MCGR2 (SRC_LETH0_MCGR2)

/** \brief B98, LETH1 DMA TX0 service request */
#define SRC_LETH1_DMATX0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B98u)
/** Alias (User Manual Name) for SRC_LETH1_DMATX0 */
#define SRC_LETH1DMATX0 (SRC_LETH1_DMATX0)

/** \brief B9C, LETH1 DMA TX1 service request */
#define SRC_LETH1_DMATX1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032B9Cu)
/** Alias (User Manual Name) for SRC_LETH1_DMATX1 */
#define SRC_LETH1DMATX1 (SRC_LETH1_DMATX1)

/** \brief BA0, LETH1 DMA TX2 service request */
#define SRC_LETH1_DMATX2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BA0u)
/** Alias (User Manual Name) for SRC_LETH1_DMATX2 */
#define SRC_LETH1DMATX2 (SRC_LETH1_DMATX2)

/** \brief BA4, LETH1 DMA TX3 service request */
#define SRC_LETH1_DMATX3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BA4u)
/** Alias (User Manual Name) for SRC_LETH1_DMATX3 */
#define SRC_LETH1DMATX3 (SRC_LETH1_DMATX3)

/** \brief BB8, LETH1 DMA RX0 service request */
#define SRC_LETH1_DMARX0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BB8u)
/** Alias (User Manual Name) for SRC_LETH1_DMARX0 */
#define SRC_LETH1DMARX0 (SRC_LETH1_DMARX0)

/** \brief BBC, LETH1 DMA RX1 service request */
#define SRC_LETH1_DMARX1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BBCu)
/** Alias (User Manual Name) for SRC_LETH1_DMARX1 */
#define SRC_LETH1DMARX1 (SRC_LETH1_DMARX1)

/** \brief BC0, LETH1 DMA RX2 service request */
#define SRC_LETH1_DMARX2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BC0u)
/** Alias (User Manual Name) for SRC_LETH1_DMARX2 */
#define SRC_LETH1DMARX2 (SRC_LETH1_DMARX2)

/** \brief BC4, LETH1 DMA RX3 service request */
#define SRC_LETH1_DMARX3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BC4u)
/** Alias (User Manual Name) for SRC_LETH1_DMARX3 */
#define SRC_LETH1DMARX3 (SRC_LETH1_DMARX3)

/** \brief BD8, LETH1 P0_PPS service request */
#define SRC_LETH1_PPS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BD8u)
/** Alias (User Manual Name) for SRC_LETH1_PPS0 */
#define SRC_LETH1PPS0 (SRC_LETH1_PPS0)

/** \brief BDC, LETH1 P1_PPS service request */
#define SRC_LETH1_PPS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BDCu)
/** Alias (User Manual Name) for SRC_LETH1_PPS1 */
#define SRC_LETH1PPS1 (SRC_LETH1_PPS1)

/** \brief BE8, LETH1  INTR service request */
#define SRC_LETH1_INTR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BE8u)
/** Alias (User Manual Name) for SRC_LETH1_INTR */
#define SRC_LETH1INTR (SRC_LETH1_INTR)

/** \brief BEC, LETH1 10BT1S Wake up service request */
#define SRC_LETH1_WUP /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BECu)
/** Alias (User Manual Name) for SRC_LETH1_WUP */
#define SRC_LETH1WUP (SRC_LETH1_WUP)

/** \brief BF0, LETH1 MCGR0 service request */
#define SRC_LETH1_MCGR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BF0u)
/** Alias (User Manual Name) for SRC_LETH1_MCGR0 */
#define SRC_LETH1MCGR0 (SRC_LETH1_MCGR0)

/** \brief BF4, LETH1 MCGR1 service request */
#define SRC_LETH1_MCGR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032BF4u)
/** Alias (User Manual Name) for SRC_LETH1_MCGR1 */
#define SRC_LETH1MCGR1 (SRC_LETH1_MCGR1)

/** \brief C10, CAN0 service request 0 */
#define SRC_CAN0_INT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C10u)
/** Alias (User Manual Name) for SRC_CAN0_INT0 */
#define SRC_CAN0INT0 (SRC_CAN0_INT0)

/** \brief C14, CAN0 service request 1 */
#define SRC_CAN0_INT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C14u)
/** Alias (User Manual Name) for SRC_CAN0_INT1 */
#define SRC_CAN0INT1 (SRC_CAN0_INT1)

/** \brief C18, CAN0 service request 2 */
#define SRC_CAN0_INT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C18u)
/** Alias (User Manual Name) for SRC_CAN0_INT2 */
#define SRC_CAN0INT2 (SRC_CAN0_INT2)

/** \brief C1C, CAN0 service request 3 */
#define SRC_CAN0_INT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C1Cu)
/** Alias (User Manual Name) for SRC_CAN0_INT3 */
#define SRC_CAN0INT3 (SRC_CAN0_INT3)

/** \brief C20, CAN0 service request 4 */
#define SRC_CAN0_INT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C20u)
/** Alias (User Manual Name) for SRC_CAN0_INT4 */
#define SRC_CAN0INT4 (SRC_CAN0_INT4)

/** \brief C24, CAN0 service request 5 */
#define SRC_CAN0_INT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C24u)
/** Alias (User Manual Name) for SRC_CAN0_INT5 */
#define SRC_CAN0INT5 (SRC_CAN0_INT5)

/** \brief C28, CAN0 service request 6 */
#define SRC_CAN0_INT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C28u)
/** Alias (User Manual Name) for SRC_CAN0_INT6 */
#define SRC_CAN0INT6 (SRC_CAN0_INT6)

/** \brief C2C, CAN0 service request 7 */
#define SRC_CAN0_INT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C2Cu)
/** Alias (User Manual Name) for SRC_CAN0_INT7 */
#define SRC_CAN0INT7 (SRC_CAN0_INT7)

/** \brief C30, CAN0 service request 8 */
#define SRC_CAN0_INT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C30u)
/** Alias (User Manual Name) for SRC_CAN0_INT8 */
#define SRC_CAN0INT8 (SRC_CAN0_INT8)

/** \brief C34, CAN0 service request 9 */
#define SRC_CAN0_INT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C34u)
/** Alias (User Manual Name) for SRC_CAN0_INT9 */
#define SRC_CAN0INT9 (SRC_CAN0_INT9)

/** \brief C38, CAN0 service request 10 */
#define SRC_CAN0_INT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C38u)
/** Alias (User Manual Name) for SRC_CAN0_INT10 */
#define SRC_CAN0INT10 (SRC_CAN0_INT10)

/** \brief C3C, CAN0 service request 11 */
#define SRC_CAN0_INT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C3Cu)
/** Alias (User Manual Name) for SRC_CAN0_INT11 */
#define SRC_CAN0INT11 (SRC_CAN0_INT11)

/** \brief C40, CAN0 service request 12 */
#define SRC_CAN0_INT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C40u)
/** Alias (User Manual Name) for SRC_CAN0_INT12 */
#define SRC_CAN0INT12 (SRC_CAN0_INT12)

/** \brief C44, CAN0 service request 13 */
#define SRC_CAN0_INT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C44u)
/** Alias (User Manual Name) for SRC_CAN0_INT13 */
#define SRC_CAN0INT13 (SRC_CAN0_INT13)

/** \brief C48, CAN0 service request 14 */
#define SRC_CAN0_INT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C48u)
/** Alias (User Manual Name) for SRC_CAN0_INT14 */
#define SRC_CAN0INT14 (SRC_CAN0_INT14)

/** \brief C4C, CAN0 service request 15 */
#define SRC_CAN0_INT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C4Cu)
/** Alias (User Manual Name) for SRC_CAN0_INT15 */
#define SRC_CAN0INT15 (SRC_CAN0_INT15)

/** \brief C50, CAN1 service request 0 */
#define SRC_CAN1_INT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C50u)
/** Alias (User Manual Name) for SRC_CAN1_INT0 */
#define SRC_CAN1INT0 (SRC_CAN1_INT0)

/** \brief C54, CAN1 service request 1 */
#define SRC_CAN1_INT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C54u)
/** Alias (User Manual Name) for SRC_CAN1_INT1 */
#define SRC_CAN1INT1 (SRC_CAN1_INT1)

/** \brief C58, CAN1 service request 2 */
#define SRC_CAN1_INT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C58u)
/** Alias (User Manual Name) for SRC_CAN1_INT2 */
#define SRC_CAN1INT2 (SRC_CAN1_INT2)

/** \brief C5C, CAN1 service request 3 */
#define SRC_CAN1_INT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C5Cu)
/** Alias (User Manual Name) for SRC_CAN1_INT3 */
#define SRC_CAN1INT3 (SRC_CAN1_INT3)

/** \brief C60, CAN1 service request 4 */
#define SRC_CAN1_INT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C60u)
/** Alias (User Manual Name) for SRC_CAN1_INT4 */
#define SRC_CAN1INT4 (SRC_CAN1_INT4)

/** \brief C64, CAN1 service request 5 */
#define SRC_CAN1_INT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C64u)
/** Alias (User Manual Name) for SRC_CAN1_INT5 */
#define SRC_CAN1INT5 (SRC_CAN1_INT5)

/** \brief C68, CAN1 service request 6 */
#define SRC_CAN1_INT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C68u)
/** Alias (User Manual Name) for SRC_CAN1_INT6 */
#define SRC_CAN1INT6 (SRC_CAN1_INT6)

/** \brief C6C, CAN1 service request 7 */
#define SRC_CAN1_INT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C6Cu)
/** Alias (User Manual Name) for SRC_CAN1_INT7 */
#define SRC_CAN1INT7 (SRC_CAN1_INT7)

/** \brief C70, CAN1 service request 8 */
#define SRC_CAN1_INT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C70u)
/** Alias (User Manual Name) for SRC_CAN1_INT8 */
#define SRC_CAN1INT8 (SRC_CAN1_INT8)

/** \brief C74, CAN1 service request 9 */
#define SRC_CAN1_INT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C74u)
/** Alias (User Manual Name) for SRC_CAN1_INT9 */
#define SRC_CAN1INT9 (SRC_CAN1_INT9)

/** \brief C78, CAN1 service request 10 */
#define SRC_CAN1_INT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C78u)
/** Alias (User Manual Name) for SRC_CAN1_INT10 */
#define SRC_CAN1INT10 (SRC_CAN1_INT10)

/** \brief C7C, CAN1 service request 11 */
#define SRC_CAN1_INT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C7Cu)
/** Alias (User Manual Name) for SRC_CAN1_INT11 */
#define SRC_CAN1INT11 (SRC_CAN1_INT11)

/** \brief C80, CAN1 service request 12 */
#define SRC_CAN1_INT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C80u)
/** Alias (User Manual Name) for SRC_CAN1_INT12 */
#define SRC_CAN1INT12 (SRC_CAN1_INT12)

/** \brief C84, CAN1 service request 13 */
#define SRC_CAN1_INT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C84u)
/** Alias (User Manual Name) for SRC_CAN1_INT13 */
#define SRC_CAN1INT13 (SRC_CAN1_INT13)

/** \brief C88, CAN1 service request 14 */
#define SRC_CAN1_INT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C88u)
/** Alias (User Manual Name) for SRC_CAN1_INT14 */
#define SRC_CAN1INT14 (SRC_CAN1_INT14)

/** \brief C8C, CAN1 service request 15 */
#define SRC_CAN1_INT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C8Cu)
/** Alias (User Manual Name) for SRC_CAN1_INT15 */
#define SRC_CAN1INT15 (SRC_CAN1_INT15)

/** \brief C90, CAN2 service request 0 */
#define SRC_CAN2_INT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C90u)
/** Alias (User Manual Name) for SRC_CAN2_INT0 */
#define SRC_CAN2INT0 (SRC_CAN2_INT0)

/** \brief C94, CAN2 service request 1 */
#define SRC_CAN2_INT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C94u)
/** Alias (User Manual Name) for SRC_CAN2_INT1 */
#define SRC_CAN2INT1 (SRC_CAN2_INT1)

/** \brief C98, CAN2 service request 2 */
#define SRC_CAN2_INT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C98u)
/** Alias (User Manual Name) for SRC_CAN2_INT2 */
#define SRC_CAN2INT2 (SRC_CAN2_INT2)

/** \brief C9C, CAN2 service request 3 */
#define SRC_CAN2_INT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032C9Cu)
/** Alias (User Manual Name) for SRC_CAN2_INT3 */
#define SRC_CAN2INT3 (SRC_CAN2_INT3)

/** \brief CA0, CAN2 service request 4 */
#define SRC_CAN2_INT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CA0u)
/** Alias (User Manual Name) for SRC_CAN2_INT4 */
#define SRC_CAN2INT4 (SRC_CAN2_INT4)

/** \brief CA4, CAN2 service request 5 */
#define SRC_CAN2_INT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CA4u)
/** Alias (User Manual Name) for SRC_CAN2_INT5 */
#define SRC_CAN2INT5 (SRC_CAN2_INT5)

/** \brief CA8, CAN2 service request 6 */
#define SRC_CAN2_INT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CA8u)
/** Alias (User Manual Name) for SRC_CAN2_INT6 */
#define SRC_CAN2INT6 (SRC_CAN2_INT6)

/** \brief CAC, CAN2 service request 7 */
#define SRC_CAN2_INT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CACu)
/** Alias (User Manual Name) for SRC_CAN2_INT7 */
#define SRC_CAN2INT7 (SRC_CAN2_INT7)

/** \brief CB0, CAN2 service request 8 */
#define SRC_CAN2_INT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CB0u)
/** Alias (User Manual Name) for SRC_CAN2_INT8 */
#define SRC_CAN2INT8 (SRC_CAN2_INT8)

/** \brief CB4, CAN2 service request 9 */
#define SRC_CAN2_INT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CB4u)
/** Alias (User Manual Name) for SRC_CAN2_INT9 */
#define SRC_CAN2INT9 (SRC_CAN2_INT9)

/** \brief CB8, CAN2 service request 10 */
#define SRC_CAN2_INT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CB8u)
/** Alias (User Manual Name) for SRC_CAN2_INT10 */
#define SRC_CAN2INT10 (SRC_CAN2_INT10)

/** \brief CBC, CAN2 service request 11 */
#define SRC_CAN2_INT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CBCu)
/** Alias (User Manual Name) for SRC_CAN2_INT11 */
#define SRC_CAN2INT11 (SRC_CAN2_INT11)

/** \brief CC0, CAN2 service request 12 */
#define SRC_CAN2_INT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CC0u)
/** Alias (User Manual Name) for SRC_CAN2_INT12 */
#define SRC_CAN2INT12 (SRC_CAN2_INT12)

/** \brief CC4, CAN2 service request 13 */
#define SRC_CAN2_INT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CC4u)
/** Alias (User Manual Name) for SRC_CAN2_INT13 */
#define SRC_CAN2INT13 (SRC_CAN2_INT13)

/** \brief CC8, CAN2 service request 14 */
#define SRC_CAN2_INT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CC8u)
/** Alias (User Manual Name) for SRC_CAN2_INT14 */
#define SRC_CAN2INT14 (SRC_CAN2_INT14)

/** \brief CCC, CAN2 service request 15 */
#define SRC_CAN2_INT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CCCu)
/** Alias (User Manual Name) for SRC_CAN2_INT15 */
#define SRC_CAN2INT15 (SRC_CAN2_INT15)

/** \brief CD0, CAN3 service request 0 */
#define SRC_CAN3_INT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CD0u)
/** Alias (User Manual Name) for SRC_CAN3_INT0 */
#define SRC_CAN3INT0 (SRC_CAN3_INT0)

/** \brief CD4, CAN3 service request 1 */
#define SRC_CAN3_INT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CD4u)
/** Alias (User Manual Name) for SRC_CAN3_INT1 */
#define SRC_CAN3INT1 (SRC_CAN3_INT1)

/** \brief CD8, CAN3 service request 2 */
#define SRC_CAN3_INT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CD8u)
/** Alias (User Manual Name) for SRC_CAN3_INT2 */
#define SRC_CAN3INT2 (SRC_CAN3_INT2)

/** \brief CDC, CAN3 service request 3 */
#define SRC_CAN3_INT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CDCu)
/** Alias (User Manual Name) for SRC_CAN3_INT3 */
#define SRC_CAN3INT3 (SRC_CAN3_INT3)

/** \brief CE0, CAN3 service request 4 */
#define SRC_CAN3_INT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CE0u)
/** Alias (User Manual Name) for SRC_CAN3_INT4 */
#define SRC_CAN3INT4 (SRC_CAN3_INT4)

/** \brief CE4, CAN3 service request 5 */
#define SRC_CAN3_INT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CE4u)
/** Alias (User Manual Name) for SRC_CAN3_INT5 */
#define SRC_CAN3INT5 (SRC_CAN3_INT5)

/** \brief CE8, CAN3 service request 6 */
#define SRC_CAN3_INT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CE8u)
/** Alias (User Manual Name) for SRC_CAN3_INT6 */
#define SRC_CAN3INT6 (SRC_CAN3_INT6)

/** \brief CEC, CAN3 service request 7 */
#define SRC_CAN3_INT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CECu)
/** Alias (User Manual Name) for SRC_CAN3_INT7 */
#define SRC_CAN3INT7 (SRC_CAN3_INT7)

/** \brief CF0, CAN3 service request 8 */
#define SRC_CAN3_INT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CF0u)
/** Alias (User Manual Name) for SRC_CAN3_INT8 */
#define SRC_CAN3INT8 (SRC_CAN3_INT8)

/** \brief CF4, CAN3 service request 9 */
#define SRC_CAN3_INT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CF4u)
/** Alias (User Manual Name) for SRC_CAN3_INT9 */
#define SRC_CAN3INT9 (SRC_CAN3_INT9)

/** \brief CF8, CAN3 service request 10 */
#define SRC_CAN3_INT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CF8u)
/** Alias (User Manual Name) for SRC_CAN3_INT10 */
#define SRC_CAN3INT10 (SRC_CAN3_INT10)

/** \brief CFC, CAN3 service request 11 */
#define SRC_CAN3_INT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032CFCu)
/** Alias (User Manual Name) for SRC_CAN3_INT11 */
#define SRC_CAN3INT11 (SRC_CAN3_INT11)

/** \brief D00, CAN3 service request 12 */
#define SRC_CAN3_INT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D00u)
/** Alias (User Manual Name) for SRC_CAN3_INT12 */
#define SRC_CAN3INT12 (SRC_CAN3_INT12)

/** \brief D04, CAN3 service request 13 */
#define SRC_CAN3_INT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D04u)
/** Alias (User Manual Name) for SRC_CAN3_INT13 */
#define SRC_CAN3INT13 (SRC_CAN3_INT13)

/** \brief D08, CAN3 service request 14 */
#define SRC_CAN3_INT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D08u)
/** Alias (User Manual Name) for SRC_CAN3_INT14 */
#define SRC_CAN3INT14 (SRC_CAN3_INT14)

/** \brief D0C, CAN3 service request 15 */
#define SRC_CAN3_INT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D0Cu)
/** Alias (User Manual Name) for SRC_CAN3_INT15 */
#define SRC_CAN3INT15 (SRC_CAN3_INT15)

/** \brief D90, CANXL0 functional service request */
#define SRC_CANXL0_FUNC /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D90u)
/** Alias (User Manual Name) for SRC_CANXL0_FUNC */
#define SRC_CANXL0FUNC (SRC_CANXL0_FUNC)

/** \brief D94, CANXL0 error service request */
#define SRC_CANXL0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D94u)
/** Alias (User Manual Name) for SRC_CANXL0_ERR */
#define SRC_CANXL0ERR (SRC_CANXL0_ERR)

/** \brief D98, CANXL0 safety service request */
#define SRC_CANXL0_SAFETY /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D98u)
/** Alias (User Manual Name) for SRC_CANXL0_SAFETY */
#define SRC_CANXL0SAFETY (SRC_CANXL0_SAFETY)

/** \brief D9C, CANXL1 functional service request */
#define SRC_CANXL1_FUNC /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032D9Cu)
/** Alias (User Manual Name) for SRC_CANXL1_FUNC */
#define SRC_CANXL1FUNC (SRC_CANXL1_FUNC)

/** \brief DA0, CANXL1 error service request */
#define SRC_CANXL1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DA0u)
/** Alias (User Manual Name) for SRC_CANXL1_ERR */
#define SRC_CANXL1ERR (SRC_CANXL1_ERR)

/** \brief DA4, CANXL1 safety service request */
#define SRC_CANXL1_SAFETY /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DA4u)
/** Alias (User Manual Name) for SRC_CANXL1_SAFETY */
#define SRC_CANXL1SAFETY (SRC_CANXL1_SAFETY)

/** \brief DD0, TMADC0 service request 0 */
#define SRC_TMADC0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DD0u)
/** Alias (User Manual Name) for SRC_TMADC0_SR0 */
#define SRC_TMADC0SR0 (SRC_TMADC0_SR0)

/** \brief DD4, TMADC0 service request 1 */
#define SRC_TMADC0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DD4u)
/** Alias (User Manual Name) for SRC_TMADC0_SR1 */
#define SRC_TMADC0SR1 (SRC_TMADC0_SR1)

/** \brief DD8, TMADC0 service request 2 */
#define SRC_TMADC0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DD8u)
/** Alias (User Manual Name) for SRC_TMADC0_SR2 */
#define SRC_TMADC0SR2 (SRC_TMADC0_SR2)

/** \brief DDC, TMADC0 service request 3 */
#define SRC_TMADC0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DDCu)
/** Alias (User Manual Name) for SRC_TMADC0_SR3 */
#define SRC_TMADC0SR3 (SRC_TMADC0_SR3)

/** \brief DE0, TMADC0 service request 4 */
#define SRC_TMADC0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DE0u)
/** Alias (User Manual Name) for SRC_TMADC0_SR4 */
#define SRC_TMADC0SR4 (SRC_TMADC0_SR4)

/** \brief DE4, TMADC0 service request 5 */
#define SRC_TMADC0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DE4u)
/** Alias (User Manual Name) for SRC_TMADC0_SR5 */
#define SRC_TMADC0SR5 (SRC_TMADC0_SR5)

/** \brief DE8, TMADC1 service request 0 */
#define SRC_TMADC1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DE8u)
/** Alias (User Manual Name) for SRC_TMADC1_SR0 */
#define SRC_TMADC1SR0 (SRC_TMADC1_SR0)

/** \brief DEC, TMADC1 service request 1 */
#define SRC_TMADC1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DECu)
/** Alias (User Manual Name) for SRC_TMADC1_SR1 */
#define SRC_TMADC1SR1 (SRC_TMADC1_SR1)

/** \brief DF0, TMADC1 service request 2 */
#define SRC_TMADC1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DF0u)
/** Alias (User Manual Name) for SRC_TMADC1_SR2 */
#define SRC_TMADC1SR2 (SRC_TMADC1_SR2)

/** \brief DF4, TMADC1 service request 3 */
#define SRC_TMADC1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DF4u)
/** Alias (User Manual Name) for SRC_TMADC1_SR3 */
#define SRC_TMADC1SR3 (SRC_TMADC1_SR3)

/** \brief DF8, TMADC1 service request 4 */
#define SRC_TMADC1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DF8u)
/** Alias (User Manual Name) for SRC_TMADC1_SR4 */
#define SRC_TMADC1SR4 (SRC_TMADC1_SR4)

/** \brief DFC, TMADC1 service request 5 */
#define SRC_TMADC1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032DFCu)
/** Alias (User Manual Name) for SRC_TMADC1_SR5 */
#define SRC_TMADC1SR5 (SRC_TMADC1_SR5)

/** \brief E00, TMADC2 service request 0 */
#define SRC_TMADC2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E00u)
/** Alias (User Manual Name) for SRC_TMADC2_SR0 */
#define SRC_TMADC2SR0 (SRC_TMADC2_SR0)

/** \brief E04, TMADC2 service request 1 */
#define SRC_TMADC2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E04u)
/** Alias (User Manual Name) for SRC_TMADC2_SR1 */
#define SRC_TMADC2SR1 (SRC_TMADC2_SR1)

/** \brief E08, TMADC2 service request 2 */
#define SRC_TMADC2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E08u)
/** Alias (User Manual Name) for SRC_TMADC2_SR2 */
#define SRC_TMADC2SR2 (SRC_TMADC2_SR2)

/** \brief E0C, TMADC2 service request 3 */
#define SRC_TMADC2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E0Cu)
/** Alias (User Manual Name) for SRC_TMADC2_SR3 */
#define SRC_TMADC2SR3 (SRC_TMADC2_SR3)

/** \brief E10, TMADC2 service request 4 */
#define SRC_TMADC2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E10u)
/** Alias (User Manual Name) for SRC_TMADC2_SR4 */
#define SRC_TMADC2SR4 (SRC_TMADC2_SR4)

/** \brief E14, TMADC2 service request 5 */
#define SRC_TMADC2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E14u)
/** Alias (User Manual Name) for SRC_TMADC2_SR5 */
#define SRC_TMADC2SR5 (SRC_TMADC2_SR5)

/** \brief E18, TMADC3 service request 0 */
#define SRC_TMADC3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E18u)
/** Alias (User Manual Name) for SRC_TMADC3_SR0 */
#define SRC_TMADC3SR0 (SRC_TMADC3_SR0)

/** \brief E1C, TMADC3 service request 1 */
#define SRC_TMADC3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E1Cu)
/** Alias (User Manual Name) for SRC_TMADC3_SR1 */
#define SRC_TMADC3SR1 (SRC_TMADC3_SR1)

/** \brief E20, TMADC3 service request 2 */
#define SRC_TMADC3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E20u)
/** Alias (User Manual Name) for SRC_TMADC3_SR2 */
#define SRC_TMADC3SR2 (SRC_TMADC3_SR2)

/** \brief E24, TMADC3 service request 3 */
#define SRC_TMADC3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E24u)
/** Alias (User Manual Name) for SRC_TMADC3_SR3 */
#define SRC_TMADC3SR3 (SRC_TMADC3_SR3)

/** \brief E28, TMADC3 service request 4 */
#define SRC_TMADC3_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E28u)
/** Alias (User Manual Name) for SRC_TMADC3_SR4 */
#define SRC_TMADC3SR4 (SRC_TMADC3_SR4)

/** \brief E2C, TMADC3 service request 5 */
#define SRC_TMADC3_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E2Cu)
/** Alias (User Manual Name) for SRC_TMADC3_SR5 */
#define SRC_TMADC3SR5 (SRC_TMADC3_SR5)

/** \brief E30, TMADC4 service request 0 */
#define SRC_TMADC4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E30u)
/** Alias (User Manual Name) for SRC_TMADC4_SR0 */
#define SRC_TMADC4SR0 (SRC_TMADC4_SR0)

/** \brief E34, TMADC4 service request 1 */
#define SRC_TMADC4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E34u)
/** Alias (User Manual Name) for SRC_TMADC4_SR1 */
#define SRC_TMADC4SR1 (SRC_TMADC4_SR1)

/** \brief E38, TMADC4 service request 2 */
#define SRC_TMADC4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E38u)
/** Alias (User Manual Name) for SRC_TMADC4_SR2 */
#define SRC_TMADC4SR2 (SRC_TMADC4_SR2)

/** \brief E3C, TMADC4 service request 3 */
#define SRC_TMADC4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E3Cu)
/** Alias (User Manual Name) for SRC_TMADC4_SR3 */
#define SRC_TMADC4SR3 (SRC_TMADC4_SR3)

/** \brief E40, TMADC4 service request 4 */
#define SRC_TMADC4_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E40u)
/** Alias (User Manual Name) for SRC_TMADC4_SR4 */
#define SRC_TMADC4SR4 (SRC_TMADC4_SR4)

/** \brief E44, TMADC4 service request 5 */
#define SRC_TMADC4_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E44u)
/** Alias (User Manual Name) for SRC_TMADC4_SR5 */
#define SRC_TMADC4SR5 (SRC_TMADC4_SR5)

/** \brief E48, TMADC5 service request 0 */
#define SRC_TMADC5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E48u)
/** Alias (User Manual Name) for SRC_TMADC5_SR0 */
#define SRC_TMADC5SR0 (SRC_TMADC5_SR0)

/** \brief E4C, TMADC5 service request 1 */
#define SRC_TMADC5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E4Cu)
/** Alias (User Manual Name) for SRC_TMADC5_SR1 */
#define SRC_TMADC5SR1 (SRC_TMADC5_SR1)

/** \brief E50, TMADC5 service request 2 */
#define SRC_TMADC5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E50u)
/** Alias (User Manual Name) for SRC_TMADC5_SR2 */
#define SRC_TMADC5SR2 (SRC_TMADC5_SR2)

/** \brief E54, TMADC5 service request 3 */
#define SRC_TMADC5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E54u)
/** Alias (User Manual Name) for SRC_TMADC5_SR3 */
#define SRC_TMADC5SR3 (SRC_TMADC5_SR3)

/** \brief E58, TMADC5 service request 4 */
#define SRC_TMADC5_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E58u)
/** Alias (User Manual Name) for SRC_TMADC5_SR4 */
#define SRC_TMADC5SR4 (SRC_TMADC5_SR4)

/** \brief E5C, TMADC5 service request 5 */
#define SRC_TMADC5_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E5Cu)
/** Alias (User Manual Name) for SRC_TMADC5_SR5 */
#define SRC_TMADC5SR5 (SRC_TMADC5_SR5)

/** \brief E60, TMADC6 service request 0 */
#define SRC_TMADC6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E60u)
/** Alias (User Manual Name) for SRC_TMADC6_SR0 */
#define SRC_TMADC6SR0 (SRC_TMADC6_SR0)

/** \brief E64, TMADC6 service request 1 */
#define SRC_TMADC6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E64u)
/** Alias (User Manual Name) for SRC_TMADC6_SR1 */
#define SRC_TMADC6SR1 (SRC_TMADC6_SR1)

/** \brief E68, TMADC6 service request 2 */
#define SRC_TMADC6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E68u)
/** Alias (User Manual Name) for SRC_TMADC6_SR2 */
#define SRC_TMADC6SR2 (SRC_TMADC6_SR2)

/** \brief E6C, TMADC6 service request 3 */
#define SRC_TMADC6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E6Cu)
/** Alias (User Manual Name) for SRC_TMADC6_SR3 */
#define SRC_TMADC6SR3 (SRC_TMADC6_SR3)

/** \brief E70, TMADC6 service request 4 */
#define SRC_TMADC6_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E70u)
/** Alias (User Manual Name) for SRC_TMADC6_SR4 */
#define SRC_TMADC6SR4 (SRC_TMADC6_SR4)

/** \brief E74, TMADC6 service request 5 */
#define SRC_TMADC6_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E74u)
/** Alias (User Manual Name) for SRC_TMADC6_SR5 */
#define SRC_TMADC6SR5 (SRC_TMADC6_SR5)

/** \brief E90, ADC service request 0 */
#define SRC_ADC_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E90u)
/** Alias (User Manual Name) for SRC_ADC_SR0 */
#define SRC_ADCSR0 (SRC_ADC_SR0)

/** \brief E94, ADC service request 1 */
#define SRC_ADC_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E94u)
/** Alias (User Manual Name) for SRC_ADC_SR1 */
#define SRC_ADCSR1 (SRC_ADC_SR1)

/** \brief E98, ADC service request 2 */
#define SRC_ADC_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E98u)
/** Alias (User Manual Name) for SRC_ADC_SR2 */
#define SRC_ADCSR2 (SRC_ADC_SR2)

/** \brief E9C, ADC service request 3 */
#define SRC_ADC_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032E9Cu)
/** Alias (User Manual Name) for SRC_ADC_SR3 */
#define SRC_ADCSR3 (SRC_ADC_SR3)

/** \brief EA0, ADC service request 4 */
#define SRC_ADC_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EA0u)
/** Alias (User Manual Name) for SRC_ADC_SR4 */
#define SRC_ADCSR4 (SRC_ADC_SR4)

/** \brief EA4, ADC service request 5 */
#define SRC_ADC_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EA4u)
/** Alias (User Manual Name) for SRC_ADC_SR5 */
#define SRC_ADCSR5 (SRC_ADC_SR5)

/** \brief EA8, ADC service request 6 */
#define SRC_ADC_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EA8u)
/** Alias (User Manual Name) for SRC_ADC_SR6 */
#define SRC_ADCSR6 (SRC_ADC_SR6)

/** \brief EAC, ADC service request 7 */
#define SRC_ADC_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EACu)
/** Alias (User Manual Name) for SRC_ADC_SR7 */
#define SRC_ADCSR7 (SRC_ADC_SR7)

/** \brief EB0, ADC service request 8 */
#define SRC_ADC_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EB0u)
/** Alias (User Manual Name) for SRC_ADC_SR8 */
#define SRC_ADCSR8 (SRC_ADC_SR8)

/** \brief EB4, ADC service request 9 */
#define SRC_ADC_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EB4u)
/** Alias (User Manual Name) for SRC_ADC_SR9 */
#define SRC_ADCSR9 (SRC_ADC_SR9)

/** \brief EB8, ADC service request 10 */
#define SRC_ADC_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EB8u)
/** Alias (User Manual Name) for SRC_ADC_SR10 */
#define SRC_ADCSR10 (SRC_ADC_SR10)

/** \brief EBC, ADC service request 11 */
#define SRC_ADC_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EBCu)
/** Alias (User Manual Name) for SRC_ADC_SR11 */
#define SRC_ADCSR11 (SRC_ADC_SR11)

/** \brief ED0, Fast compare comparator 0 service request 0 */
#define SRC_FCC0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032ED0u)
/** Alias (User Manual Name) for SRC_FCC0_SR0 */
#define SRC_FCC0SR0 (SRC_FCC0_SR0)

/** \brief ED4, Fast compare comparator 0 service request 1 */
#define SRC_FCC0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032ED4u)
/** Alias (User Manual Name) for SRC_FCC0_SR1 */
#define SRC_FCC0SR1 (SRC_FCC0_SR1)

/** \brief ED8, Fast compare comparator 1 service request 0 */
#define SRC_FCC1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032ED8u)
/** Alias (User Manual Name) for SRC_FCC1_SR0 */
#define SRC_FCC1SR0 (SRC_FCC1_SR0)

/** \brief EDC, Fast compare comparator 1 service request 1 */
#define SRC_FCC1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EDCu)
/** Alias (User Manual Name) for SRC_FCC1_SR1 */
#define SRC_FCC1SR1 (SRC_FCC1_SR1)

/** \brief EE0, Fast compare comparator 2 service request 0 */
#define SRC_FCC2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EE0u)
/** Alias (User Manual Name) for SRC_FCC2_SR0 */
#define SRC_FCC2SR0 (SRC_FCC2_SR0)

/** \brief EE4, Fast compare comparator 2 service request 1 */
#define SRC_FCC2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EE4u)
/** Alias (User Manual Name) for SRC_FCC2_SR1 */
#define SRC_FCC2SR1 (SRC_FCC2_SR1)

/** \brief EE8, Fast compare comparator 3 service request 0 */
#define SRC_FCC3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EE8u)
/** Alias (User Manual Name) for SRC_FCC3_SR0 */
#define SRC_FCC3SR0 (SRC_FCC3_SR0)

/** \brief EEC, Fast compare comparator 3 service request 1 */
#define SRC_FCC3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EECu)
/** Alias (User Manual Name) for SRC_FCC3_SR1 */
#define SRC_FCC3SR1 (SRC_FCC3_SR1)

/** \brief EF0, Fast compare comparator 4 service request 0 */
#define SRC_FCC4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EF0u)
/** Alias (User Manual Name) for SRC_FCC4_SR0 */
#define SRC_FCC4SR0 (SRC_FCC4_SR0)

/** \brief EF4, Fast compare comparator 4 service request 1 */
#define SRC_FCC4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EF4u)
/** Alias (User Manual Name) for SRC_FCC4_SR1 */
#define SRC_FCC4SR1 (SRC_FCC4_SR1)

/** \brief EF8, Fast compare comparator 5 service request 0 */
#define SRC_FCC5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EF8u)
/** Alias (User Manual Name) for SRC_FCC5_SR0 */
#define SRC_FCC5SR0 (SRC_FCC5_SR0)

/** \brief EFC, Fast compare comparator 5 service request 1 */
#define SRC_FCC5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032EFCu)
/** Alias (User Manual Name) for SRC_FCC5_SR1 */
#define SRC_FCC5SR1 (SRC_FCC5_SR1)

/** \brief F00, Fast compare comparator 6 service request 0 */
#define SRC_FCC6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F00u)
/** Alias (User Manual Name) for SRC_FCC6_SR0 */
#define SRC_FCC6SR0 (SRC_FCC6_SR0)

/** \brief F04, Fast compare comparator 6 service request 1 */
#define SRC_FCC6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F04u)
/** Alias (User Manual Name) for SRC_FCC6_SR1 */
#define SRC_FCC6SR1 (SRC_FCC6_SR1)

/** \brief F08, Fast compare comparator 7 service request 0 */
#define SRC_FCC7_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F08u)
/** Alias (User Manual Name) for SRC_FCC7_SR0 */
#define SRC_FCC7SR0 (SRC_FCC7_SR0)

/** \brief F0C, Fast compare comparator 7 service request 1 */
#define SRC_FCC7_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F0Cu)
/** Alias (User Manual Name) for SRC_FCC7_SR1 */
#define SRC_FCC7SR1 (SRC_FCC7_SR1)

/** \brief F10, Fast compare comparator 8 service request 0 */
#define SRC_FCC8_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F10u)
/** Alias (User Manual Name) for SRC_FCC8_SR0 */
#define SRC_FCC8SR0 (SRC_FCC8_SR0)

/** \brief F14, Fast compare comparator 8 service request 1 */
#define SRC_FCC8_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F14u)
/** Alias (User Manual Name) for SRC_FCC8_SR1 */
#define SRC_FCC8SR1 (SRC_FCC8_SR1)

/** \brief F18, Fast compare comparator 9 service request 0 */
#define SRC_FCC9_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F18u)
/** Alias (User Manual Name) for SRC_FCC9_SR0 */
#define SRC_FCC9SR0 (SRC_FCC9_SR0)

/** \brief F1C, Fast compare comparator 9 service request 1 */
#define SRC_FCC9_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F1Cu)
/** Alias (User Manual Name) for SRC_FCC9_SR1 */
#define SRC_FCC9SR1 (SRC_FCC9_SR1)

/** \brief F30, DSADC0 service request 0 */
#define SRC_DSADC0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F30u)
/** Alias (User Manual Name) for SRC_DSADC0_SR0 */
#define SRC_DSADC0SR0 (SRC_DSADC0_SR0)

/** \brief F34, DSADC0 service request 1 */
#define SRC_DSADC0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F34u)
/** Alias (User Manual Name) for SRC_DSADC0_SR1 */
#define SRC_DSADC0SR1 (SRC_DSADC0_SR1)

/** \brief F38, DSADC0 service request 2 */
#define SRC_DSADC0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F38u)
/** Alias (User Manual Name) for SRC_DSADC0_SR2 */
#define SRC_DSADC0SR2 (SRC_DSADC0_SR2)

/** \brief F3C, DSADC0 service request 3 */
#define SRC_DSADC0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F3Cu)
/** Alias (User Manual Name) for SRC_DSADC0_SR3 */
#define SRC_DSADC0SR3 (SRC_DSADC0_SR3)

/** \brief F40, DSADC1 service request 0 */
#define SRC_DSADC1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F40u)
/** Alias (User Manual Name) for SRC_DSADC1_SR0 */
#define SRC_DSADC1SR0 (SRC_DSADC1_SR0)

/** \brief F44, DSADC1 service request 1 */
#define SRC_DSADC1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F44u)
/** Alias (User Manual Name) for SRC_DSADC1_SR1 */
#define SRC_DSADC1SR1 (SRC_DSADC1_SR1)

/** \brief F48, DSADC1 service request 2 */
#define SRC_DSADC1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F48u)
/** Alias (User Manual Name) for SRC_DSADC1_SR2 */
#define SRC_DSADC1SR2 (SRC_DSADC1_SR2)

/** \brief F4C, DSADC1 service request 3 */
#define SRC_DSADC1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F4Cu)
/** Alias (User Manual Name) for SRC_DSADC1_SR3 */
#define SRC_DSADC1SR3 (SRC_DSADC1_SR3)

/** \brief F50, DSADC2 service request 0 */
#define SRC_DSADC2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F50u)
/** Alias (User Manual Name) for SRC_DSADC2_SR0 */
#define SRC_DSADC2SR0 (SRC_DSADC2_SR0)

/** \brief F54, DSADC2 service request 1 */
#define SRC_DSADC2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F54u)
/** Alias (User Manual Name) for SRC_DSADC2_SR1 */
#define SRC_DSADC2SR1 (SRC_DSADC2_SR1)

/** \brief F58, DSADC2 service request 2 */
#define SRC_DSADC2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F58u)
/** Alias (User Manual Name) for SRC_DSADC2_SR2 */
#define SRC_DSADC2SR2 (SRC_DSADC2_SR2)

/** \brief F5C, DSADC2 service request 3 */
#define SRC_DSADC2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F5Cu)
/** Alias (User Manual Name) for SRC_DSADC2_SR3 */
#define SRC_DSADC2SR3 (SRC_DSADC2_SR3)

/** \brief F60, DSADC3 service request 0 */
#define SRC_DSADC3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F60u)
/** Alias (User Manual Name) for SRC_DSADC3_SR0 */
#define SRC_DSADC3SR0 (SRC_DSADC3_SR0)

/** \brief F64, DSADC3 service request 1 */
#define SRC_DSADC3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F64u)
/** Alias (User Manual Name) for SRC_DSADC3_SR1 */
#define SRC_DSADC3SR1 (SRC_DSADC3_SR1)

/** \brief F68, DSADC3 service request 2 */
#define SRC_DSADC3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F68u)
/** Alias (User Manual Name) for SRC_DSADC3_SR2 */
#define SRC_DSADC3SR2 (SRC_DSADC3_SR2)

/** \brief F6C, DSADC3 service request 3 */
#define SRC_DSADC3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F6Cu)
/** Alias (User Manual Name) for SRC_DSADC3_SR3 */
#define SRC_DSADC3SR3 (SRC_DSADC3_SR3)

/** \brief F70, DSADC4 service request 0 */
#define SRC_DSADC4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F70u)
/** Alias (User Manual Name) for SRC_DSADC4_SR0 */
#define SRC_DSADC4SR0 (SRC_DSADC4_SR0)

/** \brief F74, DSADC4 service request 1 */
#define SRC_DSADC4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F74u)
/** Alias (User Manual Name) for SRC_DSADC4_SR1 */
#define SRC_DSADC4SR1 (SRC_DSADC4_SR1)

/** \brief F78, DSADC4 service request 2 */
#define SRC_DSADC4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F78u)
/** Alias (User Manual Name) for SRC_DSADC4_SR2 */
#define SRC_DSADC4SR2 (SRC_DSADC4_SR2)

/** \brief F7C, DSADC4 service request 3 */
#define SRC_DSADC4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F7Cu)
/** Alias (User Manual Name) for SRC_DSADC4_SR3 */
#define SRC_DSADC4SR3 (SRC_DSADC4_SR3)

/** \brief F80, DSADC5 service request 0 */
#define SRC_DSADC5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F80u)
/** Alias (User Manual Name) for SRC_DSADC5_SR0 */
#define SRC_DSADC5SR0 (SRC_DSADC5_SR0)

/** \brief F84, DSADC5 service request 1 */
#define SRC_DSADC5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F84u)
/** Alias (User Manual Name) for SRC_DSADC5_SR1 */
#define SRC_DSADC5SR1 (SRC_DSADC5_SR1)

/** \brief F88, DSADC5 service request 2 */
#define SRC_DSADC5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F88u)
/** Alias (User Manual Name) for SRC_DSADC5_SR2 */
#define SRC_DSADC5SR2 (SRC_DSADC5_SR2)

/** \brief F8C, DSADC5 service request 3 */
#define SRC_DSADC5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F8Cu)
/** Alias (User Manual Name) for SRC_DSADC5_SR3 */
#define SRC_DSADC5SR3 (SRC_DSADC5_SR3)

/** \brief F90, DSADC6 service request 0 */
#define SRC_DSADC6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F90u)
/** Alias (User Manual Name) for SRC_DSADC6_SR0 */
#define SRC_DSADC6SR0 (SRC_DSADC6_SR0)

/** \brief F94, DSADC6 service request 1 */
#define SRC_DSADC6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F94u)
/** Alias (User Manual Name) for SRC_DSADC6_SR1 */
#define SRC_DSADC6SR1 (SRC_DSADC6_SR1)

/** \brief F98, DSADC6 service request 2 */
#define SRC_DSADC6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F98u)
/** Alias (User Manual Name) for SRC_DSADC6_SR2 */
#define SRC_DSADC6SR2 (SRC_DSADC6_SR2)

/** \brief F9C, DSADC6 service request 3 */
#define SRC_DSADC6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032F9Cu)
/** Alias (User Manual Name) for SRC_DSADC6_SR3 */
#define SRC_DSADC6SR3 (SRC_DSADC6_SR3)

/** \brief FA0, DSADC7 service request 0 */
#define SRC_DSADC7_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FA0u)
/** Alias (User Manual Name) for SRC_DSADC7_SR0 */
#define SRC_DSADC7SR0 (SRC_DSADC7_SR0)

/** \brief FA4, DSADC7 service request 1 */
#define SRC_DSADC7_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FA4u)
/** Alias (User Manual Name) for SRC_DSADC7_SR1 */
#define SRC_DSADC7SR1 (SRC_DSADC7_SR1)

/** \brief FA8, DSADC7 service request 2 */
#define SRC_DSADC7_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FA8u)
/** Alias (User Manual Name) for SRC_DSADC7_SR2 */
#define SRC_DSADC7SR2 (SRC_DSADC7_SR2)

/** \brief FAC, DSADC7 service request 3 */
#define SRC_DSADC7_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FACu)
/** Alias (User Manual Name) for SRC_DSADC7_SR3 */
#define SRC_DSADC7SR3 (SRC_DSADC7_SR3)

/** \brief FB0, DSADC8 service request 0 */
#define SRC_DSADC8_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FB0u)
/** Alias (User Manual Name) for SRC_DSADC8_SR0 */
#define SRC_DSADC8SR0 (SRC_DSADC8_SR0)

/** \brief FB4, DSADC8 service request 1 */
#define SRC_DSADC8_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FB4u)
/** Alias (User Manual Name) for SRC_DSADC8_SR1 */
#define SRC_DSADC8SR1 (SRC_DSADC8_SR1)

/** \brief FB8, DSADC8 service request 2 */
#define SRC_DSADC8_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FB8u)
/** Alias (User Manual Name) for SRC_DSADC8_SR2 */
#define SRC_DSADC8SR2 (SRC_DSADC8_SR2)

/** \brief FBC, DSADC8 service request 3 */
#define SRC_DSADC8_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FBCu)
/** Alias (User Manual Name) for SRC_DSADC8_SR3 */
#define SRC_DSADC8SR3 (SRC_DSADC8_SR3)

/** \brief FC0, DSADC9 service request 0 */
#define SRC_DSADC9_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FC0u)
/** Alias (User Manual Name) for SRC_DSADC9_SR0 */
#define SRC_DSADC9SR0 (SRC_DSADC9_SR0)

/** \brief FC4, DSADC9 service request 1 */
#define SRC_DSADC9_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FC4u)
/** Alias (User Manual Name) for SRC_DSADC9_SR1 */
#define SRC_DSADC9SR1 (SRC_DSADC9_SR1)

/** \brief FC8, DSADC9 service request 2 */
#define SRC_DSADC9_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FC8u)
/** Alias (User Manual Name) for SRC_DSADC9_SR2 */
#define SRC_DSADC9SR2 (SRC_DSADC9_SR2)

/** \brief FCC, DSADC9 service request 3 */
#define SRC_DSADC9_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0032FCCu)
/** Alias (User Manual Name) for SRC_DSADC9_SR3 */
#define SRC_DSADC9SR3 (SRC_DSADC9_SR3)

/** \brief 1010, EXMOD0 service request 0 */
#define SRC_EXMOD0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033010u)
/** Alias (User Manual Name) for SRC_EXMOD0_SR0 */
#define SRC_EXMOD0SR0 (SRC_EXMOD0_SR0)

/** \brief 1014, EXMOD0 service request 1 */
#define SRC_EXMOD0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033014u)
/** Alias (User Manual Name) for SRC_EXMOD0_SR1 */
#define SRC_EXMOD0SR1 (SRC_EXMOD0_SR1)

/** \brief 1018, EXMOD0 service request 2 */
#define SRC_EXMOD0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033018u)
/** Alias (User Manual Name) for SRC_EXMOD0_SR2 */
#define SRC_EXMOD0SR2 (SRC_EXMOD0_SR2)

/** \brief 101C, EXMOD0 service request 3 */
#define SRC_EXMOD0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003301Cu)
/** Alias (User Manual Name) for SRC_EXMOD0_SR3 */
#define SRC_EXMOD0SR3 (SRC_EXMOD0_SR3)

/** \brief 1020, EXMOD1 service request 0 */
#define SRC_EXMOD1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033020u)
/** Alias (User Manual Name) for SRC_EXMOD1_SR0 */
#define SRC_EXMOD1SR0 (SRC_EXMOD1_SR0)

/** \brief 1024, EXMOD1 service request 1 */
#define SRC_EXMOD1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033024u)
/** Alias (User Manual Name) for SRC_EXMOD1_SR1 */
#define SRC_EXMOD1SR1 (SRC_EXMOD1_SR1)

/** \brief 1028, EXMOD1 service request 2 */
#define SRC_EXMOD1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033028u)
/** Alias (User Manual Name) for SRC_EXMOD1_SR2 */
#define SRC_EXMOD1SR2 (SRC_EXMOD1_SR2)

/** \brief 102C, EXMOD1 service request 3 */
#define SRC_EXMOD1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003302Cu)
/** Alias (User Manual Name) for SRC_EXMOD1_SR3 */
#define SRC_EXMOD1SR3 (SRC_EXMOD1_SR3)

/** \brief 1030, EXMOD2 service request 0 */
#define SRC_EXMOD2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033030u)
/** Alias (User Manual Name) for SRC_EXMOD2_SR0 */
#define SRC_EXMOD2SR0 (SRC_EXMOD2_SR0)

/** \brief 1034, EXMOD2 service request 1 */
#define SRC_EXMOD2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033034u)
/** Alias (User Manual Name) for SRC_EXMOD2_SR1 */
#define SRC_EXMOD2SR1 (SRC_EXMOD2_SR1)

/** \brief 1038, EXMOD2 service request 2 */
#define SRC_EXMOD2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033038u)
/** Alias (User Manual Name) for SRC_EXMOD2_SR2 */
#define SRC_EXMOD2SR2 (SRC_EXMOD2_SR2)

/** \brief 103C, EXMOD2 service request 3 */
#define SRC_EXMOD2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003303Cu)
/** Alias (User Manual Name) for SRC_EXMOD2_SR3 */
#define SRC_EXMOD2SR3 (SRC_EXMOD2_SR3)

/** \brief 1040, EXMOD3 service request 0 */
#define SRC_EXMOD3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033040u)
/** Alias (User Manual Name) for SRC_EXMOD3_SR0 */
#define SRC_EXMOD3SR0 (SRC_EXMOD3_SR0)

/** \brief 1044, EXMOD3 service request 1 */
#define SRC_EXMOD3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033044u)
/** Alias (User Manual Name) for SRC_EXMOD3_SR1 */
#define SRC_EXMOD3SR1 (SRC_EXMOD3_SR1)

/** \brief 1048, EXMOD3 service request 2 */
#define SRC_EXMOD3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033048u)
/** Alias (User Manual Name) for SRC_EXMOD3_SR2 */
#define SRC_EXMOD3SR2 (SRC_EXMOD3_SR2)

/** \brief 104C, EXMOD3 service request 3 */
#define SRC_EXMOD3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003304Cu)
/** Alias (User Manual Name) for SRC_EXMOD3_SR3 */
#define SRC_EXMOD3SR3 (SRC_EXMOD3_SR3)

/** \brief 1050, EXMOD4 service request 0 */
#define SRC_EXMOD4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033050u)
/** Alias (User Manual Name) for SRC_EXMOD4_SR0 */
#define SRC_EXMOD4SR0 (SRC_EXMOD4_SR0)

/** \brief 1054, EXMOD4 service request 1 */
#define SRC_EXMOD4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033054u)
/** Alias (User Manual Name) for SRC_EXMOD4_SR1 */
#define SRC_EXMOD4SR1 (SRC_EXMOD4_SR1)

/** \brief 1058, EXMOD4 service request 2 */
#define SRC_EXMOD4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033058u)
/** Alias (User Manual Name) for SRC_EXMOD4_SR2 */
#define SRC_EXMOD4SR2 (SRC_EXMOD4_SR2)

/** \brief 105C, EXMOD4 service request 3 */
#define SRC_EXMOD4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003305Cu)
/** Alias (User Manual Name) for SRC_EXMOD4_SR3 */
#define SRC_EXMOD4SR3 (SRC_EXMOD4_SR3)

/** \brief 1060, EXMOD5 service request 0 */
#define SRC_EXMOD5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033060u)
/** Alias (User Manual Name) for SRC_EXMOD5_SR0 */
#define SRC_EXMOD5SR0 (SRC_EXMOD5_SR0)

/** \brief 1064, EXMOD5 service request 1 */
#define SRC_EXMOD5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033064u)
/** Alias (User Manual Name) for SRC_EXMOD5_SR1 */
#define SRC_EXMOD5SR1 (SRC_EXMOD5_SR1)

/** \brief 1068, EXMOD5 service request 2 */
#define SRC_EXMOD5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033068u)
/** Alias (User Manual Name) for SRC_EXMOD5_SR2 */
#define SRC_EXMOD5SR2 (SRC_EXMOD5_SR2)

/** \brief 106C, EXMOD5 service request 3 */
#define SRC_EXMOD5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003306Cu)
/** Alias (User Manual Name) for SRC_EXMOD5_SR3 */
#define SRC_EXMOD5SR3 (SRC_EXMOD5_SR3)

/** \brief 1070, EXMOD6 service request 0 */
#define SRC_EXMOD6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033070u)
/** Alias (User Manual Name) for SRC_EXMOD6_SR0 */
#define SRC_EXMOD6SR0 (SRC_EXMOD6_SR0)

/** \brief 1074, EXMOD6 service request 1 */
#define SRC_EXMOD6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033074u)
/** Alias (User Manual Name) for SRC_EXMOD6_SR1 */
#define SRC_EXMOD6SR1 (SRC_EXMOD6_SR1)

/** \brief 1078, EXMOD6 service request 2 */
#define SRC_EXMOD6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033078u)
/** Alias (User Manual Name) for SRC_EXMOD6_SR2 */
#define SRC_EXMOD6SR2 (SRC_EXMOD6_SR2)

/** \brief 107C, EXMOD6 service request 3 */
#define SRC_EXMOD6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003307Cu)
/** Alias (User Manual Name) for SRC_EXMOD6_SR3 */
#define SRC_EXMOD6SR3 (SRC_EXMOD6_SR3)

/** \brief 1080, EXMOD7 service request 0 */
#define SRC_EXMOD7_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033080u)
/** Alias (User Manual Name) for SRC_EXMOD7_SR0 */
#define SRC_EXMOD7SR0 (SRC_EXMOD7_SR0)

/** \brief 1084, EXMOD7 service request 1 */
#define SRC_EXMOD7_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033084u)
/** Alias (User Manual Name) for SRC_EXMOD7_SR1 */
#define SRC_EXMOD7SR1 (SRC_EXMOD7_SR1)

/** \brief 1088, EXMOD7 service request 2 */
#define SRC_EXMOD7_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033088u)
/** Alias (User Manual Name) for SRC_EXMOD7_SR2 */
#define SRC_EXMOD7SR2 (SRC_EXMOD7_SR2)

/** \brief 108C, EXMOD7 service request 3 */
#define SRC_EXMOD7_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003308Cu)
/** Alias (User Manual Name) for SRC_EXMOD7_SR3 */
#define SRC_EXMOD7SR3 (SRC_EXMOD7_SR3)

/** \brief 1090, CDSP0 service request 0 */
#define SRC_CDSP0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033090u)
/** Alias (User Manual Name) for SRC_CDSP0_SR0 */
#define SRC_CDSP0SR0 (SRC_CDSP0_SR0)

/** \brief 1094, CDSP0 service request 1 */
#define SRC_CDSP0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033094u)
/** Alias (User Manual Name) for SRC_CDSP0_SR1 */
#define SRC_CDSP0SR1 (SRC_CDSP0_SR1)

/** \brief 1098, CDSP0 service request 2 */
#define SRC_CDSP0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033098u)
/** Alias (User Manual Name) for SRC_CDSP0_SR2 */
#define SRC_CDSP0SR2 (SRC_CDSP0_SR2)

/** \brief 109C, CDSP1 service request 0 */
#define SRC_CDSP1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003309Cu)
/** Alias (User Manual Name) for SRC_CDSP1_SR0 */
#define SRC_CDSP1SR0 (SRC_CDSP1_SR0)

/** \brief 10A0, CDSP1 service request 1 */
#define SRC_CDSP1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330A0u)
/** Alias (User Manual Name) for SRC_CDSP1_SR1 */
#define SRC_CDSP1SR1 (SRC_CDSP1_SR1)

/** \brief 10A4, CDSP1 service request 2 */
#define SRC_CDSP1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330A4u)
/** Alias (User Manual Name) for SRC_CDSP1_SR2 */
#define SRC_CDSP1SR2 (SRC_CDSP1_SR2)

/** \brief 10A8, CDSP2 service request 0 */
#define SRC_CDSP2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330A8u)
/** Alias (User Manual Name) for SRC_CDSP2_SR0 */
#define SRC_CDSP2SR0 (SRC_CDSP2_SR0)

/** \brief 10AC, CDSP2 service request 1 */
#define SRC_CDSP2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330ACu)
/** Alias (User Manual Name) for SRC_CDSP2_SR1 */
#define SRC_CDSP2SR1 (SRC_CDSP2_SR1)

/** \brief 10B0, CDSP2 service request 2 */
#define SRC_CDSP2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330B0u)
/** Alias (User Manual Name) for SRC_CDSP2_SR2 */
#define SRC_CDSP2SR2 (SRC_CDSP2_SR2)

/** \brief 10B4, CDSP3 service request 0 */
#define SRC_CDSP3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330B4u)
/** Alias (User Manual Name) for SRC_CDSP3_SR0 */
#define SRC_CDSP3SR0 (SRC_CDSP3_SR0)

/** \brief 10B8, CDSP3 service request 1 */
#define SRC_CDSP3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330B8u)
/** Alias (User Manual Name) for SRC_CDSP3_SR1 */
#define SRC_CDSP3SR1 (SRC_CDSP3_SR1)

/** \brief 10BC, CDSP3 service request 2 */
#define SRC_CDSP3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330BCu)
/** Alias (User Manual Name) for SRC_CDSP3_SR2 */
#define SRC_CDSP3SR2 (SRC_CDSP3_SR2)

/** \brief 10C0, CDSP4 service request 0 */
#define SRC_CDSP4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330C0u)
/** Alias (User Manual Name) for SRC_CDSP4_SR0 */
#define SRC_CDSP4SR0 (SRC_CDSP4_SR0)

/** \brief 10C4, CDSP4 service request 1 */
#define SRC_CDSP4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330C4u)
/** Alias (User Manual Name) for SRC_CDSP4_SR1 */
#define SRC_CDSP4SR1 (SRC_CDSP4_SR1)

/** \brief 10C8, CDSP4 service request 2 */
#define SRC_CDSP4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330C8u)
/** Alias (User Manual Name) for SRC_CDSP4_SR2 */
#define SRC_CDSP4SR2 (SRC_CDSP4_SR2)

/** \brief 10CC, CDSP5 service request 0 */
#define SRC_CDSP5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330CCu)
/** Alias (User Manual Name) for SRC_CDSP5_SR0 */
#define SRC_CDSP5SR0 (SRC_CDSP5_SR0)

/** \brief 10D0, CDSP5 service request 1 */
#define SRC_CDSP5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330D0u)
/** Alias (User Manual Name) for SRC_CDSP5_SR1 */
#define SRC_CDSP5SR1 (SRC_CDSP5_SR1)

/** \brief 10D4, CDSP5 service request 2 */
#define SRC_CDSP5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330D4u)
/** Alias (User Manual Name) for SRC_CDSP5_SR2 */
#define SRC_CDSP5SR2 (SRC_CDSP5_SR2)

/** \brief 10D8, CDSP6 service request 0 */
#define SRC_CDSP6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330D8u)
/** Alias (User Manual Name) for SRC_CDSP6_SR0 */
#define SRC_CDSP6SR0 (SRC_CDSP6_SR0)

/** \brief 10DC, CDSP6 service request 1 */
#define SRC_CDSP6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330DCu)
/** Alias (User Manual Name) for SRC_CDSP6_SR1 */
#define SRC_CDSP6SR1 (SRC_CDSP6_SR1)

/** \brief 10E0, CDSP6 service request 2 */
#define SRC_CDSP6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330E0u)
/** Alias (User Manual Name) for SRC_CDSP6_SR2 */
#define SRC_CDSP6SR2 (SRC_CDSP6_SR2)

/** \brief 10E4, CDSP7 service request 0 */
#define SRC_CDSP7_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330E4u)
/** Alias (User Manual Name) for SRC_CDSP7_SR0 */
#define SRC_CDSP7SR0 (SRC_CDSP7_SR0)

/** \brief 10E8, CDSP7 service request 1 */
#define SRC_CDSP7_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330E8u)
/** Alias (User Manual Name) for SRC_CDSP7_SR1 */
#define SRC_CDSP7SR1 (SRC_CDSP7_SR1)

/** \brief 10EC, CDSP7 service request 2 */
#define SRC_CDSP7_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330ECu)
/** Alias (User Manual Name) for SRC_CDSP7_SR2 */
#define SRC_CDSP7SR2 (SRC_CDSP7_SR2)

/** \brief 10F0, CDSP8 service request 0 */
#define SRC_CDSP8_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330F0u)
/** Alias (User Manual Name) for SRC_CDSP8_SR0 */
#define SRC_CDSP8SR0 (SRC_CDSP8_SR0)

/** \brief 10F4, CDSP8 service request 1 */
#define SRC_CDSP8_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330F4u)
/** Alias (User Manual Name) for SRC_CDSP8_SR1 */
#define SRC_CDSP8SR1 (SRC_CDSP8_SR1)

/** \brief 10F8, CDSP8 service request 2 */
#define SRC_CDSP8_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330F8u)
/** Alias (User Manual Name) for SRC_CDSP8_SR2 */
#define SRC_CDSP8SR2 (SRC_CDSP8_SR2)

/** \brief 10FC, CDSP9 service request 0 */
#define SRC_CDSP9_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00330FCu)
/** Alias (User Manual Name) for SRC_CDSP9_SR0 */
#define SRC_CDSP9SR0 (SRC_CDSP9_SR0)

/** \brief 1100, CDSP9 service request 1 */
#define SRC_CDSP9_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033100u)
/** Alias (User Manual Name) for SRC_CDSP9_SR1 */
#define SRC_CDSP9SR1 (SRC_CDSP9_SR1)

/** \brief 1104, CDSP9 service request 2 */
#define SRC_CDSP9_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033104u)
/** Alias (User Manual Name) for SRC_CDSP9_SR2 */
#define SRC_CDSP9SR2 (SRC_CDSP9_SR2)

/** \brief 1108, CDSP10 service request 0 */
#define SRC_CDSP10_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033108u)
/** Alias (User Manual Name) for SRC_CDSP10_SR0 */
#define SRC_CDSP10SR0 (SRC_CDSP10_SR0)

/** \brief 110C, CDSP10 service request 1 */
#define SRC_CDSP10_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003310Cu)
/** Alias (User Manual Name) for SRC_CDSP10_SR1 */
#define SRC_CDSP10SR1 (SRC_CDSP10_SR1)

/** \brief 1110, CDSP10 service request 2 */
#define SRC_CDSP10_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033110u)
/** Alias (User Manual Name) for SRC_CDSP10_SR2 */
#define SRC_CDSP10SR2 (SRC_CDSP10_SR2)

/** \brief 1114, CDSP11 service request 0 */
#define SRC_CDSP11_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033114u)
/** Alias (User Manual Name) for SRC_CDSP11_SR0 */
#define SRC_CDSP11SR0 (SRC_CDSP11_SR0)

/** \brief 1118, CDSP11 service request 1 */
#define SRC_CDSP11_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033118u)
/** Alias (User Manual Name) for SRC_CDSP11_SR1 */
#define SRC_CDSP11SR1 (SRC_CDSP11_SR1)

/** \brief 111C, CDSP11 service request 2 */
#define SRC_CDSP11_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003311Cu)
/** Alias (User Manual Name) for SRC_CDSP11_SR2 */
#define SRC_CDSP11SR2 (SRC_CDSP11_SR2)

/** \brief 1170, E-RAY0 service request 0 */
#define SRC_ERAY0_INT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033170u)
/** Alias (User Manual Name) for SRC_ERAY0_INT0 */
#define SRC_ERAY0INT0 (SRC_ERAY0_INT0)

/** \brief 1174, E-RAY0 service request 1 */
#define SRC_ERAY0_INT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033174u)
/** Alias (User Manual Name) for SRC_ERAY0_INT1 */
#define SRC_ERAY0INT1 (SRC_ERAY0_INT1)

/** \brief 1178, E-RAY0 timer interrupt 0 service request */
#define SRC_ERAY0_TINT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033178u)
/** Alias (User Manual Name) for SRC_ERAY0_TINT0 */
#define SRC_ERAY0TINT0 (SRC_ERAY0_TINT0)

/** \brief 117C, E-RAY0 timer interrupt 1 service request */
#define SRC_ERAY0_TINT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003317Cu)
/** Alias (User Manual Name) for SRC_ERAY0_TINT1 */
#define SRC_ERAY0TINT1 (SRC_ERAY0_TINT1)

/** \brief 1180, E-RAY0 new data 0 service request */
#define SRC_ERAY0_NDAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033180u)
/** Alias (User Manual Name) for SRC_ERAY0_NDAT0 */
#define SRC_ERAY0NDAT0 (SRC_ERAY0_NDAT0)

/** \brief 1184, E-RAY0 new data 1 service request */
#define SRC_ERAY0_NDAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033184u)
/** Alias (User Manual Name) for SRC_ERAY0_NDAT1 */
#define SRC_ERAY0NDAT1 (SRC_ERAY0_NDAT1)

/** \brief 1188, E-RAY0 message buffer status changed 0 service request */
#define SRC_ERAY0_MBSC0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033188u)
/** Alias (User Manual Name) for SRC_ERAY0_MBSC0 */
#define SRC_ERAY0MBSC0 (SRC_ERAY0_MBSC0)

/** \brief 118C, E-RAY0 message buffer status changed 1 service request */
#define SRC_ERAY0_MBSC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003318Cu)
/** Alias (User Manual Name) for SRC_ERAY0_MBSC1 */
#define SRC_ERAY0MBSC1 (SRC_ERAY0_MBSC1)

/** \brief 1190, E-RAY0 output buffer busy */
#define SRC_ERAY0_OBUSY /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033190u)
/** Alias (User Manual Name) for SRC_ERAY0_OBUSY */
#define SRC_ERAY0OBUSY (SRC_ERAY0_OBUSY)

/** \brief 1194, E-RAY0 input buffer busy */
#define SRC_ERAY0_IBUSY /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033194u)
/** Alias (User Manual Name) for SRC_ERAY0_IBUSY */
#define SRC_ERAY0IBUSY (SRC_ERAY0_IBUSY)

/** \brief 11D0, NVM HOST service request */
#define SRC_NVMHOST /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331D0u)

/** \brief 11D4, NVM CSRM service request */
#define SRC_NVMCSRM /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331D4u)

/** \brief 11E0, CSS0 service request 0 */
#define SRC_CSS0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331E0u)
/** Alias (User Manual Name) for SRC_CSS0_SR0 */
#define SRC_CSS0SR0 (SRC_CSS0_SR0)

/** \brief 11E4, CSS0 service request 1 */
#define SRC_CSS0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331E4u)
/** Alias (User Manual Name) for SRC_CSS0_SR1 */
#define SRC_CSS0SR1 (SRC_CSS0_SR1)

/** \brief 11E8, CSS0 service request 2 */
#define SRC_CSS0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331E8u)
/** Alias (User Manual Name) for SRC_CSS0_SR2 */
#define SRC_CSS0SR2 (SRC_CSS0_SR2)

/** \brief 11EC, CSS0 service request 3 */
#define SRC_CSS0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331ECu)
/** Alias (User Manual Name) for SRC_CSS0_SR3 */
#define SRC_CSS0SR3 (SRC_CSS0_SR3)

/** \brief 11F0, CSS0 service request 4 */
#define SRC_CSS0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331F0u)
/** Alias (User Manual Name) for SRC_CSS0_SR4 */
#define SRC_CSS0SR4 (SRC_CSS0_SR4)

/** \brief 11F4, CSS0 service request 5 */
#define SRC_CSS0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331F4u)
/** Alias (User Manual Name) for SRC_CSS0_SR5 */
#define SRC_CSS0SR5 (SRC_CSS0_SR5)

/** \brief 11F8, CSS0 service request 6 */
#define SRC_CSS0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331F8u)
/** Alias (User Manual Name) for SRC_CSS0_SR6 */
#define SRC_CSS0SR6 (SRC_CSS0_SR6)

/** \brief 11FC, CSS0 service request 7 */
#define SRC_CSS0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00331FCu)
/** Alias (User Manual Name) for SRC_CSS0_SR7 */
#define SRC_CSS0SR7 (SRC_CSS0_SR7)

/** \brief 1200, CSS0 service request 8 */
#define SRC_CSS0_SR8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033200u)
/** Alias (User Manual Name) for SRC_CSS0_SR8 */
#define SRC_CSS0SR8 (SRC_CSS0_SR8)

/** \brief 1204, CSS0 service request 9 */
#define SRC_CSS0_SR9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033204u)
/** Alias (User Manual Name) for SRC_CSS0_SR9 */
#define SRC_CSS0SR9 (SRC_CSS0_SR9)

/** \brief 1208, CSS0 service request 10 */
#define SRC_CSS0_SR10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033208u)
/** Alias (User Manual Name) for SRC_CSS0_SR10 */
#define SRC_CSS0SR10 (SRC_CSS0_SR10)

/** \brief 120C, CSS0 service request 11 */
#define SRC_CSS0_SR11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003320Cu)
/** Alias (User Manual Name) for SRC_CSS0_SR11 */
#define SRC_CSS0SR11 (SRC_CSS0_SR11)

/** \brief 1210, CSS0 service request 12 */
#define SRC_CSS0_SR12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033210u)
/** Alias (User Manual Name) for SRC_CSS0_SR12 */
#define SRC_CSS0SR12 (SRC_CSS0_SR12)

/** \brief 1214, CSS0 service request 13 */
#define SRC_CSS0_SR13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033214u)
/** Alias (User Manual Name) for SRC_CSS0_SR13 */
#define SRC_CSS0SR13 (SRC_CSS0_SR13)

/** \brief 1218, CSS0 service request 14 */
#define SRC_CSS0_SR14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033218u)
/** Alias (User Manual Name) for SRC_CSS0_SR14 */
#define SRC_CSS0SR14 (SRC_CSS0_SR14)

/** \brief 121C, CSS0 service request 15 */
#define SRC_CSS0_SR15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003321Cu)
/** Alias (User Manual Name) for SRC_CSS0_SR15 */
#define SRC_CSS0SR15 (SRC_CSS0_SR15)

/** \brief 1220, CSS0 service request 16 */
#define SRC_CSS0_SR16 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033220u)
/** Alias (User Manual Name) for SRC_CSS0_SR16 */
#define SRC_CSS0SR16 (SRC_CSS0_SR16)

/** \brief 1224, CSS0 service request 17 */
#define SRC_CSS0_SR17 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033224u)
/** Alias (User Manual Name) for SRC_CSS0_SR17 */
#define SRC_CSS0SR17 (SRC_CSS0_SR17)

/** \brief 1228, CSS0 service request 18 */
#define SRC_CSS0_SR18 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033228u)
/** Alias (User Manual Name) for SRC_CSS0_SR18 */
#define SRC_CSS0SR18 (SRC_CSS0_SR18)

/** \brief 122C, CSS0 service request 19 */
#define SRC_CSS0_SR19 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003322Cu)
/** Alias (User Manual Name) for SRC_CSS0_SR19 */
#define SRC_CSS0SR19 (SRC_CSS0_SR19)

/** \brief 1230, CSS0 service request 20 */
#define SRC_CSS0_SR20 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033230u)
/** Alias (User Manual Name) for SRC_CSS0_SR20 */
#define SRC_CSS0SR20 (SRC_CSS0_SR20)

/** \brief 1234, CSS0 service request 21 */
#define SRC_CSS0_SR21 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033234u)
/** Alias (User Manual Name) for SRC_CSS0_SR21 */
#define SRC_CSS0SR21 (SRC_CSS0_SR21)

/** \brief 1238, CSS0 service request 22 */
#define SRC_CSS0_SR22 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033238u)
/** Alias (User Manual Name) for SRC_CSS0_SR22 */
#define SRC_CSS0SR22 (SRC_CSS0_SR22)

/** \brief 123C, CSS0 service request 23 */
#define SRC_CSS0_SR23 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003323Cu)
/** Alias (User Manual Name) for SRC_CSS0_SR23 */
#define SRC_CSS0SR23 (SRC_CSS0_SR23)

/** \brief 1240, CSS0 service request 24 */
#define SRC_CSS0_SR24 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033240u)
/** Alias (User Manual Name) for SRC_CSS0_SR24 */
#define SRC_CSS0SR24 (SRC_CSS0_SR24)

/** \brief 1244, CSS0 service request 25 */
#define SRC_CSS0_SR25 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033244u)
/** Alias (User Manual Name) for SRC_CSS0_SR25 */
#define SRC_CSS0SR25 (SRC_CSS0_SR25)

/** \brief 1250, RNG service request */
#define SRC_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033250u)

/** \brief 1258, PKC service request */
#define SRC_PKC /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033258u)

/** \brief 1260, SCU ERU service request 0 */
#define SRC_SCUERU0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033260u)

/** \brief 1264, SCU ERU service request 1 */
#define SRC_SCUERU1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033264u)

/** \brief 1268, SCU ERU service request 2 */
#define SRC_SCUERU2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033268u)

/** \brief 126C, SCU ERU service request 3 */
#define SRC_SCUERU3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003326Cu)

/** \brief 1270, SCU ERU service request 4 */
#define SRC_SCUERU4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033270u)

/** \brief 1274, SCU ERU service request 5 */
#define SRC_SCUERU5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033274u)

/** \brief 1278, SCU ERU service request 6 */
#define SRC_SCUERU6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033278u)

/** \brief 127C, SCU ERU service request 7 */
#define SRC_SCUERU7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003327Cu)

/** \brief 1290, Power management system service request 0 */
#define SRC_PMSSR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033290u)

/** \brief 1294, Power management system service request 1 */
#define SRC_PMSSR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033294u)

/** \brief 1298, Power management system service request 2 */
#define SRC_PMSSR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033298u)

/** \brief 129C, Power management system service request 3 */
#define SRC_PMSSR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003329Cu)

/** \brief 12A0, Power management system service request 4 */
#define SRC_PMSSR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332A0u)

/** \brief 12A4, Power management system service request 5 */
#define SRC_PMSSR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332A4u)

/** \brief 12A8, Power management system service request 6 */
#define SRC_PMSSR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332A8u)

/** \brief 12AC, Power management system service request 7 */
#define SRC_PMSSR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332ACu)

/** \brief 12B0, SMM system service request 0 */
#define SRC_SMM0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332B0u)

/** \brief 12B4, SMM system service request 1 */
#define SRC_SMM1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332B4u)

/** \brief 12C0, SMU_Safety service request 0 */
#define SRC_SMU_IRQ0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332C0u)
/** Alias (User Manual Name) for SRC_SMU_IRQ0 */
#define SRC_SMUIRQ0 (SRC_SMU_IRQ0)

/** \brief 12C4, SMU_Safety service request 1 */
#define SRC_SMU_IRQ1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332C4u)
/** Alias (User Manual Name) for SRC_SMU_IRQ1 */
#define SRC_SMUIRQ1 (SRC_SMU_IRQ1)

/** \brief 12C8, SMU_Safety service request 2 */
#define SRC_SMU_IRQ2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332C8u)
/** Alias (User Manual Name) for SRC_SMU_IRQ2 */
#define SRC_SMUIRQ2 (SRC_SMU_IRQ2)

/** \brief 12CC, SMU_Safety service request 3 */
#define SRC_SMU_IRQ3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332CCu)
/** Alias (User Manual Name) for SRC_SMU_IRQ3 */
#define SRC_SMUIRQ3 (SRC_SMU_IRQ3)

/** \brief 12D0, SMU_Safety service request 4 */
#define SRC_SMU_IRQ4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332D0u)
/** Alias (User Manual Name) for SRC_SMU_IRQ4 */
#define SRC_SMUIRQ4 (SRC_SMU_IRQ4)

/** \brief 12D4, SMU_Safety service request 5 */
#define SRC_SMU_IRQ5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332D4u)
/** Alias (User Manual Name) for SRC_SMU_IRQ5 */
#define SRC_SMUIRQ5 (SRC_SMU_IRQ5)

/** \brief 12D8, SMU_Security service request */
#define SRC_SMU_CSIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332D8u)
/** Alias (User Manual Name) for SRC_SMU_CSIRQ */
#define SRC_SMUCSIRQ (SRC_SMU_CSIRQ)

/** \brief 12E0, PSI5 service request 0 */
#define SRC_PSI5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332E0u)
/** Alias (User Manual Name) for SRC_PSI5_SR0 */
#define SRC_PSI5SR0 (SRC_PSI5_SR0)

/** \brief 12E4, PSI5 service request 1 */
#define SRC_PSI5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332E4u)
/** Alias (User Manual Name) for SRC_PSI5_SR1 */
#define SRC_PSI5SR1 (SRC_PSI5_SR1)

/** \brief 12E8, PSI5 service request 2 */
#define SRC_PSI5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332E8u)
/** Alias (User Manual Name) for SRC_PSI5_SR2 */
#define SRC_PSI5SR2 (SRC_PSI5_SR2)

/** \brief 12EC, PSI5 service request 3 */
#define SRC_PSI5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332ECu)
/** Alias (User Manual Name) for SRC_PSI5_SR3 */
#define SRC_PSI5SR3 (SRC_PSI5_SR3)

/** \brief 12F0, PSI5 service request 4 */
#define SRC_PSI5_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332F0u)
/** Alias (User Manual Name) for SRC_PSI5_SR4 */
#define SRC_PSI5SR4 (SRC_PSI5_SR4)

/** \brief 12F4, PSI5 service request 5 */
#define SRC_PSI5_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332F4u)
/** Alias (User Manual Name) for SRC_PSI5_SR5 */
#define SRC_PSI5SR5 (SRC_PSI5_SR5)

/** \brief 12F8, PSI5 service request 6 */
#define SRC_PSI5_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332F8u)
/** Alias (User Manual Name) for SRC_PSI5_SR6 */
#define SRC_PSI5SR6 (SRC_PSI5_SR6)

/** \brief 12FC, PSI5 service request 7 */
#define SRC_PSI5_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00332FCu)
/** Alias (User Manual Name) for SRC_PSI5_SR7 */
#define SRC_PSI5SR7 (SRC_PSI5_SR7)

/** \brief 1300, PSI5S0 service request 0 */
#define SRC_PSI5S0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033300u)
/** Alias (User Manual Name) for SRC_PSI5S0_SR0 */
#define SRC_PSI5S0SR0 (SRC_PSI5S0_SR0)

/** \brief 1304, PSI5S0 service request 1 */
#define SRC_PSI5S0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033304u)
/** Alias (User Manual Name) for SRC_PSI5S0_SR1 */
#define SRC_PSI5S0SR1 (SRC_PSI5S0_SR1)

/** \brief 1308, PSI5S0 service request 2 */
#define SRC_PSI5S0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033308u)
/** Alias (User Manual Name) for SRC_PSI5S0_SR2 */
#define SRC_PSI5S0SR2 (SRC_PSI5S0_SR2)

/** \brief 130C, PSI5S0 service request 3 */
#define SRC_PSI5S0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003330Cu)
/** Alias (User Manual Name) for SRC_PSI5S0_SR3 */
#define SRC_PSI5S0SR3 (SRC_PSI5S0_SR3)

/** \brief 1310, PSI5S0 service request 4 */
#define SRC_PSI5S0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033310u)
/** Alias (User Manual Name) for SRC_PSI5S0_SR4 */
#define SRC_PSI5S0SR4 (SRC_PSI5S0_SR4)

/** \brief 1314, PSI5S0 service request 5 */
#define SRC_PSI5S0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033314u)
/** Alias (User Manual Name) for SRC_PSI5S0_SR5 */
#define SRC_PSI5S0SR5 (SRC_PSI5S0_SR5)

/** \brief 1318, PSI5S0 service request 6 */
#define SRC_PSI5S0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033318u)
/** Alias (User Manual Name) for SRC_PSI5S0_SR6 */
#define SRC_PSI5S0SR6 (SRC_PSI5S0_SR6)

/** \brief 131C, PSI5S0 service request 7 */
#define SRC_PSI5S0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003331Cu)
/** Alias (User Manual Name) for SRC_PSI5S0_SR7 */
#define SRC_PSI5S0SR7 (SRC_PSI5S0_SR7)

/** \brief 1320, PSI5S1 service request 0 */
#define SRC_PSI5S1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033320u)
/** Alias (User Manual Name) for SRC_PSI5S1_SR0 */
#define SRC_PSI5S1SR0 (SRC_PSI5S1_SR0)

/** \brief 1324, PSI5S1 service request 1 */
#define SRC_PSI5S1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033324u)
/** Alias (User Manual Name) for SRC_PSI5S1_SR1 */
#define SRC_PSI5S1SR1 (SRC_PSI5S1_SR1)

/** \brief 1328, PSI5S1 service request 2 */
#define SRC_PSI5S1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033328u)
/** Alias (User Manual Name) for SRC_PSI5S1_SR2 */
#define SRC_PSI5S1SR2 (SRC_PSI5S1_SR2)

/** \brief 132C, PSI5S1 service request 3 */
#define SRC_PSI5S1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003332Cu)
/** Alias (User Manual Name) for SRC_PSI5S1_SR3 */
#define SRC_PSI5S1SR3 (SRC_PSI5S1_SR3)

/** \brief 1330, PSI5S1 service request 4 */
#define SRC_PSI5S1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033330u)
/** Alias (User Manual Name) for SRC_PSI5S1_SR4 */
#define SRC_PSI5S1SR4 (SRC_PSI5S1_SR4)

/** \brief 1334, PSI5S1 service request 5 */
#define SRC_PSI5S1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033334u)
/** Alias (User Manual Name) for SRC_PSI5S1_SR5 */
#define SRC_PSI5S1SR5 (SRC_PSI5S1_SR5)

/** \brief 1338, PSI5S1 service request 6 */
#define SRC_PSI5S1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033338u)
/** Alias (User Manual Name) for SRC_PSI5S1_SR6 */
#define SRC_PSI5S1SR6 (SRC_PSI5S1_SR6)

/** \brief 133C, PSI5S1 service request 7 */
#define SRC_PSI5S1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003333Cu)
/** Alias (User Manual Name) for SRC_PSI5S1_SR7 */
#define SRC_PSI5S1SR7 (SRC_PSI5S1_SR7)

/** \brief 1340, PPU STU-DMI done service request */
#define SRC_PPU_STUDONE /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033340u)
/** Alias (User Manual Name) for SRC_PPU_STUDONE */
#define SRC_PPUSTUDONE (SRC_PPU_STUDONE)

/** \brief 1344, PPU STU-DMI event service request */
#define SRC_PPU_STUEVENT /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033344u)
/** Alias (User Manual Name) for SRC_PPU_STUEVENT */
#define SRC_PPUSTUEVENT (SRC_PPU_STUEVENT)

/** \brief 1348, PPU STU-DMI error service request */
#define SRC_PPU_STUERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033348u)
/** Alias (User Manual Name) for SRC_PPU_STUERR */
#define SRC_PPUSTUERR (SRC_PPU_STUERR)

/** \brief 134C, PPU inter-core interrupt (ICI) service request */
#define SRC_PPU_ICI /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003334Cu)
/** Alias (User Manual Name) for SRC_PPU_ICI */
#define SRC_PPUICI (SRC_PPU_ICI)

/** \brief 1410, xSPI FIFO  service request */
#define SRC_XSPI_FIFO /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033410u)
/** Alias (User Manual Name) for SRC_XSPI_FIFO */
#define SRC_XSPIFIFO (SRC_XSPI_FIFO)

/** \brief 1414, xSPI interface error service request */
#define SRC_XSPI_ERROR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033414u)
/** Alias (User Manual Name) for SRC_XSPI_ERROR */
#define SRC_XSPIERROR (SRC_XSPI_ERROR)

/** \brief 1420, General purpose group 0 service request 0 */
#define SRC_GPSR0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033420u)
/** Alias (User Manual Name) for SRC_GPSR0_SR0 */
#define SRC_GPSR0SR0 (SRC_GPSR0_SR0)

/** \brief 1424, General purpose group 0 service request 1 */
#define SRC_GPSR0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033424u)
/** Alias (User Manual Name) for SRC_GPSR0_SR1 */
#define SRC_GPSR0SR1 (SRC_GPSR0_SR1)

/** \brief 1428, General purpose group 0 service request 2 */
#define SRC_GPSR0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033428u)
/** Alias (User Manual Name) for SRC_GPSR0_SR2 */
#define SRC_GPSR0SR2 (SRC_GPSR0_SR2)

/** \brief 142C, General purpose group 0 service request 3 */
#define SRC_GPSR0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003342Cu)
/** Alias (User Manual Name) for SRC_GPSR0_SR3 */
#define SRC_GPSR0SR3 (SRC_GPSR0_SR3)

/** \brief 1430, General purpose group 0 service request 4 */
#define SRC_GPSR0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033430u)
/** Alias (User Manual Name) for SRC_GPSR0_SR4 */
#define SRC_GPSR0SR4 (SRC_GPSR0_SR4)

/** \brief 1434, General purpose group 0 service request 5 */
#define SRC_GPSR0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033434u)
/** Alias (User Manual Name) for SRC_GPSR0_SR5 */
#define SRC_GPSR0SR5 (SRC_GPSR0_SR5)

/** \brief 1438, General purpose group 0 service request 6 */
#define SRC_GPSR0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033438u)
/** Alias (User Manual Name) for SRC_GPSR0_SR6 */
#define SRC_GPSR0SR6 (SRC_GPSR0_SR6)

/** \brief 143C, General purpose group 0 service request 7 */
#define SRC_GPSR0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003343Cu)
/** Alias (User Manual Name) for SRC_GPSR0_SR7 */
#define SRC_GPSR0SR7 (SRC_GPSR0_SR7)

/** \brief 1440, General purpose group 1 service request 0 */
#define SRC_GPSR1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033440u)
/** Alias (User Manual Name) for SRC_GPSR1_SR0 */
#define SRC_GPSR1SR0 (SRC_GPSR1_SR0)

/** \brief 1444, General purpose group 1 service request 1 */
#define SRC_GPSR1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033444u)
/** Alias (User Manual Name) for SRC_GPSR1_SR1 */
#define SRC_GPSR1SR1 (SRC_GPSR1_SR1)

/** \brief 1448, General purpose group 1 service request 2 */
#define SRC_GPSR1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033448u)
/** Alias (User Manual Name) for SRC_GPSR1_SR2 */
#define SRC_GPSR1SR2 (SRC_GPSR1_SR2)

/** \brief 144C, General purpose group 1 service request 3 */
#define SRC_GPSR1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003344Cu)
/** Alias (User Manual Name) for SRC_GPSR1_SR3 */
#define SRC_GPSR1SR3 (SRC_GPSR1_SR3)

/** \brief 1450, General purpose group 1 service request 4 */
#define SRC_GPSR1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033450u)
/** Alias (User Manual Name) for SRC_GPSR1_SR4 */
#define SRC_GPSR1SR4 (SRC_GPSR1_SR4)

/** \brief 1454, General purpose group 1 service request 5 */
#define SRC_GPSR1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033454u)
/** Alias (User Manual Name) for SRC_GPSR1_SR5 */
#define SRC_GPSR1SR5 (SRC_GPSR1_SR5)

/** \brief 1458, General purpose group 1 service request 6 */
#define SRC_GPSR1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033458u)
/** Alias (User Manual Name) for SRC_GPSR1_SR6 */
#define SRC_GPSR1SR6 (SRC_GPSR1_SR6)

/** \brief 145C, General purpose group 1 service request 7 */
#define SRC_GPSR1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003345Cu)
/** Alias (User Manual Name) for SRC_GPSR1_SR7 */
#define SRC_GPSR1SR7 (SRC_GPSR1_SR7)

/** \brief 1460, General purpose group 2 service request 0 */
#define SRC_GPSR2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033460u)
/** Alias (User Manual Name) for SRC_GPSR2_SR0 */
#define SRC_GPSR2SR0 (SRC_GPSR2_SR0)

/** \brief 1464, General purpose group 2 service request 1 */
#define SRC_GPSR2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033464u)
/** Alias (User Manual Name) for SRC_GPSR2_SR1 */
#define SRC_GPSR2SR1 (SRC_GPSR2_SR1)

/** \brief 1468, General purpose group 2 service request 2 */
#define SRC_GPSR2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033468u)
/** Alias (User Manual Name) for SRC_GPSR2_SR2 */
#define SRC_GPSR2SR2 (SRC_GPSR2_SR2)

/** \brief 146C, General purpose group 2 service request 3 */
#define SRC_GPSR2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003346Cu)
/** Alias (User Manual Name) for SRC_GPSR2_SR3 */
#define SRC_GPSR2SR3 (SRC_GPSR2_SR3)

/** \brief 1470, General purpose group 2 service request 4 */
#define SRC_GPSR2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033470u)
/** Alias (User Manual Name) for SRC_GPSR2_SR4 */
#define SRC_GPSR2SR4 (SRC_GPSR2_SR4)

/** \brief 1474, General purpose group 2 service request 5 */
#define SRC_GPSR2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033474u)
/** Alias (User Manual Name) for SRC_GPSR2_SR5 */
#define SRC_GPSR2SR5 (SRC_GPSR2_SR5)

/** \brief 1478, General purpose group 2 service request 6 */
#define SRC_GPSR2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033478u)
/** Alias (User Manual Name) for SRC_GPSR2_SR6 */
#define SRC_GPSR2SR6 (SRC_GPSR2_SR6)

/** \brief 147C, General purpose group 2 service request 7 */
#define SRC_GPSR2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003347Cu)
/** Alias (User Manual Name) for SRC_GPSR2_SR7 */
#define SRC_GPSR2SR7 (SRC_GPSR2_SR7)

/** \brief 1480, General purpose group 3 service request 0 */
#define SRC_GPSR3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033480u)
/** Alias (User Manual Name) for SRC_GPSR3_SR0 */
#define SRC_GPSR3SR0 (SRC_GPSR3_SR0)

/** \brief 1484, General purpose group 3 service request 1 */
#define SRC_GPSR3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033484u)
/** Alias (User Manual Name) for SRC_GPSR3_SR1 */
#define SRC_GPSR3SR1 (SRC_GPSR3_SR1)

/** \brief 1488, General purpose group 3 service request 2 */
#define SRC_GPSR3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033488u)
/** Alias (User Manual Name) for SRC_GPSR3_SR2 */
#define SRC_GPSR3SR2 (SRC_GPSR3_SR2)

/** \brief 148C, General purpose group 3 service request 3 */
#define SRC_GPSR3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003348Cu)
/** Alias (User Manual Name) for SRC_GPSR3_SR3 */
#define SRC_GPSR3SR3 (SRC_GPSR3_SR3)

/** \brief 1490, General purpose group 3 service request 4 */
#define SRC_GPSR3_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033490u)
/** Alias (User Manual Name) for SRC_GPSR3_SR4 */
#define SRC_GPSR3SR4 (SRC_GPSR3_SR4)

/** \brief 1494, General purpose group 3 service request 5 */
#define SRC_GPSR3_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033494u)
/** Alias (User Manual Name) for SRC_GPSR3_SR5 */
#define SRC_GPSR3SR5 (SRC_GPSR3_SR5)

/** \brief 1498, General purpose group 3 service request 6 */
#define SRC_GPSR3_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033498u)
/** Alias (User Manual Name) for SRC_GPSR3_SR6 */
#define SRC_GPSR3SR6 (SRC_GPSR3_SR6)

/** \brief 149C, General purpose group 3 service request 7 */
#define SRC_GPSR3_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003349Cu)
/** Alias (User Manual Name) for SRC_GPSR3_SR7 */
#define SRC_GPSR3SR7 (SRC_GPSR3_SR7)

/** \brief 14A0, General purpose group 4 service request 0 */
#define SRC_GPSR4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334A0u)
/** Alias (User Manual Name) for SRC_GPSR4_SR0 */
#define SRC_GPSR4SR0 (SRC_GPSR4_SR0)

/** \brief 14A4, General purpose group 4 service request 1 */
#define SRC_GPSR4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334A4u)
/** Alias (User Manual Name) for SRC_GPSR4_SR1 */
#define SRC_GPSR4SR1 (SRC_GPSR4_SR1)

/** \brief 14A8, General purpose group 4 service request 2 */
#define SRC_GPSR4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334A8u)
/** Alias (User Manual Name) for SRC_GPSR4_SR2 */
#define SRC_GPSR4SR2 (SRC_GPSR4_SR2)

/** \brief 14AC, General purpose group 4 service request 3 */
#define SRC_GPSR4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334ACu)
/** Alias (User Manual Name) for SRC_GPSR4_SR3 */
#define SRC_GPSR4SR3 (SRC_GPSR4_SR3)

/** \brief 14B0, General purpose group 4 service request 4 */
#define SRC_GPSR4_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334B0u)
/** Alias (User Manual Name) for SRC_GPSR4_SR4 */
#define SRC_GPSR4SR4 (SRC_GPSR4_SR4)

/** \brief 14B4, General purpose group 4 service request 5 */
#define SRC_GPSR4_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334B4u)
/** Alias (User Manual Name) for SRC_GPSR4_SR5 */
#define SRC_GPSR4SR5 (SRC_GPSR4_SR5)

/** \brief 14B8, General purpose group 4 service request 6 */
#define SRC_GPSR4_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334B8u)
/** Alias (User Manual Name) for SRC_GPSR4_SR6 */
#define SRC_GPSR4SR6 (SRC_GPSR4_SR6)

/** \brief 14BC, General purpose group 4 service request 7 */
#define SRC_GPSR4_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334BCu)
/** Alias (User Manual Name) for SRC_GPSR4_SR7 */
#define SRC_GPSR4SR7 (SRC_GPSR4_SR7)

/** \brief 14E0, General purpose group 6 service request 0 */
#define SRC_GPSR6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334E0u)
/** Alias (User Manual Name) for SRC_GPSR6_SR0 */
#define SRC_GPSR6SR0 (SRC_GPSR6_SR0)

/** \brief 14E4, General purpose group 6 service request 1 */
#define SRC_GPSR6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334E4u)
/** Alias (User Manual Name) for SRC_GPSR6_SR1 */
#define SRC_GPSR6SR1 (SRC_GPSR6_SR1)

/** \brief 14E8, General purpose group 6 service request 2 */
#define SRC_GPSR6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334E8u)
/** Alias (User Manual Name) for SRC_GPSR6_SR2 */
#define SRC_GPSR6SR2 (SRC_GPSR6_SR2)

/** \brief 14EC, General purpose group 6 service request 3 */
#define SRC_GPSR6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334ECu)
/** Alias (User Manual Name) for SRC_GPSR6_SR3 */
#define SRC_GPSR6SR3 (SRC_GPSR6_SR3)

/** \brief 14F0, General purpose group 6 service request 4 */
#define SRC_GPSR6_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334F0u)
/** Alias (User Manual Name) for SRC_GPSR6_SR4 */
#define SRC_GPSR6SR4 (SRC_GPSR6_SR4)

/** \brief 14F4, General purpose group 6 service request 5 */
#define SRC_GPSR6_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334F4u)
/** Alias (User Manual Name) for SRC_GPSR6_SR5 */
#define SRC_GPSR6SR5 (SRC_GPSR6_SR5)

/** \brief 14F8, General purpose group 6 service request 6 */
#define SRC_GPSR6_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334F8u)
/** Alias (User Manual Name) for SRC_GPSR6_SR6 */
#define SRC_GPSR6SR6 (SRC_GPSR6_SR6)

/** \brief 14FC, General purpose group 6 service request 7 */
#define SRC_GPSR6_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00334FCu)
/** Alias (User Manual Name) for SRC_GPSR6_SR7 */
#define SRC_GPSR6SR7 (SRC_GPSR6_SR7)

/** \brief 1500, General purpose group 7 service request 0 */
#define SRC_GPSR7_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033500u)
/** Alias (User Manual Name) for SRC_GPSR7_SR0 */
#define SRC_GPSR7SR0 (SRC_GPSR7_SR0)

/** \brief 1504, General purpose group 7 service request 1 */
#define SRC_GPSR7_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033504u)
/** Alias (User Manual Name) for SRC_GPSR7_SR1 */
#define SRC_GPSR7SR1 (SRC_GPSR7_SR1)

/** \brief 1508, General purpose group 7 service request 2 */
#define SRC_GPSR7_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033508u)
/** Alias (User Manual Name) for SRC_GPSR7_SR2 */
#define SRC_GPSR7SR2 (SRC_GPSR7_SR2)

/** \brief 150C, General purpose group 7 service request 3 */
#define SRC_GPSR7_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003350Cu)
/** Alias (User Manual Name) for SRC_GPSR7_SR3 */
#define SRC_GPSR7SR3 (SRC_GPSR7_SR3)

/** \brief 1510, General purpose group 7 service request 4 */
#define SRC_GPSR7_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033510u)
/** Alias (User Manual Name) for SRC_GPSR7_SR4 */
#define SRC_GPSR7SR4 (SRC_GPSR7_SR4)

/** \brief 1514, General purpose group 7 service request 5 */
#define SRC_GPSR7_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033514u)
/** Alias (User Manual Name) for SRC_GPSR7_SR5 */
#define SRC_GPSR7SR5 (SRC_GPSR7_SR5)

/** \brief 1518, General purpose group 7 service request 6 */
#define SRC_GPSR7_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033518u)
/** Alias (User Manual Name) for SRC_GPSR7_SR6 */
#define SRC_GPSR7SR6 (SRC_GPSR7_SR6)

/** \brief 151C, General purpose group 7 service request 7 */
#define SRC_GPSR7_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003351Cu)
/** Alias (User Manual Name) for SRC_GPSR7_SR7 */
#define SRC_GPSR7SR7 (SRC_GPSR7_SR7)

/** \brief 1520, DRE service request  0 */
#define SRC_DRE0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033520u)

/** \brief 1524, DRE service request  1 */
#define SRC_DRE1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033524u)

/** \brief 1528, DRE service request  2 */
#define SRC_DRE2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033528u)

/** \brief 152C, DRE service request  3 */
#define SRC_DRE3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003352Cu)

/** \brief 1530, DRE service request  4 */
#define SRC_DRE4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033530u)

/** \brief 1534, DRE service request  5 */
#define SRC_DRE5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033534u)

/** \brief 1538, DRE service request  6 */
#define SRC_DRE6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033538u)

/** \brief 153C, DRE service request  7 */
#define SRC_DRE7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003353Cu)

/** \brief 1540, DRE service request  8 */
#define SRC_DRE8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033540u)

/** \brief 1544, DRE service request  9 */
#define SRC_DRE9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033544u)

/** \brief 1548, DRE service request  10 */
#define SRC_DRE10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033548u)

/** \brief 154C, DRE service request  11 */
#define SRC_DRE11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003354Cu)

/** \brief 1550, DRE service request  12 */
#define SRC_DRE12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033550u)

/** \brief 1554, DRE service request  13 */
#define SRC_DRE13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033554u)

/** \brief 1558, DRE service request  14 */
#define SRC_DRE14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033558u)

/** \brief 155C, DRE service request  15 */
#define SRC_DRE15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003355Cu)

/** \brief 1600, GPT12{w} CAPREL service request */
#define SRC_GPT120_CIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033600u)
/** Alias (User Manual Name) for SRC_GPT120_CIRQ */
#define SRC_GPT120CIRQ (SRC_GPT120_CIRQ)

/** \brief 1604, GPT12{w} timer 2 service request */
#define SRC_GPT120_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033604u)
/** Alias (User Manual Name) for SRC_GPT120_T2 */
#define SRC_GPT120T2 (SRC_GPT120_T2)

/** \brief 1608, GPT12{w} timer 3 service request */
#define SRC_GPT120_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033608u)
/** Alias (User Manual Name) for SRC_GPT120_T3 */
#define SRC_GPT120T3 (SRC_GPT120_T3)

/** \brief 160C, GPT12{w} timer 4 service request */
#define SRC_GPT120_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003360Cu)
/** Alias (User Manual Name) for SRC_GPT120_T4 */
#define SRC_GPT120T4 (SRC_GPT120_T4)

/** \brief 1610, GPT12{w} timer 5 service request */
#define SRC_GPT120_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033610u)
/** Alias (User Manual Name) for SRC_GPT120_T5 */
#define SRC_GPT120T5 (SRC_GPT120_T5)

/** \brief 1614, GPT12{w} timer 6 service request */
#define SRC_GPT120_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033614u)
/** Alias (User Manual Name) for SRC_GPT120_T6 */
#define SRC_GPT120T6 (SRC_GPT120_T6)

/** \brief 1618, GPT12{w} CAPREL service request */
#define SRC_GPT121_CIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033618u)
/** Alias (User Manual Name) for SRC_GPT121_CIRQ */
#define SRC_GPT121CIRQ (SRC_GPT121_CIRQ)

/** \brief 161C, GPT12{w} timer 2 service request */
#define SRC_GPT121_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003361Cu)
/** Alias (User Manual Name) for SRC_GPT121_T2 */
#define SRC_GPT121T2 (SRC_GPT121_T2)

/** \brief 1620, GPT12{w} timer 3 service request */
#define SRC_GPT121_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033620u)
/** Alias (User Manual Name) for SRC_GPT121_T3 */
#define SRC_GPT121T3 (SRC_GPT121_T3)

/** \brief 1624, GPT12{w} timer 4 service request */
#define SRC_GPT121_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033624u)
/** Alias (User Manual Name) for SRC_GPT121_T4 */
#define SRC_GPT121T4 (SRC_GPT121_T4)

/** \brief 1628, GPT12{w} timer 5 service request */
#define SRC_GPT121_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033628u)
/** Alias (User Manual Name) for SRC_GPT121_T5 */
#define SRC_GPT121T5 (SRC_GPT121_T5)

/** \brief 162C, GPT12{w} timer 6 service request */
#define SRC_GPT121_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003362Cu)
/** Alias (User Manual Name) for SRC_GPT121_T6 */
#define SRC_GPT121T6 (SRC_GPT121_T6)

/** \brief 1630, GPT12{w} CAPREL service request */
#define SRC_GPT122_CIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033630u)
/** Alias (User Manual Name) for SRC_GPT122_CIRQ */
#define SRC_GPT122CIRQ (SRC_GPT122_CIRQ)

/** \brief 1634, GPT12{w} timer 2 service request */
#define SRC_GPT122_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033634u)
/** Alias (User Manual Name) for SRC_GPT122_T2 */
#define SRC_GPT122T2 (SRC_GPT122_T2)

/** \brief 1638, GPT12{w} timer 3 service request */
#define SRC_GPT122_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033638u)
/** Alias (User Manual Name) for SRC_GPT122_T3 */
#define SRC_GPT122T3 (SRC_GPT122_T3)

/** \brief 163C, GPT12{w} timer 4 service request */
#define SRC_GPT122_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003363Cu)
/** Alias (User Manual Name) for SRC_GPT122_T4 */
#define SRC_GPT122T4 (SRC_GPT122_T4)

/** \brief 1640, GPT12{w} timer 5 service request */
#define SRC_GPT122_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033640u)
/** Alias (User Manual Name) for SRC_GPT122_T5 */
#define SRC_GPT122T5 (SRC_GPT122_T5)

/** \brief 1644, GPT12{w} timer 6 service request */
#define SRC_GPT122_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033644u)
/** Alias (User Manual Name) for SRC_GPT122_T6 */
#define SRC_GPT122T6 (SRC_GPT122_T6)

/** \brief 1648, GPT12{w} CAPREL service request */
#define SRC_GPT123_CIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033648u)
/** Alias (User Manual Name) for SRC_GPT123_CIRQ */
#define SRC_GPT123CIRQ (SRC_GPT123_CIRQ)

/** \brief 164C, GPT12{w} timer 2 service request */
#define SRC_GPT123_T2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003364Cu)
/** Alias (User Manual Name) for SRC_GPT123_T2 */
#define SRC_GPT123T2 (SRC_GPT123_T2)

/** \brief 1650, GPT12{w} timer 3 service request */
#define SRC_GPT123_T3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033650u)
/** Alias (User Manual Name) for SRC_GPT123_T3 */
#define SRC_GPT123T3 (SRC_GPT123_T3)

/** \brief 1654, GPT12{w} timer 4 service request */
#define SRC_GPT123_T4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033654u)
/** Alias (User Manual Name) for SRC_GPT123_T4 */
#define SRC_GPT123T4 (SRC_GPT123_T4)

/** \brief 1658, GPT12{w} timer 5 service request */
#define SRC_GPT123_T5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033658u)
/** Alias (User Manual Name) for SRC_GPT123_T5 */
#define SRC_GPT123T5 (SRC_GPT123_T5)

/** \brief 165C, GPT12{w} timer 6 service request */
#define SRC_GPT123_T6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003365Cu)
/** Alias (User Manual Name) for SRC_GPT123_T6 */
#define SRC_GPT123T6 (SRC_GPT123_T6)

/** \brief 17E0, AEI service request */
#define SRC_GTM_AEIIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337E0u)
/** Alias (User Manual Name) for SRC_GTM_AEIIRQ */
#define SRC_GTMAEIIRQ (SRC_GTM_AEIIRQ)

/** \brief 17E4, ARU service request 0 */
#define SRC_GTM_ARUIRQ0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337E4u)
/** Alias (User Manual Name) for SRC_GTM_ARUIRQ0 */
#define SRC_GTMARUIRQ0 (SRC_GTM_ARUIRQ0)

/** \brief 17E8, ARU service request 1 */
#define SRC_GTM_ARUIRQ1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337E8u)
/** Alias (User Manual Name) for SRC_GTM_ARUIRQ1 */
#define SRC_GTMARUIRQ1 (SRC_GTM_ARUIRQ1)

/** \brief 17EC, ARU service request 2 */
#define SRC_GTM_ARUIRQ2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337ECu)
/** Alias (User Manual Name) for SRC_GTM_ARUIRQ2 */
#define SRC_GTMARUIRQ2 (SRC_GTM_ARUIRQ2)

/** \brief 17F0, BRC service request */
#define SRC_GTM_BRCIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337F0u)
/** Alias (User Manual Name) for SRC_GTM_BRCIRQ */
#define SRC_GTMBRCIRQ (SRC_GTM_BRCIRQ)

/** \brief 17F4, CMP service request */
#define SRC_GTM_CMBIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337F4u)
/** Alias (User Manual Name) for SRC_GTM_CMBIRQ */
#define SRC_GTMCMPIRQ (SRC_GTM_CMBIRQ)

/** \brief 17F8, SPE0 service request */
#define SRC_GTM_SPEIRQ0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337F8u)
/** Alias (User Manual Name) for SRC_GTM_SPEIRQ0 */
#define SRC_GTMSPE0IRQ (SRC_GTM_SPEIRQ0)

/** \brief 17FC, SPE1 service request */
#define SRC_GTM_SPEIRQ1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00337FCu)
/** Alias (User Manual Name) for SRC_GTM_SPEIRQ1 */
#define SRC_GTMSPE1IRQ (SRC_GTM_SPEIRQ1)

/** \brief 1800, SPE2 service request */
#define SRC_GTM_SPEIRQ2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033800u)
/** Alias (User Manual Name) for SRC_GTM_SPEIRQ2 */
#define SRC_GTMSPE2IRQ (SRC_GTM_SPEIRQ2)

/** \brief 1804, SPE3 service request */
#define SRC_GTM_SPEIRQ3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033804u)
/** Alias (User Manual Name) for SRC_GTM_SPEIRQ3 */
#define SRC_GTMSPE3IRQ (SRC_GTM_SPEIRQ3)

/** \brief 1820, PSM0 service request 0 */
#define SRC_GTM_PSM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033820u)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR0 */
#define SRC_GTMPSM0SR0 (SRC_GTM_PSM0_SR0)

/** \brief 1824, PSM0 service request 1 */
#define SRC_GTM_PSM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033824u)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR1 */
#define SRC_GTMPSM0SR1 (SRC_GTM_PSM0_SR1)

/** \brief 1828, PSM0 service request 2 */
#define SRC_GTM_PSM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033828u)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR2 */
#define SRC_GTMPSM0SR2 (SRC_GTM_PSM0_SR2)

/** \brief 182C, PSM0 service request 3 */
#define SRC_GTM_PSM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003382Cu)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR3 */
#define SRC_GTMPSM0SR3 (SRC_GTM_PSM0_SR3)

/** \brief 1830, PSM0 service request 4 */
#define SRC_GTM_PSM0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033830u)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR4 */
#define SRC_GTMPSM0SR4 (SRC_GTM_PSM0_SR4)

/** \brief 1834, PSM0 service request 5 */
#define SRC_GTM_PSM0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033834u)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR5 */
#define SRC_GTMPSM0SR5 (SRC_GTM_PSM0_SR5)

/** \brief 1838, PSM0 service request 6 */
#define SRC_GTM_PSM0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033838u)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR6 */
#define SRC_GTMPSM0SR6 (SRC_GTM_PSM0_SR6)

/** \brief 183C, PSM0 service request 7 */
#define SRC_GTM_PSM0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003383Cu)
/** Alias (User Manual Name) for SRC_GTM_PSM0_SR7 */
#define SRC_GTMPSM0SR7 (SRC_GTM_PSM0_SR7)

/** \brief 1840, PSM1 service request 0 */
#define SRC_GTM_PSM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033840u)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR0 */
#define SRC_GTMPSM1SR0 (SRC_GTM_PSM1_SR0)

/** \brief 1844, PSM1 service request 1 */
#define SRC_GTM_PSM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033844u)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR1 */
#define SRC_GTMPSM1SR1 (SRC_GTM_PSM1_SR1)

/** \brief 1848, PSM1 service request 2 */
#define SRC_GTM_PSM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033848u)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR2 */
#define SRC_GTMPSM1SR2 (SRC_GTM_PSM1_SR2)

/** \brief 184C, PSM1 service request 3 */
#define SRC_GTM_PSM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003384Cu)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR3 */
#define SRC_GTMPSM1SR3 (SRC_GTM_PSM1_SR3)

/** \brief 1850, PSM1 service request 4 */
#define SRC_GTM_PSM1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033850u)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR4 */
#define SRC_GTMPSM1SR4 (SRC_GTM_PSM1_SR4)

/** \brief 1854, PSM1 service request 5 */
#define SRC_GTM_PSM1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033854u)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR5 */
#define SRC_GTMPSM1SR5 (SRC_GTM_PSM1_SR5)

/** \brief 1858, PSM1 service request 6 */
#define SRC_GTM_PSM1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033858u)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR6 */
#define SRC_GTMPSM1SR6 (SRC_GTM_PSM1_SR6)

/** \brief 185C, PSM1 service request 7 */
#define SRC_GTM_PSM1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003385Cu)
/** Alias (User Manual Name) for SRC_GTM_PSM1_SR7 */
#define SRC_GTMPSM1SR7 (SRC_GTM_PSM1_SR7)

/** \brief 1860, PSM2 service request 0 */
#define SRC_GTM_PSM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033860u)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR0 */
#define SRC_GTMPSM2SR0 (SRC_GTM_PSM2_SR0)

/** \brief 1864, PSM2 service request 1 */
#define SRC_GTM_PSM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033864u)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR1 */
#define SRC_GTMPSM2SR1 (SRC_GTM_PSM2_SR1)

/** \brief 1868, PSM2 service request 2 */
#define SRC_GTM_PSM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033868u)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR2 */
#define SRC_GTMPSM2SR2 (SRC_GTM_PSM2_SR2)

/** \brief 186C, PSM2 service request 3 */
#define SRC_GTM_PSM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003386Cu)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR3 */
#define SRC_GTMPSM2SR3 (SRC_GTM_PSM2_SR3)

/** \brief 1870, PSM2 service request 4 */
#define SRC_GTM_PSM2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033870u)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR4 */
#define SRC_GTMPSM2SR4 (SRC_GTM_PSM2_SR4)

/** \brief 1874, PSM2 service request 5 */
#define SRC_GTM_PSM2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033874u)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR5 */
#define SRC_GTMPSM2SR5 (SRC_GTM_PSM2_SR5)

/** \brief 1878, PSM2 service request 6 */
#define SRC_GTM_PSM2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033878u)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR6 */
#define SRC_GTMPSM2SR6 (SRC_GTM_PSM2_SR6)

/** \brief 187C, PSM2 service request 7 */
#define SRC_GTM_PSM2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003387Cu)
/** Alias (User Manual Name) for SRC_GTM_PSM2_SR7 */
#define SRC_GTMPSM2SR7 (SRC_GTM_PSM2_SR7)

/** \brief 18A0, DPLL service request 0 */
#define SRC_GTM_DPLL0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338A0u)
/** Alias (User Manual Name) for SRC_GTM_DPLL0 */
#define SRC_GTMDPLL0 (SRC_GTM_DPLL0)

/** \brief 18A4, DPLL service request 1 */
#define SRC_GTM_DPLL1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338A4u)
/** Alias (User Manual Name) for SRC_GTM_DPLL1 */
#define SRC_GTMDPLL1 (SRC_GTM_DPLL1)

/** \brief 18A8, DPLL service request 2 */
#define SRC_GTM_DPLL2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338A8u)
/** Alias (User Manual Name) for SRC_GTM_DPLL2 */
#define SRC_GTMDPLL2 (SRC_GTM_DPLL2)

/** \brief 18AC, DPLL service request 3 */
#define SRC_GTM_DPLL3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338ACu)
/** Alias (User Manual Name) for SRC_GTM_DPLL3 */
#define SRC_GTMDPLL3 (SRC_GTM_DPLL3)

/** \brief 18B0, DPLL service request 4 */
#define SRC_GTM_DPLL4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338B0u)
/** Alias (User Manual Name) for SRC_GTM_DPLL4 */
#define SRC_GTMDPLL4 (SRC_GTM_DPLL4)

/** \brief 18B4, DPLL service request 5 */
#define SRC_GTM_DPLL5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338B4u)
/** Alias (User Manual Name) for SRC_GTM_DPLL5 */
#define SRC_GTMDPLL5 (SRC_GTM_DPLL5)

/** \brief 18B8, DPLL service request 6 */
#define SRC_GTM_DPLL6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338B8u)
/** Alias (User Manual Name) for SRC_GTM_DPLL6 */
#define SRC_GTMDPLL6 (SRC_GTM_DPLL6)

/** \brief 18BC, DPLL service request 7 */
#define SRC_GTM_DPLL7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338BCu)
/** Alias (User Manual Name) for SRC_GTM_DPLL7 */
#define SRC_GTMDPLL7 (SRC_GTM_DPLL7)

/** \brief 18C0, DPLL service request 8 */
#define SRC_GTM_DPLL8 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338C0u)
/** Alias (User Manual Name) for SRC_GTM_DPLL8 */
#define SRC_GTMDPLL8 (SRC_GTM_DPLL8)

/** \brief 18C4, DPLL service request 9 */
#define SRC_GTM_DPLL9 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338C4u)
/** Alias (User Manual Name) for SRC_GTM_DPLL9 */
#define SRC_GTMDPLL9 (SRC_GTM_DPLL9)

/** \brief 18C8, DPLL service request 10 */
#define SRC_GTM_DPLL10 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338C8u)
/** Alias (User Manual Name) for SRC_GTM_DPLL10 */
#define SRC_GTMDPLL10 (SRC_GTM_DPLL10)

/** \brief 18CC, DPLL service request 11 */
#define SRC_GTM_DPLL11 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338CCu)
/** Alias (User Manual Name) for SRC_GTM_DPLL11 */
#define SRC_GTMDPLL11 (SRC_GTM_DPLL11)

/** \brief 18D0, DPLL service request 12 */
#define SRC_GTM_DPLL12 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338D0u)
/** Alias (User Manual Name) for SRC_GTM_DPLL12 */
#define SRC_GTMDPLL12 (SRC_GTM_DPLL12)

/** \brief 18D4, DPLL service request 13 */
#define SRC_GTM_DPLL13 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338D4u)
/** Alias (User Manual Name) for SRC_GTM_DPLL13 */
#define SRC_GTMDPLL13 (SRC_GTM_DPLL13)

/** \brief 18D8, DPLL service request 14 */
#define SRC_GTM_DPLL14 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338D8u)
/** Alias (User Manual Name) for SRC_GTM_DPLL14 */
#define SRC_GTMDPLL14 (SRC_GTM_DPLL14)

/** \brief 18DC, DPLL service request 15 */
#define SRC_GTM_DPLL15 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338DCu)
/** Alias (User Manual Name) for SRC_GTM_DPLL15 */
#define SRC_GTMDPLL15 (SRC_GTM_DPLL15)

/** \brief 18E0, DPLL service request 16 */
#define SRC_GTM_DPLL16 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338E0u)
/** Alias (User Manual Name) for SRC_GTM_DPLL16 */
#define SRC_GTMDPLL16 (SRC_GTM_DPLL16)

/** \brief 18E4, DPLL service request 17 */
#define SRC_GTM_DPLL17 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338E4u)
/** Alias (User Manual Name) for SRC_GTM_DPLL17 */
#define SRC_GTMDPLL17 (SRC_GTM_DPLL17)

/** \brief 18E8, DPLL service request 18 */
#define SRC_GTM_DPLL18 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338E8u)
/** Alias (User Manual Name) for SRC_GTM_DPLL18 */
#define SRC_GTMDPLL18 (SRC_GTM_DPLL18)

/** \brief 18EC, DPLL service request 19 */
#define SRC_GTM_DPLL19 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338ECu)
/** Alias (User Manual Name) for SRC_GTM_DPLL19 */
#define SRC_GTMDPLL19 (SRC_GTM_DPLL19)

/** \brief 18F0, DPLL service request 20 */
#define SRC_GTM_DPLL20 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338F0u)
/** Alias (User Manual Name) for SRC_GTM_DPLL20 */
#define SRC_GTMDPLL20 (SRC_GTM_DPLL20)

/** \brief 18F4, DPLL service request 21 */
#define SRC_GTM_DPLL21 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338F4u)
/** Alias (User Manual Name) for SRC_GTM_DPLL21 */
#define SRC_GTMDPLL21 (SRC_GTM_DPLL21)

/** \brief 18F8, DPLL service request 22 */
#define SRC_GTM_DPLL22 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338F8u)
/** Alias (User Manual Name) for SRC_GTM_DPLL22 */
#define SRC_GTMDPLL22 (SRC_GTM_DPLL22)

/** \brief 18FC, DPLL service request 23 */
#define SRC_GTM_DPLL23 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00338FCu)
/** Alias (User Manual Name) for SRC_GTM_DPLL23 */
#define SRC_GTMDPLL23 (SRC_GTM_DPLL23)

/** \brief 1900, DPLL service request 24 */
#define SRC_GTM_DPLL24 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033900u)
/** Alias (User Manual Name) for SRC_GTM_DPLL24 */
#define SRC_GTMDPLL24 (SRC_GTM_DPLL24)

/** \brief 1904, DPLL service request 25 */
#define SRC_GTM_DPLL25 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033904u)
/** Alias (User Manual Name) for SRC_GTM_DPLL25 */
#define SRC_GTMDPLL25 (SRC_GTM_DPLL25)

/** \brief 1908, DPLL service request 26 */
#define SRC_GTM_DPLL26 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033908u)
/** Alias (User Manual Name) for SRC_GTM_DPLL26 */
#define SRC_GTMDPLL26 (SRC_GTM_DPLL26)

/** \brief 1910, Error service request */
#define SRC_GTM_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033910u)
/** Alias (User Manual Name) for SRC_GTM_ERR */
#define SRC_GTMERR (SRC_GTM_ERR)

/** \brief 1920, TIM0 service request 0 */
#define SRC_GTM_TIM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033920u)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR0 */
#define SRC_GTMTIM0SR0 (SRC_GTM_TIM0_SR0)

/** \brief 1924, TIM0 service request 1 */
#define SRC_GTM_TIM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033924u)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR1 */
#define SRC_GTMTIM0SR1 (SRC_GTM_TIM0_SR1)

/** \brief 1928, TIM0 service request 2 */
#define SRC_GTM_TIM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033928u)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR2 */
#define SRC_GTMTIM0SR2 (SRC_GTM_TIM0_SR2)

/** \brief 192C, TIM0 service request 3 */
#define SRC_GTM_TIM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003392Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR3 */
#define SRC_GTMTIM0SR3 (SRC_GTM_TIM0_SR3)

/** \brief 1930, TIM0 service request 4 */
#define SRC_GTM_TIM0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033930u)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR4 */
#define SRC_GTMTIM0SR4 (SRC_GTM_TIM0_SR4)

/** \brief 1934, TIM0 service request 5 */
#define SRC_GTM_TIM0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033934u)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR5 */
#define SRC_GTMTIM0SR5 (SRC_GTM_TIM0_SR5)

/** \brief 1938, TIM0 service request 6 */
#define SRC_GTM_TIM0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033938u)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR6 */
#define SRC_GTMTIM0SR6 (SRC_GTM_TIM0_SR6)

/** \brief 193C, TIM0 service request 7 */
#define SRC_GTM_TIM0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003393Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM0_SR7 */
#define SRC_GTMTIM0SR7 (SRC_GTM_TIM0_SR7)

/** \brief 1940, TIM1 service request 0 */
#define SRC_GTM_TIM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033940u)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR0 */
#define SRC_GTMTIM1SR0 (SRC_GTM_TIM1_SR0)

/** \brief 1944, TIM1 service request 1 */
#define SRC_GTM_TIM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033944u)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR1 */
#define SRC_GTMTIM1SR1 (SRC_GTM_TIM1_SR1)

/** \brief 1948, TIM1 service request 2 */
#define SRC_GTM_TIM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033948u)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR2 */
#define SRC_GTMTIM1SR2 (SRC_GTM_TIM1_SR2)

/** \brief 194C, TIM1 service request 3 */
#define SRC_GTM_TIM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003394Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR3 */
#define SRC_GTMTIM1SR3 (SRC_GTM_TIM1_SR3)

/** \brief 1950, TIM1 service request 4 */
#define SRC_GTM_TIM1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033950u)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR4 */
#define SRC_GTMTIM1SR4 (SRC_GTM_TIM1_SR4)

/** \brief 1954, TIM1 service request 5 */
#define SRC_GTM_TIM1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033954u)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR5 */
#define SRC_GTMTIM1SR5 (SRC_GTM_TIM1_SR5)

/** \brief 1958, TIM1 service request 6 */
#define SRC_GTM_TIM1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033958u)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR6 */
#define SRC_GTMTIM1SR6 (SRC_GTM_TIM1_SR6)

/** \brief 195C, TIM1 service request 7 */
#define SRC_GTM_TIM1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003395Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM1_SR7 */
#define SRC_GTMTIM1SR7 (SRC_GTM_TIM1_SR7)

/** \brief 1960, TIM2 service request 0 */
#define SRC_GTM_TIM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033960u)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR0 */
#define SRC_GTMTIM2SR0 (SRC_GTM_TIM2_SR0)

/** \brief 1964, TIM2 service request 1 */
#define SRC_GTM_TIM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033964u)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR1 */
#define SRC_GTMTIM2SR1 (SRC_GTM_TIM2_SR1)

/** \brief 1968, TIM2 service request 2 */
#define SRC_GTM_TIM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033968u)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR2 */
#define SRC_GTMTIM2SR2 (SRC_GTM_TIM2_SR2)

/** \brief 196C, TIM2 service request 3 */
#define SRC_GTM_TIM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003396Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR3 */
#define SRC_GTMTIM2SR3 (SRC_GTM_TIM2_SR3)

/** \brief 1970, TIM2 service request 4 */
#define SRC_GTM_TIM2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033970u)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR4 */
#define SRC_GTMTIM2SR4 (SRC_GTM_TIM2_SR4)

/** \brief 1974, TIM2 service request 5 */
#define SRC_GTM_TIM2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033974u)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR5 */
#define SRC_GTMTIM2SR5 (SRC_GTM_TIM2_SR5)

/** \brief 1978, TIM2 service request 6 */
#define SRC_GTM_TIM2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033978u)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR6 */
#define SRC_GTMTIM2SR6 (SRC_GTM_TIM2_SR6)

/** \brief 197C, TIM2 service request 7 */
#define SRC_GTM_TIM2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003397Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM2_SR7 */
#define SRC_GTMTIM2SR7 (SRC_GTM_TIM2_SR7)

/** \brief 1980, TIM3 service request 0 */
#define SRC_GTM_TIM3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033980u)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR0 */
#define SRC_GTMTIM3SR0 (SRC_GTM_TIM3_SR0)

/** \brief 1984, TIM3 service request 1 */
#define SRC_GTM_TIM3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033984u)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR1 */
#define SRC_GTMTIM3SR1 (SRC_GTM_TIM3_SR1)

/** \brief 1988, TIM3 service request 2 */
#define SRC_GTM_TIM3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033988u)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR2 */
#define SRC_GTMTIM3SR2 (SRC_GTM_TIM3_SR2)

/** \brief 198C, TIM3 service request 3 */
#define SRC_GTM_TIM3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003398Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR3 */
#define SRC_GTMTIM3SR3 (SRC_GTM_TIM3_SR3)

/** \brief 1990, TIM3 service request 4 */
#define SRC_GTM_TIM3_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033990u)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR4 */
#define SRC_GTMTIM3SR4 (SRC_GTM_TIM3_SR4)

/** \brief 1994, TIM3 service request 5 */
#define SRC_GTM_TIM3_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033994u)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR5 */
#define SRC_GTMTIM3SR5 (SRC_GTM_TIM3_SR5)

/** \brief 1998, TIM3 service request 6 */
#define SRC_GTM_TIM3_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033998u)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR6 */
#define SRC_GTMTIM3SR6 (SRC_GTM_TIM3_SR6)

/** \brief 199C, TIM3 service request 7 */
#define SRC_GTM_TIM3_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF003399Cu)
/** Alias (User Manual Name) for SRC_GTM_TIM3_SR7 */
#define SRC_GTMTIM3SR7 (SRC_GTM_TIM3_SR7)

/** \brief 19A0, TIM4 service request 0 */
#define SRC_GTM_TIM4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339A0u)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR0 */
#define SRC_GTMTIM4SR0 (SRC_GTM_TIM4_SR0)

/** \brief 19A4, TIM4 service request 1 */
#define SRC_GTM_TIM4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339A4u)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR1 */
#define SRC_GTMTIM4SR1 (SRC_GTM_TIM4_SR1)

/** \brief 19A8, TIM4 service request 2 */
#define SRC_GTM_TIM4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339A8u)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR2 */
#define SRC_GTMTIM4SR2 (SRC_GTM_TIM4_SR2)

/** \brief 19AC, TIM4 service request 3 */
#define SRC_GTM_TIM4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339ACu)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR3 */
#define SRC_GTMTIM4SR3 (SRC_GTM_TIM4_SR3)

/** \brief 19B0, TIM4 service request 4 */
#define SRC_GTM_TIM4_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339B0u)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR4 */
#define SRC_GTMTIM4SR4 (SRC_GTM_TIM4_SR4)

/** \brief 19B4, TIM4 service request 5 */
#define SRC_GTM_TIM4_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339B4u)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR5 */
#define SRC_GTMTIM4SR5 (SRC_GTM_TIM4_SR5)

/** \brief 19B8, TIM4 service request 6 */
#define SRC_GTM_TIM4_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339B8u)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR6 */
#define SRC_GTMTIM4SR6 (SRC_GTM_TIM4_SR6)

/** \brief 19BC, TIM4 service request 7 */
#define SRC_GTM_TIM4_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339BCu)
/** Alias (User Manual Name) for SRC_GTM_TIM4_SR7 */
#define SRC_GTMTIM4SR7 (SRC_GTM_TIM4_SR7)

/** \brief 19C0, TIM5 service request 0 */
#define SRC_GTM_TIM5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339C0u)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR0 */
#define SRC_GTMTIM5SR0 (SRC_GTM_TIM5_SR0)

/** \brief 19C4, TIM5 service request 1 */
#define SRC_GTM_TIM5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339C4u)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR1 */
#define SRC_GTMTIM5SR1 (SRC_GTM_TIM5_SR1)

/** \brief 19C8, TIM5 service request 2 */
#define SRC_GTM_TIM5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339C8u)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR2 */
#define SRC_GTMTIM5SR2 (SRC_GTM_TIM5_SR2)

/** \brief 19CC, TIM5 service request 3 */
#define SRC_GTM_TIM5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339CCu)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR3 */
#define SRC_GTMTIM5SR3 (SRC_GTM_TIM5_SR3)

/** \brief 19D0, TIM5 service request 4 */
#define SRC_GTM_TIM5_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339D0u)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR4 */
#define SRC_GTMTIM5SR4 (SRC_GTM_TIM5_SR4)

/** \brief 19D4, TIM5 service request 5 */
#define SRC_GTM_TIM5_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339D4u)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR5 */
#define SRC_GTMTIM5SR5 (SRC_GTM_TIM5_SR5)

/** \brief 19D8, TIM5 service request 6 */
#define SRC_GTM_TIM5_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339D8u)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR6 */
#define SRC_GTMTIM5SR6 (SRC_GTM_TIM5_SR6)

/** \brief 19DC, TIM5 service request 7 */
#define SRC_GTM_TIM5_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339DCu)
/** Alias (User Manual Name) for SRC_GTM_TIM5_SR7 */
#define SRC_GTMTIM5SR7 (SRC_GTM_TIM5_SR7)

/** \brief 19E0, TIM6 service request 0 */
#define SRC_GTM_TIM6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339E0u)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR0 */
#define SRC_GTMTIM6SR0 (SRC_GTM_TIM6_SR0)

/** \brief 19E4, TIM6 service request 1 */
#define SRC_GTM_TIM6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339E4u)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR1 */
#define SRC_GTMTIM6SR1 (SRC_GTM_TIM6_SR1)

/** \brief 19E8, TIM6 service request 2 */
#define SRC_GTM_TIM6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339E8u)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR2 */
#define SRC_GTMTIM6SR2 (SRC_GTM_TIM6_SR2)

/** \brief 19EC, TIM6 service request 3 */
#define SRC_GTM_TIM6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339ECu)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR3 */
#define SRC_GTMTIM6SR3 (SRC_GTM_TIM6_SR3)

/** \brief 19F0, TIM6 service request 4 */
#define SRC_GTM_TIM6_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339F0u)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR4 */
#define SRC_GTMTIM6SR4 (SRC_GTM_TIM6_SR4)

/** \brief 19F4, TIM6 service request 5 */
#define SRC_GTM_TIM6_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339F4u)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR5 */
#define SRC_GTMTIM6SR5 (SRC_GTM_TIM6_SR5)

/** \brief 19F8, TIM6 service request 6 */
#define SRC_GTM_TIM6_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339F8u)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR6 */
#define SRC_GTMTIM6SR6 (SRC_GTM_TIM6_SR6)

/** \brief 19FC, TIM6 service request 7 */
#define SRC_GTM_TIM6_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF00339FCu)
/** Alias (User Manual Name) for SRC_GTM_TIM6_SR7 */
#define SRC_GTMTIM6SR7 (SRC_GTM_TIM6_SR7)

/** \brief 1A40, MCS0 service request 0 */
#define SRC_GTM_MCS0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A40u)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR0 */
#define SRC_GTMMCS0SR0 (SRC_GTM_MCS0_SR0)

/** \brief 1A44, MCS0 service request 1 */
#define SRC_GTM_MCS0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A44u)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR1 */
#define SRC_GTMMCS0SR1 (SRC_GTM_MCS0_SR1)

/** \brief 1A48, MCS0 service request 2 */
#define SRC_GTM_MCS0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A48u)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR2 */
#define SRC_GTMMCS0SR2 (SRC_GTM_MCS0_SR2)

/** \brief 1A4C, MCS0 service request 3 */
#define SRC_GTM_MCS0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A4Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR3 */
#define SRC_GTMMCS0SR3 (SRC_GTM_MCS0_SR3)

/** \brief 1A50, MCS0 service request 4 */
#define SRC_GTM_MCS0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A50u)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR4 */
#define SRC_GTMMCS0SR4 (SRC_GTM_MCS0_SR4)

/** \brief 1A54, MCS0 service request 5 */
#define SRC_GTM_MCS0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A54u)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR5 */
#define SRC_GTMMCS0SR5 (SRC_GTM_MCS0_SR5)

/** \brief 1A58, MCS0 service request 6 */
#define SRC_GTM_MCS0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A58u)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR6 */
#define SRC_GTMMCS0SR6 (SRC_GTM_MCS0_SR6)

/** \brief 1A5C, MCS0 service request 7 */
#define SRC_GTM_MCS0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A5Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS0_SR7 */
#define SRC_GTMMCS0SR7 (SRC_GTM_MCS0_SR7)

/** \brief 1A60, MCS1 service request 0 */
#define SRC_GTM_MCS1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A60u)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR0 */
#define SRC_GTMMCS1SR0 (SRC_GTM_MCS1_SR0)

/** \brief 1A64, MCS1 service request 1 */
#define SRC_GTM_MCS1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A64u)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR1 */
#define SRC_GTMMCS1SR1 (SRC_GTM_MCS1_SR1)

/** \brief 1A68, MCS1 service request 2 */
#define SRC_GTM_MCS1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A68u)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR2 */
#define SRC_GTMMCS1SR2 (SRC_GTM_MCS1_SR2)

/** \brief 1A6C, MCS1 service request 3 */
#define SRC_GTM_MCS1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A6Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR3 */
#define SRC_GTMMCS1SR3 (SRC_GTM_MCS1_SR3)

/** \brief 1A70, MCS1 service request 4 */
#define SRC_GTM_MCS1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A70u)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR4 */
#define SRC_GTMMCS1SR4 (SRC_GTM_MCS1_SR4)

/** \brief 1A74, MCS1 service request 5 */
#define SRC_GTM_MCS1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A74u)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR5 */
#define SRC_GTMMCS1SR5 (SRC_GTM_MCS1_SR5)

/** \brief 1A78, MCS1 service request 6 */
#define SRC_GTM_MCS1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A78u)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR6 */
#define SRC_GTMMCS1SR6 (SRC_GTM_MCS1_SR6)

/** \brief 1A7C, MCS1 service request 7 */
#define SRC_GTM_MCS1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A7Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS1_SR7 */
#define SRC_GTMMCS1SR7 (SRC_GTM_MCS1_SR7)

/** \brief 1A80, MCS2 service request 0 */
#define SRC_GTM_MCS2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A80u)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR0 */
#define SRC_GTMMCS2SR0 (SRC_GTM_MCS2_SR0)

/** \brief 1A84, MCS2 service request 1 */
#define SRC_GTM_MCS2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A84u)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR1 */
#define SRC_GTMMCS2SR1 (SRC_GTM_MCS2_SR1)

/** \brief 1A88, MCS2 service request 2 */
#define SRC_GTM_MCS2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A88u)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR2 */
#define SRC_GTMMCS2SR2 (SRC_GTM_MCS2_SR2)

/** \brief 1A8C, MCS2 service request 3 */
#define SRC_GTM_MCS2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A8Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR3 */
#define SRC_GTMMCS2SR3 (SRC_GTM_MCS2_SR3)

/** \brief 1A90, MCS2 service request 4 */
#define SRC_GTM_MCS2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A90u)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR4 */
#define SRC_GTMMCS2SR4 (SRC_GTM_MCS2_SR4)

/** \brief 1A94, MCS2 service request 5 */
#define SRC_GTM_MCS2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A94u)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR5 */
#define SRC_GTMMCS2SR5 (SRC_GTM_MCS2_SR5)

/** \brief 1A98, MCS2 service request 6 */
#define SRC_GTM_MCS2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A98u)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR6 */
#define SRC_GTMMCS2SR6 (SRC_GTM_MCS2_SR6)

/** \brief 1A9C, MCS2 service request 7 */
#define SRC_GTM_MCS2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033A9Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS2_SR7 */
#define SRC_GTMMCS2SR7 (SRC_GTM_MCS2_SR7)

/** \brief 1AA0, MCS3 service request 0 */
#define SRC_GTM_MCS3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AA0u)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR0 */
#define SRC_GTMMCS3SR0 (SRC_GTM_MCS3_SR0)

/** \brief 1AA4, MCS3 service request 1 */
#define SRC_GTM_MCS3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AA4u)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR1 */
#define SRC_GTMMCS3SR1 (SRC_GTM_MCS3_SR1)

/** \brief 1AA8, MCS3 service request 2 */
#define SRC_GTM_MCS3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AA8u)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR2 */
#define SRC_GTMMCS3SR2 (SRC_GTM_MCS3_SR2)

/** \brief 1AAC, MCS3 service request 3 */
#define SRC_GTM_MCS3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AACu)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR3 */
#define SRC_GTMMCS3SR3 (SRC_GTM_MCS3_SR3)

/** \brief 1AB0, MCS3 service request 4 */
#define SRC_GTM_MCS3_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AB0u)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR4 */
#define SRC_GTMMCS3SR4 (SRC_GTM_MCS3_SR4)

/** \brief 1AB4, MCS3 service request 5 */
#define SRC_GTM_MCS3_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AB4u)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR5 */
#define SRC_GTMMCS3SR5 (SRC_GTM_MCS3_SR5)

/** \brief 1AB8, MCS3 service request 6 */
#define SRC_GTM_MCS3_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AB8u)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR6 */
#define SRC_GTMMCS3SR6 (SRC_GTM_MCS3_SR6)

/** \brief 1ABC, MCS3 service request 7 */
#define SRC_GTM_MCS3_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033ABCu)
/** Alias (User Manual Name) for SRC_GTM_MCS3_SR7 */
#define SRC_GTMMCS3SR7 (SRC_GTM_MCS3_SR7)

/** \brief 1AC0, MCS4 service request 0 */
#define SRC_GTM_MCS4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AC0u)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR0 */
#define SRC_GTMMCS4SR0 (SRC_GTM_MCS4_SR0)

/** \brief 1AC4, MCS4 service request 1 */
#define SRC_GTM_MCS4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AC4u)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR1 */
#define SRC_GTMMCS4SR1 (SRC_GTM_MCS4_SR1)

/** \brief 1AC8, MCS4 service request 2 */
#define SRC_GTM_MCS4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AC8u)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR2 */
#define SRC_GTMMCS4SR2 (SRC_GTM_MCS4_SR2)

/** \brief 1ACC, MCS4 service request 3 */
#define SRC_GTM_MCS4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033ACCu)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR3 */
#define SRC_GTMMCS4SR3 (SRC_GTM_MCS4_SR3)

/** \brief 1AD0, MCS4 service request 4 */
#define SRC_GTM_MCS4_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AD0u)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR4 */
#define SRC_GTMMCS4SR4 (SRC_GTM_MCS4_SR4)

/** \brief 1AD4, MCS4 service request 5 */
#define SRC_GTM_MCS4_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AD4u)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR5 */
#define SRC_GTMMCS4SR5 (SRC_GTM_MCS4_SR5)

/** \brief 1AD8, MCS4 service request 6 */
#define SRC_GTM_MCS4_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AD8u)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR6 */
#define SRC_GTMMCS4SR6 (SRC_GTM_MCS4_SR6)

/** \brief 1ADC, MCS4 service request 7 */
#define SRC_GTM_MCS4_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033ADCu)
/** Alias (User Manual Name) for SRC_GTM_MCS4_SR7 */
#define SRC_GTMMCS4SR7 (SRC_GTM_MCS4_SR7)

/** \brief 1AE0, MCS5 service request 0 */
#define SRC_GTM_MCS5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AE0u)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR0 */
#define SRC_GTMMCS5SR0 (SRC_GTM_MCS5_SR0)

/** \brief 1AE4, MCS5 service request 1 */
#define SRC_GTM_MCS5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AE4u)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR1 */
#define SRC_GTMMCS5SR1 (SRC_GTM_MCS5_SR1)

/** \brief 1AE8, MCS5 service request 2 */
#define SRC_GTM_MCS5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AE8u)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR2 */
#define SRC_GTMMCS5SR2 (SRC_GTM_MCS5_SR2)

/** \brief 1AEC, MCS5 service request 3 */
#define SRC_GTM_MCS5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AECu)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR3 */
#define SRC_GTMMCS5SR3 (SRC_GTM_MCS5_SR3)

/** \brief 1AF0, MCS5 service request 4 */
#define SRC_GTM_MCS5_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AF0u)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR4 */
#define SRC_GTMMCS5SR4 (SRC_GTM_MCS5_SR4)

/** \brief 1AF4, MCS5 service request 5 */
#define SRC_GTM_MCS5_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AF4u)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR5 */
#define SRC_GTMMCS5SR5 (SRC_GTM_MCS5_SR5)

/** \brief 1AF8, MCS5 service request 6 */
#define SRC_GTM_MCS5_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AF8u)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR6 */
#define SRC_GTMMCS5SR6 (SRC_GTM_MCS5_SR6)

/** \brief 1AFC, MCS5 service request 7 */
#define SRC_GTM_MCS5_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033AFCu)
/** Alias (User Manual Name) for SRC_GTM_MCS5_SR7 */
#define SRC_GTMMCS5SR7 (SRC_GTM_MCS5_SR7)

/** \brief 1B00, MCS6 service request 0 */
#define SRC_GTM_MCS6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B00u)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR0 */
#define SRC_GTMMCS6SR0 (SRC_GTM_MCS6_SR0)

/** \brief 1B04, MCS6 service request 1 */
#define SRC_GTM_MCS6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B04u)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR1 */
#define SRC_GTMMCS6SR1 (SRC_GTM_MCS6_SR1)

/** \brief 1B08, MCS6 service request 2 */
#define SRC_GTM_MCS6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B08u)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR2 */
#define SRC_GTMMCS6SR2 (SRC_GTM_MCS6_SR2)

/** \brief 1B0C, MCS6 service request 3 */
#define SRC_GTM_MCS6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B0Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR3 */
#define SRC_GTMMCS6SR3 (SRC_GTM_MCS6_SR3)

/** \brief 1B10, MCS6 service request 4 */
#define SRC_GTM_MCS6_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B10u)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR4 */
#define SRC_GTMMCS6SR4 (SRC_GTM_MCS6_SR4)

/** \brief 1B14, MCS6 service request 5 */
#define SRC_GTM_MCS6_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B14u)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR5 */
#define SRC_GTMMCS6SR5 (SRC_GTM_MCS6_SR5)

/** \brief 1B18, MCS6 service request 6 */
#define SRC_GTM_MCS6_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B18u)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR6 */
#define SRC_GTMMCS6SR6 (SRC_GTM_MCS6_SR6)

/** \brief 1B1C, MCS6 service request 7 */
#define SRC_GTM_MCS6_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B1Cu)
/** Alias (User Manual Name) for SRC_GTM_MCS6_SR7 */
#define SRC_GTMMCS6SR7 (SRC_GTM_MCS6_SR7)

/** \brief 1B80, TOM0 service request 0 */
#define SRC_GTM_TOM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B80u)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR0 */
#define SRC_GTMTOM0SR0 (SRC_GTM_TOM0_SR0)

/** \brief 1B84, TOM0 service request 1 */
#define SRC_GTM_TOM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B84u)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR1 */
#define SRC_GTMTOM0SR1 (SRC_GTM_TOM0_SR1)

/** \brief 1B88, TOM0 service request 2 */
#define SRC_GTM_TOM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B88u)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR2 */
#define SRC_GTMTOM0SR2 (SRC_GTM_TOM0_SR2)

/** \brief 1B8C, TOM0 service request 3 */
#define SRC_GTM_TOM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B8Cu)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR3 */
#define SRC_GTMTOM0SR3 (SRC_GTM_TOM0_SR3)

/** \brief 1B90, TOM0 service request 4 */
#define SRC_GTM_TOM0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B90u)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR4 */
#define SRC_GTMTOM0SR4 (SRC_GTM_TOM0_SR4)

/** \brief 1B94, TOM0 service request 5 */
#define SRC_GTM_TOM0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B94u)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR5 */
#define SRC_GTMTOM0SR5 (SRC_GTM_TOM0_SR5)

/** \brief 1B98, TOM0 service request 6 */
#define SRC_GTM_TOM0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B98u)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR6 */
#define SRC_GTMTOM0SR6 (SRC_GTM_TOM0_SR6)

/** \brief 1B9C, TOM0 service request 7 */
#define SRC_GTM_TOM0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033B9Cu)
/** Alias (User Manual Name) for SRC_GTM_TOM0_SR7 */
#define SRC_GTMTOM0SR7 (SRC_GTM_TOM0_SR7)

/** \brief 1BA0, TOM1 service request 0 */
#define SRC_GTM_TOM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BA0u)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR0 */
#define SRC_GTMTOM1SR0 (SRC_GTM_TOM1_SR0)

/** \brief 1BA4, TOM1 service request 1 */
#define SRC_GTM_TOM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BA4u)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR1 */
#define SRC_GTMTOM1SR1 (SRC_GTM_TOM1_SR1)

/** \brief 1BA8, TOM1 service request 2 */
#define SRC_GTM_TOM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BA8u)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR2 */
#define SRC_GTMTOM1SR2 (SRC_GTM_TOM1_SR2)

/** \brief 1BAC, TOM1 service request 3 */
#define SRC_GTM_TOM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BACu)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR3 */
#define SRC_GTMTOM1SR3 (SRC_GTM_TOM1_SR3)

/** \brief 1BB0, TOM1 service request 4 */
#define SRC_GTM_TOM1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BB0u)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR4 */
#define SRC_GTMTOM1SR4 (SRC_GTM_TOM1_SR4)

/** \brief 1BB4, TOM1 service request 5 */
#define SRC_GTM_TOM1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BB4u)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR5 */
#define SRC_GTMTOM1SR5 (SRC_GTM_TOM1_SR5)

/** \brief 1BB8, TOM1 service request 6 */
#define SRC_GTM_TOM1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BB8u)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR6 */
#define SRC_GTMTOM1SR6 (SRC_GTM_TOM1_SR6)

/** \brief 1BBC, TOM1 service request 7 */
#define SRC_GTM_TOM1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BBCu)
/** Alias (User Manual Name) for SRC_GTM_TOM1_SR7 */
#define SRC_GTMTOM1SR7 (SRC_GTM_TOM1_SR7)

/** \brief 1BC0, TOM2 service request 0 */
#define SRC_GTM_TOM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BC0u)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR0 */
#define SRC_GTMTOM2SR0 (SRC_GTM_TOM2_SR0)

/** \brief 1BC4, TOM2 service request 1 */
#define SRC_GTM_TOM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BC4u)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR1 */
#define SRC_GTMTOM2SR1 (SRC_GTM_TOM2_SR1)

/** \brief 1BC8, TOM2 service request 2 */
#define SRC_GTM_TOM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BC8u)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR2 */
#define SRC_GTMTOM2SR2 (SRC_GTM_TOM2_SR2)

/** \brief 1BCC, TOM2 service request 3 */
#define SRC_GTM_TOM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BCCu)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR3 */
#define SRC_GTMTOM2SR3 (SRC_GTM_TOM2_SR3)

/** \brief 1BD0, TOM2 service request 4 */
#define SRC_GTM_TOM2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BD0u)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR4 */
#define SRC_GTMTOM2SR4 (SRC_GTM_TOM2_SR4)

/** \brief 1BD4, TOM2 service request 5 */
#define SRC_GTM_TOM2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BD4u)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR5 */
#define SRC_GTMTOM2SR5 (SRC_GTM_TOM2_SR5)

/** \brief 1BD8, TOM2 service request 6 */
#define SRC_GTM_TOM2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BD8u)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR6 */
#define SRC_GTMTOM2SR6 (SRC_GTM_TOM2_SR6)

/** \brief 1BDC, TOM2 service request 7 */
#define SRC_GTM_TOM2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BDCu)
/** Alias (User Manual Name) for SRC_GTM_TOM2_SR7 */
#define SRC_GTMTOM2SR7 (SRC_GTM_TOM2_SR7)

/** \brief 1BE0, TOM3 service request 0 */
#define SRC_GTM_TOM3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BE0u)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR0 */
#define SRC_GTMTOM3SR0 (SRC_GTM_TOM3_SR0)

/** \brief 1BE4, TOM3 service request 1 */
#define SRC_GTM_TOM3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BE4u)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR1 */
#define SRC_GTMTOM3SR1 (SRC_GTM_TOM3_SR1)

/** \brief 1BE8, TOM3 service request 2 */
#define SRC_GTM_TOM3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BE8u)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR2 */
#define SRC_GTMTOM3SR2 (SRC_GTM_TOM3_SR2)

/** \brief 1BEC, TOM3 service request 3 */
#define SRC_GTM_TOM3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BECu)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR3 */
#define SRC_GTMTOM3SR3 (SRC_GTM_TOM3_SR3)

/** \brief 1BF0, TOM3 service request 4 */
#define SRC_GTM_TOM3_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BF0u)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR4 */
#define SRC_GTMTOM3SR4 (SRC_GTM_TOM3_SR4)

/** \brief 1BF4, TOM3 service request 5 */
#define SRC_GTM_TOM3_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BF4u)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR5 */
#define SRC_GTMTOM3SR5 (SRC_GTM_TOM3_SR5)

/** \brief 1BF8, TOM3 service request 6 */
#define SRC_GTM_TOM3_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BF8u)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR6 */
#define SRC_GTMTOM3SR6 (SRC_GTM_TOM3_SR6)

/** \brief 1BFC, TOM3 service request 7 */
#define SRC_GTM_TOM3_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033BFCu)
/** Alias (User Manual Name) for SRC_GTM_TOM3_SR7 */
#define SRC_GTMTOM3SR7 (SRC_GTM_TOM3_SR7)

/** \brief 1C00, TOM4 service request 0 */
#define SRC_GTM_TOM4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C00u)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR0 */
#define SRC_GTMTOM4SR0 (SRC_GTM_TOM4_SR0)

/** \brief 1C04, TOM4 service request 1 */
#define SRC_GTM_TOM4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C04u)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR1 */
#define SRC_GTMTOM4SR1 (SRC_GTM_TOM4_SR1)

/** \brief 1C08, TOM4 service request 2 */
#define SRC_GTM_TOM4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C08u)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR2 */
#define SRC_GTMTOM4SR2 (SRC_GTM_TOM4_SR2)

/** \brief 1C0C, TOM4 service request 3 */
#define SRC_GTM_TOM4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C0Cu)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR3 */
#define SRC_GTMTOM4SR3 (SRC_GTM_TOM4_SR3)

/** \brief 1C10, TOM4 service request 4 */
#define SRC_GTM_TOM4_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C10u)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR4 */
#define SRC_GTMTOM4SR4 (SRC_GTM_TOM4_SR4)

/** \brief 1C14, TOM4 service request 5 */
#define SRC_GTM_TOM4_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C14u)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR5 */
#define SRC_GTMTOM4SR5 (SRC_GTM_TOM4_SR5)

/** \brief 1C18, TOM4 service request 6 */
#define SRC_GTM_TOM4_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C18u)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR6 */
#define SRC_GTMTOM4SR6 (SRC_GTM_TOM4_SR6)

/** \brief 1C1C, TOM4 service request 7 */
#define SRC_GTM_TOM4_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C1Cu)
/** Alias (User Manual Name) for SRC_GTM_TOM4_SR7 */
#define SRC_GTMTOM4SR7 (SRC_GTM_TOM4_SR7)

/** \brief 1C60, ATOM0 service request 0 */
#define SRC_GTM_ATOM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C60u)
/** Alias (User Manual Name) for SRC_GTM_ATOM0_SR0 */
#define SRC_GTMATOM0SR0 (SRC_GTM_ATOM0_SR0)

/** \brief 1C64, ATOM0 service request 1 */
#define SRC_GTM_ATOM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C64u)
/** Alias (User Manual Name) for SRC_GTM_ATOM0_SR1 */
#define SRC_GTMATOM0SR1 (SRC_GTM_ATOM0_SR1)

/** \brief 1C68, ATOM0 service request 2 */
#define SRC_GTM_ATOM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C68u)
/** Alias (User Manual Name) for SRC_GTM_ATOM0_SR2 */
#define SRC_GTMATOM0SR2 (SRC_GTM_ATOM0_SR2)

/** \brief 1C6C, ATOM0 service request 3 */
#define SRC_GTM_ATOM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C6Cu)
/** Alias (User Manual Name) for SRC_GTM_ATOM0_SR3 */
#define SRC_GTMATOM0SR3 (SRC_GTM_ATOM0_SR3)

/** \brief 1C70, ATOM1 service request 0 */
#define SRC_GTM_ATOM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C70u)
/** Alias (User Manual Name) for SRC_GTM_ATOM1_SR0 */
#define SRC_GTMATOM1SR0 (SRC_GTM_ATOM1_SR0)

/** \brief 1C74, ATOM1 service request 1 */
#define SRC_GTM_ATOM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C74u)
/** Alias (User Manual Name) for SRC_GTM_ATOM1_SR1 */
#define SRC_GTMATOM1SR1 (SRC_GTM_ATOM1_SR1)

/** \brief 1C78, ATOM1 service request 2 */
#define SRC_GTM_ATOM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C78u)
/** Alias (User Manual Name) for SRC_GTM_ATOM1_SR2 */
#define SRC_GTMATOM1SR2 (SRC_GTM_ATOM1_SR2)

/** \brief 1C7C, ATOM1 service request 3 */
#define SRC_GTM_ATOM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C7Cu)
/** Alias (User Manual Name) for SRC_GTM_ATOM1_SR3 */
#define SRC_GTMATOM1SR3 (SRC_GTM_ATOM1_SR3)

/** \brief 1C80, ATOM2 service request 0 */
#define SRC_GTM_ATOM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C80u)
/** Alias (User Manual Name) for SRC_GTM_ATOM2_SR0 */
#define SRC_GTMATOM2SR0 (SRC_GTM_ATOM2_SR0)

/** \brief 1C84, ATOM2 service request 1 */
#define SRC_GTM_ATOM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C84u)
/** Alias (User Manual Name) for SRC_GTM_ATOM2_SR1 */
#define SRC_GTMATOM2SR1 (SRC_GTM_ATOM2_SR1)

/** \brief 1C88, ATOM2 service request 2 */
#define SRC_GTM_ATOM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C88u)
/** Alias (User Manual Name) for SRC_GTM_ATOM2_SR2 */
#define SRC_GTMATOM2SR2 (SRC_GTM_ATOM2_SR2)

/** \brief 1C8C, ATOM2 service request 3 */
#define SRC_GTM_ATOM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C8Cu)
/** Alias (User Manual Name) for SRC_GTM_ATOM2_SR3 */
#define SRC_GTMATOM2SR3 (SRC_GTM_ATOM2_SR3)

/** \brief 1C90, ATOM3 service request 0 */
#define SRC_GTM_ATOM3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C90u)
/** Alias (User Manual Name) for SRC_GTM_ATOM3_SR0 */
#define SRC_GTMATOM3SR0 (SRC_GTM_ATOM3_SR0)

/** \brief 1C94, ATOM3 service request 1 */
#define SRC_GTM_ATOM3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C94u)
/** Alias (User Manual Name) for SRC_GTM_ATOM3_SR1 */
#define SRC_GTMATOM3SR1 (SRC_GTM_ATOM3_SR1)

/** \brief 1C98, ATOM3 service request 2 */
#define SRC_GTM_ATOM3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C98u)
/** Alias (User Manual Name) for SRC_GTM_ATOM3_SR2 */
#define SRC_GTMATOM3SR2 (SRC_GTM_ATOM3_SR2)

/** \brief 1C9C, ATOM3 service request 3 */
#define SRC_GTM_ATOM3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033C9Cu)
/** Alias (User Manual Name) for SRC_GTM_ATOM3_SR3 */
#define SRC_GTMATOM3SR3 (SRC_GTM_ATOM3_SR3)

/** \brief 1CA0, ATOM4 service request 0 */
#define SRC_GTM_ATOM4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CA0u)
/** Alias (User Manual Name) for SRC_GTM_ATOM4_SR0 */
#define SRC_GTMATOM4SR0 (SRC_GTM_ATOM4_SR0)

/** \brief 1CA4, ATOM4 service request 1 */
#define SRC_GTM_ATOM4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CA4u)
/** Alias (User Manual Name) for SRC_GTM_ATOM4_SR1 */
#define SRC_GTMATOM4SR1 (SRC_GTM_ATOM4_SR1)

/** \brief 1CA8, ATOM4 service request 2 */
#define SRC_GTM_ATOM4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CA8u)
/** Alias (User Manual Name) for SRC_GTM_ATOM4_SR2 */
#define SRC_GTMATOM4SR2 (SRC_GTM_ATOM4_SR2)

/** \brief 1CAC, ATOM4 service request 3 */
#define SRC_GTM_ATOM4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CACu)
/** Alias (User Manual Name) for SRC_GTM_ATOM4_SR3 */
#define SRC_GTMATOM4SR3 (SRC_GTM_ATOM4_SR3)

/** \brief 1CB0, ATOM5 service request 0 */
#define SRC_GTM_ATOM5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CB0u)
/** Alias (User Manual Name) for SRC_GTM_ATOM5_SR0 */
#define SRC_GTMATOM5SR0 (SRC_GTM_ATOM5_SR0)

/** \brief 1CB4, ATOM5 service request 1 */
#define SRC_GTM_ATOM5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CB4u)
/** Alias (User Manual Name) for SRC_GTM_ATOM5_SR1 */
#define SRC_GTMATOM5SR1 (SRC_GTM_ATOM5_SR1)

/** \brief 1CB8, ATOM5 service request 2 */
#define SRC_GTM_ATOM5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CB8u)
/** Alias (User Manual Name) for SRC_GTM_ATOM5_SR2 */
#define SRC_GTMATOM5SR2 (SRC_GTM_ATOM5_SR2)

/** \brief 1CBC, ATOM5 service request 3 */
#define SRC_GTM_ATOM5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CBCu)
/** Alias (User Manual Name) for SRC_GTM_ATOM5_SR3 */
#define SRC_GTMATOM5SR3 (SRC_GTM_ATOM5_SR3)

/** \brief 1CC0, ATOM6 service request 0 */
#define SRC_GTM_ATOM6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CC0u)
/** Alias (User Manual Name) for SRC_GTM_ATOM6_SR0 */
#define SRC_GTMATOM6SR0 (SRC_GTM_ATOM6_SR0)

/** \brief 1CC4, ATOM6 service request 1 */
#define SRC_GTM_ATOM6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CC4u)
/** Alias (User Manual Name) for SRC_GTM_ATOM6_SR1 */
#define SRC_GTMATOM6SR1 (SRC_GTM_ATOM6_SR1)

/** \brief 1CC8, ATOM6 service request 2 */
#define SRC_GTM_ATOM6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CC8u)
/** Alias (User Manual Name) for SRC_GTM_ATOM6_SR2 */
#define SRC_GTMATOM6SR2 (SRC_GTM_ATOM6_SR2)

/** \brief 1CCC, ATOM6 service request 3 */
#define SRC_GTM_ATOM6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CCCu)
/** Alias (User Manual Name) for SRC_GTM_ATOM6_SR3 */
#define SRC_GTMATOM6SR3 (SRC_GTM_ATOM6_SR3)

/** \brief 1CD0, ATOM7 service request 0 */
#define SRC_GTM_ATOM7_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CD0u)
/** Alias (User Manual Name) for SRC_GTM_ATOM7_SR0 */
#define SRC_GTMATOM7SR0 (SRC_GTM_ATOM7_SR0)

/** \brief 1CD4, ATOM7 service request 1 */
#define SRC_GTM_ATOM7_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CD4u)
/** Alias (User Manual Name) for SRC_GTM_ATOM7_SR1 */
#define SRC_GTMATOM7SR1 (SRC_GTM_ATOM7_SR1)

/** \brief 1CD8, ATOM7 service request 2 */
#define SRC_GTM_ATOM7_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CD8u)
/** Alias (User Manual Name) for SRC_GTM_ATOM7_SR2 */
#define SRC_GTMATOM7SR2 (SRC_GTM_ATOM7_SR2)

/** \brief 1CDC, ATOM7 service request 3 */
#define SRC_GTM_ATOM7_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CDCu)
/** Alias (User Manual Name) for SRC_GTM_ATOM7_SR3 */
#define SRC_GTMATOM7SR3 (SRC_GTM_ATOM7_SR3)

/** \brief 1CE0, ATOM8 service request 0 */
#define SRC_GTM_ATOM8_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CE0u)
/** Alias (User Manual Name) for SRC_GTM_ATOM8_SR0 */
#define SRC_GTMATOM8SR0 (SRC_GTM_ATOM8_SR0)

/** \brief 1CE4, ATOM8 service request 1 */
#define SRC_GTM_ATOM8_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CE4u)
/** Alias (User Manual Name) for SRC_GTM_ATOM8_SR1 */
#define SRC_GTMATOM8SR1 (SRC_GTM_ATOM8_SR1)

/** \brief 1CE8, ATOM8 service request 2 */
#define SRC_GTM_ATOM8_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CE8u)
/** Alias (User Manual Name) for SRC_GTM_ATOM8_SR2 */
#define SRC_GTMATOM8SR2 (SRC_GTM_ATOM8_SR2)

/** \brief 1CEC, ATOM8 service request 3 */
#define SRC_GTM_ATOM8_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CECu)
/** Alias (User Manual Name) for SRC_GTM_ATOM8_SR3 */
#define SRC_GTMATOM8SR3 (SRC_GTM_ATOM8_SR3)

/** \brief 1CF0, ATOM9 service request 0 */
#define SRC_GTM_ATOM9_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CF0u)
/** Alias (User Manual Name) for SRC_GTM_ATOM9_SR0 */
#define SRC_GTMATOM9SR0 (SRC_GTM_ATOM9_SR0)

/** \brief 1CF4, ATOM9 service request 1 */
#define SRC_GTM_ATOM9_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CF4u)
/** Alias (User Manual Name) for SRC_GTM_ATOM9_SR1 */
#define SRC_GTMATOM9SR1 (SRC_GTM_ATOM9_SR1)

/** \brief 1CF8, ATOM9 service request 2 */
#define SRC_GTM_ATOM9_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CF8u)
/** Alias (User Manual Name) for SRC_GTM_ATOM9_SR2 */
#define SRC_GTMATOM9SR2 (SRC_GTM_ATOM9_SR2)

/** \brief 1CFC, ATOM9 service request 3 */
#define SRC_GTM_ATOM9_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033CFCu)
/** Alias (User Manual Name) for SRC_GTM_ATOM9_SR3 */
#define SRC_GTMATOM9SR3 (SRC_GTM_ATOM9_SR3)

/** \brief 1D60, MCS0 shared service request 0 */
#define SRC_GTM_MCSS0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D60u)
/** Alias (User Manual Name) for SRC_GTM_MCSS0_SR0 */
#define SRC_GTMMCSS0SR0 (SRC_GTM_MCSS0_SR0)

/** \brief 1D64, MCS0 shared service request 1 */
#define SRC_GTM_MCSS0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D64u)
/** Alias (User Manual Name) for SRC_GTM_MCSS0_SR1 */
#define SRC_GTMMCSS0SR1 (SRC_GTM_MCSS0_SR1)

/** \brief 1D68, MCS0 shared service request 2 */
#define SRC_GTM_MCSS0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D68u)
/** Alias (User Manual Name) for SRC_GTM_MCSS0_SR2 */
#define SRC_GTMMCSS0SR2 (SRC_GTM_MCSS0_SR2)

/** \brief 1D6C, MCS0 shared service request 3 */
#define SRC_GTM_MCSS0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D6Cu)
/** Alias (User Manual Name) for SRC_GTM_MCSS0_SR3 */
#define SRC_GTMMCSS0SR3 (SRC_GTM_MCSS0_SR3)

/** \brief 1D70, MCS1 shared service request 0 */
#define SRC_GTM_MCSS1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D70u)
/** Alias (User Manual Name) for SRC_GTM_MCSS1_SR0 */
#define SRC_GTMMCSS1SR0 (SRC_GTM_MCSS1_SR0)

/** \brief 1D74, MCS1 shared service request 1 */
#define SRC_GTM_MCSS1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D74u)
/** Alias (User Manual Name) for SRC_GTM_MCSS1_SR1 */
#define SRC_GTMMCSS1SR1 (SRC_GTM_MCSS1_SR1)

/** \brief 1D78, MCS1 shared service request 2 */
#define SRC_GTM_MCSS1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D78u)
/** Alias (User Manual Name) for SRC_GTM_MCSS1_SR2 */
#define SRC_GTMMCSS1SR2 (SRC_GTM_MCSS1_SR2)

/** \brief 1D7C, MCS1 shared service request 3 */
#define SRC_GTM_MCSS1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D7Cu)
/** Alias (User Manual Name) for SRC_GTM_MCSS1_SR3 */
#define SRC_GTMMCSS1SR3 (SRC_GTM_MCSS1_SR3)

/** \brief 1D80, MCS2 shared service request 0 */
#define SRC_GTM_MCSS2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D80u)
/** Alias (User Manual Name) for SRC_GTM_MCSS2_SR0 */
#define SRC_GTMMCSS2SR0 (SRC_GTM_MCSS2_SR0)

/** \brief 1D84, MCS2 shared service request 1 */
#define SRC_GTM_MCSS2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D84u)
/** Alias (User Manual Name) for SRC_GTM_MCSS2_SR1 */
#define SRC_GTMMCSS2SR1 (SRC_GTM_MCSS2_SR1)

/** \brief 1D88, MCS2 shared service request 2 */
#define SRC_GTM_MCSS2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D88u)
/** Alias (User Manual Name) for SRC_GTM_MCSS2_SR2 */
#define SRC_GTMMCSS2SR2 (SRC_GTM_MCSS2_SR2)

/** \brief 1D8C, MCS2 shared service request 3 */
#define SRC_GTM_MCSS2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D8Cu)
/** Alias (User Manual Name) for SRC_GTM_MCSS2_SR3 */
#define SRC_GTMMCSS2SR3 (SRC_GTM_MCSS2_SR3)

/** \brief 1D90, MCS3 shared service request 0 */
#define SRC_GTM_MCSS3_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D90u)
/** Alias (User Manual Name) for SRC_GTM_MCSS3_SR0 */
#define SRC_GTMMCSS3SR0 (SRC_GTM_MCSS3_SR0)

/** \brief 1D94, MCS3 shared service request 1 */
#define SRC_GTM_MCSS3_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D94u)
/** Alias (User Manual Name) for SRC_GTM_MCSS3_SR1 */
#define SRC_GTMMCSS3SR1 (SRC_GTM_MCSS3_SR1)

/** \brief 1D98, MCS3 shared service request 2 */
#define SRC_GTM_MCSS3_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D98u)
/** Alias (User Manual Name) for SRC_GTM_MCSS3_SR2 */
#define SRC_GTMMCSS3SR2 (SRC_GTM_MCSS3_SR2)

/** \brief 1D9C, MCS3 shared service request 3 */
#define SRC_GTM_MCSS3_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033D9Cu)
/** Alias (User Manual Name) for SRC_GTM_MCSS3_SR3 */
#define SRC_GTMMCSS3SR3 (SRC_GTM_MCSS3_SR3)

/** \brief 1DA0, MCS4 shared service request 0 */
#define SRC_GTM_MCSS4_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DA0u)
/** Alias (User Manual Name) for SRC_GTM_MCSS4_SR0 */
#define SRC_GTMMCSS4SR0 (SRC_GTM_MCSS4_SR0)

/** \brief 1DA4, MCS4 shared service request 1 */
#define SRC_GTM_MCSS4_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DA4u)
/** Alias (User Manual Name) for SRC_GTM_MCSS4_SR1 */
#define SRC_GTMMCSS4SR1 (SRC_GTM_MCSS4_SR1)

/** \brief 1DA8, MCS4 shared service request 2 */
#define SRC_GTM_MCSS4_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DA8u)
/** Alias (User Manual Name) for SRC_GTM_MCSS4_SR2 */
#define SRC_GTMMCSS4SR2 (SRC_GTM_MCSS4_SR2)

/** \brief 1DAC, MCS4 shared service request 3 */
#define SRC_GTM_MCSS4_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DACu)
/** Alias (User Manual Name) for SRC_GTM_MCSS4_SR3 */
#define SRC_GTMMCSS4SR3 (SRC_GTM_MCSS4_SR3)

/** \brief 1DB0, MCS5 shared service request 0 */
#define SRC_GTM_MCSS5_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DB0u)
/** Alias (User Manual Name) for SRC_GTM_MCSS5_SR0 */
#define SRC_GTMMCSS5SR0 (SRC_GTM_MCSS5_SR0)

/** \brief 1DB4, MCS5 shared service request 1 */
#define SRC_GTM_MCSS5_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DB4u)
/** Alias (User Manual Name) for SRC_GTM_MCSS5_SR1 */
#define SRC_GTMMCSS5SR1 (SRC_GTM_MCSS5_SR1)

/** \brief 1DB8, MCS5 shared service request 2 */
#define SRC_GTM_MCSS5_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DB8u)
/** Alias (User Manual Name) for SRC_GTM_MCSS5_SR2 */
#define SRC_GTMMCSS5SR2 (SRC_GTM_MCSS5_SR2)

/** \brief 1DBC, MCS5 shared service request 3 */
#define SRC_GTM_MCSS5_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DBCu)
/** Alias (User Manual Name) for SRC_GTM_MCSS5_SR3 */
#define SRC_GTMMCSS5SR3 (SRC_GTM_MCSS5_SR3)

/** \brief 1DC0, MCS6 shared service request 0 */
#define SRC_GTM_MCSS6_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DC0u)
/** Alias (User Manual Name) for SRC_GTM_MCSS6_SR0 */
#define SRC_GTMMCSS6SR0 (SRC_GTM_MCSS6_SR0)

/** \brief 1DC4, MCS6 shared service request 1 */
#define SRC_GTM_MCSS6_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DC4u)
/** Alias (User Manual Name) for SRC_GTM_MCSS6_SR1 */
#define SRC_GTMMCSS6SR1 (SRC_GTM_MCSS6_SR1)

/** \brief 1DC8, MCS6 shared service request 2 */
#define SRC_GTM_MCSS6_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DC8u)
/** Alias (User Manual Name) for SRC_GTM_MCSS6_SR2 */
#define SRC_GTMMCSS6SR2 (SRC_GTM_MCSS6_SR2)

/** \brief 1DCC, MCS6 shared service request 3 */
#define SRC_GTM_MCSS6_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033DCCu)
/** Alias (User Manual Name) for SRC_GTM_MCSS6_SR3 */
#define SRC_GTMMCSS6SR3 (SRC_GTM_MCSS6_SR3)

/** \brief 1E10, AEI service request */
#define SRC_EGTM_AEIIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E10u)
/** Alias (User Manual Name) for SRC_EGTM_AEIIRQ */
#define SRC_EGTMAEIIRQ (SRC_EGTM_AEIIRQ)

/** \brief 1E1C, CMP service request */
#define SRC_EGTM_CMBIRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E1Cu)
/** Alias (User Manual Name) for SRC_EGTM_CMBIRQ */
#define SRC_EGTMCMPIRQ (SRC_EGTM_CMBIRQ)

/** \brief 1E20, SPE0 service request */
#define SRC_EGTM_SPEIRQ0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E20u)
/** Alias (User Manual Name) for SRC_EGTM_SPEIRQ0 */
#define SRC_EGTMSPE0IRQ (SRC_EGTM_SPEIRQ0)

/** \brief 1E24, SPE1 service request */
#define SRC_EGTM_SPEIRQ1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E24u)
/** Alias (User Manual Name) for SRC_EGTM_SPEIRQ1 */
#define SRC_EGTMSPE1IRQ (SRC_EGTM_SPEIRQ1)

/** \brief 1E28, SPE2 service request */
#define SRC_EGTM_SPEIRQ2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E28u)
/** Alias (User Manual Name) for SRC_EGTM_SPEIRQ2 */
#define SRC_EGTMSPE2IRQ (SRC_EGTM_SPEIRQ2)

/** \brief 1E50, Error service request */
#define SRC_EGTM_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E50u)
/** Alias (User Manual Name) for SRC_EGTM_ERR */
#define SRC_EGTMERR (SRC_EGTM_ERR)

/** \brief 1E60, TIM0 service request 0 */
#define SRC_EGTM_TIM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E60u)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR0 */
#define SRC_EGTMTIM0SR0 (SRC_EGTM_TIM0_SR0)

/** \brief 1E64, TIM0 service request 1 */
#define SRC_EGTM_TIM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E64u)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR1 */
#define SRC_EGTMTIM0SR1 (SRC_EGTM_TIM0_SR1)

/** \brief 1E68, TIM0 service request 2 */
#define SRC_EGTM_TIM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E68u)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR2 */
#define SRC_EGTMTIM0SR2 (SRC_EGTM_TIM0_SR2)

/** \brief 1E6C, TIM0 service request 3 */
#define SRC_EGTM_TIM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E6Cu)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR3 */
#define SRC_EGTMTIM0SR3 (SRC_EGTM_TIM0_SR3)

/** \brief 1E70, TIM0 service request 4 */
#define SRC_EGTM_TIM0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E70u)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR4 */
#define SRC_EGTMTIM0SR4 (SRC_EGTM_TIM0_SR4)

/** \brief 1E74, TIM0 service request 5 */
#define SRC_EGTM_TIM0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E74u)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR5 */
#define SRC_EGTMTIM0SR5 (SRC_EGTM_TIM0_SR5)

/** \brief 1E78, TIM0 service request 6 */
#define SRC_EGTM_TIM0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E78u)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR6 */
#define SRC_EGTMTIM0SR6 (SRC_EGTM_TIM0_SR6)

/** \brief 1E7C, TIM0 service request 7 */
#define SRC_EGTM_TIM0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E7Cu)
/** Alias (User Manual Name) for SRC_EGTM_TIM0_SR7 */
#define SRC_EGTMTIM0SR7 (SRC_EGTM_TIM0_SR7)

/** \brief 1E80, TIM1 service request 0 */
#define SRC_EGTM_TIM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E80u)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR0 */
#define SRC_EGTMTIM1SR0 (SRC_EGTM_TIM1_SR0)

/** \brief 1E84, TIM1 service request 1 */
#define SRC_EGTM_TIM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E84u)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR1 */
#define SRC_EGTMTIM1SR1 (SRC_EGTM_TIM1_SR1)

/** \brief 1E88, TIM1 service request 2 */
#define SRC_EGTM_TIM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E88u)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR2 */
#define SRC_EGTMTIM1SR2 (SRC_EGTM_TIM1_SR2)

/** \brief 1E8C, TIM1 service request 3 */
#define SRC_EGTM_TIM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E8Cu)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR3 */
#define SRC_EGTMTIM1SR3 (SRC_EGTM_TIM1_SR3)

/** \brief 1E90, TIM1 service request 4 */
#define SRC_EGTM_TIM1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E90u)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR4 */
#define SRC_EGTMTIM1SR4 (SRC_EGTM_TIM1_SR4)

/** \brief 1E94, TIM1 service request 5 */
#define SRC_EGTM_TIM1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E94u)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR5 */
#define SRC_EGTMTIM1SR5 (SRC_EGTM_TIM1_SR5)

/** \brief 1E98, TIM1 service request 6 */
#define SRC_EGTM_TIM1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E98u)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR6 */
#define SRC_EGTMTIM1SR6 (SRC_EGTM_TIM1_SR6)

/** \brief 1E9C, TIM1 service request 7 */
#define SRC_EGTM_TIM1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033E9Cu)
/** Alias (User Manual Name) for SRC_EGTM_TIM1_SR7 */
#define SRC_EGTMTIM1SR7 (SRC_EGTM_TIM1_SR7)

/** \brief 1EA0, TIM2 service request 0 */
#define SRC_EGTM_TIM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EA0u)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR0 */
#define SRC_EGTMTIM2SR0 (SRC_EGTM_TIM2_SR0)

/** \brief 1EA4, TIM2 service request 1 */
#define SRC_EGTM_TIM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EA4u)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR1 */
#define SRC_EGTMTIM2SR1 (SRC_EGTM_TIM2_SR1)

/** \brief 1EA8, TIM2 service request 2 */
#define SRC_EGTM_TIM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EA8u)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR2 */
#define SRC_EGTMTIM2SR2 (SRC_EGTM_TIM2_SR2)

/** \brief 1EAC, TIM2 service request 3 */
#define SRC_EGTM_TIM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EACu)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR3 */
#define SRC_EGTMTIM2SR3 (SRC_EGTM_TIM2_SR3)

/** \brief 1EB0, TIM2 service request 4 */
#define SRC_EGTM_TIM2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EB0u)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR4 */
#define SRC_EGTMTIM2SR4 (SRC_EGTM_TIM2_SR4)

/** \brief 1EB4, TIM2 service request 5 */
#define SRC_EGTM_TIM2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EB4u)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR5 */
#define SRC_EGTMTIM2SR5 (SRC_EGTM_TIM2_SR5)

/** \brief 1EB8, TIM2 service request 6 */
#define SRC_EGTM_TIM2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EB8u)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR6 */
#define SRC_EGTMTIM2SR6 (SRC_EGTM_TIM2_SR6)

/** \brief 1EBC, TIM2 service request 7 */
#define SRC_EGTM_TIM2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033EBCu)
/** Alias (User Manual Name) for SRC_EGTM_TIM2_SR7 */
#define SRC_EGTMTIM2SR7 (SRC_EGTM_TIM2_SR7)

/** \brief 1F20, TOM0 service request 0 */
#define SRC_EGTM_TOM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F20u)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR0 */
#define SRC_EGTMTOM0SR0 (SRC_EGTM_TOM0_SR0)

/** \brief 1F24, TOM0 service request 1 */
#define SRC_EGTM_TOM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F24u)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR1 */
#define SRC_EGTMTOM0SR1 (SRC_EGTM_TOM0_SR1)

/** \brief 1F28, TOM0 service request 2 */
#define SRC_EGTM_TOM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F28u)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR2 */
#define SRC_EGTMTOM0SR2 (SRC_EGTM_TOM0_SR2)

/** \brief 1F2C, TOM0 service request 3 */
#define SRC_EGTM_TOM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F2Cu)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR3 */
#define SRC_EGTMTOM0SR3 (SRC_EGTM_TOM0_SR3)

/** \brief 1F30, TOM0 service request 4 */
#define SRC_EGTM_TOM0_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F30u)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR4 */
#define SRC_EGTMTOM0SR4 (SRC_EGTM_TOM0_SR4)

/** \brief 1F34, TOM0 service request 5 */
#define SRC_EGTM_TOM0_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F34u)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR5 */
#define SRC_EGTMTOM0SR5 (SRC_EGTM_TOM0_SR5)

/** \brief 1F38, TOM0 service request 6 */
#define SRC_EGTM_TOM0_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F38u)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR6 */
#define SRC_EGTMTOM0SR6 (SRC_EGTM_TOM0_SR6)

/** \brief 1F3C, TOM0 service request 7 */
#define SRC_EGTM_TOM0_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F3Cu)
/** Alias (User Manual Name) for SRC_EGTM_TOM0_SR7 */
#define SRC_EGTMTOM0SR7 (SRC_EGTM_TOM0_SR7)

/** \brief 1F40, TOM1 service request 0 */
#define SRC_EGTM_TOM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F40u)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR0 */
#define SRC_EGTMTOM1SR0 (SRC_EGTM_TOM1_SR0)

/** \brief 1F44, TOM1 service request 1 */
#define SRC_EGTM_TOM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F44u)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR1 */
#define SRC_EGTMTOM1SR1 (SRC_EGTM_TOM1_SR1)

/** \brief 1F48, TOM1 service request 2 */
#define SRC_EGTM_TOM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F48u)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR2 */
#define SRC_EGTMTOM1SR2 (SRC_EGTM_TOM1_SR2)

/** \brief 1F4C, TOM1 service request 3 */
#define SRC_EGTM_TOM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F4Cu)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR3 */
#define SRC_EGTMTOM1SR3 (SRC_EGTM_TOM1_SR3)

/** \brief 1F50, TOM1 service request 4 */
#define SRC_EGTM_TOM1_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F50u)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR4 */
#define SRC_EGTMTOM1SR4 (SRC_EGTM_TOM1_SR4)

/** \brief 1F54, TOM1 service request 5 */
#define SRC_EGTM_TOM1_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F54u)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR5 */
#define SRC_EGTMTOM1SR5 (SRC_EGTM_TOM1_SR5)

/** \brief 1F58, TOM1 service request 6 */
#define SRC_EGTM_TOM1_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F58u)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR6 */
#define SRC_EGTMTOM1SR6 (SRC_EGTM_TOM1_SR6)

/** \brief 1F5C, TOM1 service request 7 */
#define SRC_EGTM_TOM1_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F5Cu)
/** Alias (User Manual Name) for SRC_EGTM_TOM1_SR7 */
#define SRC_EGTMTOM1SR7 (SRC_EGTM_TOM1_SR7)

/** \brief 1F60, TOM2 service request 0 */
#define SRC_EGTM_TOM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F60u)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR0 */
#define SRC_EGTMTOM2SR0 (SRC_EGTM_TOM2_SR0)

/** \brief 1F64, TOM2 service request 1 */
#define SRC_EGTM_TOM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F64u)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR1 */
#define SRC_EGTMTOM2SR1 (SRC_EGTM_TOM2_SR1)

/** \brief 1F68, TOM2 service request 2 */
#define SRC_EGTM_TOM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F68u)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR2 */
#define SRC_EGTMTOM2SR2 (SRC_EGTM_TOM2_SR2)

/** \brief 1F6C, TOM2 service request 3 */
#define SRC_EGTM_TOM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F6Cu)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR3 */
#define SRC_EGTMTOM2SR3 (SRC_EGTM_TOM2_SR3)

/** \brief 1F70, TOM2 service request 4 */
#define SRC_EGTM_TOM2_SR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F70u)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR4 */
#define SRC_EGTMTOM2SR4 (SRC_EGTM_TOM2_SR4)

/** \brief 1F74, TOM2 service request 5 */
#define SRC_EGTM_TOM2_SR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F74u)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR5 */
#define SRC_EGTMTOM2SR5 (SRC_EGTM_TOM2_SR5)

/** \brief 1F78, TOM2 service request 6 */
#define SRC_EGTM_TOM2_SR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F78u)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR6 */
#define SRC_EGTMTOM2SR6 (SRC_EGTM_TOM2_SR6)

/** \brief 1F7C, TOM2 service request 7 */
#define SRC_EGTM_TOM2_SR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033F7Cu)
/** Alias (User Manual Name) for SRC_EGTM_TOM2_SR7 */
#define SRC_EGTMTOM2SR7 (SRC_EGTM_TOM2_SR7)

/** \brief 1FA0, ATOM0 service request 0 */
#define SRC_EGTM_ATOM0_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FA0u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM0_SR0 */
#define SRC_EGTMATOM0SR0 (SRC_EGTM_ATOM0_SR0)

/** \brief 1FA4, ATOM0 service request 1 */
#define SRC_EGTM_ATOM0_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FA4u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM0_SR1 */
#define SRC_EGTMATOM0SR1 (SRC_EGTM_ATOM0_SR1)

/** \brief 1FA8, ATOM0 service request 2 */
#define SRC_EGTM_ATOM0_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FA8u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM0_SR2 */
#define SRC_EGTMATOM0SR2 (SRC_EGTM_ATOM0_SR2)

/** \brief 1FAC, ATOM0 service request 3 */
#define SRC_EGTM_ATOM0_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FACu)
/** Alias (User Manual Name) for SRC_EGTM_ATOM0_SR3 */
#define SRC_EGTMATOM0SR3 (SRC_EGTM_ATOM0_SR3)

/** \brief 1FB0, ATOM1 service request 0 */
#define SRC_EGTM_ATOM1_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FB0u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM1_SR0 */
#define SRC_EGTMATOM1SR0 (SRC_EGTM_ATOM1_SR0)

/** \brief 1FB4, ATOM1 service request 1 */
#define SRC_EGTM_ATOM1_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FB4u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM1_SR1 */
#define SRC_EGTMATOM1SR1 (SRC_EGTM_ATOM1_SR1)

/** \brief 1FB8, ATOM1 service request 2 */
#define SRC_EGTM_ATOM1_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FB8u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM1_SR2 */
#define SRC_EGTMATOM1SR2 (SRC_EGTM_ATOM1_SR2)

/** \brief 1FBC, ATOM1 service request 3 */
#define SRC_EGTM_ATOM1_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FBCu)
/** Alias (User Manual Name) for SRC_EGTM_ATOM1_SR3 */
#define SRC_EGTMATOM1SR3 (SRC_EGTM_ATOM1_SR3)

/** \brief 1FC0, ATOM2 service request 0 */
#define SRC_EGTM_ATOM2_SR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FC0u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM2_SR0 */
#define SRC_EGTMATOM2SR0 (SRC_EGTM_ATOM2_SR0)

/** \brief 1FC4, ATOM2 service request 1 */
#define SRC_EGTM_ATOM2_SR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FC4u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM2_SR1 */
#define SRC_EGTMATOM2SR1 (SRC_EGTM_ATOM2_SR1)

/** \brief 1FC8, ATOM2 service request 2 */
#define SRC_EGTM_ATOM2_SR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FC8u)
/** Alias (User Manual Name) for SRC_EGTM_ATOM2_SR2 */
#define SRC_EGTMATOM2SR2 (SRC_EGTM_ATOM2_SR2)

/** \brief 1FCC, ATOM2 service request 3 */
#define SRC_EGTM_ATOM2_SR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_SRC_SRCR*)0xF0033FCCu)
/** Alias (User Manual Name) for SRC_EGTM_ATOM2_SR3 */
#define SRC_EGTMATOM2SR3 (SRC_EGTM_ATOM2_SR3)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXSRC_REG_H */
