/**
 * \file IfxLmu_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_LMU/V0.2.2.1.2
 * Specification: latest @ 2026-07-03 instance sheet @ MC_A3G_HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V6.2.1.1.0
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


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXLMU_REG_H */
