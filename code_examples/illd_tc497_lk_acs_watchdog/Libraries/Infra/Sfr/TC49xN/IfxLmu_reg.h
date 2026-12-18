/**
 * \file IfxLmu_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_LMU/V0.2.2.1.2
 * Specification: latest @ 2026-08-04 instance sheet @ MC_A3G_HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V7.3.1.1.1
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
 * \defgroup IfxSfr_Lmu_Registers_Cfg Lmu address
 * \ingroup IfxSfr_Lmu_Registers
 * 
 * \defgroup IfxSfr_Lmu_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 * \defgroup IfxSfr_Lmu_Registers_Cfg_Lmu0 2-LMU0
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 * \defgroup IfxSfr_Lmu_Registers_Cfg_Lmu1 2-LMU1
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 * \defgroup IfxSfr_Lmu_Registers_Cfg_Lmu2 2-LMU2
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 * \defgroup IfxSfr_Lmu_Registers_Cfg_Lmu3 2-LMU3
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 * \defgroup IfxSfr_Lmu_Registers_Cfg_Lmu4 2-LMU4
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 * \defgroup IfxSfr_Lmu_Registers_Cfg_Lmu5 2-LMU5
 * \ingroup IfxSfr_Lmu_Registers_Cfg
 *
 *
 */
#ifndef IFXLMU_REG_H
#define IFXLMU_REG_H 1
/******************************************************************************/
#include "IfxLmu_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Lmu_Registers_Cfg_BaseAddress
 * \{  */

/** \brief LMU object */
#define MODULE_LMU0 /*lint --e(923, 9078)*/ ((*(Ifx_LMU*)0xFB000000u))
#define MODULE_LMU1 /*lint --e(923, 9078)*/ ((*(Ifx_LMU*)0xFB010000u))
#define MODULE_LMU2 /*lint --e(923, 9078)*/ ((*(Ifx_LMU*)0xFB020000u))
#define MODULE_LMU3 /*lint --e(923, 9078)*/ ((*(Ifx_LMU*)0xFB030000u))
#define MODULE_LMU4 /*lint --e(923, 9078)*/ ((*(Ifx_LMU*)0xFB040000u))
#define MODULE_LMU5 /*lint --e(923, 9078)*/ ((*(Ifx_LMU*)0xFB050000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Lmu_Registers_Cfg_Lmu0
 * \{  */
/** \brief 8, Module identification register */
#define LMU0_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ID*)0xFB000008u)

/** \brief 28, Protection for safety registers */
#define LMU0_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROT*)0xFB000028u)

/** \brief 60, Memory control register */
#define LMU0_MEMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_MEMCON*)0xFB000060u)

/** \brief 64, Safety control register */
#define LMU0_SCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_SCTRL*)0xFB000064u)

/** \brief 70, Protection for memory regions */
#define LMU0_PROTRGN /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROTRGN*)0xFB000070u)

/** \brief 80, Region write access enable register A 0 */
#define LMU0_RGN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000080u)

/** \brief 84, Region write access enable register B 0 */
#define LMU0_RGN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000084u)

/** \brief 88, Region read access enable register A 0 */
#define LMU0_RGN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000088u)

/** \brief 8C, Region read access enable register B 0 */
#define LMU0_RGN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00008Cu)

/** \brief 90, Region VM access enable register 0 */
#define LMU0_RGN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000090u)

/** \brief 94, Region PRS access enable register 0 */
#define LMU0_RGN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000094u)

/** \brief 98, Region lower address register 0 */
#define LMU0_RGN0_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000098u)

/** \brief 9C, Region upper address register 0 */
#define LMU0_RGN0_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00009Cu)

/** \brief A0, Region write access enable register A 1 */
#define LMU0_RGN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0000A0u)

/** \brief A4, Region write access enable register B 1 */
#define LMU0_RGN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0000A4u)

/** \brief A8, Region read access enable register A 1 */
#define LMU0_RGN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0000A8u)

/** \brief AC, Region read access enable register B 1 */
#define LMU0_RGN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0000ACu)

/** \brief B0, Region VM access enable register 1 */
#define LMU0_RGN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0000B0u)

/** \brief B4, Region PRS access enable register 1 */
#define LMU0_RGN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0000B4u)

/** \brief B8, Region lower address register 1 */
#define LMU0_RGN1_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0000B8u)

/** \brief BC, Region upper address register 1 */
#define LMU0_RGN1_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0000BCu)

/** \brief C0, Region write access enable register A 2 */
#define LMU0_RGN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0000C0u)

/** \brief C4, Region write access enable register B 2 */
#define LMU0_RGN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0000C4u)

/** \brief C8, Region read access enable register A 2 */
#define LMU0_RGN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0000C8u)

/** \brief CC, Region read access enable register B 2 */
#define LMU0_RGN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0000CCu)

/** \brief D0, Region VM access enable register 2 */
#define LMU0_RGN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0000D0u)

/** \brief D4, Region PRS access enable register 2 */
#define LMU0_RGN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0000D4u)

/** \brief D8, Region lower address register 2 */
#define LMU0_RGN2_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0000D8u)

/** \brief DC, Region upper address register 2 */
#define LMU0_RGN2_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0000DCu)

/** \brief E0, Region write access enable register A 3 */
#define LMU0_RGN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0000E0u)

/** \brief E4, Region write access enable register B 3 */
#define LMU0_RGN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0000E4u)

/** \brief E8, Region read access enable register A 3 */
#define LMU0_RGN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0000E8u)

/** \brief EC, Region read access enable register B 3 */
#define LMU0_RGN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0000ECu)

/** \brief F0, Region VM access enable register 3 */
#define LMU0_RGN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0000F0u)

/** \brief F4, Region PRS access enable register 3 */
#define LMU0_RGN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0000F4u)

/** \brief F8, Region lower address register 3 */
#define LMU0_RGN3_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0000F8u)

/** \brief FC, Region upper address register 3 */
#define LMU0_RGN3_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0000FCu)

/** \brief 100, Region write access enable register A 4 */
#define LMU0_RGN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000100u)

/** \brief 104, Region write access enable register B 4 */
#define LMU0_RGN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000104u)

/** \brief 108, Region read access enable register A 4 */
#define LMU0_RGN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000108u)

/** \brief 10C, Region read access enable register B 4 */
#define LMU0_RGN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00010Cu)

/** \brief 110, Region VM access enable register 4 */
#define LMU0_RGN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000110u)

/** \brief 114, Region PRS access enable register 4 */
#define LMU0_RGN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000114u)

/** \brief 118, Region lower address register 4 */
#define LMU0_RGN4_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000118u)

/** \brief 11C, Region upper address register 4 */
#define LMU0_RGN4_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00011Cu)

/** \brief 120, Region write access enable register A 5 */
#define LMU0_RGN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000120u)

/** \brief 124, Region write access enable register B 5 */
#define LMU0_RGN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000124u)

/** \brief 128, Region read access enable register A 5 */
#define LMU0_RGN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000128u)

/** \brief 12C, Region read access enable register B 5 */
#define LMU0_RGN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00012Cu)

/** \brief 130, Region VM access enable register 5 */
#define LMU0_RGN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000130u)

/** \brief 134, Region PRS access enable register 5 */
#define LMU0_RGN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000134u)

/** \brief 138, Region lower address register 5 */
#define LMU0_RGN5_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000138u)

/** \brief 13C, Region upper address register 5 */
#define LMU0_RGN5_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00013Cu)

/** \brief 140, Region write access enable register A 6 */
#define LMU0_RGN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000140u)

/** \brief 144, Region write access enable register B 6 */
#define LMU0_RGN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000144u)

/** \brief 148, Region read access enable register A 6 */
#define LMU0_RGN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000148u)

/** \brief 14C, Region read access enable register B 6 */
#define LMU0_RGN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00014Cu)

/** \brief 150, Region VM access enable register 6 */
#define LMU0_RGN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000150u)

/** \brief 154, Region PRS access enable register 6 */
#define LMU0_RGN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000154u)

/** \brief 158, Region lower address register 6 */
#define LMU0_RGN6_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000158u)

/** \brief 15C, Region upper address register 6 */
#define LMU0_RGN6_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00015Cu)

/** \brief 160, Region write access enable register A 7 */
#define LMU0_RGN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000160u)

/** \brief 164, Region write access enable register B 7 */
#define LMU0_RGN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000164u)

/** \brief 168, Region read access enable register A 7 */
#define LMU0_RGN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000168u)

/** \brief 16C, Region read access enable register B 7 */
#define LMU0_RGN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00016Cu)

/** \brief 170, Region VM access enable register 7 */
#define LMU0_RGN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000170u)

/** \brief 174, Region PRS access enable register 7 */
#define LMU0_RGN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000174u)

/** \brief 178, Region lower address register 7 */
#define LMU0_RGN7_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000178u)

/** \brief 17C, Region upper address register 7 */
#define LMU0_RGN7_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00017Cu)

/** \brief 180, Region write access enable register A 8 */
#define LMU0_RGN8_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000180u)

/** \brief 184, Region write access enable register B 8 */
#define LMU0_RGN8_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000184u)

/** \brief 188, Region read access enable register A 8 */
#define LMU0_RGN8_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000188u)

/** \brief 18C, Region read access enable register B 8 */
#define LMU0_RGN8_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00018Cu)

/** \brief 190, Region VM access enable register 8 */
#define LMU0_RGN8_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000190u)

/** \brief 194, Region PRS access enable register 8 */
#define LMU0_RGN8_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000194u)

/** \brief 198, Region lower address register 8 */
#define LMU0_RGN8_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000198u)

/** \brief 19C, Region upper address register 8 */
#define LMU0_RGN8_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00019Cu)

/** \brief 1A0, Region write access enable register A 9 */
#define LMU0_RGN9_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0001A0u)

/** \brief 1A4, Region write access enable register B 9 */
#define LMU0_RGN9_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0001A4u)

/** \brief 1A8, Region read access enable register A 9 */
#define LMU0_RGN9_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0001A8u)

/** \brief 1AC, Region read access enable register B 9 */
#define LMU0_RGN9_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0001ACu)

/** \brief 1B0, Region VM access enable register 9 */
#define LMU0_RGN9_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0001B0u)

/** \brief 1B4, Region PRS access enable register 9 */
#define LMU0_RGN9_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0001B4u)

/** \brief 1B8, Region lower address register 9 */
#define LMU0_RGN9_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0001B8u)

/** \brief 1BC, Region upper address register 9 */
#define LMU0_RGN9_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0001BCu)

/** \brief 1C0, Region write access enable register A 10 */
#define LMU0_RGN10_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0001C0u)

/** \brief 1C4, Region write access enable register B 10 */
#define LMU0_RGN10_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0001C4u)

/** \brief 1C8, Region read access enable register A 10 */
#define LMU0_RGN10_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0001C8u)

/** \brief 1CC, Region read access enable register B 10 */
#define LMU0_RGN10_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0001CCu)

/** \brief 1D0, Region VM access enable register 10 */
#define LMU0_RGN10_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0001D0u)

/** \brief 1D4, Region PRS access enable register 10 */
#define LMU0_RGN10_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0001D4u)

/** \brief 1D8, Region lower address register 10 */
#define LMU0_RGN10_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0001D8u)

/** \brief 1DC, Region upper address register 10 */
#define LMU0_RGN10_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0001DCu)

/** \brief 1E0, Region write access enable register A 11 */
#define LMU0_RGN11_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0001E0u)

/** \brief 1E4, Region write access enable register B 11 */
#define LMU0_RGN11_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0001E4u)

/** \brief 1E8, Region read access enable register A 11 */
#define LMU0_RGN11_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0001E8u)

/** \brief 1EC, Region read access enable register B 11 */
#define LMU0_RGN11_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0001ECu)

/** \brief 1F0, Region VM access enable register 11 */
#define LMU0_RGN11_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0001F0u)

/** \brief 1F4, Region PRS access enable register 11 */
#define LMU0_RGN11_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0001F4u)

/** \brief 1F8, Region lower address register 11 */
#define LMU0_RGN11_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0001F8u)

/** \brief 1FC, Region upper address register 11 */
#define LMU0_RGN11_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0001FCu)

/** \brief 200, Region write access enable register A 12 */
#define LMU0_RGN12_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000200u)

/** \brief 204, Region write access enable register B 12 */
#define LMU0_RGN12_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000204u)

/** \brief 208, Region read access enable register A 12 */
#define LMU0_RGN12_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000208u)

/** \brief 20C, Region read access enable register B 12 */
#define LMU0_RGN12_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00020Cu)

/** \brief 210, Region VM access enable register 12 */
#define LMU0_RGN12_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000210u)

/** \brief 214, Region PRS access enable register 12 */
#define LMU0_RGN12_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000214u)

/** \brief 218, Region lower address register 12 */
#define LMU0_RGN12_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000218u)

/** \brief 21C, Region upper address register 12 */
#define LMU0_RGN12_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00021Cu)

/** \brief 220, Region write access enable register A 13 */
#define LMU0_RGN13_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000220u)

/** \brief 224, Region write access enable register B 13 */
#define LMU0_RGN13_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000224u)

/** \brief 228, Region read access enable register A 13 */
#define LMU0_RGN13_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000228u)

/** \brief 22C, Region read access enable register B 13 */
#define LMU0_RGN13_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00022Cu)

/** \brief 230, Region VM access enable register 13 */
#define LMU0_RGN13_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000230u)

/** \brief 234, Region PRS access enable register 13 */
#define LMU0_RGN13_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000234u)

/** \brief 238, Region lower address register 13 */
#define LMU0_RGN13_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000238u)

/** \brief 23C, Region upper address register 13 */
#define LMU0_RGN13_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00023Cu)

/** \brief 240, Region write access enable register A 14 */
#define LMU0_RGN14_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000240u)

/** \brief 244, Region write access enable register B 14 */
#define LMU0_RGN14_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000244u)

/** \brief 248, Region read access enable register A 14 */
#define LMU0_RGN14_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000248u)

/** \brief 24C, Region read access enable register B 14 */
#define LMU0_RGN14_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00024Cu)

/** \brief 250, Region VM access enable register 14 */
#define LMU0_RGN14_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000250u)

/** \brief 254, Region PRS access enable register 14 */
#define LMU0_RGN14_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000254u)

/** \brief 258, Region lower address register 14 */
#define LMU0_RGN14_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000258u)

/** \brief 25C, Region upper address register 14 */
#define LMU0_RGN14_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00025Cu)

/** \brief 260, Region write access enable register A 15 */
#define LMU0_RGN15_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB000260u)

/** \brief 264, Region write access enable register B 15 */
#define LMU0_RGN15_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB000264u)

/** \brief 268, Region read access enable register A 15 */
#define LMU0_RGN15_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB000268u)

/** \brief 26C, Region read access enable register B 15 */
#define LMU0_RGN15_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB00026Cu)

/** \brief 270, Region VM access enable register 15 */
#define LMU0_RGN15_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB000270u)

/** \brief 274, Region PRS access enable register 15 */
#define LMU0_RGN15_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB000274u)

/** \brief 278, Region lower address register 15 */
#define LMU0_RGN15_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB000278u)

/** \brief 27C, Region upper address register 15 */
#define LMU0_RGN15_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB00027Cu)

/** \brief 300, Configure region write access enable register A */
#define LMU0_ACCENCFG_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRA*)0xFB000300u)

/** \brief 304, Configure region write access enable register B */
#define LMU0_ACCENCFG_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRB_SRI*)0xFB000304u)

/** \brief 308, Configure region read access enable register A */
#define LMU0_ACCENCFG_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDA*)0xFB000308u)

/** \brief 30C, Configure region read access enable register B */
#define LMU0_ACCENCFG_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDB_SRI*)0xFB00030Cu)

/** \brief 310, Configure region VM access enable register */
#define LMU0_ACCENCFG_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_VM*)0xFB000310u)

/** \brief 314, Configure region PRS access enable register */
#define LMU0_ACCENCFG_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_PRS*)0xFB000314u)

/** \brief 318, Configure region lower address register */
#define LMU0_ACCENCFG_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNLA*)0xFB000318u)

/** \brief 31C, Configure region upper address register */
#define LMU0_ACCENCFG_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNUA*)0xFB00031Cu)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Lmu_Registers_Cfg_Lmu1
 * \{  */
/** \brief 8, Module identification register */
#define LMU1_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ID*)0xFB010008u)

/** \brief 28, Protection for safety registers */
#define LMU1_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROT*)0xFB010028u)

/** \brief 60, Memory control register */
#define LMU1_MEMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_MEMCON*)0xFB010060u)

/** \brief 64, Safety control register */
#define LMU1_SCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_SCTRL*)0xFB010064u)

/** \brief 70, Protection for memory regions */
#define LMU1_PROTRGN /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROTRGN*)0xFB010070u)

/** \brief 80, Region write access enable register A 0 */
#define LMU1_RGN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010080u)

/** \brief 84, Region write access enable register B 0 */
#define LMU1_RGN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010084u)

/** \brief 88, Region read access enable register A 0 */
#define LMU1_RGN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010088u)

/** \brief 8C, Region read access enable register B 0 */
#define LMU1_RGN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01008Cu)

/** \brief 90, Region VM access enable register 0 */
#define LMU1_RGN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010090u)

/** \brief 94, Region PRS access enable register 0 */
#define LMU1_RGN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010094u)

/** \brief 98, Region lower address register 0 */
#define LMU1_RGN0_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010098u)

/** \brief 9C, Region upper address register 0 */
#define LMU1_RGN0_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01009Cu)

/** \brief A0, Region write access enable register A 1 */
#define LMU1_RGN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0100A0u)

/** \brief A4, Region write access enable register B 1 */
#define LMU1_RGN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0100A4u)

/** \brief A8, Region read access enable register A 1 */
#define LMU1_RGN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0100A8u)

/** \brief AC, Region read access enable register B 1 */
#define LMU1_RGN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0100ACu)

/** \brief B0, Region VM access enable register 1 */
#define LMU1_RGN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0100B0u)

/** \brief B4, Region PRS access enable register 1 */
#define LMU1_RGN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0100B4u)

/** \brief B8, Region lower address register 1 */
#define LMU1_RGN1_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0100B8u)

/** \brief BC, Region upper address register 1 */
#define LMU1_RGN1_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0100BCu)

/** \brief C0, Region write access enable register A 2 */
#define LMU1_RGN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0100C0u)

/** \brief C4, Region write access enable register B 2 */
#define LMU1_RGN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0100C4u)

/** \brief C8, Region read access enable register A 2 */
#define LMU1_RGN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0100C8u)

/** \brief CC, Region read access enable register B 2 */
#define LMU1_RGN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0100CCu)

/** \brief D0, Region VM access enable register 2 */
#define LMU1_RGN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0100D0u)

/** \brief D4, Region PRS access enable register 2 */
#define LMU1_RGN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0100D4u)

/** \brief D8, Region lower address register 2 */
#define LMU1_RGN2_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0100D8u)

/** \brief DC, Region upper address register 2 */
#define LMU1_RGN2_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0100DCu)

/** \brief E0, Region write access enable register A 3 */
#define LMU1_RGN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0100E0u)

/** \brief E4, Region write access enable register B 3 */
#define LMU1_RGN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0100E4u)

/** \brief E8, Region read access enable register A 3 */
#define LMU1_RGN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0100E8u)

/** \brief EC, Region read access enable register B 3 */
#define LMU1_RGN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0100ECu)

/** \brief F0, Region VM access enable register 3 */
#define LMU1_RGN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0100F0u)

/** \brief F4, Region PRS access enable register 3 */
#define LMU1_RGN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0100F4u)

/** \brief F8, Region lower address register 3 */
#define LMU1_RGN3_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0100F8u)

/** \brief FC, Region upper address register 3 */
#define LMU1_RGN3_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0100FCu)

/** \brief 100, Region write access enable register A 4 */
#define LMU1_RGN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010100u)

/** \brief 104, Region write access enable register B 4 */
#define LMU1_RGN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010104u)

/** \brief 108, Region read access enable register A 4 */
#define LMU1_RGN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010108u)

/** \brief 10C, Region read access enable register B 4 */
#define LMU1_RGN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01010Cu)

/** \brief 110, Region VM access enable register 4 */
#define LMU1_RGN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010110u)

/** \brief 114, Region PRS access enable register 4 */
#define LMU1_RGN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010114u)

/** \brief 118, Region lower address register 4 */
#define LMU1_RGN4_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010118u)

/** \brief 11C, Region upper address register 4 */
#define LMU1_RGN4_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01011Cu)

/** \brief 120, Region write access enable register A 5 */
#define LMU1_RGN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010120u)

/** \brief 124, Region write access enable register B 5 */
#define LMU1_RGN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010124u)

/** \brief 128, Region read access enable register A 5 */
#define LMU1_RGN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010128u)

/** \brief 12C, Region read access enable register B 5 */
#define LMU1_RGN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01012Cu)

/** \brief 130, Region VM access enable register 5 */
#define LMU1_RGN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010130u)

/** \brief 134, Region PRS access enable register 5 */
#define LMU1_RGN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010134u)

/** \brief 138, Region lower address register 5 */
#define LMU1_RGN5_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010138u)

/** \brief 13C, Region upper address register 5 */
#define LMU1_RGN5_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01013Cu)

/** \brief 140, Region write access enable register A 6 */
#define LMU1_RGN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010140u)

/** \brief 144, Region write access enable register B 6 */
#define LMU1_RGN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010144u)

/** \brief 148, Region read access enable register A 6 */
#define LMU1_RGN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010148u)

/** \brief 14C, Region read access enable register B 6 */
#define LMU1_RGN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01014Cu)

/** \brief 150, Region VM access enable register 6 */
#define LMU1_RGN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010150u)

/** \brief 154, Region PRS access enable register 6 */
#define LMU1_RGN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010154u)

/** \brief 158, Region lower address register 6 */
#define LMU1_RGN6_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010158u)

/** \brief 15C, Region upper address register 6 */
#define LMU1_RGN6_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01015Cu)

/** \brief 160, Region write access enable register A 7 */
#define LMU1_RGN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010160u)

/** \brief 164, Region write access enable register B 7 */
#define LMU1_RGN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010164u)

/** \brief 168, Region read access enable register A 7 */
#define LMU1_RGN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010168u)

/** \brief 16C, Region read access enable register B 7 */
#define LMU1_RGN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01016Cu)

/** \brief 170, Region VM access enable register 7 */
#define LMU1_RGN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010170u)

/** \brief 174, Region PRS access enable register 7 */
#define LMU1_RGN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010174u)

/** \brief 178, Region lower address register 7 */
#define LMU1_RGN7_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010178u)

/** \brief 17C, Region upper address register 7 */
#define LMU1_RGN7_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01017Cu)

/** \brief 180, Region write access enable register A 8 */
#define LMU1_RGN8_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010180u)

/** \brief 184, Region write access enable register B 8 */
#define LMU1_RGN8_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010184u)

/** \brief 188, Region read access enable register A 8 */
#define LMU1_RGN8_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010188u)

/** \brief 18C, Region read access enable register B 8 */
#define LMU1_RGN8_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01018Cu)

/** \brief 190, Region VM access enable register 8 */
#define LMU1_RGN8_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010190u)

/** \brief 194, Region PRS access enable register 8 */
#define LMU1_RGN8_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010194u)

/** \brief 198, Region lower address register 8 */
#define LMU1_RGN8_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010198u)

/** \brief 19C, Region upper address register 8 */
#define LMU1_RGN8_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01019Cu)

/** \brief 1A0, Region write access enable register A 9 */
#define LMU1_RGN9_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0101A0u)

/** \brief 1A4, Region write access enable register B 9 */
#define LMU1_RGN9_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0101A4u)

/** \brief 1A8, Region read access enable register A 9 */
#define LMU1_RGN9_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0101A8u)

/** \brief 1AC, Region read access enable register B 9 */
#define LMU1_RGN9_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0101ACu)

/** \brief 1B0, Region VM access enable register 9 */
#define LMU1_RGN9_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0101B0u)

/** \brief 1B4, Region PRS access enable register 9 */
#define LMU1_RGN9_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0101B4u)

/** \brief 1B8, Region lower address register 9 */
#define LMU1_RGN9_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0101B8u)

/** \brief 1BC, Region upper address register 9 */
#define LMU1_RGN9_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0101BCu)

/** \brief 1C0, Region write access enable register A 10 */
#define LMU1_RGN10_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0101C0u)

/** \brief 1C4, Region write access enable register B 10 */
#define LMU1_RGN10_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0101C4u)

/** \brief 1C8, Region read access enable register A 10 */
#define LMU1_RGN10_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0101C8u)

/** \brief 1CC, Region read access enable register B 10 */
#define LMU1_RGN10_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0101CCu)

/** \brief 1D0, Region VM access enable register 10 */
#define LMU1_RGN10_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0101D0u)

/** \brief 1D4, Region PRS access enable register 10 */
#define LMU1_RGN10_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0101D4u)

/** \brief 1D8, Region lower address register 10 */
#define LMU1_RGN10_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0101D8u)

/** \brief 1DC, Region upper address register 10 */
#define LMU1_RGN10_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0101DCu)

/** \brief 1E0, Region write access enable register A 11 */
#define LMU1_RGN11_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0101E0u)

/** \brief 1E4, Region write access enable register B 11 */
#define LMU1_RGN11_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0101E4u)

/** \brief 1E8, Region read access enable register A 11 */
#define LMU1_RGN11_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0101E8u)

/** \brief 1EC, Region read access enable register B 11 */
#define LMU1_RGN11_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0101ECu)

/** \brief 1F0, Region VM access enable register 11 */
#define LMU1_RGN11_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0101F0u)

/** \brief 1F4, Region PRS access enable register 11 */
#define LMU1_RGN11_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0101F4u)

/** \brief 1F8, Region lower address register 11 */
#define LMU1_RGN11_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0101F8u)

/** \brief 1FC, Region upper address register 11 */
#define LMU1_RGN11_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0101FCu)

/** \brief 200, Region write access enable register A 12 */
#define LMU1_RGN12_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010200u)

/** \brief 204, Region write access enable register B 12 */
#define LMU1_RGN12_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010204u)

/** \brief 208, Region read access enable register A 12 */
#define LMU1_RGN12_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010208u)

/** \brief 20C, Region read access enable register B 12 */
#define LMU1_RGN12_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01020Cu)

/** \brief 210, Region VM access enable register 12 */
#define LMU1_RGN12_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010210u)

/** \brief 214, Region PRS access enable register 12 */
#define LMU1_RGN12_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010214u)

/** \brief 218, Region lower address register 12 */
#define LMU1_RGN12_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010218u)

/** \brief 21C, Region upper address register 12 */
#define LMU1_RGN12_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01021Cu)

/** \brief 220, Region write access enable register A 13 */
#define LMU1_RGN13_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010220u)

/** \brief 224, Region write access enable register B 13 */
#define LMU1_RGN13_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010224u)

/** \brief 228, Region read access enable register A 13 */
#define LMU1_RGN13_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010228u)

/** \brief 22C, Region read access enable register B 13 */
#define LMU1_RGN13_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01022Cu)

/** \brief 230, Region VM access enable register 13 */
#define LMU1_RGN13_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010230u)

/** \brief 234, Region PRS access enable register 13 */
#define LMU1_RGN13_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010234u)

/** \brief 238, Region lower address register 13 */
#define LMU1_RGN13_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010238u)

/** \brief 23C, Region upper address register 13 */
#define LMU1_RGN13_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01023Cu)

/** \brief 240, Region write access enable register A 14 */
#define LMU1_RGN14_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010240u)

/** \brief 244, Region write access enable register B 14 */
#define LMU1_RGN14_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010244u)

/** \brief 248, Region read access enable register A 14 */
#define LMU1_RGN14_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010248u)

/** \brief 24C, Region read access enable register B 14 */
#define LMU1_RGN14_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01024Cu)

/** \brief 250, Region VM access enable register 14 */
#define LMU1_RGN14_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010250u)

/** \brief 254, Region PRS access enable register 14 */
#define LMU1_RGN14_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010254u)

/** \brief 258, Region lower address register 14 */
#define LMU1_RGN14_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010258u)

/** \brief 25C, Region upper address register 14 */
#define LMU1_RGN14_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01025Cu)

/** \brief 260, Region write access enable register A 15 */
#define LMU1_RGN15_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB010260u)

/** \brief 264, Region write access enable register B 15 */
#define LMU1_RGN15_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB010264u)

/** \brief 268, Region read access enable register A 15 */
#define LMU1_RGN15_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB010268u)

/** \brief 26C, Region read access enable register B 15 */
#define LMU1_RGN15_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB01026Cu)

/** \brief 270, Region VM access enable register 15 */
#define LMU1_RGN15_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB010270u)

/** \brief 274, Region PRS access enable register 15 */
#define LMU1_RGN15_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB010274u)

/** \brief 278, Region lower address register 15 */
#define LMU1_RGN15_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB010278u)

/** \brief 27C, Region upper address register 15 */
#define LMU1_RGN15_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB01027Cu)

/** \brief 300, Configure region write access enable register A */
#define LMU1_ACCENCFG_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRA*)0xFB010300u)

/** \brief 304, Configure region write access enable register B */
#define LMU1_ACCENCFG_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRB_SRI*)0xFB010304u)

/** \brief 308, Configure region read access enable register A */
#define LMU1_ACCENCFG_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDA*)0xFB010308u)

/** \brief 30C, Configure region read access enable register B */
#define LMU1_ACCENCFG_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDB_SRI*)0xFB01030Cu)

/** \brief 310, Configure region VM access enable register */
#define LMU1_ACCENCFG_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_VM*)0xFB010310u)

/** \brief 314, Configure region PRS access enable register */
#define LMU1_ACCENCFG_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_PRS*)0xFB010314u)

/** \brief 318, Configure region lower address register */
#define LMU1_ACCENCFG_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNLA*)0xFB010318u)

/** \brief 31C, Configure region upper address register */
#define LMU1_ACCENCFG_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNUA*)0xFB01031Cu)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Lmu_Registers_Cfg_Lmu2
 * \{  */
/** \brief 8, Module identification register */
#define LMU2_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ID*)0xFB020008u)

/** \brief 28, Protection for safety registers */
#define LMU2_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROT*)0xFB020028u)

/** \brief 60, Memory control register */
#define LMU2_MEMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_MEMCON*)0xFB020060u)

/** \brief 64, Safety control register */
#define LMU2_SCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_SCTRL*)0xFB020064u)

/** \brief 70, Protection for memory regions */
#define LMU2_PROTRGN /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROTRGN*)0xFB020070u)

/** \brief 80, Region write access enable register A 0 */
#define LMU2_RGN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020080u)

/** \brief 84, Region write access enable register B 0 */
#define LMU2_RGN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020084u)

/** \brief 88, Region read access enable register A 0 */
#define LMU2_RGN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020088u)

/** \brief 8C, Region read access enable register B 0 */
#define LMU2_RGN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02008Cu)

/** \brief 90, Region VM access enable register 0 */
#define LMU2_RGN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020090u)

/** \brief 94, Region PRS access enable register 0 */
#define LMU2_RGN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020094u)

/** \brief 98, Region lower address register 0 */
#define LMU2_RGN0_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020098u)

/** \brief 9C, Region upper address register 0 */
#define LMU2_RGN0_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02009Cu)

/** \brief A0, Region write access enable register A 1 */
#define LMU2_RGN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0200A0u)

/** \brief A4, Region write access enable register B 1 */
#define LMU2_RGN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0200A4u)

/** \brief A8, Region read access enable register A 1 */
#define LMU2_RGN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0200A8u)

/** \brief AC, Region read access enable register B 1 */
#define LMU2_RGN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0200ACu)

/** \brief B0, Region VM access enable register 1 */
#define LMU2_RGN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0200B0u)

/** \brief B4, Region PRS access enable register 1 */
#define LMU2_RGN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0200B4u)

/** \brief B8, Region lower address register 1 */
#define LMU2_RGN1_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0200B8u)

/** \brief BC, Region upper address register 1 */
#define LMU2_RGN1_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0200BCu)

/** \brief C0, Region write access enable register A 2 */
#define LMU2_RGN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0200C0u)

/** \brief C4, Region write access enable register B 2 */
#define LMU2_RGN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0200C4u)

/** \brief C8, Region read access enable register A 2 */
#define LMU2_RGN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0200C8u)

/** \brief CC, Region read access enable register B 2 */
#define LMU2_RGN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0200CCu)

/** \brief D0, Region VM access enable register 2 */
#define LMU2_RGN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0200D0u)

/** \brief D4, Region PRS access enable register 2 */
#define LMU2_RGN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0200D4u)

/** \brief D8, Region lower address register 2 */
#define LMU2_RGN2_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0200D8u)

/** \brief DC, Region upper address register 2 */
#define LMU2_RGN2_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0200DCu)

/** \brief E0, Region write access enable register A 3 */
#define LMU2_RGN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0200E0u)

/** \brief E4, Region write access enable register B 3 */
#define LMU2_RGN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0200E4u)

/** \brief E8, Region read access enable register A 3 */
#define LMU2_RGN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0200E8u)

/** \brief EC, Region read access enable register B 3 */
#define LMU2_RGN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0200ECu)

/** \brief F0, Region VM access enable register 3 */
#define LMU2_RGN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0200F0u)

/** \brief F4, Region PRS access enable register 3 */
#define LMU2_RGN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0200F4u)

/** \brief F8, Region lower address register 3 */
#define LMU2_RGN3_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0200F8u)

/** \brief FC, Region upper address register 3 */
#define LMU2_RGN3_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0200FCu)

/** \brief 100, Region write access enable register A 4 */
#define LMU2_RGN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020100u)

/** \brief 104, Region write access enable register B 4 */
#define LMU2_RGN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020104u)

/** \brief 108, Region read access enable register A 4 */
#define LMU2_RGN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020108u)

/** \brief 10C, Region read access enable register B 4 */
#define LMU2_RGN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02010Cu)

/** \brief 110, Region VM access enable register 4 */
#define LMU2_RGN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020110u)

/** \brief 114, Region PRS access enable register 4 */
#define LMU2_RGN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020114u)

/** \brief 118, Region lower address register 4 */
#define LMU2_RGN4_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020118u)

/** \brief 11C, Region upper address register 4 */
#define LMU2_RGN4_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02011Cu)

/** \brief 120, Region write access enable register A 5 */
#define LMU2_RGN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020120u)

/** \brief 124, Region write access enable register B 5 */
#define LMU2_RGN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020124u)

/** \brief 128, Region read access enable register A 5 */
#define LMU2_RGN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020128u)

/** \brief 12C, Region read access enable register B 5 */
#define LMU2_RGN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02012Cu)

/** \brief 130, Region VM access enable register 5 */
#define LMU2_RGN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020130u)

/** \brief 134, Region PRS access enable register 5 */
#define LMU2_RGN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020134u)

/** \brief 138, Region lower address register 5 */
#define LMU2_RGN5_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020138u)

/** \brief 13C, Region upper address register 5 */
#define LMU2_RGN5_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02013Cu)

/** \brief 140, Region write access enable register A 6 */
#define LMU2_RGN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020140u)

/** \brief 144, Region write access enable register B 6 */
#define LMU2_RGN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020144u)

/** \brief 148, Region read access enable register A 6 */
#define LMU2_RGN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020148u)

/** \brief 14C, Region read access enable register B 6 */
#define LMU2_RGN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02014Cu)

/** \brief 150, Region VM access enable register 6 */
#define LMU2_RGN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020150u)

/** \brief 154, Region PRS access enable register 6 */
#define LMU2_RGN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020154u)

/** \brief 158, Region lower address register 6 */
#define LMU2_RGN6_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020158u)

/** \brief 15C, Region upper address register 6 */
#define LMU2_RGN6_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02015Cu)

/** \brief 160, Region write access enable register A 7 */
#define LMU2_RGN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020160u)

/** \brief 164, Region write access enable register B 7 */
#define LMU2_RGN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020164u)

/** \brief 168, Region read access enable register A 7 */
#define LMU2_RGN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020168u)

/** \brief 16C, Region read access enable register B 7 */
#define LMU2_RGN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02016Cu)

/** \brief 170, Region VM access enable register 7 */
#define LMU2_RGN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020170u)

/** \brief 174, Region PRS access enable register 7 */
#define LMU2_RGN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020174u)

/** \brief 178, Region lower address register 7 */
#define LMU2_RGN7_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020178u)

/** \brief 17C, Region upper address register 7 */
#define LMU2_RGN7_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02017Cu)

/** \brief 180, Region write access enable register A 8 */
#define LMU2_RGN8_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020180u)

/** \brief 184, Region write access enable register B 8 */
#define LMU2_RGN8_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020184u)

/** \brief 188, Region read access enable register A 8 */
#define LMU2_RGN8_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020188u)

/** \brief 18C, Region read access enable register B 8 */
#define LMU2_RGN8_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02018Cu)

/** \brief 190, Region VM access enable register 8 */
#define LMU2_RGN8_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020190u)

/** \brief 194, Region PRS access enable register 8 */
#define LMU2_RGN8_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020194u)

/** \brief 198, Region lower address register 8 */
#define LMU2_RGN8_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020198u)

/** \brief 19C, Region upper address register 8 */
#define LMU2_RGN8_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02019Cu)

/** \brief 1A0, Region write access enable register A 9 */
#define LMU2_RGN9_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0201A0u)

/** \brief 1A4, Region write access enable register B 9 */
#define LMU2_RGN9_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0201A4u)

/** \brief 1A8, Region read access enable register A 9 */
#define LMU2_RGN9_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0201A8u)

/** \brief 1AC, Region read access enable register B 9 */
#define LMU2_RGN9_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0201ACu)

/** \brief 1B0, Region VM access enable register 9 */
#define LMU2_RGN9_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0201B0u)

/** \brief 1B4, Region PRS access enable register 9 */
#define LMU2_RGN9_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0201B4u)

/** \brief 1B8, Region lower address register 9 */
#define LMU2_RGN9_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0201B8u)

/** \brief 1BC, Region upper address register 9 */
#define LMU2_RGN9_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0201BCu)

/** \brief 1C0, Region write access enable register A 10 */
#define LMU2_RGN10_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0201C0u)

/** \brief 1C4, Region write access enable register B 10 */
#define LMU2_RGN10_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0201C4u)

/** \brief 1C8, Region read access enable register A 10 */
#define LMU2_RGN10_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0201C8u)

/** \brief 1CC, Region read access enable register B 10 */
#define LMU2_RGN10_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0201CCu)

/** \brief 1D0, Region VM access enable register 10 */
#define LMU2_RGN10_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0201D0u)

/** \brief 1D4, Region PRS access enable register 10 */
#define LMU2_RGN10_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0201D4u)

/** \brief 1D8, Region lower address register 10 */
#define LMU2_RGN10_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0201D8u)

/** \brief 1DC, Region upper address register 10 */
#define LMU2_RGN10_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0201DCu)

/** \brief 1E0, Region write access enable register A 11 */
#define LMU2_RGN11_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0201E0u)

/** \brief 1E4, Region write access enable register B 11 */
#define LMU2_RGN11_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0201E4u)

/** \brief 1E8, Region read access enable register A 11 */
#define LMU2_RGN11_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0201E8u)

/** \brief 1EC, Region read access enable register B 11 */
#define LMU2_RGN11_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0201ECu)

/** \brief 1F0, Region VM access enable register 11 */
#define LMU2_RGN11_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0201F0u)

/** \brief 1F4, Region PRS access enable register 11 */
#define LMU2_RGN11_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0201F4u)

/** \brief 1F8, Region lower address register 11 */
#define LMU2_RGN11_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0201F8u)

/** \brief 1FC, Region upper address register 11 */
#define LMU2_RGN11_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0201FCu)

/** \brief 200, Region write access enable register A 12 */
#define LMU2_RGN12_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020200u)

/** \brief 204, Region write access enable register B 12 */
#define LMU2_RGN12_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020204u)

/** \brief 208, Region read access enable register A 12 */
#define LMU2_RGN12_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020208u)

/** \brief 20C, Region read access enable register B 12 */
#define LMU2_RGN12_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02020Cu)

/** \brief 210, Region VM access enable register 12 */
#define LMU2_RGN12_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020210u)

/** \brief 214, Region PRS access enable register 12 */
#define LMU2_RGN12_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020214u)

/** \brief 218, Region lower address register 12 */
#define LMU2_RGN12_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020218u)

/** \brief 21C, Region upper address register 12 */
#define LMU2_RGN12_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02021Cu)

/** \brief 220, Region write access enable register A 13 */
#define LMU2_RGN13_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020220u)

/** \brief 224, Region write access enable register B 13 */
#define LMU2_RGN13_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020224u)

/** \brief 228, Region read access enable register A 13 */
#define LMU2_RGN13_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020228u)

/** \brief 22C, Region read access enable register B 13 */
#define LMU2_RGN13_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02022Cu)

/** \brief 230, Region VM access enable register 13 */
#define LMU2_RGN13_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020230u)

/** \brief 234, Region PRS access enable register 13 */
#define LMU2_RGN13_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020234u)

/** \brief 238, Region lower address register 13 */
#define LMU2_RGN13_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020238u)

/** \brief 23C, Region upper address register 13 */
#define LMU2_RGN13_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02023Cu)

/** \brief 240, Region write access enable register A 14 */
#define LMU2_RGN14_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020240u)

/** \brief 244, Region write access enable register B 14 */
#define LMU2_RGN14_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020244u)

/** \brief 248, Region read access enable register A 14 */
#define LMU2_RGN14_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020248u)

/** \brief 24C, Region read access enable register B 14 */
#define LMU2_RGN14_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02024Cu)

/** \brief 250, Region VM access enable register 14 */
#define LMU2_RGN14_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020250u)

/** \brief 254, Region PRS access enable register 14 */
#define LMU2_RGN14_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020254u)

/** \brief 258, Region lower address register 14 */
#define LMU2_RGN14_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020258u)

/** \brief 25C, Region upper address register 14 */
#define LMU2_RGN14_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02025Cu)

/** \brief 260, Region write access enable register A 15 */
#define LMU2_RGN15_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB020260u)

/** \brief 264, Region write access enable register B 15 */
#define LMU2_RGN15_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB020264u)

/** \brief 268, Region read access enable register A 15 */
#define LMU2_RGN15_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB020268u)

/** \brief 26C, Region read access enable register B 15 */
#define LMU2_RGN15_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB02026Cu)

/** \brief 270, Region VM access enable register 15 */
#define LMU2_RGN15_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB020270u)

/** \brief 274, Region PRS access enable register 15 */
#define LMU2_RGN15_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB020274u)

/** \brief 278, Region lower address register 15 */
#define LMU2_RGN15_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB020278u)

/** \brief 27C, Region upper address register 15 */
#define LMU2_RGN15_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB02027Cu)

/** \brief 300, Configure region write access enable register A */
#define LMU2_ACCENCFG_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRA*)0xFB020300u)

/** \brief 304, Configure region write access enable register B */
#define LMU2_ACCENCFG_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRB_SRI*)0xFB020304u)

/** \brief 308, Configure region read access enable register A */
#define LMU2_ACCENCFG_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDA*)0xFB020308u)

/** \brief 30C, Configure region read access enable register B */
#define LMU2_ACCENCFG_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDB_SRI*)0xFB02030Cu)

/** \brief 310, Configure region VM access enable register */
#define LMU2_ACCENCFG_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_VM*)0xFB020310u)

/** \brief 314, Configure region PRS access enable register */
#define LMU2_ACCENCFG_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_PRS*)0xFB020314u)

/** \brief 318, Configure region lower address register */
#define LMU2_ACCENCFG_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNLA*)0xFB020318u)

/** \brief 31C, Configure region upper address register */
#define LMU2_ACCENCFG_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNUA*)0xFB02031Cu)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Lmu_Registers_Cfg_Lmu3
 * \{  */
/** \brief 8, Module identification register */
#define LMU3_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ID*)0xFB030008u)

/** \brief 28, Protection for safety registers */
#define LMU3_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROT*)0xFB030028u)

/** \brief 60, Memory control register */
#define LMU3_MEMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_MEMCON*)0xFB030060u)

/** \brief 64, Safety control register */
#define LMU3_SCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_SCTRL*)0xFB030064u)

/** \brief 70, Protection for memory regions */
#define LMU3_PROTRGN /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROTRGN*)0xFB030070u)

/** \brief 80, Region write access enable register A 0 */
#define LMU3_RGN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030080u)

/** \brief 84, Region write access enable register B 0 */
#define LMU3_RGN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030084u)

/** \brief 88, Region read access enable register A 0 */
#define LMU3_RGN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030088u)

/** \brief 8C, Region read access enable register B 0 */
#define LMU3_RGN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03008Cu)

/** \brief 90, Region VM access enable register 0 */
#define LMU3_RGN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030090u)

/** \brief 94, Region PRS access enable register 0 */
#define LMU3_RGN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030094u)

/** \brief 98, Region lower address register 0 */
#define LMU3_RGN0_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030098u)

/** \brief 9C, Region upper address register 0 */
#define LMU3_RGN0_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03009Cu)

/** \brief A0, Region write access enable register A 1 */
#define LMU3_RGN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0300A0u)

/** \brief A4, Region write access enable register B 1 */
#define LMU3_RGN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0300A4u)

/** \brief A8, Region read access enable register A 1 */
#define LMU3_RGN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0300A8u)

/** \brief AC, Region read access enable register B 1 */
#define LMU3_RGN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0300ACu)

/** \brief B0, Region VM access enable register 1 */
#define LMU3_RGN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0300B0u)

/** \brief B4, Region PRS access enable register 1 */
#define LMU3_RGN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0300B4u)

/** \brief B8, Region lower address register 1 */
#define LMU3_RGN1_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0300B8u)

/** \brief BC, Region upper address register 1 */
#define LMU3_RGN1_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0300BCu)

/** \brief C0, Region write access enable register A 2 */
#define LMU3_RGN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0300C0u)

/** \brief C4, Region write access enable register B 2 */
#define LMU3_RGN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0300C4u)

/** \brief C8, Region read access enable register A 2 */
#define LMU3_RGN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0300C8u)

/** \brief CC, Region read access enable register B 2 */
#define LMU3_RGN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0300CCu)

/** \brief D0, Region VM access enable register 2 */
#define LMU3_RGN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0300D0u)

/** \brief D4, Region PRS access enable register 2 */
#define LMU3_RGN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0300D4u)

/** \brief D8, Region lower address register 2 */
#define LMU3_RGN2_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0300D8u)

/** \brief DC, Region upper address register 2 */
#define LMU3_RGN2_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0300DCu)

/** \brief E0, Region write access enable register A 3 */
#define LMU3_RGN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0300E0u)

/** \brief E4, Region write access enable register B 3 */
#define LMU3_RGN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0300E4u)

/** \brief E8, Region read access enable register A 3 */
#define LMU3_RGN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0300E8u)

/** \brief EC, Region read access enable register B 3 */
#define LMU3_RGN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0300ECu)

/** \brief F0, Region VM access enable register 3 */
#define LMU3_RGN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0300F0u)

/** \brief F4, Region PRS access enable register 3 */
#define LMU3_RGN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0300F4u)

/** \brief F8, Region lower address register 3 */
#define LMU3_RGN3_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0300F8u)

/** \brief FC, Region upper address register 3 */
#define LMU3_RGN3_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0300FCu)

/** \brief 100, Region write access enable register A 4 */
#define LMU3_RGN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030100u)

/** \brief 104, Region write access enable register B 4 */
#define LMU3_RGN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030104u)

/** \brief 108, Region read access enable register A 4 */
#define LMU3_RGN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030108u)

/** \brief 10C, Region read access enable register B 4 */
#define LMU3_RGN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03010Cu)

/** \brief 110, Region VM access enable register 4 */
#define LMU3_RGN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030110u)

/** \brief 114, Region PRS access enable register 4 */
#define LMU3_RGN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030114u)

/** \brief 118, Region lower address register 4 */
#define LMU3_RGN4_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030118u)

/** \brief 11C, Region upper address register 4 */
#define LMU3_RGN4_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03011Cu)

/** \brief 120, Region write access enable register A 5 */
#define LMU3_RGN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030120u)

/** \brief 124, Region write access enable register B 5 */
#define LMU3_RGN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030124u)

/** \brief 128, Region read access enable register A 5 */
#define LMU3_RGN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030128u)

/** \brief 12C, Region read access enable register B 5 */
#define LMU3_RGN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03012Cu)

/** \brief 130, Region VM access enable register 5 */
#define LMU3_RGN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030130u)

/** \brief 134, Region PRS access enable register 5 */
#define LMU3_RGN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030134u)

/** \brief 138, Region lower address register 5 */
#define LMU3_RGN5_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030138u)

/** \brief 13C, Region upper address register 5 */
#define LMU3_RGN5_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03013Cu)

/** \brief 140, Region write access enable register A 6 */
#define LMU3_RGN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030140u)

/** \brief 144, Region write access enable register B 6 */
#define LMU3_RGN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030144u)

/** \brief 148, Region read access enable register A 6 */
#define LMU3_RGN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030148u)

/** \brief 14C, Region read access enable register B 6 */
#define LMU3_RGN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03014Cu)

/** \brief 150, Region VM access enable register 6 */
#define LMU3_RGN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030150u)

/** \brief 154, Region PRS access enable register 6 */
#define LMU3_RGN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030154u)

/** \brief 158, Region lower address register 6 */
#define LMU3_RGN6_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030158u)

/** \brief 15C, Region upper address register 6 */
#define LMU3_RGN6_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03015Cu)

/** \brief 160, Region write access enable register A 7 */
#define LMU3_RGN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030160u)

/** \brief 164, Region write access enable register B 7 */
#define LMU3_RGN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030164u)

/** \brief 168, Region read access enable register A 7 */
#define LMU3_RGN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030168u)

/** \brief 16C, Region read access enable register B 7 */
#define LMU3_RGN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03016Cu)

/** \brief 170, Region VM access enable register 7 */
#define LMU3_RGN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030170u)

/** \brief 174, Region PRS access enable register 7 */
#define LMU3_RGN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030174u)

/** \brief 178, Region lower address register 7 */
#define LMU3_RGN7_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030178u)

/** \brief 17C, Region upper address register 7 */
#define LMU3_RGN7_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03017Cu)

/** \brief 180, Region write access enable register A 8 */
#define LMU3_RGN8_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030180u)

/** \brief 184, Region write access enable register B 8 */
#define LMU3_RGN8_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030184u)

/** \brief 188, Region read access enable register A 8 */
#define LMU3_RGN8_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030188u)

/** \brief 18C, Region read access enable register B 8 */
#define LMU3_RGN8_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03018Cu)

/** \brief 190, Region VM access enable register 8 */
#define LMU3_RGN8_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030190u)

/** \brief 194, Region PRS access enable register 8 */
#define LMU3_RGN8_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030194u)

/** \brief 198, Region lower address register 8 */
#define LMU3_RGN8_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030198u)

/** \brief 19C, Region upper address register 8 */
#define LMU3_RGN8_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03019Cu)

/** \brief 1A0, Region write access enable register A 9 */
#define LMU3_RGN9_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0301A0u)

/** \brief 1A4, Region write access enable register B 9 */
#define LMU3_RGN9_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0301A4u)

/** \brief 1A8, Region read access enable register A 9 */
#define LMU3_RGN9_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0301A8u)

/** \brief 1AC, Region read access enable register B 9 */
#define LMU3_RGN9_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0301ACu)

/** \brief 1B0, Region VM access enable register 9 */
#define LMU3_RGN9_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0301B0u)

/** \brief 1B4, Region PRS access enable register 9 */
#define LMU3_RGN9_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0301B4u)

/** \brief 1B8, Region lower address register 9 */
#define LMU3_RGN9_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0301B8u)

/** \brief 1BC, Region upper address register 9 */
#define LMU3_RGN9_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0301BCu)

/** \brief 1C0, Region write access enable register A 10 */
#define LMU3_RGN10_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0301C0u)

/** \brief 1C4, Region write access enable register B 10 */
#define LMU3_RGN10_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0301C4u)

/** \brief 1C8, Region read access enable register A 10 */
#define LMU3_RGN10_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0301C8u)

/** \brief 1CC, Region read access enable register B 10 */
#define LMU3_RGN10_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0301CCu)

/** \brief 1D0, Region VM access enable register 10 */
#define LMU3_RGN10_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0301D0u)

/** \brief 1D4, Region PRS access enable register 10 */
#define LMU3_RGN10_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0301D4u)

/** \brief 1D8, Region lower address register 10 */
#define LMU3_RGN10_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0301D8u)

/** \brief 1DC, Region upper address register 10 */
#define LMU3_RGN10_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0301DCu)

/** \brief 1E0, Region write access enable register A 11 */
#define LMU3_RGN11_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0301E0u)

/** \brief 1E4, Region write access enable register B 11 */
#define LMU3_RGN11_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0301E4u)

/** \brief 1E8, Region read access enable register A 11 */
#define LMU3_RGN11_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0301E8u)

/** \brief 1EC, Region read access enable register B 11 */
#define LMU3_RGN11_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0301ECu)

/** \brief 1F0, Region VM access enable register 11 */
#define LMU3_RGN11_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0301F0u)

/** \brief 1F4, Region PRS access enable register 11 */
#define LMU3_RGN11_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0301F4u)

/** \brief 1F8, Region lower address register 11 */
#define LMU3_RGN11_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0301F8u)

/** \brief 1FC, Region upper address register 11 */
#define LMU3_RGN11_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0301FCu)

/** \brief 200, Region write access enable register A 12 */
#define LMU3_RGN12_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030200u)

/** \brief 204, Region write access enable register B 12 */
#define LMU3_RGN12_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030204u)

/** \brief 208, Region read access enable register A 12 */
#define LMU3_RGN12_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030208u)

/** \brief 20C, Region read access enable register B 12 */
#define LMU3_RGN12_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03020Cu)

/** \brief 210, Region VM access enable register 12 */
#define LMU3_RGN12_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030210u)

/** \brief 214, Region PRS access enable register 12 */
#define LMU3_RGN12_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030214u)

/** \brief 218, Region lower address register 12 */
#define LMU3_RGN12_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030218u)

/** \brief 21C, Region upper address register 12 */
#define LMU3_RGN12_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03021Cu)

/** \brief 220, Region write access enable register A 13 */
#define LMU3_RGN13_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030220u)

/** \brief 224, Region write access enable register B 13 */
#define LMU3_RGN13_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030224u)

/** \brief 228, Region read access enable register A 13 */
#define LMU3_RGN13_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030228u)

/** \brief 22C, Region read access enable register B 13 */
#define LMU3_RGN13_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03022Cu)

/** \brief 230, Region VM access enable register 13 */
#define LMU3_RGN13_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030230u)

/** \brief 234, Region PRS access enable register 13 */
#define LMU3_RGN13_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030234u)

/** \brief 238, Region lower address register 13 */
#define LMU3_RGN13_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030238u)

/** \brief 23C, Region upper address register 13 */
#define LMU3_RGN13_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03023Cu)

/** \brief 240, Region write access enable register A 14 */
#define LMU3_RGN14_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030240u)

/** \brief 244, Region write access enable register B 14 */
#define LMU3_RGN14_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030244u)

/** \brief 248, Region read access enable register A 14 */
#define LMU3_RGN14_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030248u)

/** \brief 24C, Region read access enable register B 14 */
#define LMU3_RGN14_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03024Cu)

/** \brief 250, Region VM access enable register 14 */
#define LMU3_RGN14_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030250u)

/** \brief 254, Region PRS access enable register 14 */
#define LMU3_RGN14_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030254u)

/** \brief 258, Region lower address register 14 */
#define LMU3_RGN14_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030258u)

/** \brief 25C, Region upper address register 14 */
#define LMU3_RGN14_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03025Cu)

/** \brief 260, Region write access enable register A 15 */
#define LMU3_RGN15_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB030260u)

/** \brief 264, Region write access enable register B 15 */
#define LMU3_RGN15_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB030264u)

/** \brief 268, Region read access enable register A 15 */
#define LMU3_RGN15_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB030268u)

/** \brief 26C, Region read access enable register B 15 */
#define LMU3_RGN15_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB03026Cu)

/** \brief 270, Region VM access enable register 15 */
#define LMU3_RGN15_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB030270u)

/** \brief 274, Region PRS access enable register 15 */
#define LMU3_RGN15_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB030274u)

/** \brief 278, Region lower address register 15 */
#define LMU3_RGN15_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB030278u)

/** \brief 27C, Region upper address register 15 */
#define LMU3_RGN15_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB03027Cu)

/** \brief 300, Configure region write access enable register A */
#define LMU3_ACCENCFG_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRA*)0xFB030300u)

/** \brief 304, Configure region write access enable register B */
#define LMU3_ACCENCFG_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRB_SRI*)0xFB030304u)

/** \brief 308, Configure region read access enable register A */
#define LMU3_ACCENCFG_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDA*)0xFB030308u)

/** \brief 30C, Configure region read access enable register B */
#define LMU3_ACCENCFG_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDB_SRI*)0xFB03030Cu)

/** \brief 310, Configure region VM access enable register */
#define LMU3_ACCENCFG_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_VM*)0xFB030310u)

/** \brief 314, Configure region PRS access enable register */
#define LMU3_ACCENCFG_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_PRS*)0xFB030314u)

/** \brief 318, Configure region lower address register */
#define LMU3_ACCENCFG_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNLA*)0xFB030318u)

/** \brief 31C, Configure region upper address register */
#define LMU3_ACCENCFG_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNUA*)0xFB03031Cu)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Lmu_Registers_Cfg_Lmu4
 * \{  */
/** \brief 8, Module identification register */
#define LMU4_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ID*)0xFB040008u)

/** \brief 28, Protection for safety registers */
#define LMU4_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROT*)0xFB040028u)

/** \brief 60, Memory control register */
#define LMU4_MEMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_MEMCON*)0xFB040060u)

/** \brief 64, Safety control register */
#define LMU4_SCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_SCTRL*)0xFB040064u)

/** \brief 70, Protection for memory regions */
#define LMU4_PROTRGN /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROTRGN*)0xFB040070u)

/** \brief 80, Region write access enable register A 0 */
#define LMU4_RGN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040080u)

/** \brief 84, Region write access enable register B 0 */
#define LMU4_RGN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040084u)

/** \brief 88, Region read access enable register A 0 */
#define LMU4_RGN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040088u)

/** \brief 8C, Region read access enable register B 0 */
#define LMU4_RGN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04008Cu)

/** \brief 90, Region VM access enable register 0 */
#define LMU4_RGN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040090u)

/** \brief 94, Region PRS access enable register 0 */
#define LMU4_RGN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040094u)

/** \brief 98, Region lower address register 0 */
#define LMU4_RGN0_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040098u)

/** \brief 9C, Region upper address register 0 */
#define LMU4_RGN0_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04009Cu)

/** \brief A0, Region write access enable register A 1 */
#define LMU4_RGN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0400A0u)

/** \brief A4, Region write access enable register B 1 */
#define LMU4_RGN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0400A4u)

/** \brief A8, Region read access enable register A 1 */
#define LMU4_RGN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0400A8u)

/** \brief AC, Region read access enable register B 1 */
#define LMU4_RGN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0400ACu)

/** \brief B0, Region VM access enable register 1 */
#define LMU4_RGN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0400B0u)

/** \brief B4, Region PRS access enable register 1 */
#define LMU4_RGN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0400B4u)

/** \brief B8, Region lower address register 1 */
#define LMU4_RGN1_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0400B8u)

/** \brief BC, Region upper address register 1 */
#define LMU4_RGN1_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0400BCu)

/** \brief C0, Region write access enable register A 2 */
#define LMU4_RGN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0400C0u)

/** \brief C4, Region write access enable register B 2 */
#define LMU4_RGN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0400C4u)

/** \brief C8, Region read access enable register A 2 */
#define LMU4_RGN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0400C8u)

/** \brief CC, Region read access enable register B 2 */
#define LMU4_RGN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0400CCu)

/** \brief D0, Region VM access enable register 2 */
#define LMU4_RGN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0400D0u)

/** \brief D4, Region PRS access enable register 2 */
#define LMU4_RGN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0400D4u)

/** \brief D8, Region lower address register 2 */
#define LMU4_RGN2_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0400D8u)

/** \brief DC, Region upper address register 2 */
#define LMU4_RGN2_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0400DCu)

/** \brief E0, Region write access enable register A 3 */
#define LMU4_RGN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0400E0u)

/** \brief E4, Region write access enable register B 3 */
#define LMU4_RGN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0400E4u)

/** \brief E8, Region read access enable register A 3 */
#define LMU4_RGN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0400E8u)

/** \brief EC, Region read access enable register B 3 */
#define LMU4_RGN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0400ECu)

/** \brief F0, Region VM access enable register 3 */
#define LMU4_RGN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0400F0u)

/** \brief F4, Region PRS access enable register 3 */
#define LMU4_RGN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0400F4u)

/** \brief F8, Region lower address register 3 */
#define LMU4_RGN3_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0400F8u)

/** \brief FC, Region upper address register 3 */
#define LMU4_RGN3_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0400FCu)

/** \brief 100, Region write access enable register A 4 */
#define LMU4_RGN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040100u)

/** \brief 104, Region write access enable register B 4 */
#define LMU4_RGN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040104u)

/** \brief 108, Region read access enable register A 4 */
#define LMU4_RGN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040108u)

/** \brief 10C, Region read access enable register B 4 */
#define LMU4_RGN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04010Cu)

/** \brief 110, Region VM access enable register 4 */
#define LMU4_RGN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040110u)

/** \brief 114, Region PRS access enable register 4 */
#define LMU4_RGN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040114u)

/** \brief 118, Region lower address register 4 */
#define LMU4_RGN4_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040118u)

/** \brief 11C, Region upper address register 4 */
#define LMU4_RGN4_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04011Cu)

/** \brief 120, Region write access enable register A 5 */
#define LMU4_RGN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040120u)

/** \brief 124, Region write access enable register B 5 */
#define LMU4_RGN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040124u)

/** \brief 128, Region read access enable register A 5 */
#define LMU4_RGN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040128u)

/** \brief 12C, Region read access enable register B 5 */
#define LMU4_RGN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04012Cu)

/** \brief 130, Region VM access enable register 5 */
#define LMU4_RGN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040130u)

/** \brief 134, Region PRS access enable register 5 */
#define LMU4_RGN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040134u)

/** \brief 138, Region lower address register 5 */
#define LMU4_RGN5_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040138u)

/** \brief 13C, Region upper address register 5 */
#define LMU4_RGN5_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04013Cu)

/** \brief 140, Region write access enable register A 6 */
#define LMU4_RGN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040140u)

/** \brief 144, Region write access enable register B 6 */
#define LMU4_RGN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040144u)

/** \brief 148, Region read access enable register A 6 */
#define LMU4_RGN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040148u)

/** \brief 14C, Region read access enable register B 6 */
#define LMU4_RGN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04014Cu)

/** \brief 150, Region VM access enable register 6 */
#define LMU4_RGN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040150u)

/** \brief 154, Region PRS access enable register 6 */
#define LMU4_RGN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040154u)

/** \brief 158, Region lower address register 6 */
#define LMU4_RGN6_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040158u)

/** \brief 15C, Region upper address register 6 */
#define LMU4_RGN6_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04015Cu)

/** \brief 160, Region write access enable register A 7 */
#define LMU4_RGN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040160u)

/** \brief 164, Region write access enable register B 7 */
#define LMU4_RGN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040164u)

/** \brief 168, Region read access enable register A 7 */
#define LMU4_RGN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040168u)

/** \brief 16C, Region read access enable register B 7 */
#define LMU4_RGN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04016Cu)

/** \brief 170, Region VM access enable register 7 */
#define LMU4_RGN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040170u)

/** \brief 174, Region PRS access enable register 7 */
#define LMU4_RGN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040174u)

/** \brief 178, Region lower address register 7 */
#define LMU4_RGN7_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040178u)

/** \brief 17C, Region upper address register 7 */
#define LMU4_RGN7_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04017Cu)

/** \brief 180, Region write access enable register A 8 */
#define LMU4_RGN8_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040180u)

/** \brief 184, Region write access enable register B 8 */
#define LMU4_RGN8_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040184u)

/** \brief 188, Region read access enable register A 8 */
#define LMU4_RGN8_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040188u)

/** \brief 18C, Region read access enable register B 8 */
#define LMU4_RGN8_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04018Cu)

/** \brief 190, Region VM access enable register 8 */
#define LMU4_RGN8_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040190u)

/** \brief 194, Region PRS access enable register 8 */
#define LMU4_RGN8_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040194u)

/** \brief 198, Region lower address register 8 */
#define LMU4_RGN8_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040198u)

/** \brief 19C, Region upper address register 8 */
#define LMU4_RGN8_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04019Cu)

/** \brief 1A0, Region write access enable register A 9 */
#define LMU4_RGN9_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0401A0u)

/** \brief 1A4, Region write access enable register B 9 */
#define LMU4_RGN9_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0401A4u)

/** \brief 1A8, Region read access enable register A 9 */
#define LMU4_RGN9_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0401A8u)

/** \brief 1AC, Region read access enable register B 9 */
#define LMU4_RGN9_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0401ACu)

/** \brief 1B0, Region VM access enable register 9 */
#define LMU4_RGN9_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0401B0u)

/** \brief 1B4, Region PRS access enable register 9 */
#define LMU4_RGN9_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0401B4u)

/** \brief 1B8, Region lower address register 9 */
#define LMU4_RGN9_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0401B8u)

/** \brief 1BC, Region upper address register 9 */
#define LMU4_RGN9_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0401BCu)

/** \brief 1C0, Region write access enable register A 10 */
#define LMU4_RGN10_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0401C0u)

/** \brief 1C4, Region write access enable register B 10 */
#define LMU4_RGN10_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0401C4u)

/** \brief 1C8, Region read access enable register A 10 */
#define LMU4_RGN10_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0401C8u)

/** \brief 1CC, Region read access enable register B 10 */
#define LMU4_RGN10_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0401CCu)

/** \brief 1D0, Region VM access enable register 10 */
#define LMU4_RGN10_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0401D0u)

/** \brief 1D4, Region PRS access enable register 10 */
#define LMU4_RGN10_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0401D4u)

/** \brief 1D8, Region lower address register 10 */
#define LMU4_RGN10_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0401D8u)

/** \brief 1DC, Region upper address register 10 */
#define LMU4_RGN10_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0401DCu)

/** \brief 1E0, Region write access enable register A 11 */
#define LMU4_RGN11_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0401E0u)

/** \brief 1E4, Region write access enable register B 11 */
#define LMU4_RGN11_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0401E4u)

/** \brief 1E8, Region read access enable register A 11 */
#define LMU4_RGN11_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0401E8u)

/** \brief 1EC, Region read access enable register B 11 */
#define LMU4_RGN11_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0401ECu)

/** \brief 1F0, Region VM access enable register 11 */
#define LMU4_RGN11_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0401F0u)

/** \brief 1F4, Region PRS access enable register 11 */
#define LMU4_RGN11_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0401F4u)

/** \brief 1F8, Region lower address register 11 */
#define LMU4_RGN11_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0401F8u)

/** \brief 1FC, Region upper address register 11 */
#define LMU4_RGN11_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0401FCu)

/** \brief 200, Region write access enable register A 12 */
#define LMU4_RGN12_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040200u)

/** \brief 204, Region write access enable register B 12 */
#define LMU4_RGN12_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040204u)

/** \brief 208, Region read access enable register A 12 */
#define LMU4_RGN12_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040208u)

/** \brief 20C, Region read access enable register B 12 */
#define LMU4_RGN12_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04020Cu)

/** \brief 210, Region VM access enable register 12 */
#define LMU4_RGN12_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040210u)

/** \brief 214, Region PRS access enable register 12 */
#define LMU4_RGN12_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040214u)

/** \brief 218, Region lower address register 12 */
#define LMU4_RGN12_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040218u)

/** \brief 21C, Region upper address register 12 */
#define LMU4_RGN12_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04021Cu)

/** \brief 220, Region write access enable register A 13 */
#define LMU4_RGN13_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040220u)

/** \brief 224, Region write access enable register B 13 */
#define LMU4_RGN13_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040224u)

/** \brief 228, Region read access enable register A 13 */
#define LMU4_RGN13_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040228u)

/** \brief 22C, Region read access enable register B 13 */
#define LMU4_RGN13_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04022Cu)

/** \brief 230, Region VM access enable register 13 */
#define LMU4_RGN13_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040230u)

/** \brief 234, Region PRS access enable register 13 */
#define LMU4_RGN13_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040234u)

/** \brief 238, Region lower address register 13 */
#define LMU4_RGN13_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040238u)

/** \brief 23C, Region upper address register 13 */
#define LMU4_RGN13_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04023Cu)

/** \brief 240, Region write access enable register A 14 */
#define LMU4_RGN14_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040240u)

/** \brief 244, Region write access enable register B 14 */
#define LMU4_RGN14_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040244u)

/** \brief 248, Region read access enable register A 14 */
#define LMU4_RGN14_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040248u)

/** \brief 24C, Region read access enable register B 14 */
#define LMU4_RGN14_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04024Cu)

/** \brief 250, Region VM access enable register 14 */
#define LMU4_RGN14_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040250u)

/** \brief 254, Region PRS access enable register 14 */
#define LMU4_RGN14_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040254u)

/** \brief 258, Region lower address register 14 */
#define LMU4_RGN14_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040258u)

/** \brief 25C, Region upper address register 14 */
#define LMU4_RGN14_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04025Cu)

/** \brief 260, Region write access enable register A 15 */
#define LMU4_RGN15_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB040260u)

/** \brief 264, Region write access enable register B 15 */
#define LMU4_RGN15_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB040264u)

/** \brief 268, Region read access enable register A 15 */
#define LMU4_RGN15_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB040268u)

/** \brief 26C, Region read access enable register B 15 */
#define LMU4_RGN15_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB04026Cu)

/** \brief 270, Region VM access enable register 15 */
#define LMU4_RGN15_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB040270u)

/** \brief 274, Region PRS access enable register 15 */
#define LMU4_RGN15_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB040274u)

/** \brief 278, Region lower address register 15 */
#define LMU4_RGN15_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB040278u)

/** \brief 27C, Region upper address register 15 */
#define LMU4_RGN15_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB04027Cu)

/** \brief 300, Configure region write access enable register A */
#define LMU4_ACCENCFG_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRA*)0xFB040300u)

/** \brief 304, Configure region write access enable register B */
#define LMU4_ACCENCFG_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRB_SRI*)0xFB040304u)

/** \brief 308, Configure region read access enable register A */
#define LMU4_ACCENCFG_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDA*)0xFB040308u)

/** \brief 30C, Configure region read access enable register B */
#define LMU4_ACCENCFG_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDB_SRI*)0xFB04030Cu)

/** \brief 310, Configure region VM access enable register */
#define LMU4_ACCENCFG_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_VM*)0xFB040310u)

/** \brief 314, Configure region PRS access enable register */
#define LMU4_ACCENCFG_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_PRS*)0xFB040314u)

/** \brief 318, Configure region lower address register */
#define LMU4_ACCENCFG_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNLA*)0xFB040318u)

/** \brief 31C, Configure region upper address register */
#define LMU4_ACCENCFG_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNUA*)0xFB04031Cu)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Lmu_Registers_Cfg_Lmu5
 * \{  */
/** \brief 8, Module identification register */
#define LMU5_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ID*)0xFB050008u)

/** \brief 28, Protection for safety registers */
#define LMU5_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROT*)0xFB050028u)

/** \brief 60, Memory control register */
#define LMU5_MEMCON /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_MEMCON*)0xFB050060u)

/** \brief 64, Safety control register */
#define LMU5_SCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_SCTRL*)0xFB050064u)

/** \brief 70, Protection for memory regions */
#define LMU5_PROTRGN /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_PROTRGN*)0xFB050070u)

/** \brief 80, Region write access enable register A 0 */
#define LMU5_RGN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050080u)

/** \brief 84, Region write access enable register B 0 */
#define LMU5_RGN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050084u)

/** \brief 88, Region read access enable register A 0 */
#define LMU5_RGN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050088u)

/** \brief 8C, Region read access enable register B 0 */
#define LMU5_RGN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05008Cu)

/** \brief 90, Region VM access enable register 0 */
#define LMU5_RGN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050090u)

/** \brief 94, Region PRS access enable register 0 */
#define LMU5_RGN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050094u)

/** \brief 98, Region lower address register 0 */
#define LMU5_RGN0_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050098u)

/** \brief 9C, Region upper address register 0 */
#define LMU5_RGN0_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05009Cu)

/** \brief A0, Region write access enable register A 1 */
#define LMU5_RGN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0500A0u)

/** \brief A4, Region write access enable register B 1 */
#define LMU5_RGN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0500A4u)

/** \brief A8, Region read access enable register A 1 */
#define LMU5_RGN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0500A8u)

/** \brief AC, Region read access enable register B 1 */
#define LMU5_RGN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0500ACu)

/** \brief B0, Region VM access enable register 1 */
#define LMU5_RGN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0500B0u)

/** \brief B4, Region PRS access enable register 1 */
#define LMU5_RGN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0500B4u)

/** \brief B8, Region lower address register 1 */
#define LMU5_RGN1_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0500B8u)

/** \brief BC, Region upper address register 1 */
#define LMU5_RGN1_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0500BCu)

/** \brief C0, Region write access enable register A 2 */
#define LMU5_RGN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0500C0u)

/** \brief C4, Region write access enable register B 2 */
#define LMU5_RGN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0500C4u)

/** \brief C8, Region read access enable register A 2 */
#define LMU5_RGN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0500C8u)

/** \brief CC, Region read access enable register B 2 */
#define LMU5_RGN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0500CCu)

/** \brief D0, Region VM access enable register 2 */
#define LMU5_RGN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0500D0u)

/** \brief D4, Region PRS access enable register 2 */
#define LMU5_RGN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0500D4u)

/** \brief D8, Region lower address register 2 */
#define LMU5_RGN2_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0500D8u)

/** \brief DC, Region upper address register 2 */
#define LMU5_RGN2_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0500DCu)

/** \brief E0, Region write access enable register A 3 */
#define LMU5_RGN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0500E0u)

/** \brief E4, Region write access enable register B 3 */
#define LMU5_RGN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0500E4u)

/** \brief E8, Region read access enable register A 3 */
#define LMU5_RGN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0500E8u)

/** \brief EC, Region read access enable register B 3 */
#define LMU5_RGN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0500ECu)

/** \brief F0, Region VM access enable register 3 */
#define LMU5_RGN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0500F0u)

/** \brief F4, Region PRS access enable register 3 */
#define LMU5_RGN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0500F4u)

/** \brief F8, Region lower address register 3 */
#define LMU5_RGN3_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0500F8u)

/** \brief FC, Region upper address register 3 */
#define LMU5_RGN3_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0500FCu)

/** \brief 100, Region write access enable register A 4 */
#define LMU5_RGN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050100u)

/** \brief 104, Region write access enable register B 4 */
#define LMU5_RGN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050104u)

/** \brief 108, Region read access enable register A 4 */
#define LMU5_RGN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050108u)

/** \brief 10C, Region read access enable register B 4 */
#define LMU5_RGN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05010Cu)

/** \brief 110, Region VM access enable register 4 */
#define LMU5_RGN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050110u)

/** \brief 114, Region PRS access enable register 4 */
#define LMU5_RGN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050114u)

/** \brief 118, Region lower address register 4 */
#define LMU5_RGN4_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050118u)

/** \brief 11C, Region upper address register 4 */
#define LMU5_RGN4_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05011Cu)

/** \brief 120, Region write access enable register A 5 */
#define LMU5_RGN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050120u)

/** \brief 124, Region write access enable register B 5 */
#define LMU5_RGN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050124u)

/** \brief 128, Region read access enable register A 5 */
#define LMU5_RGN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050128u)

/** \brief 12C, Region read access enable register B 5 */
#define LMU5_RGN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05012Cu)

/** \brief 130, Region VM access enable register 5 */
#define LMU5_RGN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050130u)

/** \brief 134, Region PRS access enable register 5 */
#define LMU5_RGN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050134u)

/** \brief 138, Region lower address register 5 */
#define LMU5_RGN5_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050138u)

/** \brief 13C, Region upper address register 5 */
#define LMU5_RGN5_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05013Cu)

/** \brief 140, Region write access enable register A 6 */
#define LMU5_RGN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050140u)

/** \brief 144, Region write access enable register B 6 */
#define LMU5_RGN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050144u)

/** \brief 148, Region read access enable register A 6 */
#define LMU5_RGN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050148u)

/** \brief 14C, Region read access enable register B 6 */
#define LMU5_RGN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05014Cu)

/** \brief 150, Region VM access enable register 6 */
#define LMU5_RGN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050150u)

/** \brief 154, Region PRS access enable register 6 */
#define LMU5_RGN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050154u)

/** \brief 158, Region lower address register 6 */
#define LMU5_RGN6_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050158u)

/** \brief 15C, Region upper address register 6 */
#define LMU5_RGN6_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05015Cu)

/** \brief 160, Region write access enable register A 7 */
#define LMU5_RGN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050160u)

/** \brief 164, Region write access enable register B 7 */
#define LMU5_RGN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050164u)

/** \brief 168, Region read access enable register A 7 */
#define LMU5_RGN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050168u)

/** \brief 16C, Region read access enable register B 7 */
#define LMU5_RGN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05016Cu)

/** \brief 170, Region VM access enable register 7 */
#define LMU5_RGN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050170u)

/** \brief 174, Region PRS access enable register 7 */
#define LMU5_RGN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050174u)

/** \brief 178, Region lower address register 7 */
#define LMU5_RGN7_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050178u)

/** \brief 17C, Region upper address register 7 */
#define LMU5_RGN7_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05017Cu)

/** \brief 180, Region write access enable register A 8 */
#define LMU5_RGN8_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050180u)

/** \brief 184, Region write access enable register B 8 */
#define LMU5_RGN8_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050184u)

/** \brief 188, Region read access enable register A 8 */
#define LMU5_RGN8_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050188u)

/** \brief 18C, Region read access enable register B 8 */
#define LMU5_RGN8_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05018Cu)

/** \brief 190, Region VM access enable register 8 */
#define LMU5_RGN8_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050190u)

/** \brief 194, Region PRS access enable register 8 */
#define LMU5_RGN8_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050194u)

/** \brief 198, Region lower address register 8 */
#define LMU5_RGN8_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050198u)

/** \brief 19C, Region upper address register 8 */
#define LMU5_RGN8_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05019Cu)

/** \brief 1A0, Region write access enable register A 9 */
#define LMU5_RGN9_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0501A0u)

/** \brief 1A4, Region write access enable register B 9 */
#define LMU5_RGN9_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0501A4u)

/** \brief 1A8, Region read access enable register A 9 */
#define LMU5_RGN9_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0501A8u)

/** \brief 1AC, Region read access enable register B 9 */
#define LMU5_RGN9_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0501ACu)

/** \brief 1B0, Region VM access enable register 9 */
#define LMU5_RGN9_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0501B0u)

/** \brief 1B4, Region PRS access enable register 9 */
#define LMU5_RGN9_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0501B4u)

/** \brief 1B8, Region lower address register 9 */
#define LMU5_RGN9_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0501B8u)

/** \brief 1BC, Region upper address register 9 */
#define LMU5_RGN9_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0501BCu)

/** \brief 1C0, Region write access enable register A 10 */
#define LMU5_RGN10_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0501C0u)

/** \brief 1C4, Region write access enable register B 10 */
#define LMU5_RGN10_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0501C4u)

/** \brief 1C8, Region read access enable register A 10 */
#define LMU5_RGN10_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0501C8u)

/** \brief 1CC, Region read access enable register B 10 */
#define LMU5_RGN10_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0501CCu)

/** \brief 1D0, Region VM access enable register 10 */
#define LMU5_RGN10_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0501D0u)

/** \brief 1D4, Region PRS access enable register 10 */
#define LMU5_RGN10_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0501D4u)

/** \brief 1D8, Region lower address register 10 */
#define LMU5_RGN10_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0501D8u)

/** \brief 1DC, Region upper address register 10 */
#define LMU5_RGN10_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0501DCu)

/** \brief 1E0, Region write access enable register A 11 */
#define LMU5_RGN11_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB0501E0u)

/** \brief 1E4, Region write access enable register B 11 */
#define LMU5_RGN11_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB0501E4u)

/** \brief 1E8, Region read access enable register A 11 */
#define LMU5_RGN11_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB0501E8u)

/** \brief 1EC, Region read access enable register B 11 */
#define LMU5_RGN11_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB0501ECu)

/** \brief 1F0, Region VM access enable register 11 */
#define LMU5_RGN11_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB0501F0u)

/** \brief 1F4, Region PRS access enable register 11 */
#define LMU5_RGN11_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB0501F4u)

/** \brief 1F8, Region lower address register 11 */
#define LMU5_RGN11_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB0501F8u)

/** \brief 1FC, Region upper address register 11 */
#define LMU5_RGN11_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB0501FCu)

/** \brief 200, Region write access enable register A 12 */
#define LMU5_RGN12_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050200u)

/** \brief 204, Region write access enable register B 12 */
#define LMU5_RGN12_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050204u)

/** \brief 208, Region read access enable register A 12 */
#define LMU5_RGN12_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050208u)

/** \brief 20C, Region read access enable register B 12 */
#define LMU5_RGN12_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05020Cu)

/** \brief 210, Region VM access enable register 12 */
#define LMU5_RGN12_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050210u)

/** \brief 214, Region PRS access enable register 12 */
#define LMU5_RGN12_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050214u)

/** \brief 218, Region lower address register 12 */
#define LMU5_RGN12_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050218u)

/** \brief 21C, Region upper address register 12 */
#define LMU5_RGN12_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05021Cu)

/** \brief 220, Region write access enable register A 13 */
#define LMU5_RGN13_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050220u)

/** \brief 224, Region write access enable register B 13 */
#define LMU5_RGN13_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050224u)

/** \brief 228, Region read access enable register A 13 */
#define LMU5_RGN13_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050228u)

/** \brief 22C, Region read access enable register B 13 */
#define LMU5_RGN13_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05022Cu)

/** \brief 230, Region VM access enable register 13 */
#define LMU5_RGN13_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050230u)

/** \brief 234, Region PRS access enable register 13 */
#define LMU5_RGN13_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050234u)

/** \brief 238, Region lower address register 13 */
#define LMU5_RGN13_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050238u)

/** \brief 23C, Region upper address register 13 */
#define LMU5_RGN13_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05023Cu)

/** \brief 240, Region write access enable register A 14 */
#define LMU5_RGN14_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050240u)

/** \brief 244, Region write access enable register B 14 */
#define LMU5_RGN14_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050244u)

/** \brief 248, Region read access enable register A 14 */
#define LMU5_RGN14_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050248u)

/** \brief 24C, Region read access enable register B 14 */
#define LMU5_RGN14_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05024Cu)

/** \brief 250, Region VM access enable register 14 */
#define LMU5_RGN14_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050250u)

/** \brief 254, Region PRS access enable register 14 */
#define LMU5_RGN14_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050254u)

/** \brief 258, Region lower address register 14 */
#define LMU5_RGN14_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050258u)

/** \brief 25C, Region upper address register 14 */
#define LMU5_RGN14_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05025Cu)

/** \brief 260, Region write access enable register A 15 */
#define LMU5_RGN15_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRA*)0xFB050260u)

/** \brief 264, Region write access enable register B 15 */
#define LMU5_RGN15_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_WRB*)0xFB050264u)

/** \brief 268, Region read access enable register A 15 */
#define LMU5_RGN15_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDA*)0xFB050268u)

/** \brief 26C, Region read access enable register B 15 */
#define LMU5_RGN15_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RDB*)0xFB05026Cu)

/** \brief 270, Region VM access enable register 15 */
#define LMU5_RGN15_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_VM*)0xFB050270u)

/** \brief 274, Region PRS access enable register 15 */
#define LMU5_RGN15_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_PRS*)0xFB050274u)

/** \brief 278, Region lower address register 15 */
#define LMU5_RGN15_ACCEN_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNLA*)0xFB050278u)

/** \brief 27C, Region upper address register 15 */
#define LMU5_RGN15_ACCEN_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_RGN_ACCEN_RGNUA*)0xFB05027Cu)

/** \brief 300, Configure region write access enable register A */
#define LMU5_ACCENCFG_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRA*)0xFB050300u)

/** \brief 304, Configure region write access enable register B */
#define LMU5_ACCENCFG_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_WRB_SRI*)0xFB050304u)

/** \brief 308, Configure region read access enable register A */
#define LMU5_ACCENCFG_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDA*)0xFB050308u)

/** \brief 30C, Configure region read access enable register B */
#define LMU5_ACCENCFG_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RDB_SRI*)0xFB05030Cu)

/** \brief 310, Configure region VM access enable register */
#define LMU5_ACCENCFG_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_VM*)0xFB050310u)

/** \brief 314, Configure region PRS access enable register */
#define LMU5_ACCENCFG_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_PRS*)0xFB050314u)

/** \brief 318, Configure region lower address register */
#define LMU5_ACCENCFG_RGNLA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNLA*)0xFB050318u)

/** \brief 31C, Configure region upper address register */
#define LMU5_ACCENCFG_RGNUA /*lint --e(923, 9078)*/ (*(volatile Ifx_LMU_ACCEN_RGNUA*)0xFB05031Cu)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXLMU_REG_H */
