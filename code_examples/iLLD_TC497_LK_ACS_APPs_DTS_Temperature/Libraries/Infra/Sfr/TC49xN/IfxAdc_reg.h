/**
 * \file IfxAdc_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_ADC/V0.3.9.0.0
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
 * \defgroup IfxSfr_Adc_Registers_Cfg Adc address
 * \ingroup IfxSfr_Adc_Registers
 * 
 * \defgroup IfxSfr_Adc_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Adc_Registers_Cfg
 *
 * \defgroup IfxSfr_Adc_Registers_Cfg_Adc 2-ADC
 * \ingroup IfxSfr_Adc_Registers_Cfg
 *
 *
 */
#ifndef IFXADC_REG_H
#define IFXADC_REG_H 1
/******************************************************************************/
#include "IfxAdc_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Adc_Registers_Cfg_BaseAddress
 * \{  */

/** \brief ADC object */
#define MODULE_ADC /*lint --e(923, 9078)*/ ((*(Ifx_ADC*)0xF5000000u))
#define MODULE_ADC_AXI /*lint --e(923, 9078)*/ ((*(Ifx_ADC_AXI*)0xE5000000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Adc_Registers_Cfg_Adc
 * \{  */
/** \brief BF800, Instruction closely coupled memory */
#define ADC_CDSP_DSP0_ICCM ((void*)0xF50C0000u)
#define ADC_CDSP_DSP0_ICCM_SIZE (0xC00u)

/** \brief C0800, Data closely coupled memory */
#define ADC_CDSP_DSP0_DCCM ((void*)0xF50C1000u)
#define ADC_CDSP_DSP0_DCCM_SIZE (0xC00u)

/** \brief C1800, Instruction closely coupled memory */
#define ADC_CDSP_DSP1_ICCM ((void*)0xF50C2000u)
#define ADC_CDSP_DSP1_ICCM_SIZE (0xC00u)

/** \brief C2800, Data closely coupled memory */
#define ADC_CDSP_DSP1_DCCM ((void*)0xF50C3000u)
#define ADC_CDSP_DSP1_DCCM_SIZE (0xC00u)

/** \brief C3800, Instruction closely coupled memory */
#define ADC_CDSP_DSP2_ICCM ((void*)0xF50C4000u)
#define ADC_CDSP_DSP2_ICCM_SIZE (0xC00u)

/** \brief C4800, Data closely coupled memory */
#define ADC_CDSP_DSP2_DCCM ((void*)0xF50C5000u)
#define ADC_CDSP_DSP2_DCCM_SIZE (0xC00u)

/** \brief C5800, Instruction closely coupled memory */
#define ADC_CDSP_DSP3_ICCM ((void*)0xF50C6000u)
#define ADC_CDSP_DSP3_ICCM_SIZE (0xC00u)

/** \brief C6800, Data closely coupled memory */
#define ADC_CDSP_DSP3_DCCM ((void*)0xF50C7000u)
#define ADC_CDSP_DSP3_DCCM_SIZE (0xC00u)

/** \brief C7800, Instruction closely coupled memory */
#define ADC_CDSP_DSP4_ICCM ((void*)0xF50C8000u)
#define ADC_CDSP_DSP4_ICCM_SIZE (0xC00u)

/** \brief C8800, Data closely coupled memory */
#define ADC_CDSP_DSP4_DCCM ((void*)0xF50C9000u)
#define ADC_CDSP_DSP4_DCCM_SIZE (0xC00u)

/** \brief C9800, Instruction closely coupled memory */
#define ADC_CDSP_DSP5_ICCM ((void*)0xF50CA000u)
#define ADC_CDSP_DSP5_ICCM_SIZE (0xC00u)

/** \brief CA800, Data closely coupled memory */
#define ADC_CDSP_DSP5_DCCM ((void*)0xF50CB000u)
#define ADC_CDSP_DSP5_DCCM_SIZE (0xC00u)

/** \brief CB800, Instruction closely coupled memory */
#define ADC_CDSP_DSP6_ICCM ((void*)0xF50CC000u)
#define ADC_CDSP_DSP6_ICCM_SIZE (0xC00u)

/** \brief CC800, Data closely coupled memory */
#define ADC_CDSP_DSP6_DCCM ((void*)0xF50CD000u)
#define ADC_CDSP_DSP6_DCCM_SIZE (0xC00u)

/** \brief CD800, Instruction closely coupled memory */
#define ADC_CDSP_DSP7_ICCM ((void*)0xF50CE000u)
#define ADC_CDSP_DSP7_ICCM_SIZE (0xC00u)

/** \brief CE800, Data closely coupled memory */
#define ADC_CDSP_DSP7_DCCM ((void*)0xF50CF000u)
#define ADC_CDSP_DSP7_DCCM_SIZE (0xC00u)

/** \brief CF800, Instruction closely coupled memory */
#define ADC_CDSP_DSP8_ICCM ((void*)0xF50D0000u)
#define ADC_CDSP_DSP8_ICCM_SIZE (0xC00u)

/** \brief D0800, Data closely coupled memory */
#define ADC_CDSP_DSP8_DCCM ((void*)0xF50D1000u)
#define ADC_CDSP_DSP8_DCCM_SIZE (0xC00u)

/** \brief D1800, Instruction closely coupled memory */
#define ADC_CDSP_DSP9_ICCM ((void*)0xF50D2000u)
#define ADC_CDSP_DSP9_ICCM_SIZE (0xC00u)

/** \brief D2800, Data closely coupled memory */
#define ADC_CDSP_DSP9_DCCM ((void*)0xF50D3000u)
#define ADC_CDSP_DSP9_DCCM_SIZE (0xC00u)

/** \brief D3800, Instruction closely coupled memory */
#define ADC_CDSP_DSP10_ICCM ((void*)0xF50D4000u)
#define ADC_CDSP_DSP10_ICCM_SIZE (0xC00u)

/** \brief D4800, Data closely coupled memory */
#define ADC_CDSP_DSP10_DCCM ((void*)0xF50D5000u)
#define ADC_CDSP_DSP10_DCCM_SIZE (0xC00u)

/** \brief D5800, Instruction closely coupled memory */
#define ADC_CDSP_DSP11_ICCM ((void*)0xF50D6000u)
#define ADC_CDSP_DSP11_ICCM_SIZE (0xC00u)

/** \brief D6800, Data closely coupled memory */
#define ADC_CDSP_DSP11_DCCM ((void*)0xF50D7000u)
#define ADC_CDSP_DSP11_DCCM_SIZE (0xC00u)

/** \brief 0, Clock Control Register */
#define ADC_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CLC*)0xF5000000u)

/** \brief 8, Module Identification Register */
#define ADC_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ID*)0xF5000008u)

/** \brief C, PROT Register Safe Endinit */
#define ADC_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF500000Cu)

/** \brief 10, Resource allocation register for Global Rsources */
#define ADC_RESALLOC_GLOB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_GLOB*)0xF5000010u)

/** \brief 14, Resource allocation register for TMADC Resources */
#define ADC_RESALLOC_TMADC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_TMADC*)0xF5000014u)

/** \brief 18, Resource allocation register for FCC */
#define ADC_RESALLOC_FCCA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_FCCA*)0xF5000018u)

/** \brief 1C, Resource allocation register for FCC */
#define ADC_RESALLOC_FCCB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_FCCB*)0xF500001Cu)

/** \brief 20, Resource allocation register for DSADC */
#define ADC_RESALLOC_DSADCA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_DSADCA*)0xF5000020u)

/** \brief 24, Resource allocation register for DSADC */
#define ADC_RESALLOC_DSADCB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_DSADCB*)0xF5000024u)

/** \brief 28, Resource allocation register for EXMOD */
#define ADC_RESALLOC_EXMOD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_EXMOD*)0xF5000028u)

/** \brief 2C, Resource allocation register for CDSP */
#define ADC_RESALLOC_CDSPA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_CDSPA*)0xF500002Cu)

/** \brief 30, Resource allocation register for CDSP */
#define ADC_RESALLOC_CDSPB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RESALLOC_CDSPB*)0xF5000030u)

/** \brief 80, APU0 PROT Register Endinit */
#define ADC_PROTE0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF5000080u)

/** \brief 84, APU1 PROT Register Endinit */
#define ADC_PROTE1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF5000084u)

/** \brief 88, APU2 PROT Register Endinit */
#define ADC_PROTE2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF5000088u)

/** \brief 8C, APU3 PROT Register Endinit */
#define ADC_PROTE3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF500008Cu)

/** \brief 90, APU4 PROT Register Endinit */
#define ADC_PROTE4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF5000090u)

/** \brief 94, APU5 PROT Register Endinit */
#define ADC_PROTE5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF5000094u)

/** \brief 98, APU6 PROT Register Endinit */
#define ADC_PROTE6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF5000098u)

/** \brief 9C, APU7 PROT Register Endinit */
#define ADC_PROTE7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF500009Cu)

/** \brief A0, APU8 PROT Register Endinit */
#define ADC_PROTE8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000A0u)

/** \brief A4, APU9 PROT Register Endinit */
#define ADC_PROTE9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000A4u)

/** \brief A8, APU10 PROT Register Endinit */
#define ADC_PROTE10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000A8u)

/** \brief AC, APU11 PROT Register Endinit */
#define ADC_PROTE11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000ACu)

/** \brief B0, APU12 PROT Register Endinit */
#define ADC_PROTE12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000B0u)

/** \brief B4, APU13 PROT Register Endinit */
#define ADC_PROTE13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000B4u)

/** \brief B8, APU14 PROT Register Endinit */
#define ADC_PROTE14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000B8u)

/** \brief BC, APU15 PROT Register Endinit */
#define ADC_PROTE15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PROT*)0xF50000BCu)

/** \brief C0, Write access enable register A, APU 0 */
#define ADC_ACCEN0_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF50000C0u)

/** \brief C4, Write access enable register B, APU 0 */
#define ADC_ACCEN0_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF50000C4u)

/** \brief C8, Read access enable register A, APU 0 */
#define ADC_ACCEN0_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF50000C8u)

/** \brief CC, Read access enable register B, APU 0 */
#define ADC_ACCEN0_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF50000CCu)

/** \brief D0, VM access enable register, APU 0 */
#define ADC_ACCEN0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF50000D0u)

/** \brief D4, PRS access enable register, APU 0 */
#define ADC_ACCEN0_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF50000D4u)

/** \brief E0, Write access enable register A, APU 1 */
#define ADC_ACCEN1_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF50000E0u)

/** \brief E4, Write access enable register B, APU 1 */
#define ADC_ACCEN1_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF50000E4u)

/** \brief E8, Read access enable register A, APU 1 */
#define ADC_ACCEN1_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF50000E8u)

/** \brief EC, Read access enable register B, APU 1 */
#define ADC_ACCEN1_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF50000ECu)

/** \brief F0, VM access enable register, APU 1 */
#define ADC_ACCEN1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF50000F0u)

/** \brief F4, PRS access enable register, APU 1 */
#define ADC_ACCEN1_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF50000F4u)

/** \brief 100, Write access enable register A, APU 2 */
#define ADC_ACCEN2_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000100u)

/** \brief 104, Write access enable register B, APU 2 */
#define ADC_ACCEN2_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000104u)

/** \brief 108, Read access enable register A, APU 2 */
#define ADC_ACCEN2_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000108u)

/** \brief 10C, Read access enable register B, APU 2 */
#define ADC_ACCEN2_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500010Cu)

/** \brief 110, VM access enable register, APU 2 */
#define ADC_ACCEN2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000110u)

/** \brief 114, PRS access enable register, APU 2 */
#define ADC_ACCEN2_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000114u)

/** \brief 120, Write access enable register A, APU 3 */
#define ADC_ACCEN3_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000120u)

/** \brief 124, Write access enable register B, APU 3 */
#define ADC_ACCEN3_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000124u)

/** \brief 128, Read access enable register A, APU 3 */
#define ADC_ACCEN3_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000128u)

/** \brief 12C, Read access enable register B, APU 3 */
#define ADC_ACCEN3_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500012Cu)

/** \brief 130, VM access enable register, APU 3 */
#define ADC_ACCEN3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000130u)

/** \brief 134, PRS access enable register, APU 3 */
#define ADC_ACCEN3_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000134u)

/** \brief 140, Write access enable register A, APU 4 */
#define ADC_ACCEN4_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000140u)

/** \brief 144, Write access enable register B, APU 4 */
#define ADC_ACCEN4_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000144u)

/** \brief 148, Read access enable register A, APU 4 */
#define ADC_ACCEN4_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000148u)

/** \brief 14C, Read access enable register B, APU 4 */
#define ADC_ACCEN4_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500014Cu)

/** \brief 150, VM access enable register, APU 4 */
#define ADC_ACCEN4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000150u)

/** \brief 154, PRS access enable register, APU 4 */
#define ADC_ACCEN4_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000154u)

/** \brief 160, Write access enable register A, APU 5 */
#define ADC_ACCEN5_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000160u)

/** \brief 164, Write access enable register B, APU 5 */
#define ADC_ACCEN5_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000164u)

/** \brief 168, Read access enable register A, APU 5 */
#define ADC_ACCEN5_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000168u)

/** \brief 16C, Read access enable register B, APU 5 */
#define ADC_ACCEN5_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500016Cu)

/** \brief 170, VM access enable register, APU 5 */
#define ADC_ACCEN5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000170u)

/** \brief 174, PRS access enable register, APU 5 */
#define ADC_ACCEN5_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000174u)

/** \brief 180, Write access enable register A, APU 6 */
#define ADC_ACCEN6_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000180u)

/** \brief 184, Write access enable register B, APU 6 */
#define ADC_ACCEN6_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000184u)

/** \brief 188, Read access enable register A, APU 6 */
#define ADC_ACCEN6_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000188u)

/** \brief 18C, Read access enable register B, APU 6 */
#define ADC_ACCEN6_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500018Cu)

/** \brief 190, VM access enable register, APU 6 */
#define ADC_ACCEN6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000190u)

/** \brief 194, PRS access enable register, APU 6 */
#define ADC_ACCEN6_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000194u)

/** \brief 1A0, Write access enable register A, APU 7 */
#define ADC_ACCEN7_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF50001A0u)

/** \brief 1A4, Write access enable register B, APU 7 */
#define ADC_ACCEN7_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF50001A4u)

/** \brief 1A8, Read access enable register A, APU 7 */
#define ADC_ACCEN7_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF50001A8u)

/** \brief 1AC, Read access enable register B, APU 7 */
#define ADC_ACCEN7_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF50001ACu)

/** \brief 1B0, VM access enable register, APU 7 */
#define ADC_ACCEN7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF50001B0u)

/** \brief 1B4, PRS access enable register, APU 7 */
#define ADC_ACCEN7_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF50001B4u)

/** \brief 1C0, Write access enable register A, APU 8 */
#define ADC_ACCEN8_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF50001C0u)

/** \brief 1C4, Write access enable register B, APU 8 */
#define ADC_ACCEN8_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF50001C4u)

/** \brief 1C8, Read access enable register A, APU 8 */
#define ADC_ACCEN8_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF50001C8u)

/** \brief 1CC, Read access enable register B, APU 8 */
#define ADC_ACCEN8_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF50001CCu)

/** \brief 1D0, VM access enable register, APU 8 */
#define ADC_ACCEN8_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF50001D0u)

/** \brief 1D4, PRS access enable register, APU 8 */
#define ADC_ACCEN8_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF50001D4u)

/** \brief 1E0, Write access enable register A, APU 9 */
#define ADC_ACCEN9_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF50001E0u)

/** \brief 1E4, Write access enable register B, APU 9 */
#define ADC_ACCEN9_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF50001E4u)

/** \brief 1E8, Read access enable register A, APU 9 */
#define ADC_ACCEN9_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF50001E8u)

/** \brief 1EC, Read access enable register B, APU 9 */
#define ADC_ACCEN9_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF50001ECu)

/** \brief 1F0, VM access enable register, APU 9 */
#define ADC_ACCEN9_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF50001F0u)

/** \brief 1F4, PRS access enable register, APU 9 */
#define ADC_ACCEN9_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF50001F4u)

/** \brief 200, Write access enable register A, APU 10 */
#define ADC_ACCEN10_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000200u)

/** \brief 204, Write access enable register B, APU 10 */
#define ADC_ACCEN10_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000204u)

/** \brief 208, Read access enable register A, APU 10 */
#define ADC_ACCEN10_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000208u)

/** \brief 20C, Read access enable register B, APU 10 */
#define ADC_ACCEN10_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500020Cu)

/** \brief 210, VM access enable register, APU 10 */
#define ADC_ACCEN10_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000210u)

/** \brief 214, PRS access enable register, APU 10 */
#define ADC_ACCEN10_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000214u)

/** \brief 220, Write access enable register A, APU 11 */
#define ADC_ACCEN11_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000220u)

/** \brief 224, Write access enable register B, APU 11 */
#define ADC_ACCEN11_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000224u)

/** \brief 228, Read access enable register A, APU 11 */
#define ADC_ACCEN11_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000228u)

/** \brief 22C, Read access enable register B, APU 11 */
#define ADC_ACCEN11_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500022Cu)

/** \brief 230, VM access enable register, APU 11 */
#define ADC_ACCEN11_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000230u)

/** \brief 234, PRS access enable register, APU 11 */
#define ADC_ACCEN11_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000234u)

/** \brief 240, Write access enable register A, APU 12 */
#define ADC_ACCEN12_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000240u)

/** \brief 244, Write access enable register B, APU 12 */
#define ADC_ACCEN12_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000244u)

/** \brief 248, Read access enable register A, APU 12 */
#define ADC_ACCEN12_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000248u)

/** \brief 24C, Read access enable register B, APU 12 */
#define ADC_ACCEN12_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500024Cu)

/** \brief 250, VM access enable register, APU 12 */
#define ADC_ACCEN12_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000250u)

/** \brief 254, PRS access enable register, APU 12 */
#define ADC_ACCEN12_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000254u)

/** \brief 260, Write access enable register A, APU 13 */
#define ADC_ACCEN13_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000260u)

/** \brief 264, Write access enable register B, APU 13 */
#define ADC_ACCEN13_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000264u)

/** \brief 268, Read access enable register A, APU 13 */
#define ADC_ACCEN13_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000268u)

/** \brief 26C, Read access enable register B, APU 13 */
#define ADC_ACCEN13_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500026Cu)

/** \brief 270, VM access enable register, APU 13 */
#define ADC_ACCEN13_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000270u)

/** \brief 274, PRS access enable register, APU 13 */
#define ADC_ACCEN13_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000274u)

/** \brief 280, Write access enable register A, APU 14 */
#define ADC_ACCEN14_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF5000280u)

/** \brief 284, Write access enable register B, APU 14 */
#define ADC_ACCEN14_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF5000284u)

/** \brief 288, Read access enable register A, APU 14 */
#define ADC_ACCEN14_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF5000288u)

/** \brief 28C, Read access enable register B, APU 14 */
#define ADC_ACCEN14_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF500028Cu)

/** \brief 290, VM access enable register, APU 14 */
#define ADC_ACCEN14_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF5000290u)

/** \brief 294, PRS access enable register, APU 14 */
#define ADC_ACCEN14_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF5000294u)

/** \brief 2A0, Write access enable register A, APU 15 */
#define ADC_ACCEN15_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRA*)0xF50002A0u)

/** \brief 2A4, Write access enable register B, APU 15 */
#define ADC_ACCEN15_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_WRB_FPI*)0xF50002A4u)

/** \brief 2A8, Read access enable register A, APU 15 */
#define ADC_ACCEN15_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDA*)0xF50002A8u)

/** \brief 2AC, Read access enable register B, APU 15 */
#define ADC_ACCEN15_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_RDB_FPI*)0xF50002ACu)

/** \brief 2B0, VM access enable register, APU 15 */
#define ADC_ACCEN15_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_VM*)0xF50002B0u)

/** \brief 2B4, PRS access enable register, APU 15 */
#define ADC_ACCEN15_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ACCEN_PRS*)0xF50002B4u)

/** \brief 2C0, Reset Control Register A, APU 0 */
#define ADC_RST0_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF50002C0u)

/** \brief 2C4, Reset Control Register B, APU 0 */
#define ADC_RST0_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF50002C4u)

/** \brief 2C8, Reset Status Register, APU 0 */
#define ADC_RST0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF50002C8u)

/** \brief 2CC, Reset Control Register A, APU 1 */
#define ADC_RST1_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF50002CCu)

/** \brief 2D0, Reset Control Register B, APU 1 */
#define ADC_RST1_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF50002D0u)

/** \brief 2D4, Reset Status Register, APU 1 */
#define ADC_RST1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF50002D4u)

/** \brief 2D8, Reset Control Register A, APU 2 */
#define ADC_RST2_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF50002D8u)

/** \brief 2DC, Reset Control Register B, APU 2 */
#define ADC_RST2_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF50002DCu)

/** \brief 2E0, Reset Status Register, APU 2 */
#define ADC_RST2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF50002E0u)

/** \brief 2E4, Reset Control Register A, APU 3 */
#define ADC_RST3_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF50002E4u)

/** \brief 2E8, Reset Control Register B, APU 3 */
#define ADC_RST3_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF50002E8u)

/** \brief 2EC, Reset Status Register, APU 3 */
#define ADC_RST3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF50002ECu)

/** \brief 2F0, Reset Control Register A, APU 4 */
#define ADC_RST4_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF50002F0u)

/** \brief 2F4, Reset Control Register B, APU 4 */
#define ADC_RST4_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF50002F4u)

/** \brief 2F8, Reset Status Register, APU 4 */
#define ADC_RST4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF50002F8u)

/** \brief 2FC, Reset Control Register A, APU 5 */
#define ADC_RST5_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF50002FCu)

/** \brief 300, Reset Control Register B, APU 5 */
#define ADC_RST5_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000300u)

/** \brief 304, Reset Status Register, APU 5 */
#define ADC_RST5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000304u)

/** \brief 308, Reset Control Register A, APU 6 */
#define ADC_RST6_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000308u)

/** \brief 30C, Reset Control Register B, APU 6 */
#define ADC_RST6_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF500030Cu)

/** \brief 310, Reset Status Register, APU 6 */
#define ADC_RST6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000310u)

/** \brief 314, Reset Control Register A, APU 7 */
#define ADC_RST7_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000314u)

/** \brief 318, Reset Control Register B, APU 7 */
#define ADC_RST7_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000318u)

/** \brief 31C, Reset Status Register, APU 7 */
#define ADC_RST7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF500031Cu)

/** \brief 320, Reset Control Register A, APU 8 */
#define ADC_RST8_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000320u)

/** \brief 324, Reset Control Register B, APU 8 */
#define ADC_RST8_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000324u)

/** \brief 328, Reset Status Register, APU 8 */
#define ADC_RST8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000328u)

/** \brief 32C, Reset Control Register A, APU 9 */
#define ADC_RST9_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF500032Cu)

/** \brief 330, Reset Control Register B, APU 9 */
#define ADC_RST9_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000330u)

/** \brief 334, Reset Status Register, APU 9 */
#define ADC_RST9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000334u)

/** \brief 338, Reset Control Register A, APU 10 */
#define ADC_RST10_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000338u)

/** \brief 33C, Reset Control Register B, APU 10 */
#define ADC_RST10_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF500033Cu)

/** \brief 340, Reset Status Register, APU 10 */
#define ADC_RST10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000340u)

/** \brief 344, Reset Control Register A, APU 11 */
#define ADC_RST11_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000344u)

/** \brief 348, Reset Control Register B, APU 11 */
#define ADC_RST11_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000348u)

/** \brief 34C, Reset Status Register, APU 11 */
#define ADC_RST11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF500034Cu)

/** \brief 350, Reset Control Register A, APU 12 */
#define ADC_RST12_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000350u)

/** \brief 354, Reset Control Register B, APU 12 */
#define ADC_RST12_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000354u)

/** \brief 358, Reset Status Register, APU 12 */
#define ADC_RST12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000358u)

/** \brief 35C, Reset Control Register A, APU 13 */
#define ADC_RST13_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF500035Cu)

/** \brief 360, Reset Control Register B, APU 13 */
#define ADC_RST13_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000360u)

/** \brief 364, Reset Status Register, APU 13 */
#define ADC_RST13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000364u)

/** \brief 368, Reset Control Register A, APU 14 */
#define ADC_RST14_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000368u)

/** \brief 36C, Reset Control Register B, APU 14 */
#define ADC_RST14_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF500036Cu)

/** \brief 370, Reset Status Register, APU 14 */
#define ADC_RST14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF5000370u)

/** \brief 374, Reset Control Register A, APU 15 */
#define ADC_RST15_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLA*)0xF5000374u)

/** \brief 378, Reset Control Register B, APU 15 */
#define ADC_RST15_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_CTRLB*)0xF5000378u)

/** \brief 37C, Reset Status Register, APU 15 */
#define ADC_RST15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RST_STAT*)0xF500037Cu)

/** \brief 0, ADC global service request 0 configuration register */
#define ADC_GLSRCFG0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLSRCFG*)0xF5000800u)

/** \brief 4, ADC global service request 1 configuration register */
#define ADC_GLSRCFG1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLSRCFG*)0xF5000804u)

/** \brief 8, ADC global service request 2 configuration register */
#define ADC_GLSRCFG2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLSRCFG*)0xF5000808u)

/** \brief C, ADC global service request 3 configuration register */
#define ADC_GLSRCFG3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLSRCFG*)0xF500080Cu)

/** \brief 10, ADC global alarm 0 configuration register */
#define ADC_GLALCFG0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF5000810u)

/** \brief 14, ADC global alarm 1 configuration register */
#define ADC_GLALCFG1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF5000814u)

/** \brief 18, ADC global alarm 2 configuration register */
#define ADC_GLALCFG2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF5000818u)

/** \brief 1C, ADC global alarm 3 configuration register */
#define ADC_GLALCFG3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF500081Cu)

/** \brief 20, ADC global alarm 4 configuration register */
#define ADC_GLALCFG4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF5000820u)

/** \brief 24, ADC global alarm 5 configuration register */
#define ADC_GLALCFG5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF5000824u)

/** \brief 28, ADC global alarm 6 configuration register */
#define ADC_GLALCFG6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF5000828u)

/** \brief 2C, ADC global alarm 7 configuration register */
#define ADC_GLALCFG7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALCFG*)0xF500082Cu)

/** \brief 30, ADC global alarm set register */
#define ADC_GLALSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLALSET*)0xF5000830u)

/** \brief 34, ADC global service request set register */
#define ADC_GLSRSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GLSRSET*)0xF5000834u)

/** \brief 38, ADC to eGTM boundary flag select register, cluster 0 */
#define ADC_ETBFSEL0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ETBFSEL*)0xF5000838u)
/** Alias (User Manual Name) for ADC_ETBFSEL0 */
#define ADC_ETBF0SEL (ADC_ETBFSEL0)

/** \brief 3C, ADC to eGTM boundary flag select register, cluster 1 */
#define ADC_ETBFSEL1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ETBFSEL*)0xF500083Cu)
/** Alias (User Manual Name) for ADC_ETBFSEL1 */
#define ADC_ETBF1SEL (ADC_ETBFSEL1)

/** \brief 40, ADC to eGTM boundary flag select register, cluster 2 */
#define ADC_ETBFSEL2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_ETBFSEL*)0xF5000840u)
/** Alias (User Manual Name) for ADC_ETBFSEL2 */
#define ADC_ETBF2SEL (ADC_ETBFSEL2)

/** \brief 44, ADC to GTM boundary flag select register, cluster 0 */
#define ADC_GTBFSEL0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF5000844u)
/** Alias (User Manual Name) for ADC_GTBFSEL0 */
#define ADC_GTBF0SEL (ADC_GTBFSEL0)

/** \brief 48, ADC to GTM boundary flag select register, cluster 1 */
#define ADC_GTBFSEL1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF5000848u)
/** Alias (User Manual Name) for ADC_GTBFSEL1 */
#define ADC_GTBF1SEL (ADC_GTBFSEL1)

/** \brief 4C, ADC to GTM boundary flag select register, cluster 2 */
#define ADC_GTBFSEL2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF500084Cu)
/** Alias (User Manual Name) for ADC_GTBFSEL2 */
#define ADC_GTBF2SEL (ADC_GTBFSEL2)

/** \brief 50, ADC to GTM boundary flag select register, cluster 3 */
#define ADC_GTBFSEL3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF5000850u)
/** Alias (User Manual Name) for ADC_GTBFSEL3 */
#define ADC_GTBF3SEL (ADC_GTBFSEL3)

/** \brief 54, ADC to GTM boundary flag select register, cluster 4 */
#define ADC_GTBFSEL4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF5000854u)
/** Alias (User Manual Name) for ADC_GTBFSEL4 */
#define ADC_GTBF4SEL (ADC_GTBFSEL4)

/** \brief 58, ADC to GTM boundary flag select register, cluster 5 */
#define ADC_GTBFSEL5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF5000858u)
/** Alias (User Manual Name) for ADC_GTBFSEL5 */
#define ADC_GTBF5SEL (ADC_GTBFSEL5)

/** \brief 5C, ADC to GTM boundary flag select register, cluster 6 */
#define ADC_GTBFSEL6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTBFSEL*)0xF500085Cu)
/** Alias (User Manual Name) for ADC_GTBFSEL6 */
#define ADC_GTBF6SEL (ADC_GTBFSEL6)

/** \brief 64, ADC to GTM service request select register, cluster 0 */
#define ADC_GTSRSEL0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF5000864u)
/** Alias (User Manual Name) for ADC_GTSRSEL0 */
#define ADC_GTSR0SEL (ADC_GTSRSEL0)

/** \brief 68, ADC to GTM service request select register, cluster 1 */
#define ADC_GTSRSEL1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF5000868u)
/** Alias (User Manual Name) for ADC_GTSRSEL1 */
#define ADC_GTSR1SEL (ADC_GTSRSEL1)

/** \brief 6C, ADC to GTM service request select register, cluster 2 */
#define ADC_GTSRSEL2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF500086Cu)
/** Alias (User Manual Name) for ADC_GTSRSEL2 */
#define ADC_GTSR2SEL (ADC_GTSRSEL2)

/** \brief 70, ADC to GTM service request select register, cluster 3 */
#define ADC_GTSRSEL3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF5000870u)
/** Alias (User Manual Name) for ADC_GTSRSEL3 */
#define ADC_GTSR3SEL (ADC_GTSRSEL3)

/** \brief 74, ADC to GTM service request select register, cluster 4 */
#define ADC_GTSRSEL4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF5000874u)
/** Alias (User Manual Name) for ADC_GTSRSEL4 */
#define ADC_GTSR4SEL (ADC_GTSRSEL4)

/** \brief 78, ADC to GTM service request select register, cluster 5 */
#define ADC_GTSRSEL5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF5000878u)
/** Alias (User Manual Name) for ADC_GTSRSEL5 */
#define ADC_GTSR5SEL (ADC_GTSRSEL5)

/** \brief 7C, ADC to GTM service request select register, cluster 6 */
#define ADC_GTSRSEL6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_GTSRSEL*)0xF500087Cu)
/** Alias (User Manual Name) for ADC_GTSRSEL6 */
#define ADC_GTSR6SEL (ADC_GTSRSEL6)

/** \brief 8C, ADC pull down diagnostics configuration register */
#define ADC_PDDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_PDDCFG*)0xF500088Cu)

/** \brief 90, Clock enable for TMADC  */
#define ADC_CLKEN_TMADC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CLKEN_TMADC*)0xF5000890u)

/** \brief 94, Clock enable for FCC */
#define ADC_CLKEN_FCC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CLKEN_FCC*)0xF5000894u)

/** \brief 98, Clock enable for DSADC and EXMOD */
#define ADC_CLKEN_DSINEX /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CLKEN_DSINEX*)0xF5000898u)

/** \brief 9C, Clock enable for CDSP */
#define ADC_CLKEN_CDSP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CLKEN_CDSP*)0xF500089Cu)

/** \brief A0, Supply level selection for ADC */
#define ADC_SUPLLEV /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_SUPLLEV*)0xF50008A0u)

/** \brief A4, TMADC supervision module register */
#define ADC_TMSMOD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMSMOD*)0xF50008A4u)

/** \brief A8, OCDS control and status register for TMADC */
#define ADC_OCSTM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_OCSTM*)0xF50008A8u)

/** \brief 1F800, TMADC0 module configuration register */
#define ADC_TMADC0_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5020000u)

/** \brief 1F804, TMADC0 EMUX configuration register */
#define ADC_TMADC0_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5020004u)

/** \brief 1F80C, TMADC0 software trigger configuration register */
#define ADC_TMADC0_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502000Cu)

/** \brief 1F810, TMADC0 connection matrix configuration register */
#define ADC_TMADC0_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5020010u)

/** \brief 1F818, TMADC0 sampling time control register, channel 0 */
#define ADC_TMADC0_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020018u)

/** \brief 1F81C, TMADC0 configuration register, channel 0 */
#define ADC_TMADC0_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502001Cu)

/** \brief 1F820, TMADC0 status register, channel 0 */
#define ADC_TMADC0_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020020u)

/** \brief 1F824, TMADC0 sampling time control register, channel 1 */
#define ADC_TMADC0_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020024u)

/** \brief 1F828, TMADC0 configuration register, channel 1 */
#define ADC_TMADC0_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020028u)

/** \brief 1F82C, TMADC0 status register, channel 1 */
#define ADC_TMADC0_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502002Cu)

/** \brief 1F830, TMADC0 sampling time control register, channel 2 */
#define ADC_TMADC0_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020030u)

/** \brief 1F834, TMADC0 configuration register, channel 2 */
#define ADC_TMADC0_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020034u)

/** \brief 1F838, TMADC0 status register, channel 2 */
#define ADC_TMADC0_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020038u)

/** \brief 1F83C, TMADC0 sampling time control register, channel 3 */
#define ADC_TMADC0_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502003Cu)

/** \brief 1F840, TMADC0 configuration register, channel 3 */
#define ADC_TMADC0_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020040u)

/** \brief 1F844, TMADC0 status register, channel 3 */
#define ADC_TMADC0_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020044u)

/** \brief 1F848, TMADC0 sampling time control register, channel 4 */
#define ADC_TMADC0_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020048u)

/** \brief 1F84C, TMADC0 configuration register, channel 4 */
#define ADC_TMADC0_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502004Cu)

/** \brief 1F850, TMADC0 status register, channel 4 */
#define ADC_TMADC0_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020050u)

/** \brief 1F854, TMADC0 sampling time control register, channel 5 */
#define ADC_TMADC0_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020054u)

/** \brief 1F858, TMADC0 configuration register, channel 5 */
#define ADC_TMADC0_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020058u)

/** \brief 1F85C, TMADC0 status register, channel 5 */
#define ADC_TMADC0_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502005Cu)

/** \brief 1F860, TMADC0 sampling time control register, channel 6 */
#define ADC_TMADC0_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020060u)

/** \brief 1F864, TMADC0 configuration register, channel 6 */
#define ADC_TMADC0_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020064u)

/** \brief 1F868, TMADC0 status register, channel 6 */
#define ADC_TMADC0_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020068u)

/** \brief 1F86C, TMADC0 sampling time control register, channel 7 */
#define ADC_TMADC0_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502006Cu)

/** \brief 1F870, TMADC0 configuration register, channel 7 */
#define ADC_TMADC0_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020070u)

/** \brief 1F874, TMADC0 status register, channel 7 */
#define ADC_TMADC0_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020074u)

/** \brief 1F878, TMADC0 sampling time control register, channel 8 */
#define ADC_TMADC0_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020078u)

/** \brief 1F87C, TMADC0 configuration register, channel 8 */
#define ADC_TMADC0_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502007Cu)

/** \brief 1F880, TMADC0 status register, channel 8 */
#define ADC_TMADC0_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020080u)

/** \brief 1F884, TMADC0 sampling time control register, channel 9 */
#define ADC_TMADC0_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020084u)

/** \brief 1F888, TMADC0 configuration register, channel 9 */
#define ADC_TMADC0_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020088u)

/** \brief 1F88C, TMADC0 status register, channel 9 */
#define ADC_TMADC0_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502008Cu)

/** \brief 1F890, TMADC0 sampling time control register, channel 10 */
#define ADC_TMADC0_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020090u)

/** \brief 1F894, TMADC0 configuration register, channel 10 */
#define ADC_TMADC0_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020094u)

/** \brief 1F898, TMADC0 status register, channel 10 */
#define ADC_TMADC0_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020098u)

/** \brief 1F89C, TMADC0 sampling time control register, channel 11 */
#define ADC_TMADC0_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502009Cu)

/** \brief 1F8A0, TMADC0 configuration register, channel 11 */
#define ADC_TMADC0_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50200A0u)

/** \brief 1F8A4, TMADC0 status register, channel 11 */
#define ADC_TMADC0_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50200A4u)

/** \brief 1F8A8, TMADC0 sampling time control register, channel 12 */
#define ADC_TMADC0_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50200A8u)

/** \brief 1F8AC, TMADC0 configuration register, channel 12 */
#define ADC_TMADC0_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50200ACu)

/** \brief 1F8B0, TMADC0 status register, channel 12 */
#define ADC_TMADC0_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50200B0u)

/** \brief 1F8B4, TMADC0 sampling time control register, channel 13 */
#define ADC_TMADC0_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50200B4u)

/** \brief 1F8B8, TMADC0 configuration register, channel 13 */
#define ADC_TMADC0_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50200B8u)

/** \brief 1F8BC, TMADC0 status register, channel 13 */
#define ADC_TMADC0_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50200BCu)

/** \brief 1F8C0, TMADC0 sampling time control register, channel 14 */
#define ADC_TMADC0_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50200C0u)

/** \brief 1F8C4, TMADC0 configuration register, channel 14 */
#define ADC_TMADC0_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50200C4u)

/** \brief 1F8C8, TMADC0 status register, channel 14 */
#define ADC_TMADC0_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50200C8u)

/** \brief 1F8CC, TMADC0 sampling time control register, channel 15 */
#define ADC_TMADC0_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50200CCu)

/** \brief 1F8D0, TMADC0 configuration register, channel 15 */
#define ADC_TMADC0_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50200D0u)

/** \brief 1F8D4, TMADC0 status register, channel 15 */
#define ADC_TMADC0_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50200D4u)

/** \brief 1F8D8, TMADC0 configuration register, monitor channel 0 */
#define ADC_TMADC0_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50200D8u)

/** \brief 1F8DC, TMADC0 configuration register, monitor channel 1 */
#define ADC_TMADC0_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50200DCu)

/** \brief 1F8E0, TMADC0 boundary  select register 0 */
#define ADC_TMADC0_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50200E0u)

/** \brief 1F8E4, TMADC0 boundary status regsiter 0 */
#define ADC_TMADC0_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50200E4u)

/** \brief 1F8E8, TMADC0 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC0_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50200E8u)

/** \brief 1F8EC, TMADC0 boundary  select register 1 */
#define ADC_TMADC0_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50200ECu)

/** \brief 1F8F0, TMADC0 boundary status regsiter 1 */
#define ADC_TMADC0_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50200F0u)

/** \brief 1F8F4, TMADC0 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC0_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50200F4u)

/** \brief 1F8F8, TMADC0 boundary flag configuration register 0 */
#define ADC_TMADC0_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50200F8u)

/** \brief 1F8FC, TMADC0 boundary flag status register 0 */
#define ADC_TMADC0_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50200FCu)

/** \brief 1F900, TMADC0 boundary flag configuration register 1 */
#define ADC_TMADC0_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5020100u)

/** \brief 1F904, TMADC0 boundary flag status register 1 */
#define ADC_TMADC0_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5020104u)

/** \brief 1F90C, TMADC0 configuration register, result register 0 */
#define ADC_TMADC0_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502010Cu)

/** \brief 1F914, TMADC0 configuration register, result register 1 */
#define ADC_TMADC0_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020114u)

/** \brief 1F91C, TMADC0 configuration register, result register 2 */
#define ADC_TMADC0_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502011Cu)

/** \brief 1F924, TMADC0 configuration register, result register 3 */
#define ADC_TMADC0_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020124u)

/** \brief 1F92C, TMADC0 configuration register, result register 4 */
#define ADC_TMADC0_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502012Cu)

/** \brief 1F934, TMADC0 configuration register, result register 5 */
#define ADC_TMADC0_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020134u)

/** \brief 1F93C, TMADC0 configuration register, result register 6 */
#define ADC_TMADC0_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502013Cu)

/** \brief 1F944, TMADC0 configuration register, result register 7 */
#define ADC_TMADC0_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020144u)

/** \brief 1F94C, TMADC0 configuration register, result register 8 */
#define ADC_TMADC0_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502014Cu)

/** \brief 1F954, TMADC0 configuration register, result register 9 */
#define ADC_TMADC0_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020154u)

/** \brief 1F95C, TMADC0 configuration register, result register 10 */
#define ADC_TMADC0_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502015Cu)

/** \brief 1F964, TMADC0 configuration register, result register 11 */
#define ADC_TMADC0_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020164u)

/** \brief 1F96C, TMADC0 configuration register, result register 12 */
#define ADC_TMADC0_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502016Cu)

/** \brief 1F974, TMADC0 configuration register, result register 13 */
#define ADC_TMADC0_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020174u)

/** \brief 1F97C, TMADC0 configuration register, result register 14 */
#define ADC_TMADC0_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502017Cu)

/** \brief 1F984, TMADC0 configuration register, result register 15 */
#define ADC_TMADC0_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020184u)

/** \brief 1F988, TMADC0 configuration register, monitor channel 0  result register   */
#define ADC_TMADC0_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5020188u)

/** \brief 1F98C, TMADC0 configuration register, monitor channel 1  result register   */
#define ADC_TMADC0_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502018Cu)

/** \brief 1F990, TMADC0 error event flag register */
#define ADC_TMADC0_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5020190u)

/** \brief 1F994, TMADC0 result event flag register */
#define ADC_TMADC0_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5020194u)

/** \brief 1F998, TMADC0 boundary event flag register */
#define ADC_TMADC0_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5020198u)

/** \brief 1F9A0, TMADC0 result event flag set register */
#define ADC_TMADC0_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50201A0u)

/** \brief 1F9A4, TMADC0 error event flag clear register */
#define ADC_TMADC0_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50201A4u)

/** \brief 1F9A8, TMADC0 result event flag clear register */
#define ADC_TMADC0_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50201A8u)

/** \brief 1F9AC, TMADC0 boundary event flag clear register */
#define ADC_TMADC0_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50201ACu)

/** \brief 1F9B0, TMADC0 service request configuration register 0 */
#define ADC_TMADC0_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201B0u)

/** \brief 1F9B4, TMADC0 service request configuration register 1 */
#define ADC_TMADC0_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201B4u)

/** \brief 1F9B8, TMADC0 service request configuration register 2 */
#define ADC_TMADC0_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201B8u)

/** \brief 1F9BC, TMADC0 service request configuration register 3 */
#define ADC_TMADC0_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201BCu)

/** \brief 1F9C0, TMADC0 service request configuration register 4 */
#define ADC_TMADC0_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201C0u)

/** \brief 1F9C4, TMADC0 service request configuration register 5 */
#define ADC_TMADC0_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201C4u)

/** \brief 1F9C8, TMADC0 service request configuration register 6 */
#define ADC_TMADC0_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50201C8u)

/** \brief 1F9CC, TMADC0 monitor channel 0  result register   */
#define ADC_TMADC0_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50201CCu)

/** \brief 1F9D0, TMADC0 monitor channel 1  result register   */
#define ADC_TMADC0_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50201D0u)

/** \brief 1F9D4, TMADC0 module status register */
#define ADC_TMADC0_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50201D4u)

/** \brief 1F9D8, TMADC0 broken wire detection control register */
#define ADC_TMADC0_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50201D8u)

/** \brief 1F9DC, TMADC0 converter self-diagnostics register core-0 */
#define ADC_TMADC0_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50201DCu)

/** \brief 1F9E0, TMADC0 converter self-diagnostics register core-1 */
#define ADC_TMADC0_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50201E0u)

/** \brief 1FA00, TMADC0 time-stamp register 0 */
#define ADC_TMADC0_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020200u)

/** \brief 1FA04, TMADC0 time-stamp register 1 */
#define ADC_TMADC0_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020204u)

/** \brief 1FA08, TMADC0 time-stamp register 2 */
#define ADC_TMADC0_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020208u)

/** \brief 1FA0C, TMADC0 time-stamp register 3 */
#define ADC_TMADC0_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502020Cu)

/** \brief 1FA10, TMADC0 time-stamp register 4 */
#define ADC_TMADC0_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020210u)

/** \brief 1FA14, TMADC0 time-stamp register 5 */
#define ADC_TMADC0_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020214u)

/** \brief 1FA18, TMADC0 time-stamp register 6 */
#define ADC_TMADC0_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020218u)

/** \brief 1FA1C, TMADC0 time-stamp register 7 */
#define ADC_TMADC0_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502021Cu)

/** \brief 1FA20, TMADC0 time-stamp register 8 */
#define ADC_TMADC0_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020220u)

/** \brief 1FA24, TMADC0 time-stamp register 9 */
#define ADC_TMADC0_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020224u)

/** \brief 1FA28, TMADC0 time-stamp register 10 */
#define ADC_TMADC0_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020228u)

/** \brief 1FA2C, TMADC0 time-stamp register 11 */
#define ADC_TMADC0_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502022Cu)

/** \brief 1FA30, TMADC0 time-stamp register 12 */
#define ADC_TMADC0_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020230u)

/** \brief 1FA34, TMADC0 time-stamp register 13 */
#define ADC_TMADC0_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020234u)

/** \brief 1FA38, TMADC0 time-stamp register 14 */
#define ADC_TMADC0_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020238u)

/** \brief 1FA3C, TMADC0 time-stamp register 15 */
#define ADC_TMADC0_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502023Cu)

/** \brief 1FA40, TMADC0 result register 0 */
#define ADC_TMADC0_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020240u)

/** \brief 1FA44, TMADC0 result register 1 */
#define ADC_TMADC0_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020244u)

/** \brief 1FA48, TMADC0 result register 2 */
#define ADC_TMADC0_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020248u)

/** \brief 1FA4C, TMADC0 result register 3 */
#define ADC_TMADC0_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502024Cu)

/** \brief 1FA50, TMADC0 result register 4 */
#define ADC_TMADC0_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020250u)

/** \brief 1FA54, TMADC0 result register 5 */
#define ADC_TMADC0_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020254u)

/** \brief 1FA58, TMADC0 result register 6 */
#define ADC_TMADC0_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020258u)

/** \brief 1FA5C, TMADC0 result register 7 */
#define ADC_TMADC0_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502025Cu)

/** \brief 1FA60, TMADC0 result register 8 */
#define ADC_TMADC0_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020260u)

/** \brief 1FA64, TMADC0 result register 9 */
#define ADC_TMADC0_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020264u)

/** \brief 1FA68, TMADC0 result register 10 */
#define ADC_TMADC0_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020268u)

/** \brief 1FA6C, TMADC0 result register 11 */
#define ADC_TMADC0_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502026Cu)

/** \brief 1FA70, TMADC0 result register 12 */
#define ADC_TMADC0_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020270u)

/** \brief 1FA74, TMADC0 result register 13 */
#define ADC_TMADC0_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020274u)

/** \brief 1FA78, TMADC0 result register 14 */
#define ADC_TMADC0_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020278u)

/** \brief 1FA7C, TMADC0 result register 15 */
#define ADC_TMADC0_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502027Cu)

/** \brief 1FA80, TMADC0 time-stamp register 0 */
#define ADC_TMADC0_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020280u)

/** \brief 1FA84, TMADC0 result register 0 */
#define ADC_TMADC0_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020284u)

/** \brief 1FA88, TMADC0 time-stamp register 1 */
#define ADC_TMADC0_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020288u)

/** \brief 1FA8C, TMADC0 result register 1 */
#define ADC_TMADC0_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502028Cu)

/** \brief 1FA90, TMADC0 time-stamp register 2 */
#define ADC_TMADC0_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020290u)

/** \brief 1FA94, TMADC0 result register 2 */
#define ADC_TMADC0_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020294u)

/** \brief 1FA98, TMADC0 time-stamp register 3 */
#define ADC_TMADC0_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020298u)

/** \brief 1FA9C, TMADC0 result register 3 */
#define ADC_TMADC0_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502029Cu)

/** \brief 1FAA0, TMADC0 time-stamp register 4 */
#define ADC_TMADC0_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202A0u)

/** \brief 1FAA4, TMADC0 result register 4 */
#define ADC_TMADC0_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202A4u)

/** \brief 1FAA8, TMADC0 time-stamp register 5 */
#define ADC_TMADC0_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202A8u)

/** \brief 1FAAC, TMADC0 result register 5 */
#define ADC_TMADC0_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202ACu)

/** \brief 1FAB0, TMADC0 time-stamp register 6 */
#define ADC_TMADC0_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202B0u)

/** \brief 1FAB4, TMADC0 result register 6 */
#define ADC_TMADC0_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202B4u)

/** \brief 1FAB8, TMADC0 time-stamp register 7 */
#define ADC_TMADC0_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202B8u)

/** \brief 1FABC, TMADC0 result register 7 */
#define ADC_TMADC0_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202BCu)

/** \brief 1FAC0, TMADC0 time-stamp register 8 */
#define ADC_TMADC0_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202C0u)

/** \brief 1FAC4, TMADC0 result register 8 */
#define ADC_TMADC0_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202C4u)

/** \brief 1FAC8, TMADC0 time-stamp register 9 */
#define ADC_TMADC0_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202C8u)

/** \brief 1FACC, TMADC0 result register 9 */
#define ADC_TMADC0_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202CCu)

/** \brief 1FAD0, TMADC0 time-stamp register 10 */
#define ADC_TMADC0_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202D0u)

/** \brief 1FAD4, TMADC0 result register 10 */
#define ADC_TMADC0_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202D4u)

/** \brief 1FAD8, TMADC0 time-stamp register 11 */
#define ADC_TMADC0_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202D8u)

/** \brief 1FADC, TMADC0 result register 11 */
#define ADC_TMADC0_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202DCu)

/** \brief 1FAE0, TMADC0 time-stamp register 12 */
#define ADC_TMADC0_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202E0u)

/** \brief 1FAE4, TMADC0 result register 12 */
#define ADC_TMADC0_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202E4u)

/** \brief 1FAE8, TMADC0 time-stamp register 13 */
#define ADC_TMADC0_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202E8u)

/** \brief 1FAEC, TMADC0 result register 13 */
#define ADC_TMADC0_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202ECu)

/** \brief 1FAF0, TMADC0 time-stamp register 14 */
#define ADC_TMADC0_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202F0u)

/** \brief 1FAF4, TMADC0 result register 14 */
#define ADC_TMADC0_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202F4u)

/** \brief 1FAF8, TMADC0 time-stamp register 15 */
#define ADC_TMADC0_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50202F8u)

/** \brief 1FAFC, TMADC0 result register 15 */
#define ADC_TMADC0_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50202FCu)

/** \brief 1FB00, TMADC0 time-stamp register 0 */
#define ADC_TMADC0_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020300u)

/** \brief 1FB04, TMADC0 result register 0 */
#define ADC_TMADC0_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020304u)

/** \brief 1FB08, TMADC0 result register 1 */
#define ADC_TMADC0_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020308u)

/** \brief 1FB0C, TMADC0 result register 2 */
#define ADC_TMADC0_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502030Cu)

/** \brief 1FB10, TMADC0 result register 3 */
#define ADC_TMADC0_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020310u)

/** \brief 1FB14, TMADC0 result register 4 */
#define ADC_TMADC0_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020314u)

/** \brief 1FB18, TMADC0 result register 5 */
#define ADC_TMADC0_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020318u)

/** \brief 1FB1C, TMADC0 result register 6 */
#define ADC_TMADC0_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502031Cu)

/** \brief 1FB40, TMADC0 time-stamp register 7 */
#define ADC_TMADC0_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020340u)

/** \brief 1FB44, TMADC0 result register 7 */
#define ADC_TMADC0_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020344u)

/** \brief 1FB48, TMADC0 result register 8 */
#define ADC_TMADC0_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020348u)

/** \brief 1FB4C, TMADC0 result register 9 */
#define ADC_TMADC0_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502034Cu)

/** \brief 1FB50, TMADC0 result register 10 */
#define ADC_TMADC0_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020350u)

/** \brief 1FB54, TMADC0 result register 11 */
#define ADC_TMADC0_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020354u)

/** \brief 1FB58, TMADC0 result register 12 */
#define ADC_TMADC0_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020358u)

/** \brief 1FB5C, TMADC0 result register 13 */
#define ADC_TMADC0_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502035Cu)

/** \brief 1FB60, TMADC0 time-stamp register 14 */
#define ADC_TMADC0_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020360u)

/** \brief 1FB64, TMADC0 result register 14 */
#define ADC_TMADC0_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020364u)

/** \brief 1FB68, TMADC0 result register 15 */
#define ADC_TMADC0_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020368u)

/** \brief 1FB6C, TMADC0 result register 0 */
#define ADC_TMADC0_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502036Cu)

/** \brief 1FB70, TMADC0 result register 1 */
#define ADC_TMADC0_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020370u)

/** \brief 1FB74, TMADC0 result register 2 */
#define ADC_TMADC0_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020374u)

/** \brief 1FB78, TMADC0 result register 3 */
#define ADC_TMADC0_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020378u)

/** \brief 1FB7C, TMADC0 result register 4 */
#define ADC_TMADC0_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502037Cu)

/** \brief 20000, TMADC1 module configuration register */
#define ADC_TMADC1_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5020800u)

/** \brief 20004, TMADC1 EMUX configuration register */
#define ADC_TMADC1_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5020804u)

/** \brief 2000C, TMADC1 software trigger configuration register */
#define ADC_TMADC1_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502080Cu)

/** \brief 20010, TMADC1 connection matrix configuration register */
#define ADC_TMADC1_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5020810u)

/** \brief 20018, TMADC1 sampling time control register, channel 0 */
#define ADC_TMADC1_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020818u)

/** \brief 2001C, TMADC1 configuration register, channel 0 */
#define ADC_TMADC1_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502081Cu)

/** \brief 20020, TMADC1 status register, channel 0 */
#define ADC_TMADC1_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020820u)

/** \brief 20024, TMADC1 sampling time control register, channel 1 */
#define ADC_TMADC1_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020824u)

/** \brief 20028, TMADC1 configuration register, channel 1 */
#define ADC_TMADC1_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020828u)

/** \brief 2002C, TMADC1 status register, channel 1 */
#define ADC_TMADC1_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502082Cu)

/** \brief 20030, TMADC1 sampling time control register, channel 2 */
#define ADC_TMADC1_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020830u)

/** \brief 20034, TMADC1 configuration register, channel 2 */
#define ADC_TMADC1_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020834u)

/** \brief 20038, TMADC1 status register, channel 2 */
#define ADC_TMADC1_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020838u)

/** \brief 2003C, TMADC1 sampling time control register, channel 3 */
#define ADC_TMADC1_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502083Cu)

/** \brief 20040, TMADC1 configuration register, channel 3 */
#define ADC_TMADC1_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020840u)

/** \brief 20044, TMADC1 status register, channel 3 */
#define ADC_TMADC1_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020844u)

/** \brief 20048, TMADC1 sampling time control register, channel 4 */
#define ADC_TMADC1_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020848u)

/** \brief 2004C, TMADC1 configuration register, channel 4 */
#define ADC_TMADC1_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502084Cu)

/** \brief 20050, TMADC1 status register, channel 4 */
#define ADC_TMADC1_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020850u)

/** \brief 20054, TMADC1 sampling time control register, channel 5 */
#define ADC_TMADC1_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020854u)

/** \brief 20058, TMADC1 configuration register, channel 5 */
#define ADC_TMADC1_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020858u)

/** \brief 2005C, TMADC1 status register, channel 5 */
#define ADC_TMADC1_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502085Cu)

/** \brief 20060, TMADC1 sampling time control register, channel 6 */
#define ADC_TMADC1_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020860u)

/** \brief 20064, TMADC1 configuration register, channel 6 */
#define ADC_TMADC1_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020864u)

/** \brief 20068, TMADC1 status register, channel 6 */
#define ADC_TMADC1_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020868u)

/** \brief 2006C, TMADC1 sampling time control register, channel 7 */
#define ADC_TMADC1_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502086Cu)

/** \brief 20070, TMADC1 configuration register, channel 7 */
#define ADC_TMADC1_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020870u)

/** \brief 20074, TMADC1 status register, channel 7 */
#define ADC_TMADC1_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020874u)

/** \brief 20078, TMADC1 sampling time control register, channel 8 */
#define ADC_TMADC1_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020878u)

/** \brief 2007C, TMADC1 configuration register, channel 8 */
#define ADC_TMADC1_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502087Cu)

/** \brief 20080, TMADC1 status register, channel 8 */
#define ADC_TMADC1_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020880u)

/** \brief 20084, TMADC1 sampling time control register, channel 9 */
#define ADC_TMADC1_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020884u)

/** \brief 20088, TMADC1 configuration register, channel 9 */
#define ADC_TMADC1_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020888u)

/** \brief 2008C, TMADC1 status register, channel 9 */
#define ADC_TMADC1_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502088Cu)

/** \brief 20090, TMADC1 sampling time control register, channel 10 */
#define ADC_TMADC1_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5020890u)

/** \brief 20094, TMADC1 configuration register, channel 10 */
#define ADC_TMADC1_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5020894u)

/** \brief 20098, TMADC1 status register, channel 10 */
#define ADC_TMADC1_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5020898u)

/** \brief 2009C, TMADC1 sampling time control register, channel 11 */
#define ADC_TMADC1_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502089Cu)

/** \brief 200A0, TMADC1 configuration register, channel 11 */
#define ADC_TMADC1_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50208A0u)

/** \brief 200A4, TMADC1 status register, channel 11 */
#define ADC_TMADC1_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50208A4u)

/** \brief 200A8, TMADC1 sampling time control register, channel 12 */
#define ADC_TMADC1_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50208A8u)

/** \brief 200AC, TMADC1 configuration register, channel 12 */
#define ADC_TMADC1_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50208ACu)

/** \brief 200B0, TMADC1 status register, channel 12 */
#define ADC_TMADC1_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50208B0u)

/** \brief 200B4, TMADC1 sampling time control register, channel 13 */
#define ADC_TMADC1_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50208B4u)

/** \brief 200B8, TMADC1 configuration register, channel 13 */
#define ADC_TMADC1_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50208B8u)

/** \brief 200BC, TMADC1 status register, channel 13 */
#define ADC_TMADC1_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50208BCu)

/** \brief 200C0, TMADC1 sampling time control register, channel 14 */
#define ADC_TMADC1_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50208C0u)

/** \brief 200C4, TMADC1 configuration register, channel 14 */
#define ADC_TMADC1_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50208C4u)

/** \brief 200C8, TMADC1 status register, channel 14 */
#define ADC_TMADC1_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50208C8u)

/** \brief 200CC, TMADC1 sampling time control register, channel 15 */
#define ADC_TMADC1_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50208CCu)

/** \brief 200D0, TMADC1 configuration register, channel 15 */
#define ADC_TMADC1_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50208D0u)

/** \brief 200D4, TMADC1 status register, channel 15 */
#define ADC_TMADC1_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50208D4u)

/** \brief 200D8, TMADC1 configuration register, monitor channel 0 */
#define ADC_TMADC1_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50208D8u)

/** \brief 200DC, TMADC1 configuration register, monitor channel 1 */
#define ADC_TMADC1_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50208DCu)

/** \brief 200E0, TMADC1 boundary  select register 0 */
#define ADC_TMADC1_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50208E0u)

/** \brief 200E4, TMADC1 boundary status regsiter 0 */
#define ADC_TMADC1_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50208E4u)

/** \brief 200E8, TMADC1 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC1_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50208E8u)

/** \brief 200EC, TMADC1 boundary  select register 1 */
#define ADC_TMADC1_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50208ECu)

/** \brief 200F0, TMADC1 boundary status regsiter 1 */
#define ADC_TMADC1_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50208F0u)

/** \brief 200F4, TMADC1 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC1_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50208F4u)

/** \brief 200F8, TMADC1 boundary flag configuration register 0 */
#define ADC_TMADC1_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50208F8u)

/** \brief 200FC, TMADC1 boundary flag status register 0 */
#define ADC_TMADC1_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50208FCu)

/** \brief 20100, TMADC1 boundary flag configuration register 1 */
#define ADC_TMADC1_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5020900u)

/** \brief 20104, TMADC1 boundary flag status register 1 */
#define ADC_TMADC1_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5020904u)

/** \brief 2010C, TMADC1 configuration register, result register 0 */
#define ADC_TMADC1_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502090Cu)

/** \brief 20114, TMADC1 configuration register, result register 1 */
#define ADC_TMADC1_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020914u)

/** \brief 2011C, TMADC1 configuration register, result register 2 */
#define ADC_TMADC1_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502091Cu)

/** \brief 20124, TMADC1 configuration register, result register 3 */
#define ADC_TMADC1_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020924u)

/** \brief 2012C, TMADC1 configuration register, result register 4 */
#define ADC_TMADC1_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502092Cu)

/** \brief 20134, TMADC1 configuration register, result register 5 */
#define ADC_TMADC1_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020934u)

/** \brief 2013C, TMADC1 configuration register, result register 6 */
#define ADC_TMADC1_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502093Cu)

/** \brief 20144, TMADC1 configuration register, result register 7 */
#define ADC_TMADC1_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020944u)

/** \brief 2014C, TMADC1 configuration register, result register 8 */
#define ADC_TMADC1_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502094Cu)

/** \brief 20154, TMADC1 configuration register, result register 9 */
#define ADC_TMADC1_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020954u)

/** \brief 2015C, TMADC1 configuration register, result register 10 */
#define ADC_TMADC1_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502095Cu)

/** \brief 20164, TMADC1 configuration register, result register 11 */
#define ADC_TMADC1_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020964u)

/** \brief 2016C, TMADC1 configuration register, result register 12 */
#define ADC_TMADC1_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502096Cu)

/** \brief 20174, TMADC1 configuration register, result register 13 */
#define ADC_TMADC1_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020974u)

/** \brief 2017C, TMADC1 configuration register, result register 14 */
#define ADC_TMADC1_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502097Cu)

/** \brief 20184, TMADC1 configuration register, result register 15 */
#define ADC_TMADC1_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5020984u)

/** \brief 20188, TMADC1 configuration register, monitor channel 0  result register   */
#define ADC_TMADC1_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5020988u)

/** \brief 2018C, TMADC1 configuration register, monitor channel 1  result register   */
#define ADC_TMADC1_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502098Cu)

/** \brief 20190, TMADC1 error event flag register */
#define ADC_TMADC1_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5020990u)

/** \brief 20194, TMADC1 result event flag register */
#define ADC_TMADC1_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5020994u)

/** \brief 20198, TMADC1 boundary event flag register */
#define ADC_TMADC1_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5020998u)

/** \brief 201A0, TMADC1 result event flag set register */
#define ADC_TMADC1_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50209A0u)

/** \brief 201A4, TMADC1 error event flag clear register */
#define ADC_TMADC1_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50209A4u)

/** \brief 201A8, TMADC1 result event flag clear register */
#define ADC_TMADC1_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50209A8u)

/** \brief 201AC, TMADC1 boundary event flag clear register */
#define ADC_TMADC1_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50209ACu)

/** \brief 201B0, TMADC1 service request configuration register 0 */
#define ADC_TMADC1_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209B0u)

/** \brief 201B4, TMADC1 service request configuration register 1 */
#define ADC_TMADC1_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209B4u)

/** \brief 201B8, TMADC1 service request configuration register 2 */
#define ADC_TMADC1_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209B8u)

/** \brief 201BC, TMADC1 service request configuration register 3 */
#define ADC_TMADC1_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209BCu)

/** \brief 201C0, TMADC1 service request configuration register 4 */
#define ADC_TMADC1_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209C0u)

/** \brief 201C4, TMADC1 service request configuration register 5 */
#define ADC_TMADC1_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209C4u)

/** \brief 201C8, TMADC1 service request configuration register 6 */
#define ADC_TMADC1_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50209C8u)

/** \brief 201CC, TMADC1 monitor channel 0  result register   */
#define ADC_TMADC1_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50209CCu)

/** \brief 201D0, TMADC1 monitor channel 1  result register   */
#define ADC_TMADC1_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50209D0u)

/** \brief 201D4, TMADC1 module status register */
#define ADC_TMADC1_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50209D4u)

/** \brief 201D8, TMADC1 broken wire detection control register */
#define ADC_TMADC1_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50209D8u)

/** \brief 201DC, TMADC1 converter self-diagnostics register core-0 */
#define ADC_TMADC1_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50209DCu)

/** \brief 201E0, TMADC1 converter self-diagnostics register core-1 */
#define ADC_TMADC1_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50209E0u)

/** \brief 20200, TMADC1 time-stamp register 0 */
#define ADC_TMADC1_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A00u)

/** \brief 20204, TMADC1 time-stamp register 1 */
#define ADC_TMADC1_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A04u)

/** \brief 20208, TMADC1 time-stamp register 2 */
#define ADC_TMADC1_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A08u)

/** \brief 2020C, TMADC1 time-stamp register 3 */
#define ADC_TMADC1_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A0Cu)

/** \brief 20210, TMADC1 time-stamp register 4 */
#define ADC_TMADC1_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A10u)

/** \brief 20214, TMADC1 time-stamp register 5 */
#define ADC_TMADC1_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A14u)

/** \brief 20218, TMADC1 time-stamp register 6 */
#define ADC_TMADC1_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A18u)

/** \brief 2021C, TMADC1 time-stamp register 7 */
#define ADC_TMADC1_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A1Cu)

/** \brief 20220, TMADC1 time-stamp register 8 */
#define ADC_TMADC1_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A20u)

/** \brief 20224, TMADC1 time-stamp register 9 */
#define ADC_TMADC1_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A24u)

/** \brief 20228, TMADC1 time-stamp register 10 */
#define ADC_TMADC1_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A28u)

/** \brief 2022C, TMADC1 time-stamp register 11 */
#define ADC_TMADC1_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A2Cu)

/** \brief 20230, TMADC1 time-stamp register 12 */
#define ADC_TMADC1_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A30u)

/** \brief 20234, TMADC1 time-stamp register 13 */
#define ADC_TMADC1_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A34u)

/** \brief 20238, TMADC1 time-stamp register 14 */
#define ADC_TMADC1_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A38u)

/** \brief 2023C, TMADC1 time-stamp register 15 */
#define ADC_TMADC1_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A3Cu)

/** \brief 20240, TMADC1 result register 0 */
#define ADC_TMADC1_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A40u)

/** \brief 20244, TMADC1 result register 1 */
#define ADC_TMADC1_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A44u)

/** \brief 20248, TMADC1 result register 2 */
#define ADC_TMADC1_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A48u)

/** \brief 2024C, TMADC1 result register 3 */
#define ADC_TMADC1_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A4Cu)

/** \brief 20250, TMADC1 result register 4 */
#define ADC_TMADC1_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A50u)

/** \brief 20254, TMADC1 result register 5 */
#define ADC_TMADC1_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A54u)

/** \brief 20258, TMADC1 result register 6 */
#define ADC_TMADC1_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A58u)

/** \brief 2025C, TMADC1 result register 7 */
#define ADC_TMADC1_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A5Cu)

/** \brief 20260, TMADC1 result register 8 */
#define ADC_TMADC1_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A60u)

/** \brief 20264, TMADC1 result register 9 */
#define ADC_TMADC1_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A64u)

/** \brief 20268, TMADC1 result register 10 */
#define ADC_TMADC1_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A68u)

/** \brief 2026C, TMADC1 result register 11 */
#define ADC_TMADC1_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A6Cu)

/** \brief 20270, TMADC1 result register 12 */
#define ADC_TMADC1_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A70u)

/** \brief 20274, TMADC1 result register 13 */
#define ADC_TMADC1_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A74u)

/** \brief 20278, TMADC1 result register 14 */
#define ADC_TMADC1_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A78u)

/** \brief 2027C, TMADC1 result register 15 */
#define ADC_TMADC1_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A7Cu)

/** \brief 20280, TMADC1 time-stamp register 0 */
#define ADC_TMADC1_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A80u)

/** \brief 20284, TMADC1 result register 0 */
#define ADC_TMADC1_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A84u)

/** \brief 20288, TMADC1 time-stamp register 1 */
#define ADC_TMADC1_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A88u)

/** \brief 2028C, TMADC1 result register 1 */
#define ADC_TMADC1_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A8Cu)

/** \brief 20290, TMADC1 time-stamp register 2 */
#define ADC_TMADC1_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A90u)

/** \brief 20294, TMADC1 result register 2 */
#define ADC_TMADC1_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A94u)

/** \brief 20298, TMADC1 time-stamp register 3 */
#define ADC_TMADC1_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020A98u)

/** \brief 2029C, TMADC1 result register 3 */
#define ADC_TMADC1_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020A9Cu)

/** \brief 202A0, TMADC1 time-stamp register 4 */
#define ADC_TMADC1_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AA0u)

/** \brief 202A4, TMADC1 result register 4 */
#define ADC_TMADC1_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AA4u)

/** \brief 202A8, TMADC1 time-stamp register 5 */
#define ADC_TMADC1_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AA8u)

/** \brief 202AC, TMADC1 result register 5 */
#define ADC_TMADC1_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AACu)

/** \brief 202B0, TMADC1 time-stamp register 6 */
#define ADC_TMADC1_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AB0u)

/** \brief 202B4, TMADC1 result register 6 */
#define ADC_TMADC1_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AB4u)

/** \brief 202B8, TMADC1 time-stamp register 7 */
#define ADC_TMADC1_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AB8u)

/** \brief 202BC, TMADC1 result register 7 */
#define ADC_TMADC1_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020ABCu)

/** \brief 202C0, TMADC1 time-stamp register 8 */
#define ADC_TMADC1_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AC0u)

/** \brief 202C4, TMADC1 result register 8 */
#define ADC_TMADC1_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AC4u)

/** \brief 202C8, TMADC1 time-stamp register 9 */
#define ADC_TMADC1_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AC8u)

/** \brief 202CC, TMADC1 result register 9 */
#define ADC_TMADC1_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020ACCu)

/** \brief 202D0, TMADC1 time-stamp register 10 */
#define ADC_TMADC1_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AD0u)

/** \brief 202D4, TMADC1 result register 10 */
#define ADC_TMADC1_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AD4u)

/** \brief 202D8, TMADC1 time-stamp register 11 */
#define ADC_TMADC1_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AD8u)

/** \brief 202DC, TMADC1 result register 11 */
#define ADC_TMADC1_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020ADCu)

/** \brief 202E0, TMADC1 time-stamp register 12 */
#define ADC_TMADC1_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AE0u)

/** \brief 202E4, TMADC1 result register 12 */
#define ADC_TMADC1_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AE4u)

/** \brief 202E8, TMADC1 time-stamp register 13 */
#define ADC_TMADC1_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AE8u)

/** \brief 202EC, TMADC1 result register 13 */
#define ADC_TMADC1_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AECu)

/** \brief 202F0, TMADC1 time-stamp register 14 */
#define ADC_TMADC1_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AF0u)

/** \brief 202F4, TMADC1 result register 14 */
#define ADC_TMADC1_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AF4u)

/** \brief 202F8, TMADC1 time-stamp register 15 */
#define ADC_TMADC1_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020AF8u)

/** \brief 202FC, TMADC1 result register 15 */
#define ADC_TMADC1_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020AFCu)

/** \brief 20300, TMADC1 time-stamp register 0 */
#define ADC_TMADC1_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020B00u)

/** \brief 20304, TMADC1 result register 0 */
#define ADC_TMADC1_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B04u)

/** \brief 20308, TMADC1 result register 1 */
#define ADC_TMADC1_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B08u)

/** \brief 2030C, TMADC1 result register 2 */
#define ADC_TMADC1_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B0Cu)

/** \brief 20310, TMADC1 result register 3 */
#define ADC_TMADC1_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B10u)

/** \brief 20314, TMADC1 result register 4 */
#define ADC_TMADC1_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B14u)

/** \brief 20318, TMADC1 result register 5 */
#define ADC_TMADC1_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B18u)

/** \brief 2031C, TMADC1 result register 6 */
#define ADC_TMADC1_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B1Cu)

/** \brief 20340, TMADC1 time-stamp register 7 */
#define ADC_TMADC1_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020B40u)

/** \brief 20344, TMADC1 result register 7 */
#define ADC_TMADC1_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B44u)

/** \brief 20348, TMADC1 result register 8 */
#define ADC_TMADC1_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B48u)

/** \brief 2034C, TMADC1 result register 9 */
#define ADC_TMADC1_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B4Cu)

/** \brief 20350, TMADC1 result register 10 */
#define ADC_TMADC1_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B50u)

/** \brief 20354, TMADC1 result register 11 */
#define ADC_TMADC1_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B54u)

/** \brief 20358, TMADC1 result register 12 */
#define ADC_TMADC1_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B58u)

/** \brief 2035C, TMADC1 result register 13 */
#define ADC_TMADC1_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B5Cu)

/** \brief 20360, TMADC1 time-stamp register 14 */
#define ADC_TMADC1_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5020B60u)

/** \brief 20364, TMADC1 result register 14 */
#define ADC_TMADC1_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B64u)

/** \brief 20368, TMADC1 result register 15 */
#define ADC_TMADC1_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B68u)

/** \brief 2036C, TMADC1 result register 0 */
#define ADC_TMADC1_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B6Cu)

/** \brief 20370, TMADC1 result register 1 */
#define ADC_TMADC1_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B70u)

/** \brief 20374, TMADC1 result register 2 */
#define ADC_TMADC1_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B74u)

/** \brief 20378, TMADC1 result register 3 */
#define ADC_TMADC1_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B78u)

/** \brief 2037C, TMADC1 result register 4 */
#define ADC_TMADC1_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5020B7Cu)

/** \brief 20800, TMADC2 module configuration register */
#define ADC_TMADC2_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5021000u)

/** \brief 20804, TMADC2 EMUX configuration register */
#define ADC_TMADC2_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5021004u)

/** \brief 2080C, TMADC2 software trigger configuration register */
#define ADC_TMADC2_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502100Cu)

/** \brief 20810, TMADC2 connection matrix configuration register */
#define ADC_TMADC2_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5021010u)

/** \brief 20818, TMADC2 sampling time control register, channel 0 */
#define ADC_TMADC2_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021018u)

/** \brief 2081C, TMADC2 configuration register, channel 0 */
#define ADC_TMADC2_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502101Cu)

/** \brief 20820, TMADC2 status register, channel 0 */
#define ADC_TMADC2_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021020u)

/** \brief 20824, TMADC2 sampling time control register, channel 1 */
#define ADC_TMADC2_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021024u)

/** \brief 20828, TMADC2 configuration register, channel 1 */
#define ADC_TMADC2_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021028u)

/** \brief 2082C, TMADC2 status register, channel 1 */
#define ADC_TMADC2_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502102Cu)

/** \brief 20830, TMADC2 sampling time control register, channel 2 */
#define ADC_TMADC2_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021030u)

/** \brief 20834, TMADC2 configuration register, channel 2 */
#define ADC_TMADC2_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021034u)

/** \brief 20838, TMADC2 status register, channel 2 */
#define ADC_TMADC2_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021038u)

/** \brief 2083C, TMADC2 sampling time control register, channel 3 */
#define ADC_TMADC2_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502103Cu)

/** \brief 20840, TMADC2 configuration register, channel 3 */
#define ADC_TMADC2_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021040u)

/** \brief 20844, TMADC2 status register, channel 3 */
#define ADC_TMADC2_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021044u)

/** \brief 20848, TMADC2 sampling time control register, channel 4 */
#define ADC_TMADC2_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021048u)

/** \brief 2084C, TMADC2 configuration register, channel 4 */
#define ADC_TMADC2_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502104Cu)

/** \brief 20850, TMADC2 status register, channel 4 */
#define ADC_TMADC2_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021050u)

/** \brief 20854, TMADC2 sampling time control register, channel 5 */
#define ADC_TMADC2_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021054u)

/** \brief 20858, TMADC2 configuration register, channel 5 */
#define ADC_TMADC2_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021058u)

/** \brief 2085C, TMADC2 status register, channel 5 */
#define ADC_TMADC2_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502105Cu)

/** \brief 20860, TMADC2 sampling time control register, channel 6 */
#define ADC_TMADC2_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021060u)

/** \brief 20864, TMADC2 configuration register, channel 6 */
#define ADC_TMADC2_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021064u)

/** \brief 20868, TMADC2 status register, channel 6 */
#define ADC_TMADC2_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021068u)

/** \brief 2086C, TMADC2 sampling time control register, channel 7 */
#define ADC_TMADC2_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502106Cu)

/** \brief 20870, TMADC2 configuration register, channel 7 */
#define ADC_TMADC2_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021070u)

/** \brief 20874, TMADC2 status register, channel 7 */
#define ADC_TMADC2_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021074u)

/** \brief 20878, TMADC2 sampling time control register, channel 8 */
#define ADC_TMADC2_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021078u)

/** \brief 2087C, TMADC2 configuration register, channel 8 */
#define ADC_TMADC2_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502107Cu)

/** \brief 20880, TMADC2 status register, channel 8 */
#define ADC_TMADC2_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021080u)

/** \brief 20884, TMADC2 sampling time control register, channel 9 */
#define ADC_TMADC2_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021084u)

/** \brief 20888, TMADC2 configuration register, channel 9 */
#define ADC_TMADC2_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021088u)

/** \brief 2088C, TMADC2 status register, channel 9 */
#define ADC_TMADC2_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502108Cu)

/** \brief 20890, TMADC2 sampling time control register, channel 10 */
#define ADC_TMADC2_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021090u)

/** \brief 20894, TMADC2 configuration register, channel 10 */
#define ADC_TMADC2_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021094u)

/** \brief 20898, TMADC2 status register, channel 10 */
#define ADC_TMADC2_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021098u)

/** \brief 2089C, TMADC2 sampling time control register, channel 11 */
#define ADC_TMADC2_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502109Cu)

/** \brief 208A0, TMADC2 configuration register, channel 11 */
#define ADC_TMADC2_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50210A0u)

/** \brief 208A4, TMADC2 status register, channel 11 */
#define ADC_TMADC2_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50210A4u)

/** \brief 208A8, TMADC2 sampling time control register, channel 12 */
#define ADC_TMADC2_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50210A8u)

/** \brief 208AC, TMADC2 configuration register, channel 12 */
#define ADC_TMADC2_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50210ACu)

/** \brief 208B0, TMADC2 status register, channel 12 */
#define ADC_TMADC2_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50210B0u)

/** \brief 208B4, TMADC2 sampling time control register, channel 13 */
#define ADC_TMADC2_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50210B4u)

/** \brief 208B8, TMADC2 configuration register, channel 13 */
#define ADC_TMADC2_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50210B8u)

/** \brief 208BC, TMADC2 status register, channel 13 */
#define ADC_TMADC2_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50210BCu)

/** \brief 208C0, TMADC2 sampling time control register, channel 14 */
#define ADC_TMADC2_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50210C0u)

/** \brief 208C4, TMADC2 configuration register, channel 14 */
#define ADC_TMADC2_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50210C4u)

/** \brief 208C8, TMADC2 status register, channel 14 */
#define ADC_TMADC2_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50210C8u)

/** \brief 208CC, TMADC2 sampling time control register, channel 15 */
#define ADC_TMADC2_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50210CCu)

/** \brief 208D0, TMADC2 configuration register, channel 15 */
#define ADC_TMADC2_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50210D0u)

/** \brief 208D4, TMADC2 status register, channel 15 */
#define ADC_TMADC2_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50210D4u)

/** \brief 208D8, TMADC2 configuration register, monitor channel 0 */
#define ADC_TMADC2_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50210D8u)

/** \brief 208DC, TMADC2 configuration register, monitor channel 1 */
#define ADC_TMADC2_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50210DCu)

/** \brief 208E0, TMADC2 boundary  select register 0 */
#define ADC_TMADC2_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50210E0u)

/** \brief 208E4, TMADC2 boundary status regsiter 0 */
#define ADC_TMADC2_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50210E4u)

/** \brief 208E8, TMADC2 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC2_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50210E8u)

/** \brief 208EC, TMADC2 boundary  select register 1 */
#define ADC_TMADC2_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50210ECu)

/** \brief 208F0, TMADC2 boundary status regsiter 1 */
#define ADC_TMADC2_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50210F0u)

/** \brief 208F4, TMADC2 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC2_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50210F4u)

/** \brief 208F8, TMADC2 boundary flag configuration register 0 */
#define ADC_TMADC2_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50210F8u)

/** \brief 208FC, TMADC2 boundary flag status register 0 */
#define ADC_TMADC2_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50210FCu)

/** \brief 20900, TMADC2 boundary flag configuration register 1 */
#define ADC_TMADC2_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5021100u)

/** \brief 20904, TMADC2 boundary flag status register 1 */
#define ADC_TMADC2_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5021104u)

/** \brief 2090C, TMADC2 configuration register, result register 0 */
#define ADC_TMADC2_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502110Cu)

/** \brief 20914, TMADC2 configuration register, result register 1 */
#define ADC_TMADC2_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021114u)

/** \brief 2091C, TMADC2 configuration register, result register 2 */
#define ADC_TMADC2_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502111Cu)

/** \brief 20924, TMADC2 configuration register, result register 3 */
#define ADC_TMADC2_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021124u)

/** \brief 2092C, TMADC2 configuration register, result register 4 */
#define ADC_TMADC2_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502112Cu)

/** \brief 20934, TMADC2 configuration register, result register 5 */
#define ADC_TMADC2_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021134u)

/** \brief 2093C, TMADC2 configuration register, result register 6 */
#define ADC_TMADC2_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502113Cu)

/** \brief 20944, TMADC2 configuration register, result register 7 */
#define ADC_TMADC2_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021144u)

/** \brief 2094C, TMADC2 configuration register, result register 8 */
#define ADC_TMADC2_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502114Cu)

/** \brief 20954, TMADC2 configuration register, result register 9 */
#define ADC_TMADC2_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021154u)

/** \brief 2095C, TMADC2 configuration register, result register 10 */
#define ADC_TMADC2_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502115Cu)

/** \brief 20964, TMADC2 configuration register, result register 11 */
#define ADC_TMADC2_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021164u)

/** \brief 2096C, TMADC2 configuration register, result register 12 */
#define ADC_TMADC2_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502116Cu)

/** \brief 20974, TMADC2 configuration register, result register 13 */
#define ADC_TMADC2_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021174u)

/** \brief 2097C, TMADC2 configuration register, result register 14 */
#define ADC_TMADC2_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502117Cu)

/** \brief 20984, TMADC2 configuration register, result register 15 */
#define ADC_TMADC2_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021184u)

/** \brief 20988, TMADC2 configuration register, monitor channel 0  result register   */
#define ADC_TMADC2_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5021188u)

/** \brief 2098C, TMADC2 configuration register, monitor channel 1  result register   */
#define ADC_TMADC2_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502118Cu)

/** \brief 20990, TMADC2 error event flag register */
#define ADC_TMADC2_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5021190u)

/** \brief 20994, TMADC2 result event flag register */
#define ADC_TMADC2_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5021194u)

/** \brief 20998, TMADC2 boundary event flag register */
#define ADC_TMADC2_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5021198u)

/** \brief 209A0, TMADC2 result event flag set register */
#define ADC_TMADC2_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50211A0u)

/** \brief 209A4, TMADC2 error event flag clear register */
#define ADC_TMADC2_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50211A4u)

/** \brief 209A8, TMADC2 result event flag clear register */
#define ADC_TMADC2_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50211A8u)

/** \brief 209AC, TMADC2 boundary event flag clear register */
#define ADC_TMADC2_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50211ACu)

/** \brief 209B0, TMADC2 service request configuration register 0 */
#define ADC_TMADC2_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211B0u)

/** \brief 209B4, TMADC2 service request configuration register 1 */
#define ADC_TMADC2_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211B4u)

/** \brief 209B8, TMADC2 service request configuration register 2 */
#define ADC_TMADC2_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211B8u)

/** \brief 209BC, TMADC2 service request configuration register 3 */
#define ADC_TMADC2_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211BCu)

/** \brief 209C0, TMADC2 service request configuration register 4 */
#define ADC_TMADC2_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211C0u)

/** \brief 209C4, TMADC2 service request configuration register 5 */
#define ADC_TMADC2_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211C4u)

/** \brief 209C8, TMADC2 service request configuration register 6 */
#define ADC_TMADC2_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50211C8u)

/** \brief 209CC, TMADC2 monitor channel 0  result register   */
#define ADC_TMADC2_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50211CCu)

/** \brief 209D0, TMADC2 monitor channel 1  result register   */
#define ADC_TMADC2_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50211D0u)

/** \brief 209D4, TMADC2 module status register */
#define ADC_TMADC2_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50211D4u)

/** \brief 209D8, TMADC2 broken wire detection control register */
#define ADC_TMADC2_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50211D8u)

/** \brief 209DC, TMADC2 converter self-diagnostics register core-0 */
#define ADC_TMADC2_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50211DCu)

/** \brief 209E0, TMADC2 converter self-diagnostics register core-1 */
#define ADC_TMADC2_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50211E0u)

/** \brief 20A00, TMADC2 time-stamp register 0 */
#define ADC_TMADC2_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021200u)

/** \brief 20A04, TMADC2 time-stamp register 1 */
#define ADC_TMADC2_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021204u)

/** \brief 20A08, TMADC2 time-stamp register 2 */
#define ADC_TMADC2_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021208u)

/** \brief 20A0C, TMADC2 time-stamp register 3 */
#define ADC_TMADC2_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502120Cu)

/** \brief 20A10, TMADC2 time-stamp register 4 */
#define ADC_TMADC2_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021210u)

/** \brief 20A14, TMADC2 time-stamp register 5 */
#define ADC_TMADC2_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021214u)

/** \brief 20A18, TMADC2 time-stamp register 6 */
#define ADC_TMADC2_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021218u)

/** \brief 20A1C, TMADC2 time-stamp register 7 */
#define ADC_TMADC2_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502121Cu)

/** \brief 20A20, TMADC2 time-stamp register 8 */
#define ADC_TMADC2_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021220u)

/** \brief 20A24, TMADC2 time-stamp register 9 */
#define ADC_TMADC2_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021224u)

/** \brief 20A28, TMADC2 time-stamp register 10 */
#define ADC_TMADC2_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021228u)

/** \brief 20A2C, TMADC2 time-stamp register 11 */
#define ADC_TMADC2_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502122Cu)

/** \brief 20A30, TMADC2 time-stamp register 12 */
#define ADC_TMADC2_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021230u)

/** \brief 20A34, TMADC2 time-stamp register 13 */
#define ADC_TMADC2_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021234u)

/** \brief 20A38, TMADC2 time-stamp register 14 */
#define ADC_TMADC2_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021238u)

/** \brief 20A3C, TMADC2 time-stamp register 15 */
#define ADC_TMADC2_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502123Cu)

/** \brief 20A40, TMADC2 result register 0 */
#define ADC_TMADC2_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021240u)

/** \brief 20A44, TMADC2 result register 1 */
#define ADC_TMADC2_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021244u)

/** \brief 20A48, TMADC2 result register 2 */
#define ADC_TMADC2_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021248u)

/** \brief 20A4C, TMADC2 result register 3 */
#define ADC_TMADC2_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502124Cu)

/** \brief 20A50, TMADC2 result register 4 */
#define ADC_TMADC2_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021250u)

/** \brief 20A54, TMADC2 result register 5 */
#define ADC_TMADC2_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021254u)

/** \brief 20A58, TMADC2 result register 6 */
#define ADC_TMADC2_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021258u)

/** \brief 20A5C, TMADC2 result register 7 */
#define ADC_TMADC2_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502125Cu)

/** \brief 20A60, TMADC2 result register 8 */
#define ADC_TMADC2_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021260u)

/** \brief 20A64, TMADC2 result register 9 */
#define ADC_TMADC2_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021264u)

/** \brief 20A68, TMADC2 result register 10 */
#define ADC_TMADC2_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021268u)

/** \brief 20A6C, TMADC2 result register 11 */
#define ADC_TMADC2_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502126Cu)

/** \brief 20A70, TMADC2 result register 12 */
#define ADC_TMADC2_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021270u)

/** \brief 20A74, TMADC2 result register 13 */
#define ADC_TMADC2_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021274u)

/** \brief 20A78, TMADC2 result register 14 */
#define ADC_TMADC2_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021278u)

/** \brief 20A7C, TMADC2 result register 15 */
#define ADC_TMADC2_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502127Cu)

/** \brief 20A80, TMADC2 time-stamp register 0 */
#define ADC_TMADC2_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021280u)

/** \brief 20A84, TMADC2 result register 0 */
#define ADC_TMADC2_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021284u)

/** \brief 20A88, TMADC2 time-stamp register 1 */
#define ADC_TMADC2_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021288u)

/** \brief 20A8C, TMADC2 result register 1 */
#define ADC_TMADC2_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502128Cu)

/** \brief 20A90, TMADC2 time-stamp register 2 */
#define ADC_TMADC2_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021290u)

/** \brief 20A94, TMADC2 result register 2 */
#define ADC_TMADC2_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021294u)

/** \brief 20A98, TMADC2 time-stamp register 3 */
#define ADC_TMADC2_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021298u)

/** \brief 20A9C, TMADC2 result register 3 */
#define ADC_TMADC2_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502129Cu)

/** \brief 20AA0, TMADC2 time-stamp register 4 */
#define ADC_TMADC2_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212A0u)

/** \brief 20AA4, TMADC2 result register 4 */
#define ADC_TMADC2_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212A4u)

/** \brief 20AA8, TMADC2 time-stamp register 5 */
#define ADC_TMADC2_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212A8u)

/** \brief 20AAC, TMADC2 result register 5 */
#define ADC_TMADC2_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212ACu)

/** \brief 20AB0, TMADC2 time-stamp register 6 */
#define ADC_TMADC2_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212B0u)

/** \brief 20AB4, TMADC2 result register 6 */
#define ADC_TMADC2_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212B4u)

/** \brief 20AB8, TMADC2 time-stamp register 7 */
#define ADC_TMADC2_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212B8u)

/** \brief 20ABC, TMADC2 result register 7 */
#define ADC_TMADC2_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212BCu)

/** \brief 20AC0, TMADC2 time-stamp register 8 */
#define ADC_TMADC2_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212C0u)

/** \brief 20AC4, TMADC2 result register 8 */
#define ADC_TMADC2_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212C4u)

/** \brief 20AC8, TMADC2 time-stamp register 9 */
#define ADC_TMADC2_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212C8u)

/** \brief 20ACC, TMADC2 result register 9 */
#define ADC_TMADC2_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212CCu)

/** \brief 20AD0, TMADC2 time-stamp register 10 */
#define ADC_TMADC2_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212D0u)

/** \brief 20AD4, TMADC2 result register 10 */
#define ADC_TMADC2_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212D4u)

/** \brief 20AD8, TMADC2 time-stamp register 11 */
#define ADC_TMADC2_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212D8u)

/** \brief 20ADC, TMADC2 result register 11 */
#define ADC_TMADC2_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212DCu)

/** \brief 20AE0, TMADC2 time-stamp register 12 */
#define ADC_TMADC2_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212E0u)

/** \brief 20AE4, TMADC2 result register 12 */
#define ADC_TMADC2_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212E4u)

/** \brief 20AE8, TMADC2 time-stamp register 13 */
#define ADC_TMADC2_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212E8u)

/** \brief 20AEC, TMADC2 result register 13 */
#define ADC_TMADC2_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212ECu)

/** \brief 20AF0, TMADC2 time-stamp register 14 */
#define ADC_TMADC2_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212F0u)

/** \brief 20AF4, TMADC2 result register 14 */
#define ADC_TMADC2_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212F4u)

/** \brief 20AF8, TMADC2 time-stamp register 15 */
#define ADC_TMADC2_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50212F8u)

/** \brief 20AFC, TMADC2 result register 15 */
#define ADC_TMADC2_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50212FCu)

/** \brief 20B00, TMADC2 time-stamp register 0 */
#define ADC_TMADC2_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021300u)

/** \brief 20B04, TMADC2 result register 0 */
#define ADC_TMADC2_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021304u)

/** \brief 20B08, TMADC2 result register 1 */
#define ADC_TMADC2_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021308u)

/** \brief 20B0C, TMADC2 result register 2 */
#define ADC_TMADC2_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502130Cu)

/** \brief 20B10, TMADC2 result register 3 */
#define ADC_TMADC2_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021310u)

/** \brief 20B14, TMADC2 result register 4 */
#define ADC_TMADC2_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021314u)

/** \brief 20B18, TMADC2 result register 5 */
#define ADC_TMADC2_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021318u)

/** \brief 20B1C, TMADC2 result register 6 */
#define ADC_TMADC2_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502131Cu)

/** \brief 20B40, TMADC2 time-stamp register 7 */
#define ADC_TMADC2_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021340u)

/** \brief 20B44, TMADC2 result register 7 */
#define ADC_TMADC2_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021344u)

/** \brief 20B48, TMADC2 result register 8 */
#define ADC_TMADC2_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021348u)

/** \brief 20B4C, TMADC2 result register 9 */
#define ADC_TMADC2_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502134Cu)

/** \brief 20B50, TMADC2 result register 10 */
#define ADC_TMADC2_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021350u)

/** \brief 20B54, TMADC2 result register 11 */
#define ADC_TMADC2_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021354u)

/** \brief 20B58, TMADC2 result register 12 */
#define ADC_TMADC2_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021358u)

/** \brief 20B5C, TMADC2 result register 13 */
#define ADC_TMADC2_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502135Cu)

/** \brief 20B60, TMADC2 time-stamp register 14 */
#define ADC_TMADC2_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021360u)

/** \brief 20B64, TMADC2 result register 14 */
#define ADC_TMADC2_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021364u)

/** \brief 20B68, TMADC2 result register 15 */
#define ADC_TMADC2_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021368u)

/** \brief 20B6C, TMADC2 result register 0 */
#define ADC_TMADC2_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502136Cu)

/** \brief 20B70, TMADC2 result register 1 */
#define ADC_TMADC2_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021370u)

/** \brief 20B74, TMADC2 result register 2 */
#define ADC_TMADC2_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021374u)

/** \brief 20B78, TMADC2 result register 3 */
#define ADC_TMADC2_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021378u)

/** \brief 20B7C, TMADC2 result register 4 */
#define ADC_TMADC2_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502137Cu)

/** \brief 21000, TMADC3 module configuration register */
#define ADC_TMADC3_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5021800u)

/** \brief 21004, TMADC3 EMUX configuration register */
#define ADC_TMADC3_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5021804u)

/** \brief 2100C, TMADC3 software trigger configuration register */
#define ADC_TMADC3_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502180Cu)

/** \brief 21010, TMADC3 connection matrix configuration register */
#define ADC_TMADC3_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5021810u)

/** \brief 21018, TMADC3 sampling time control register, channel 0 */
#define ADC_TMADC3_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021818u)

/** \brief 2101C, TMADC3 configuration register, channel 0 */
#define ADC_TMADC3_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502181Cu)

/** \brief 21020, TMADC3 status register, channel 0 */
#define ADC_TMADC3_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021820u)

/** \brief 21024, TMADC3 sampling time control register, channel 1 */
#define ADC_TMADC3_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021824u)

/** \brief 21028, TMADC3 configuration register, channel 1 */
#define ADC_TMADC3_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021828u)

/** \brief 2102C, TMADC3 status register, channel 1 */
#define ADC_TMADC3_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502182Cu)

/** \brief 21030, TMADC3 sampling time control register, channel 2 */
#define ADC_TMADC3_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021830u)

/** \brief 21034, TMADC3 configuration register, channel 2 */
#define ADC_TMADC3_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021834u)

/** \brief 21038, TMADC3 status register, channel 2 */
#define ADC_TMADC3_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021838u)

/** \brief 2103C, TMADC3 sampling time control register, channel 3 */
#define ADC_TMADC3_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502183Cu)

/** \brief 21040, TMADC3 configuration register, channel 3 */
#define ADC_TMADC3_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021840u)

/** \brief 21044, TMADC3 status register, channel 3 */
#define ADC_TMADC3_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021844u)

/** \brief 21048, TMADC3 sampling time control register, channel 4 */
#define ADC_TMADC3_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021848u)

/** \brief 2104C, TMADC3 configuration register, channel 4 */
#define ADC_TMADC3_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502184Cu)

/** \brief 21050, TMADC3 status register, channel 4 */
#define ADC_TMADC3_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021850u)

/** \brief 21054, TMADC3 sampling time control register, channel 5 */
#define ADC_TMADC3_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021854u)

/** \brief 21058, TMADC3 configuration register, channel 5 */
#define ADC_TMADC3_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021858u)

/** \brief 2105C, TMADC3 status register, channel 5 */
#define ADC_TMADC3_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502185Cu)

/** \brief 21060, TMADC3 sampling time control register, channel 6 */
#define ADC_TMADC3_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021860u)

/** \brief 21064, TMADC3 configuration register, channel 6 */
#define ADC_TMADC3_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021864u)

/** \brief 21068, TMADC3 status register, channel 6 */
#define ADC_TMADC3_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021868u)

/** \brief 2106C, TMADC3 sampling time control register, channel 7 */
#define ADC_TMADC3_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502186Cu)

/** \brief 21070, TMADC3 configuration register, channel 7 */
#define ADC_TMADC3_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021870u)

/** \brief 21074, TMADC3 status register, channel 7 */
#define ADC_TMADC3_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021874u)

/** \brief 21078, TMADC3 sampling time control register, channel 8 */
#define ADC_TMADC3_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021878u)

/** \brief 2107C, TMADC3 configuration register, channel 8 */
#define ADC_TMADC3_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502187Cu)

/** \brief 21080, TMADC3 status register, channel 8 */
#define ADC_TMADC3_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021880u)

/** \brief 21084, TMADC3 sampling time control register, channel 9 */
#define ADC_TMADC3_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021884u)

/** \brief 21088, TMADC3 configuration register, channel 9 */
#define ADC_TMADC3_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021888u)

/** \brief 2108C, TMADC3 status register, channel 9 */
#define ADC_TMADC3_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502188Cu)

/** \brief 21090, TMADC3 sampling time control register, channel 10 */
#define ADC_TMADC3_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5021890u)

/** \brief 21094, TMADC3 configuration register, channel 10 */
#define ADC_TMADC3_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5021894u)

/** \brief 21098, TMADC3 status register, channel 10 */
#define ADC_TMADC3_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5021898u)

/** \brief 2109C, TMADC3 sampling time control register, channel 11 */
#define ADC_TMADC3_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502189Cu)

/** \brief 210A0, TMADC3 configuration register, channel 11 */
#define ADC_TMADC3_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50218A0u)

/** \brief 210A4, TMADC3 status register, channel 11 */
#define ADC_TMADC3_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50218A4u)

/** \brief 210A8, TMADC3 sampling time control register, channel 12 */
#define ADC_TMADC3_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50218A8u)

/** \brief 210AC, TMADC3 configuration register, channel 12 */
#define ADC_TMADC3_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50218ACu)

/** \brief 210B0, TMADC3 status register, channel 12 */
#define ADC_TMADC3_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50218B0u)

/** \brief 210B4, TMADC3 sampling time control register, channel 13 */
#define ADC_TMADC3_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50218B4u)

/** \brief 210B8, TMADC3 configuration register, channel 13 */
#define ADC_TMADC3_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50218B8u)

/** \brief 210BC, TMADC3 status register, channel 13 */
#define ADC_TMADC3_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50218BCu)

/** \brief 210C0, TMADC3 sampling time control register, channel 14 */
#define ADC_TMADC3_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50218C0u)

/** \brief 210C4, TMADC3 configuration register, channel 14 */
#define ADC_TMADC3_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50218C4u)

/** \brief 210C8, TMADC3 status register, channel 14 */
#define ADC_TMADC3_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50218C8u)

/** \brief 210CC, TMADC3 sampling time control register, channel 15 */
#define ADC_TMADC3_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50218CCu)

/** \brief 210D0, TMADC3 configuration register, channel 15 */
#define ADC_TMADC3_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50218D0u)

/** \brief 210D4, TMADC3 status register, channel 15 */
#define ADC_TMADC3_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50218D4u)

/** \brief 210D8, TMADC3 configuration register, monitor channel 0 */
#define ADC_TMADC3_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50218D8u)

/** \brief 210DC, TMADC3 configuration register, monitor channel 1 */
#define ADC_TMADC3_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50218DCu)

/** \brief 210E0, TMADC3 boundary  select register 0 */
#define ADC_TMADC3_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50218E0u)

/** \brief 210E4, TMADC3 boundary status regsiter 0 */
#define ADC_TMADC3_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50218E4u)

/** \brief 210E8, TMADC3 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC3_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50218E8u)

/** \brief 210EC, TMADC3 boundary  select register 1 */
#define ADC_TMADC3_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50218ECu)

/** \brief 210F0, TMADC3 boundary status regsiter 1 */
#define ADC_TMADC3_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50218F0u)

/** \brief 210F4, TMADC3 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC3_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50218F4u)

/** \brief 210F8, TMADC3 boundary flag configuration register 0 */
#define ADC_TMADC3_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50218F8u)

/** \brief 210FC, TMADC3 boundary flag status register 0 */
#define ADC_TMADC3_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50218FCu)

/** \brief 21100, TMADC3 boundary flag configuration register 1 */
#define ADC_TMADC3_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5021900u)

/** \brief 21104, TMADC3 boundary flag status register 1 */
#define ADC_TMADC3_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5021904u)

/** \brief 2110C, TMADC3 configuration register, result register 0 */
#define ADC_TMADC3_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502190Cu)

/** \brief 21114, TMADC3 configuration register, result register 1 */
#define ADC_TMADC3_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021914u)

/** \brief 2111C, TMADC3 configuration register, result register 2 */
#define ADC_TMADC3_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502191Cu)

/** \brief 21124, TMADC3 configuration register, result register 3 */
#define ADC_TMADC3_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021924u)

/** \brief 2112C, TMADC3 configuration register, result register 4 */
#define ADC_TMADC3_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502192Cu)

/** \brief 21134, TMADC3 configuration register, result register 5 */
#define ADC_TMADC3_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021934u)

/** \brief 2113C, TMADC3 configuration register, result register 6 */
#define ADC_TMADC3_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502193Cu)

/** \brief 21144, TMADC3 configuration register, result register 7 */
#define ADC_TMADC3_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021944u)

/** \brief 2114C, TMADC3 configuration register, result register 8 */
#define ADC_TMADC3_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502194Cu)

/** \brief 21154, TMADC3 configuration register, result register 9 */
#define ADC_TMADC3_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021954u)

/** \brief 2115C, TMADC3 configuration register, result register 10 */
#define ADC_TMADC3_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502195Cu)

/** \brief 21164, TMADC3 configuration register, result register 11 */
#define ADC_TMADC3_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021964u)

/** \brief 2116C, TMADC3 configuration register, result register 12 */
#define ADC_TMADC3_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502196Cu)

/** \brief 21174, TMADC3 configuration register, result register 13 */
#define ADC_TMADC3_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021974u)

/** \brief 2117C, TMADC3 configuration register, result register 14 */
#define ADC_TMADC3_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502197Cu)

/** \brief 21184, TMADC3 configuration register, result register 15 */
#define ADC_TMADC3_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5021984u)

/** \brief 21188, TMADC3 configuration register, monitor channel 0  result register   */
#define ADC_TMADC3_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5021988u)

/** \brief 2118C, TMADC3 configuration register, monitor channel 1  result register   */
#define ADC_TMADC3_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502198Cu)

/** \brief 21190, TMADC3 error event flag register */
#define ADC_TMADC3_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5021990u)

/** \brief 21194, TMADC3 result event flag register */
#define ADC_TMADC3_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5021994u)

/** \brief 21198, TMADC3 boundary event flag register */
#define ADC_TMADC3_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5021998u)

/** \brief 211A0, TMADC3 result event flag set register */
#define ADC_TMADC3_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50219A0u)

/** \brief 211A4, TMADC3 error event flag clear register */
#define ADC_TMADC3_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50219A4u)

/** \brief 211A8, TMADC3 result event flag clear register */
#define ADC_TMADC3_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50219A8u)

/** \brief 211AC, TMADC3 boundary event flag clear register */
#define ADC_TMADC3_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50219ACu)

/** \brief 211B0, TMADC3 service request configuration register 0 */
#define ADC_TMADC3_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219B0u)

/** \brief 211B4, TMADC3 service request configuration register 1 */
#define ADC_TMADC3_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219B4u)

/** \brief 211B8, TMADC3 service request configuration register 2 */
#define ADC_TMADC3_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219B8u)

/** \brief 211BC, TMADC3 service request configuration register 3 */
#define ADC_TMADC3_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219BCu)

/** \brief 211C0, TMADC3 service request configuration register 4 */
#define ADC_TMADC3_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219C0u)

/** \brief 211C4, TMADC3 service request configuration register 5 */
#define ADC_TMADC3_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219C4u)

/** \brief 211C8, TMADC3 service request configuration register 6 */
#define ADC_TMADC3_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50219C8u)

/** \brief 211CC, TMADC3 monitor channel 0  result register   */
#define ADC_TMADC3_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50219CCu)

/** \brief 211D0, TMADC3 monitor channel 1  result register   */
#define ADC_TMADC3_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50219D0u)

/** \brief 211D4, TMADC3 module status register */
#define ADC_TMADC3_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50219D4u)

/** \brief 211D8, TMADC3 broken wire detection control register */
#define ADC_TMADC3_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50219D8u)

/** \brief 211DC, TMADC3 converter self-diagnostics register core-0 */
#define ADC_TMADC3_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50219DCu)

/** \brief 211E0, TMADC3 converter self-diagnostics register core-1 */
#define ADC_TMADC3_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50219E0u)

/** \brief 21200, TMADC3 time-stamp register 0 */
#define ADC_TMADC3_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A00u)

/** \brief 21204, TMADC3 time-stamp register 1 */
#define ADC_TMADC3_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A04u)

/** \brief 21208, TMADC3 time-stamp register 2 */
#define ADC_TMADC3_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A08u)

/** \brief 2120C, TMADC3 time-stamp register 3 */
#define ADC_TMADC3_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A0Cu)

/** \brief 21210, TMADC3 time-stamp register 4 */
#define ADC_TMADC3_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A10u)

/** \brief 21214, TMADC3 time-stamp register 5 */
#define ADC_TMADC3_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A14u)

/** \brief 21218, TMADC3 time-stamp register 6 */
#define ADC_TMADC3_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A18u)

/** \brief 2121C, TMADC3 time-stamp register 7 */
#define ADC_TMADC3_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A1Cu)

/** \brief 21220, TMADC3 time-stamp register 8 */
#define ADC_TMADC3_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A20u)

/** \brief 21224, TMADC3 time-stamp register 9 */
#define ADC_TMADC3_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A24u)

/** \brief 21228, TMADC3 time-stamp register 10 */
#define ADC_TMADC3_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A28u)

/** \brief 2122C, TMADC3 time-stamp register 11 */
#define ADC_TMADC3_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A2Cu)

/** \brief 21230, TMADC3 time-stamp register 12 */
#define ADC_TMADC3_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A30u)

/** \brief 21234, TMADC3 time-stamp register 13 */
#define ADC_TMADC3_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A34u)

/** \brief 21238, TMADC3 time-stamp register 14 */
#define ADC_TMADC3_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A38u)

/** \brief 2123C, TMADC3 time-stamp register 15 */
#define ADC_TMADC3_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A3Cu)

/** \brief 21240, TMADC3 result register 0 */
#define ADC_TMADC3_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A40u)

/** \brief 21244, TMADC3 result register 1 */
#define ADC_TMADC3_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A44u)

/** \brief 21248, TMADC3 result register 2 */
#define ADC_TMADC3_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A48u)

/** \brief 2124C, TMADC3 result register 3 */
#define ADC_TMADC3_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A4Cu)

/** \brief 21250, TMADC3 result register 4 */
#define ADC_TMADC3_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A50u)

/** \brief 21254, TMADC3 result register 5 */
#define ADC_TMADC3_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A54u)

/** \brief 21258, TMADC3 result register 6 */
#define ADC_TMADC3_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A58u)

/** \brief 2125C, TMADC3 result register 7 */
#define ADC_TMADC3_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A5Cu)

/** \brief 21260, TMADC3 result register 8 */
#define ADC_TMADC3_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A60u)

/** \brief 21264, TMADC3 result register 9 */
#define ADC_TMADC3_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A64u)

/** \brief 21268, TMADC3 result register 10 */
#define ADC_TMADC3_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A68u)

/** \brief 2126C, TMADC3 result register 11 */
#define ADC_TMADC3_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A6Cu)

/** \brief 21270, TMADC3 result register 12 */
#define ADC_TMADC3_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A70u)

/** \brief 21274, TMADC3 result register 13 */
#define ADC_TMADC3_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A74u)

/** \brief 21278, TMADC3 result register 14 */
#define ADC_TMADC3_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A78u)

/** \brief 2127C, TMADC3 result register 15 */
#define ADC_TMADC3_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A7Cu)

/** \brief 21280, TMADC3 time-stamp register 0 */
#define ADC_TMADC3_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A80u)

/** \brief 21284, TMADC3 result register 0 */
#define ADC_TMADC3_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A84u)

/** \brief 21288, TMADC3 time-stamp register 1 */
#define ADC_TMADC3_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A88u)

/** \brief 2128C, TMADC3 result register 1 */
#define ADC_TMADC3_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A8Cu)

/** \brief 21290, TMADC3 time-stamp register 2 */
#define ADC_TMADC3_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A90u)

/** \brief 21294, TMADC3 result register 2 */
#define ADC_TMADC3_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A94u)

/** \brief 21298, TMADC3 time-stamp register 3 */
#define ADC_TMADC3_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021A98u)

/** \brief 2129C, TMADC3 result register 3 */
#define ADC_TMADC3_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021A9Cu)

/** \brief 212A0, TMADC3 time-stamp register 4 */
#define ADC_TMADC3_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AA0u)

/** \brief 212A4, TMADC3 result register 4 */
#define ADC_TMADC3_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AA4u)

/** \brief 212A8, TMADC3 time-stamp register 5 */
#define ADC_TMADC3_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AA8u)

/** \brief 212AC, TMADC3 result register 5 */
#define ADC_TMADC3_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AACu)

/** \brief 212B0, TMADC3 time-stamp register 6 */
#define ADC_TMADC3_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AB0u)

/** \brief 212B4, TMADC3 result register 6 */
#define ADC_TMADC3_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AB4u)

/** \brief 212B8, TMADC3 time-stamp register 7 */
#define ADC_TMADC3_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AB8u)

/** \brief 212BC, TMADC3 result register 7 */
#define ADC_TMADC3_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021ABCu)

/** \brief 212C0, TMADC3 time-stamp register 8 */
#define ADC_TMADC3_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AC0u)

/** \brief 212C4, TMADC3 result register 8 */
#define ADC_TMADC3_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AC4u)

/** \brief 212C8, TMADC3 time-stamp register 9 */
#define ADC_TMADC3_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AC8u)

/** \brief 212CC, TMADC3 result register 9 */
#define ADC_TMADC3_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021ACCu)

/** \brief 212D0, TMADC3 time-stamp register 10 */
#define ADC_TMADC3_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AD0u)

/** \brief 212D4, TMADC3 result register 10 */
#define ADC_TMADC3_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AD4u)

/** \brief 212D8, TMADC3 time-stamp register 11 */
#define ADC_TMADC3_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AD8u)

/** \brief 212DC, TMADC3 result register 11 */
#define ADC_TMADC3_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021ADCu)

/** \brief 212E0, TMADC3 time-stamp register 12 */
#define ADC_TMADC3_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AE0u)

/** \brief 212E4, TMADC3 result register 12 */
#define ADC_TMADC3_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AE4u)

/** \brief 212E8, TMADC3 time-stamp register 13 */
#define ADC_TMADC3_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AE8u)

/** \brief 212EC, TMADC3 result register 13 */
#define ADC_TMADC3_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AECu)

/** \brief 212F0, TMADC3 time-stamp register 14 */
#define ADC_TMADC3_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AF0u)

/** \brief 212F4, TMADC3 result register 14 */
#define ADC_TMADC3_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AF4u)

/** \brief 212F8, TMADC3 time-stamp register 15 */
#define ADC_TMADC3_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021AF8u)

/** \brief 212FC, TMADC3 result register 15 */
#define ADC_TMADC3_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021AFCu)

/** \brief 21300, TMADC3 time-stamp register 0 */
#define ADC_TMADC3_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021B00u)

/** \brief 21304, TMADC3 result register 0 */
#define ADC_TMADC3_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B04u)

/** \brief 21308, TMADC3 result register 1 */
#define ADC_TMADC3_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B08u)

/** \brief 2130C, TMADC3 result register 2 */
#define ADC_TMADC3_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B0Cu)

/** \brief 21310, TMADC3 result register 3 */
#define ADC_TMADC3_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B10u)

/** \brief 21314, TMADC3 result register 4 */
#define ADC_TMADC3_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B14u)

/** \brief 21318, TMADC3 result register 5 */
#define ADC_TMADC3_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B18u)

/** \brief 2131C, TMADC3 result register 6 */
#define ADC_TMADC3_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B1Cu)

/** \brief 21340, TMADC3 time-stamp register 7 */
#define ADC_TMADC3_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021B40u)

/** \brief 21344, TMADC3 result register 7 */
#define ADC_TMADC3_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B44u)

/** \brief 21348, TMADC3 result register 8 */
#define ADC_TMADC3_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B48u)

/** \brief 2134C, TMADC3 result register 9 */
#define ADC_TMADC3_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B4Cu)

/** \brief 21350, TMADC3 result register 10 */
#define ADC_TMADC3_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B50u)

/** \brief 21354, TMADC3 result register 11 */
#define ADC_TMADC3_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B54u)

/** \brief 21358, TMADC3 result register 12 */
#define ADC_TMADC3_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B58u)

/** \brief 2135C, TMADC3 result register 13 */
#define ADC_TMADC3_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B5Cu)

/** \brief 21360, TMADC3 time-stamp register 14 */
#define ADC_TMADC3_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5021B60u)

/** \brief 21364, TMADC3 result register 14 */
#define ADC_TMADC3_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B64u)

/** \brief 21368, TMADC3 result register 15 */
#define ADC_TMADC3_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B68u)

/** \brief 2136C, TMADC3 result register 0 */
#define ADC_TMADC3_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B6Cu)

/** \brief 21370, TMADC3 result register 1 */
#define ADC_TMADC3_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B70u)

/** \brief 21374, TMADC3 result register 2 */
#define ADC_TMADC3_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B74u)

/** \brief 21378, TMADC3 result register 3 */
#define ADC_TMADC3_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B78u)

/** \brief 2137C, TMADC3 result register 4 */
#define ADC_TMADC3_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5021B7Cu)

/** \brief 21800, TMADC4 module configuration register */
#define ADC_TMADC4_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5022000u)

/** \brief 21804, TMADC4 EMUX configuration register */
#define ADC_TMADC4_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5022004u)

/** \brief 2180C, TMADC4 software trigger configuration register */
#define ADC_TMADC4_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502200Cu)

/** \brief 21810, TMADC4 connection matrix configuration register */
#define ADC_TMADC4_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5022010u)

/** \brief 21818, TMADC4 sampling time control register, channel 0 */
#define ADC_TMADC4_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022018u)

/** \brief 2181C, TMADC4 configuration register, channel 0 */
#define ADC_TMADC4_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502201Cu)

/** \brief 21820, TMADC4 status register, channel 0 */
#define ADC_TMADC4_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022020u)

/** \brief 21824, TMADC4 sampling time control register, channel 1 */
#define ADC_TMADC4_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022024u)

/** \brief 21828, TMADC4 configuration register, channel 1 */
#define ADC_TMADC4_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022028u)

/** \brief 2182C, TMADC4 status register, channel 1 */
#define ADC_TMADC4_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502202Cu)

/** \brief 21830, TMADC4 sampling time control register, channel 2 */
#define ADC_TMADC4_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022030u)

/** \brief 21834, TMADC4 configuration register, channel 2 */
#define ADC_TMADC4_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022034u)

/** \brief 21838, TMADC4 status register, channel 2 */
#define ADC_TMADC4_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022038u)

/** \brief 2183C, TMADC4 sampling time control register, channel 3 */
#define ADC_TMADC4_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502203Cu)

/** \brief 21840, TMADC4 configuration register, channel 3 */
#define ADC_TMADC4_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022040u)

/** \brief 21844, TMADC4 status register, channel 3 */
#define ADC_TMADC4_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022044u)

/** \brief 21848, TMADC4 sampling time control register, channel 4 */
#define ADC_TMADC4_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022048u)

/** \brief 2184C, TMADC4 configuration register, channel 4 */
#define ADC_TMADC4_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502204Cu)

/** \brief 21850, TMADC4 status register, channel 4 */
#define ADC_TMADC4_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022050u)

/** \brief 21854, TMADC4 sampling time control register, channel 5 */
#define ADC_TMADC4_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022054u)

/** \brief 21858, TMADC4 configuration register, channel 5 */
#define ADC_TMADC4_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022058u)

/** \brief 2185C, TMADC4 status register, channel 5 */
#define ADC_TMADC4_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502205Cu)

/** \brief 21860, TMADC4 sampling time control register, channel 6 */
#define ADC_TMADC4_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022060u)

/** \brief 21864, TMADC4 configuration register, channel 6 */
#define ADC_TMADC4_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022064u)

/** \brief 21868, TMADC4 status register, channel 6 */
#define ADC_TMADC4_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022068u)

/** \brief 2186C, TMADC4 sampling time control register, channel 7 */
#define ADC_TMADC4_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502206Cu)

/** \brief 21870, TMADC4 configuration register, channel 7 */
#define ADC_TMADC4_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022070u)

/** \brief 21874, TMADC4 status register, channel 7 */
#define ADC_TMADC4_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022074u)

/** \brief 21878, TMADC4 sampling time control register, channel 8 */
#define ADC_TMADC4_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022078u)

/** \brief 2187C, TMADC4 configuration register, channel 8 */
#define ADC_TMADC4_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502207Cu)

/** \brief 21880, TMADC4 status register, channel 8 */
#define ADC_TMADC4_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022080u)

/** \brief 21884, TMADC4 sampling time control register, channel 9 */
#define ADC_TMADC4_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022084u)

/** \brief 21888, TMADC4 configuration register, channel 9 */
#define ADC_TMADC4_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022088u)

/** \brief 2188C, TMADC4 status register, channel 9 */
#define ADC_TMADC4_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502208Cu)

/** \brief 21890, TMADC4 sampling time control register, channel 10 */
#define ADC_TMADC4_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022090u)

/** \brief 21894, TMADC4 configuration register, channel 10 */
#define ADC_TMADC4_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022094u)

/** \brief 21898, TMADC4 status register, channel 10 */
#define ADC_TMADC4_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022098u)

/** \brief 2189C, TMADC4 sampling time control register, channel 11 */
#define ADC_TMADC4_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502209Cu)

/** \brief 218A0, TMADC4 configuration register, channel 11 */
#define ADC_TMADC4_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50220A0u)

/** \brief 218A4, TMADC4 status register, channel 11 */
#define ADC_TMADC4_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50220A4u)

/** \brief 218A8, TMADC4 sampling time control register, channel 12 */
#define ADC_TMADC4_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50220A8u)

/** \brief 218AC, TMADC4 configuration register, channel 12 */
#define ADC_TMADC4_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50220ACu)

/** \brief 218B0, TMADC4 status register, channel 12 */
#define ADC_TMADC4_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50220B0u)

/** \brief 218B4, TMADC4 sampling time control register, channel 13 */
#define ADC_TMADC4_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50220B4u)

/** \brief 218B8, TMADC4 configuration register, channel 13 */
#define ADC_TMADC4_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50220B8u)

/** \brief 218BC, TMADC4 status register, channel 13 */
#define ADC_TMADC4_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50220BCu)

/** \brief 218C0, TMADC4 sampling time control register, channel 14 */
#define ADC_TMADC4_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50220C0u)

/** \brief 218C4, TMADC4 configuration register, channel 14 */
#define ADC_TMADC4_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50220C4u)

/** \brief 218C8, TMADC4 status register, channel 14 */
#define ADC_TMADC4_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50220C8u)

/** \brief 218CC, TMADC4 sampling time control register, channel 15 */
#define ADC_TMADC4_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50220CCu)

/** \brief 218D0, TMADC4 configuration register, channel 15 */
#define ADC_TMADC4_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50220D0u)

/** \brief 218D4, TMADC4 status register, channel 15 */
#define ADC_TMADC4_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50220D4u)

/** \brief 218D8, TMADC4 configuration register, monitor channel 0 */
#define ADC_TMADC4_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50220D8u)

/** \brief 218DC, TMADC4 configuration register, monitor channel 1 */
#define ADC_TMADC4_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50220DCu)

/** \brief 218E0, TMADC4 boundary  select register 0 */
#define ADC_TMADC4_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50220E0u)

/** \brief 218E4, TMADC4 boundary status regsiter 0 */
#define ADC_TMADC4_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50220E4u)

/** \brief 218E8, TMADC4 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC4_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50220E8u)

/** \brief 218EC, TMADC4 boundary  select register 1 */
#define ADC_TMADC4_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50220ECu)

/** \brief 218F0, TMADC4 boundary status regsiter 1 */
#define ADC_TMADC4_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50220F0u)

/** \brief 218F4, TMADC4 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC4_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50220F4u)

/** \brief 218F8, TMADC4 boundary flag configuration register 0 */
#define ADC_TMADC4_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50220F8u)

/** \brief 218FC, TMADC4 boundary flag status register 0 */
#define ADC_TMADC4_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50220FCu)

/** \brief 21900, TMADC4 boundary flag configuration register 1 */
#define ADC_TMADC4_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5022100u)

/** \brief 21904, TMADC4 boundary flag status register 1 */
#define ADC_TMADC4_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5022104u)

/** \brief 2190C, TMADC4 configuration register, result register 0 */
#define ADC_TMADC4_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502210Cu)

/** \brief 21914, TMADC4 configuration register, result register 1 */
#define ADC_TMADC4_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022114u)

/** \brief 2191C, TMADC4 configuration register, result register 2 */
#define ADC_TMADC4_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502211Cu)

/** \brief 21924, TMADC4 configuration register, result register 3 */
#define ADC_TMADC4_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022124u)

/** \brief 2192C, TMADC4 configuration register, result register 4 */
#define ADC_TMADC4_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502212Cu)

/** \brief 21934, TMADC4 configuration register, result register 5 */
#define ADC_TMADC4_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022134u)

/** \brief 2193C, TMADC4 configuration register, result register 6 */
#define ADC_TMADC4_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502213Cu)

/** \brief 21944, TMADC4 configuration register, result register 7 */
#define ADC_TMADC4_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022144u)

/** \brief 2194C, TMADC4 configuration register, result register 8 */
#define ADC_TMADC4_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502214Cu)

/** \brief 21954, TMADC4 configuration register, result register 9 */
#define ADC_TMADC4_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022154u)

/** \brief 2195C, TMADC4 configuration register, result register 10 */
#define ADC_TMADC4_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502215Cu)

/** \brief 21964, TMADC4 configuration register, result register 11 */
#define ADC_TMADC4_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022164u)

/** \brief 2196C, TMADC4 configuration register, result register 12 */
#define ADC_TMADC4_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502216Cu)

/** \brief 21974, TMADC4 configuration register, result register 13 */
#define ADC_TMADC4_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022174u)

/** \brief 2197C, TMADC4 configuration register, result register 14 */
#define ADC_TMADC4_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502217Cu)

/** \brief 21984, TMADC4 configuration register, result register 15 */
#define ADC_TMADC4_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022184u)

/** \brief 21988, TMADC4 configuration register, monitor channel 0  result register   */
#define ADC_TMADC4_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5022188u)

/** \brief 2198C, TMADC4 configuration register, monitor channel 1  result register   */
#define ADC_TMADC4_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502218Cu)

/** \brief 21990, TMADC4 error event flag register */
#define ADC_TMADC4_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5022190u)

/** \brief 21994, TMADC4 result event flag register */
#define ADC_TMADC4_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5022194u)

/** \brief 21998, TMADC4 boundary event flag register */
#define ADC_TMADC4_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5022198u)

/** \brief 219A0, TMADC4 result event flag set register */
#define ADC_TMADC4_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50221A0u)

/** \brief 219A4, TMADC4 error event flag clear register */
#define ADC_TMADC4_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50221A4u)

/** \brief 219A8, TMADC4 result event flag clear register */
#define ADC_TMADC4_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50221A8u)

/** \brief 219AC, TMADC4 boundary event flag clear register */
#define ADC_TMADC4_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50221ACu)

/** \brief 219B0, TMADC4 service request configuration register 0 */
#define ADC_TMADC4_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221B0u)

/** \brief 219B4, TMADC4 service request configuration register 1 */
#define ADC_TMADC4_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221B4u)

/** \brief 219B8, TMADC4 service request configuration register 2 */
#define ADC_TMADC4_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221B8u)

/** \brief 219BC, TMADC4 service request configuration register 3 */
#define ADC_TMADC4_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221BCu)

/** \brief 219C0, TMADC4 service request configuration register 4 */
#define ADC_TMADC4_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221C0u)

/** \brief 219C4, TMADC4 service request configuration register 5 */
#define ADC_TMADC4_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221C4u)

/** \brief 219C8, TMADC4 service request configuration register 6 */
#define ADC_TMADC4_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50221C8u)

/** \brief 219CC, TMADC4 monitor channel 0  result register   */
#define ADC_TMADC4_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50221CCu)

/** \brief 219D0, TMADC4 monitor channel 1  result register   */
#define ADC_TMADC4_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50221D0u)

/** \brief 219D4, TMADC4 module status register */
#define ADC_TMADC4_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50221D4u)

/** \brief 219D8, TMADC4 broken wire detection control register */
#define ADC_TMADC4_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50221D8u)

/** \brief 219DC, TMADC4 converter self-diagnostics register core-0 */
#define ADC_TMADC4_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50221DCu)

/** \brief 219E0, TMADC4 converter self-diagnostics register core-1 */
#define ADC_TMADC4_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50221E0u)

/** \brief 21A00, TMADC4 time-stamp register 0 */
#define ADC_TMADC4_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022200u)

/** \brief 21A04, TMADC4 time-stamp register 1 */
#define ADC_TMADC4_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022204u)

/** \brief 21A08, TMADC4 time-stamp register 2 */
#define ADC_TMADC4_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022208u)

/** \brief 21A0C, TMADC4 time-stamp register 3 */
#define ADC_TMADC4_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502220Cu)

/** \brief 21A10, TMADC4 time-stamp register 4 */
#define ADC_TMADC4_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022210u)

/** \brief 21A14, TMADC4 time-stamp register 5 */
#define ADC_TMADC4_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022214u)

/** \brief 21A18, TMADC4 time-stamp register 6 */
#define ADC_TMADC4_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022218u)

/** \brief 21A1C, TMADC4 time-stamp register 7 */
#define ADC_TMADC4_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502221Cu)

/** \brief 21A20, TMADC4 time-stamp register 8 */
#define ADC_TMADC4_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022220u)

/** \brief 21A24, TMADC4 time-stamp register 9 */
#define ADC_TMADC4_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022224u)

/** \brief 21A28, TMADC4 time-stamp register 10 */
#define ADC_TMADC4_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022228u)

/** \brief 21A2C, TMADC4 time-stamp register 11 */
#define ADC_TMADC4_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502222Cu)

/** \brief 21A30, TMADC4 time-stamp register 12 */
#define ADC_TMADC4_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022230u)

/** \brief 21A34, TMADC4 time-stamp register 13 */
#define ADC_TMADC4_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022234u)

/** \brief 21A38, TMADC4 time-stamp register 14 */
#define ADC_TMADC4_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022238u)

/** \brief 21A3C, TMADC4 time-stamp register 15 */
#define ADC_TMADC4_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502223Cu)

/** \brief 21A40, TMADC4 result register 0 */
#define ADC_TMADC4_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022240u)

/** \brief 21A44, TMADC4 result register 1 */
#define ADC_TMADC4_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022244u)

/** \brief 21A48, TMADC4 result register 2 */
#define ADC_TMADC4_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022248u)

/** \brief 21A4C, TMADC4 result register 3 */
#define ADC_TMADC4_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502224Cu)

/** \brief 21A50, TMADC4 result register 4 */
#define ADC_TMADC4_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022250u)

/** \brief 21A54, TMADC4 result register 5 */
#define ADC_TMADC4_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022254u)

/** \brief 21A58, TMADC4 result register 6 */
#define ADC_TMADC4_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022258u)

/** \brief 21A5C, TMADC4 result register 7 */
#define ADC_TMADC4_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502225Cu)

/** \brief 21A60, TMADC4 result register 8 */
#define ADC_TMADC4_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022260u)

/** \brief 21A64, TMADC4 result register 9 */
#define ADC_TMADC4_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022264u)

/** \brief 21A68, TMADC4 result register 10 */
#define ADC_TMADC4_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022268u)

/** \brief 21A6C, TMADC4 result register 11 */
#define ADC_TMADC4_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502226Cu)

/** \brief 21A70, TMADC4 result register 12 */
#define ADC_TMADC4_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022270u)

/** \brief 21A74, TMADC4 result register 13 */
#define ADC_TMADC4_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022274u)

/** \brief 21A78, TMADC4 result register 14 */
#define ADC_TMADC4_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022278u)

/** \brief 21A7C, TMADC4 result register 15 */
#define ADC_TMADC4_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502227Cu)

/** \brief 21A80, TMADC4 time-stamp register 0 */
#define ADC_TMADC4_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022280u)

/** \brief 21A84, TMADC4 result register 0 */
#define ADC_TMADC4_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022284u)

/** \brief 21A88, TMADC4 time-stamp register 1 */
#define ADC_TMADC4_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022288u)

/** \brief 21A8C, TMADC4 result register 1 */
#define ADC_TMADC4_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502228Cu)

/** \brief 21A90, TMADC4 time-stamp register 2 */
#define ADC_TMADC4_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022290u)

/** \brief 21A94, TMADC4 result register 2 */
#define ADC_TMADC4_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022294u)

/** \brief 21A98, TMADC4 time-stamp register 3 */
#define ADC_TMADC4_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022298u)

/** \brief 21A9C, TMADC4 result register 3 */
#define ADC_TMADC4_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502229Cu)

/** \brief 21AA0, TMADC4 time-stamp register 4 */
#define ADC_TMADC4_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222A0u)

/** \brief 21AA4, TMADC4 result register 4 */
#define ADC_TMADC4_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222A4u)

/** \brief 21AA8, TMADC4 time-stamp register 5 */
#define ADC_TMADC4_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222A8u)

/** \brief 21AAC, TMADC4 result register 5 */
#define ADC_TMADC4_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222ACu)

/** \brief 21AB0, TMADC4 time-stamp register 6 */
#define ADC_TMADC4_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222B0u)

/** \brief 21AB4, TMADC4 result register 6 */
#define ADC_TMADC4_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222B4u)

/** \brief 21AB8, TMADC4 time-stamp register 7 */
#define ADC_TMADC4_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222B8u)

/** \brief 21ABC, TMADC4 result register 7 */
#define ADC_TMADC4_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222BCu)

/** \brief 21AC0, TMADC4 time-stamp register 8 */
#define ADC_TMADC4_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222C0u)

/** \brief 21AC4, TMADC4 result register 8 */
#define ADC_TMADC4_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222C4u)

/** \brief 21AC8, TMADC4 time-stamp register 9 */
#define ADC_TMADC4_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222C8u)

/** \brief 21ACC, TMADC4 result register 9 */
#define ADC_TMADC4_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222CCu)

/** \brief 21AD0, TMADC4 time-stamp register 10 */
#define ADC_TMADC4_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222D0u)

/** \brief 21AD4, TMADC4 result register 10 */
#define ADC_TMADC4_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222D4u)

/** \brief 21AD8, TMADC4 time-stamp register 11 */
#define ADC_TMADC4_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222D8u)

/** \brief 21ADC, TMADC4 result register 11 */
#define ADC_TMADC4_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222DCu)

/** \brief 21AE0, TMADC4 time-stamp register 12 */
#define ADC_TMADC4_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222E0u)

/** \brief 21AE4, TMADC4 result register 12 */
#define ADC_TMADC4_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222E4u)

/** \brief 21AE8, TMADC4 time-stamp register 13 */
#define ADC_TMADC4_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222E8u)

/** \brief 21AEC, TMADC4 result register 13 */
#define ADC_TMADC4_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222ECu)

/** \brief 21AF0, TMADC4 time-stamp register 14 */
#define ADC_TMADC4_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222F0u)

/** \brief 21AF4, TMADC4 result register 14 */
#define ADC_TMADC4_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222F4u)

/** \brief 21AF8, TMADC4 time-stamp register 15 */
#define ADC_TMADC4_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50222F8u)

/** \brief 21AFC, TMADC4 result register 15 */
#define ADC_TMADC4_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50222FCu)

/** \brief 21B00, TMADC4 time-stamp register 0 */
#define ADC_TMADC4_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022300u)

/** \brief 21B04, TMADC4 result register 0 */
#define ADC_TMADC4_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022304u)

/** \brief 21B08, TMADC4 result register 1 */
#define ADC_TMADC4_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022308u)

/** \brief 21B0C, TMADC4 result register 2 */
#define ADC_TMADC4_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502230Cu)

/** \brief 21B10, TMADC4 result register 3 */
#define ADC_TMADC4_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022310u)

/** \brief 21B14, TMADC4 result register 4 */
#define ADC_TMADC4_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022314u)

/** \brief 21B18, TMADC4 result register 5 */
#define ADC_TMADC4_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022318u)

/** \brief 21B1C, TMADC4 result register 6 */
#define ADC_TMADC4_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502231Cu)

/** \brief 21B40, TMADC4 time-stamp register 7 */
#define ADC_TMADC4_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022340u)

/** \brief 21B44, TMADC4 result register 7 */
#define ADC_TMADC4_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022344u)

/** \brief 21B48, TMADC4 result register 8 */
#define ADC_TMADC4_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022348u)

/** \brief 21B4C, TMADC4 result register 9 */
#define ADC_TMADC4_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502234Cu)

/** \brief 21B50, TMADC4 result register 10 */
#define ADC_TMADC4_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022350u)

/** \brief 21B54, TMADC4 result register 11 */
#define ADC_TMADC4_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022354u)

/** \brief 21B58, TMADC4 result register 12 */
#define ADC_TMADC4_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022358u)

/** \brief 21B5C, TMADC4 result register 13 */
#define ADC_TMADC4_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502235Cu)

/** \brief 21B60, TMADC4 time-stamp register 14 */
#define ADC_TMADC4_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022360u)

/** \brief 21B64, TMADC4 result register 14 */
#define ADC_TMADC4_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022364u)

/** \brief 21B68, TMADC4 result register 15 */
#define ADC_TMADC4_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022368u)

/** \brief 21B6C, TMADC4 result register 0 */
#define ADC_TMADC4_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502236Cu)

/** \brief 21B70, TMADC4 result register 1 */
#define ADC_TMADC4_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022370u)

/** \brief 21B74, TMADC4 result register 2 */
#define ADC_TMADC4_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022374u)

/** \brief 21B78, TMADC4 result register 3 */
#define ADC_TMADC4_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022378u)

/** \brief 21B7C, TMADC4 result register 4 */
#define ADC_TMADC4_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502237Cu)

/** \brief 22000, TMADC5 module configuration register */
#define ADC_TMADC5_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5022800u)

/** \brief 22004, TMADC5 EMUX configuration register */
#define ADC_TMADC5_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5022804u)

/** \brief 2200C, TMADC5 software trigger configuration register */
#define ADC_TMADC5_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502280Cu)

/** \brief 22010, TMADC5 connection matrix configuration register */
#define ADC_TMADC5_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5022810u)

/** \brief 22018, TMADC5 sampling time control register, channel 0 */
#define ADC_TMADC5_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022818u)

/** \brief 2201C, TMADC5 configuration register, channel 0 */
#define ADC_TMADC5_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502281Cu)

/** \brief 22020, TMADC5 status register, channel 0 */
#define ADC_TMADC5_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022820u)

/** \brief 22024, TMADC5 sampling time control register, channel 1 */
#define ADC_TMADC5_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022824u)

/** \brief 22028, TMADC5 configuration register, channel 1 */
#define ADC_TMADC5_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022828u)

/** \brief 2202C, TMADC5 status register, channel 1 */
#define ADC_TMADC5_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502282Cu)

/** \brief 22030, TMADC5 sampling time control register, channel 2 */
#define ADC_TMADC5_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022830u)

/** \brief 22034, TMADC5 configuration register, channel 2 */
#define ADC_TMADC5_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022834u)

/** \brief 22038, TMADC5 status register, channel 2 */
#define ADC_TMADC5_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022838u)

/** \brief 2203C, TMADC5 sampling time control register, channel 3 */
#define ADC_TMADC5_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502283Cu)

/** \brief 22040, TMADC5 configuration register, channel 3 */
#define ADC_TMADC5_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022840u)

/** \brief 22044, TMADC5 status register, channel 3 */
#define ADC_TMADC5_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022844u)

/** \brief 22048, TMADC5 sampling time control register, channel 4 */
#define ADC_TMADC5_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022848u)

/** \brief 2204C, TMADC5 configuration register, channel 4 */
#define ADC_TMADC5_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502284Cu)

/** \brief 22050, TMADC5 status register, channel 4 */
#define ADC_TMADC5_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022850u)

/** \brief 22054, TMADC5 sampling time control register, channel 5 */
#define ADC_TMADC5_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022854u)

/** \brief 22058, TMADC5 configuration register, channel 5 */
#define ADC_TMADC5_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022858u)

/** \brief 2205C, TMADC5 status register, channel 5 */
#define ADC_TMADC5_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502285Cu)

/** \brief 22060, TMADC5 sampling time control register, channel 6 */
#define ADC_TMADC5_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022860u)

/** \brief 22064, TMADC5 configuration register, channel 6 */
#define ADC_TMADC5_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022864u)

/** \brief 22068, TMADC5 status register, channel 6 */
#define ADC_TMADC5_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022868u)

/** \brief 2206C, TMADC5 sampling time control register, channel 7 */
#define ADC_TMADC5_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502286Cu)

/** \brief 22070, TMADC5 configuration register, channel 7 */
#define ADC_TMADC5_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022870u)

/** \brief 22074, TMADC5 status register, channel 7 */
#define ADC_TMADC5_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022874u)

/** \brief 22078, TMADC5 sampling time control register, channel 8 */
#define ADC_TMADC5_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022878u)

/** \brief 2207C, TMADC5 configuration register, channel 8 */
#define ADC_TMADC5_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502287Cu)

/** \brief 22080, TMADC5 status register, channel 8 */
#define ADC_TMADC5_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022880u)

/** \brief 22084, TMADC5 sampling time control register, channel 9 */
#define ADC_TMADC5_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022884u)

/** \brief 22088, TMADC5 configuration register, channel 9 */
#define ADC_TMADC5_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022888u)

/** \brief 2208C, TMADC5 status register, channel 9 */
#define ADC_TMADC5_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502288Cu)

/** \brief 22090, TMADC5 sampling time control register, channel 10 */
#define ADC_TMADC5_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5022890u)

/** \brief 22094, TMADC5 configuration register, channel 10 */
#define ADC_TMADC5_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5022894u)

/** \brief 22098, TMADC5 status register, channel 10 */
#define ADC_TMADC5_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5022898u)

/** \brief 2209C, TMADC5 sampling time control register, channel 11 */
#define ADC_TMADC5_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502289Cu)

/** \brief 220A0, TMADC5 configuration register, channel 11 */
#define ADC_TMADC5_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50228A0u)

/** \brief 220A4, TMADC5 status register, channel 11 */
#define ADC_TMADC5_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50228A4u)

/** \brief 220A8, TMADC5 sampling time control register, channel 12 */
#define ADC_TMADC5_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50228A8u)

/** \brief 220AC, TMADC5 configuration register, channel 12 */
#define ADC_TMADC5_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50228ACu)

/** \brief 220B0, TMADC5 status register, channel 12 */
#define ADC_TMADC5_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50228B0u)

/** \brief 220B4, TMADC5 sampling time control register, channel 13 */
#define ADC_TMADC5_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50228B4u)

/** \brief 220B8, TMADC5 configuration register, channel 13 */
#define ADC_TMADC5_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50228B8u)

/** \brief 220BC, TMADC5 status register, channel 13 */
#define ADC_TMADC5_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50228BCu)

/** \brief 220C0, TMADC5 sampling time control register, channel 14 */
#define ADC_TMADC5_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50228C0u)

/** \brief 220C4, TMADC5 configuration register, channel 14 */
#define ADC_TMADC5_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50228C4u)

/** \brief 220C8, TMADC5 status register, channel 14 */
#define ADC_TMADC5_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50228C8u)

/** \brief 220CC, TMADC5 sampling time control register, channel 15 */
#define ADC_TMADC5_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50228CCu)

/** \brief 220D0, TMADC5 configuration register, channel 15 */
#define ADC_TMADC5_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50228D0u)

/** \brief 220D4, TMADC5 status register, channel 15 */
#define ADC_TMADC5_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50228D4u)

/** \brief 220D8, TMADC5 configuration register, monitor channel 0 */
#define ADC_TMADC5_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50228D8u)

/** \brief 220DC, TMADC5 configuration register, monitor channel 1 */
#define ADC_TMADC5_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50228DCu)

/** \brief 220E0, TMADC5 boundary  select register 0 */
#define ADC_TMADC5_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50228E0u)

/** \brief 220E4, TMADC5 boundary status regsiter 0 */
#define ADC_TMADC5_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50228E4u)

/** \brief 220E8, TMADC5 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC5_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50228E8u)

/** \brief 220EC, TMADC5 boundary  select register 1 */
#define ADC_TMADC5_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50228ECu)

/** \brief 220F0, TMADC5 boundary status regsiter 1 */
#define ADC_TMADC5_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50228F0u)

/** \brief 220F4, TMADC5 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC5_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50228F4u)

/** \brief 220F8, TMADC5 boundary flag configuration register 0 */
#define ADC_TMADC5_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50228F8u)

/** \brief 220FC, TMADC5 boundary flag status register 0 */
#define ADC_TMADC5_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50228FCu)

/** \brief 22100, TMADC5 boundary flag configuration register 1 */
#define ADC_TMADC5_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5022900u)

/** \brief 22104, TMADC5 boundary flag status register 1 */
#define ADC_TMADC5_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5022904u)

/** \brief 2210C, TMADC5 configuration register, result register 0 */
#define ADC_TMADC5_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502290Cu)

/** \brief 22114, TMADC5 configuration register, result register 1 */
#define ADC_TMADC5_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022914u)

/** \brief 2211C, TMADC5 configuration register, result register 2 */
#define ADC_TMADC5_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502291Cu)

/** \brief 22124, TMADC5 configuration register, result register 3 */
#define ADC_TMADC5_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022924u)

/** \brief 2212C, TMADC5 configuration register, result register 4 */
#define ADC_TMADC5_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502292Cu)

/** \brief 22134, TMADC5 configuration register, result register 5 */
#define ADC_TMADC5_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022934u)

/** \brief 2213C, TMADC5 configuration register, result register 6 */
#define ADC_TMADC5_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502293Cu)

/** \brief 22144, TMADC5 configuration register, result register 7 */
#define ADC_TMADC5_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022944u)

/** \brief 2214C, TMADC5 configuration register, result register 8 */
#define ADC_TMADC5_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502294Cu)

/** \brief 22154, TMADC5 configuration register, result register 9 */
#define ADC_TMADC5_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022954u)

/** \brief 2215C, TMADC5 configuration register, result register 10 */
#define ADC_TMADC5_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502295Cu)

/** \brief 22164, TMADC5 configuration register, result register 11 */
#define ADC_TMADC5_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022964u)

/** \brief 2216C, TMADC5 configuration register, result register 12 */
#define ADC_TMADC5_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502296Cu)

/** \brief 22174, TMADC5 configuration register, result register 13 */
#define ADC_TMADC5_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022974u)

/** \brief 2217C, TMADC5 configuration register, result register 14 */
#define ADC_TMADC5_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502297Cu)

/** \brief 22184, TMADC5 configuration register, result register 15 */
#define ADC_TMADC5_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5022984u)

/** \brief 22188, TMADC5 configuration register, monitor channel 0  result register   */
#define ADC_TMADC5_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5022988u)

/** \brief 2218C, TMADC5 configuration register, monitor channel 1  result register   */
#define ADC_TMADC5_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502298Cu)

/** \brief 22190, TMADC5 error event flag register */
#define ADC_TMADC5_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5022990u)

/** \brief 22194, TMADC5 result event flag register */
#define ADC_TMADC5_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5022994u)

/** \brief 22198, TMADC5 boundary event flag register */
#define ADC_TMADC5_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5022998u)

/** \brief 221A0, TMADC5 result event flag set register */
#define ADC_TMADC5_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50229A0u)

/** \brief 221A4, TMADC5 error event flag clear register */
#define ADC_TMADC5_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50229A4u)

/** \brief 221A8, TMADC5 result event flag clear register */
#define ADC_TMADC5_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50229A8u)

/** \brief 221AC, TMADC5 boundary event flag clear register */
#define ADC_TMADC5_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50229ACu)

/** \brief 221B0, TMADC5 service request configuration register 0 */
#define ADC_TMADC5_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229B0u)

/** \brief 221B4, TMADC5 service request configuration register 1 */
#define ADC_TMADC5_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229B4u)

/** \brief 221B8, TMADC5 service request configuration register 2 */
#define ADC_TMADC5_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229B8u)

/** \brief 221BC, TMADC5 service request configuration register 3 */
#define ADC_TMADC5_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229BCu)

/** \brief 221C0, TMADC5 service request configuration register 4 */
#define ADC_TMADC5_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229C0u)

/** \brief 221C4, TMADC5 service request configuration register 5 */
#define ADC_TMADC5_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229C4u)

/** \brief 221C8, TMADC5 service request configuration register 6 */
#define ADC_TMADC5_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50229C8u)

/** \brief 221CC, TMADC5 monitor channel 0  result register   */
#define ADC_TMADC5_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50229CCu)

/** \brief 221D0, TMADC5 monitor channel 1  result register   */
#define ADC_TMADC5_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50229D0u)

/** \brief 221D4, TMADC5 module status register */
#define ADC_TMADC5_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50229D4u)

/** \brief 221D8, TMADC5 broken wire detection control register */
#define ADC_TMADC5_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50229D8u)

/** \brief 221DC, TMADC5 converter self-diagnostics register core-0 */
#define ADC_TMADC5_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50229DCu)

/** \brief 221E0, TMADC5 converter self-diagnostics register core-1 */
#define ADC_TMADC5_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50229E0u)

/** \brief 22200, TMADC5 time-stamp register 0 */
#define ADC_TMADC5_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A00u)

/** \brief 22204, TMADC5 time-stamp register 1 */
#define ADC_TMADC5_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A04u)

/** \brief 22208, TMADC5 time-stamp register 2 */
#define ADC_TMADC5_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A08u)

/** \brief 2220C, TMADC5 time-stamp register 3 */
#define ADC_TMADC5_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A0Cu)

/** \brief 22210, TMADC5 time-stamp register 4 */
#define ADC_TMADC5_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A10u)

/** \brief 22214, TMADC5 time-stamp register 5 */
#define ADC_TMADC5_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A14u)

/** \brief 22218, TMADC5 time-stamp register 6 */
#define ADC_TMADC5_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A18u)

/** \brief 2221C, TMADC5 time-stamp register 7 */
#define ADC_TMADC5_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A1Cu)

/** \brief 22220, TMADC5 time-stamp register 8 */
#define ADC_TMADC5_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A20u)

/** \brief 22224, TMADC5 time-stamp register 9 */
#define ADC_TMADC5_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A24u)

/** \brief 22228, TMADC5 time-stamp register 10 */
#define ADC_TMADC5_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A28u)

/** \brief 2222C, TMADC5 time-stamp register 11 */
#define ADC_TMADC5_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A2Cu)

/** \brief 22230, TMADC5 time-stamp register 12 */
#define ADC_TMADC5_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A30u)

/** \brief 22234, TMADC5 time-stamp register 13 */
#define ADC_TMADC5_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A34u)

/** \brief 22238, TMADC5 time-stamp register 14 */
#define ADC_TMADC5_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A38u)

/** \brief 2223C, TMADC5 time-stamp register 15 */
#define ADC_TMADC5_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A3Cu)

/** \brief 22240, TMADC5 result register 0 */
#define ADC_TMADC5_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A40u)

/** \brief 22244, TMADC5 result register 1 */
#define ADC_TMADC5_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A44u)

/** \brief 22248, TMADC5 result register 2 */
#define ADC_TMADC5_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A48u)

/** \brief 2224C, TMADC5 result register 3 */
#define ADC_TMADC5_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A4Cu)

/** \brief 22250, TMADC5 result register 4 */
#define ADC_TMADC5_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A50u)

/** \brief 22254, TMADC5 result register 5 */
#define ADC_TMADC5_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A54u)

/** \brief 22258, TMADC5 result register 6 */
#define ADC_TMADC5_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A58u)

/** \brief 2225C, TMADC5 result register 7 */
#define ADC_TMADC5_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A5Cu)

/** \brief 22260, TMADC5 result register 8 */
#define ADC_TMADC5_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A60u)

/** \brief 22264, TMADC5 result register 9 */
#define ADC_TMADC5_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A64u)

/** \brief 22268, TMADC5 result register 10 */
#define ADC_TMADC5_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A68u)

/** \brief 2226C, TMADC5 result register 11 */
#define ADC_TMADC5_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A6Cu)

/** \brief 22270, TMADC5 result register 12 */
#define ADC_TMADC5_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A70u)

/** \brief 22274, TMADC5 result register 13 */
#define ADC_TMADC5_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A74u)

/** \brief 22278, TMADC5 result register 14 */
#define ADC_TMADC5_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A78u)

/** \brief 2227C, TMADC5 result register 15 */
#define ADC_TMADC5_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A7Cu)

/** \brief 22280, TMADC5 time-stamp register 0 */
#define ADC_TMADC5_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A80u)

/** \brief 22284, TMADC5 result register 0 */
#define ADC_TMADC5_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A84u)

/** \brief 22288, TMADC5 time-stamp register 1 */
#define ADC_TMADC5_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A88u)

/** \brief 2228C, TMADC5 result register 1 */
#define ADC_TMADC5_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A8Cu)

/** \brief 22290, TMADC5 time-stamp register 2 */
#define ADC_TMADC5_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A90u)

/** \brief 22294, TMADC5 result register 2 */
#define ADC_TMADC5_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A94u)

/** \brief 22298, TMADC5 time-stamp register 3 */
#define ADC_TMADC5_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022A98u)

/** \brief 2229C, TMADC5 result register 3 */
#define ADC_TMADC5_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022A9Cu)

/** \brief 222A0, TMADC5 time-stamp register 4 */
#define ADC_TMADC5_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AA0u)

/** \brief 222A4, TMADC5 result register 4 */
#define ADC_TMADC5_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AA4u)

/** \brief 222A8, TMADC5 time-stamp register 5 */
#define ADC_TMADC5_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AA8u)

/** \brief 222AC, TMADC5 result register 5 */
#define ADC_TMADC5_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AACu)

/** \brief 222B0, TMADC5 time-stamp register 6 */
#define ADC_TMADC5_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AB0u)

/** \brief 222B4, TMADC5 result register 6 */
#define ADC_TMADC5_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AB4u)

/** \brief 222B8, TMADC5 time-stamp register 7 */
#define ADC_TMADC5_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AB8u)

/** \brief 222BC, TMADC5 result register 7 */
#define ADC_TMADC5_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022ABCu)

/** \brief 222C0, TMADC5 time-stamp register 8 */
#define ADC_TMADC5_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AC0u)

/** \brief 222C4, TMADC5 result register 8 */
#define ADC_TMADC5_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AC4u)

/** \brief 222C8, TMADC5 time-stamp register 9 */
#define ADC_TMADC5_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AC8u)

/** \brief 222CC, TMADC5 result register 9 */
#define ADC_TMADC5_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022ACCu)

/** \brief 222D0, TMADC5 time-stamp register 10 */
#define ADC_TMADC5_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AD0u)

/** \brief 222D4, TMADC5 result register 10 */
#define ADC_TMADC5_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AD4u)

/** \brief 222D8, TMADC5 time-stamp register 11 */
#define ADC_TMADC5_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AD8u)

/** \brief 222DC, TMADC5 result register 11 */
#define ADC_TMADC5_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022ADCu)

/** \brief 222E0, TMADC5 time-stamp register 12 */
#define ADC_TMADC5_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AE0u)

/** \brief 222E4, TMADC5 result register 12 */
#define ADC_TMADC5_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AE4u)

/** \brief 222E8, TMADC5 time-stamp register 13 */
#define ADC_TMADC5_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AE8u)

/** \brief 222EC, TMADC5 result register 13 */
#define ADC_TMADC5_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AECu)

/** \brief 222F0, TMADC5 time-stamp register 14 */
#define ADC_TMADC5_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AF0u)

/** \brief 222F4, TMADC5 result register 14 */
#define ADC_TMADC5_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AF4u)

/** \brief 222F8, TMADC5 time-stamp register 15 */
#define ADC_TMADC5_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022AF8u)

/** \brief 222FC, TMADC5 result register 15 */
#define ADC_TMADC5_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022AFCu)

/** \brief 22300, TMADC5 time-stamp register 0 */
#define ADC_TMADC5_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022B00u)

/** \brief 22304, TMADC5 result register 0 */
#define ADC_TMADC5_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B04u)

/** \brief 22308, TMADC5 result register 1 */
#define ADC_TMADC5_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B08u)

/** \brief 2230C, TMADC5 result register 2 */
#define ADC_TMADC5_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B0Cu)

/** \brief 22310, TMADC5 result register 3 */
#define ADC_TMADC5_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B10u)

/** \brief 22314, TMADC5 result register 4 */
#define ADC_TMADC5_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B14u)

/** \brief 22318, TMADC5 result register 5 */
#define ADC_TMADC5_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B18u)

/** \brief 2231C, TMADC5 result register 6 */
#define ADC_TMADC5_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B1Cu)

/** \brief 22340, TMADC5 time-stamp register 7 */
#define ADC_TMADC5_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022B40u)

/** \brief 22344, TMADC5 result register 7 */
#define ADC_TMADC5_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B44u)

/** \brief 22348, TMADC5 result register 8 */
#define ADC_TMADC5_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B48u)

/** \brief 2234C, TMADC5 result register 9 */
#define ADC_TMADC5_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B4Cu)

/** \brief 22350, TMADC5 result register 10 */
#define ADC_TMADC5_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B50u)

/** \brief 22354, TMADC5 result register 11 */
#define ADC_TMADC5_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B54u)

/** \brief 22358, TMADC5 result register 12 */
#define ADC_TMADC5_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B58u)

/** \brief 2235C, TMADC5 result register 13 */
#define ADC_TMADC5_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B5Cu)

/** \brief 22360, TMADC5 time-stamp register 14 */
#define ADC_TMADC5_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5022B60u)

/** \brief 22364, TMADC5 result register 14 */
#define ADC_TMADC5_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B64u)

/** \brief 22368, TMADC5 result register 15 */
#define ADC_TMADC5_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B68u)

/** \brief 2236C, TMADC5 result register 0 */
#define ADC_TMADC5_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B6Cu)

/** \brief 22370, TMADC5 result register 1 */
#define ADC_TMADC5_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B70u)

/** \brief 22374, TMADC5 result register 2 */
#define ADC_TMADC5_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B74u)

/** \brief 22378, TMADC5 result register 3 */
#define ADC_TMADC5_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B78u)

/** \brief 2237C, TMADC5 result register 4 */
#define ADC_TMADC5_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5022B7Cu)

/** \brief 22800, TMADC6 module configuration register */
#define ADC_TMADC6_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODCFG*)0xF5023000u)

/** \brief 22804, TMADC6 EMUX configuration register */
#define ADC_TMADC6_EMUXCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_EMUXCFG*)0xF5023004u)

/** \brief 2280C, TMADC6 software trigger configuration register */
#define ADC_TMADC6_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SWTRCFG*)0xF502300Cu)

/** \brief 22810, TMADC6 connection matrix configuration register */
#define ADC_TMADC6_CMATCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CMATCFG*)0xF5023010u)

/** \brief 22818, TMADC6 sampling time control register, channel 0 */
#define ADC_TMADC6_CH0_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023018u)

/** \brief 2281C, TMADC6 configuration register, channel 0 */
#define ADC_TMADC6_CH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502301Cu)

/** \brief 22820, TMADC6 status register, channel 0 */
#define ADC_TMADC6_CH0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023020u)

/** \brief 22824, TMADC6 sampling time control register, channel 1 */
#define ADC_TMADC6_CH1_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023024u)

/** \brief 22828, TMADC6 configuration register, channel 1 */
#define ADC_TMADC6_CH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023028u)

/** \brief 2282C, TMADC6 status register, channel 1 */
#define ADC_TMADC6_CH1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502302Cu)

/** \brief 22830, TMADC6 sampling time control register, channel 2 */
#define ADC_TMADC6_CH2_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023030u)

/** \brief 22834, TMADC6 configuration register, channel 2 */
#define ADC_TMADC6_CH2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023034u)

/** \brief 22838, TMADC6 status register, channel 2 */
#define ADC_TMADC6_CH2_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023038u)

/** \brief 2283C, TMADC6 sampling time control register, channel 3 */
#define ADC_TMADC6_CH3_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502303Cu)

/** \brief 22840, TMADC6 configuration register, channel 3 */
#define ADC_TMADC6_CH3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023040u)

/** \brief 22844, TMADC6 status register, channel 3 */
#define ADC_TMADC6_CH3_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023044u)

/** \brief 22848, TMADC6 sampling time control register, channel 4 */
#define ADC_TMADC6_CH4_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023048u)

/** \brief 2284C, TMADC6 configuration register, channel 4 */
#define ADC_TMADC6_CH4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502304Cu)

/** \brief 22850, TMADC6 status register, channel 4 */
#define ADC_TMADC6_CH4_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023050u)

/** \brief 22854, TMADC6 sampling time control register, channel 5 */
#define ADC_TMADC6_CH5_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023054u)

/** \brief 22858, TMADC6 configuration register, channel 5 */
#define ADC_TMADC6_CH5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023058u)

/** \brief 2285C, TMADC6 status register, channel 5 */
#define ADC_TMADC6_CH5_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502305Cu)

/** \brief 22860, TMADC6 sampling time control register, channel 6 */
#define ADC_TMADC6_CH6_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023060u)

/** \brief 22864, TMADC6 configuration register, channel 6 */
#define ADC_TMADC6_CH6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023064u)

/** \brief 22868, TMADC6 status register, channel 6 */
#define ADC_TMADC6_CH6_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023068u)

/** \brief 2286C, TMADC6 sampling time control register, channel 7 */
#define ADC_TMADC6_CH7_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502306Cu)

/** \brief 22870, TMADC6 configuration register, channel 7 */
#define ADC_TMADC6_CH7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023070u)

/** \brief 22874, TMADC6 status register, channel 7 */
#define ADC_TMADC6_CH7_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023074u)

/** \brief 22878, TMADC6 sampling time control register, channel 8 */
#define ADC_TMADC6_CH8_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023078u)

/** \brief 2287C, TMADC6 configuration register, channel 8 */
#define ADC_TMADC6_CH8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF502307Cu)

/** \brief 22880, TMADC6 status register, channel 8 */
#define ADC_TMADC6_CH8_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023080u)

/** \brief 22884, TMADC6 sampling time control register, channel 9 */
#define ADC_TMADC6_CH9_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023084u)

/** \brief 22888, TMADC6 configuration register, channel 9 */
#define ADC_TMADC6_CH9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023088u)

/** \brief 2288C, TMADC6 status register, channel 9 */
#define ADC_TMADC6_CH9_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF502308Cu)

/** \brief 22890, TMADC6 sampling time control register, channel 10 */
#define ADC_TMADC6_CH10_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF5023090u)

/** \brief 22894, TMADC6 configuration register, channel 10 */
#define ADC_TMADC6_CH10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF5023094u)

/** \brief 22898, TMADC6 status register, channel 10 */
#define ADC_TMADC6_CH10_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF5023098u)

/** \brief 2289C, TMADC6 sampling time control register, channel 11 */
#define ADC_TMADC6_CH11_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF502309Cu)

/** \brief 228A0, TMADC6 configuration register, channel 11 */
#define ADC_TMADC6_CH11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50230A0u)

/** \brief 228A4, TMADC6 status register, channel 11 */
#define ADC_TMADC6_CH11_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50230A4u)

/** \brief 228A8, TMADC6 sampling time control register, channel 12 */
#define ADC_TMADC6_CH12_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50230A8u)

/** \brief 228AC, TMADC6 configuration register, channel 12 */
#define ADC_TMADC6_CH12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50230ACu)

/** \brief 228B0, TMADC6 status register, channel 12 */
#define ADC_TMADC6_CH12_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50230B0u)

/** \brief 228B4, TMADC6 sampling time control register, channel 13 */
#define ADC_TMADC6_CH13_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50230B4u)

/** \brief 228B8, TMADC6 configuration register, channel 13 */
#define ADC_TMADC6_CH13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50230B8u)

/** \brief 228BC, TMADC6 status register, channel 13 */
#define ADC_TMADC6_CH13_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50230BCu)

/** \brief 228C0, TMADC6 sampling time control register, channel 14 */
#define ADC_TMADC6_CH14_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50230C0u)

/** \brief 228C4, TMADC6 configuration register, channel 14 */
#define ADC_TMADC6_CH14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50230C4u)

/** \brief 228C8, TMADC6 status register, channel 14 */
#define ADC_TMADC6_CH14_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50230C8u)

/** \brief 228CC, TMADC6 sampling time control register, channel 15 */
#define ADC_TMADC6_CH15_STC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STC*)0xF50230CCu)

/** \brief 228D0, TMADC6 configuration register, channel 15 */
#define ADC_TMADC6_CH15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_CFG*)0xF50230D0u)

/** \brief 228D4, TMADC6 status register, channel 15 */
#define ADC_TMADC6_CH15_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CH_STAT*)0xF50230D4u)

/** \brief 228D8, TMADC6 configuration register, monitor channel 0 */
#define ADC_TMADC6_MCH0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50230D8u)

/** \brief 228DC, TMADC6 configuration register, monitor channel 1 */
#define ADC_TMADC6_MCH1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MCH_CFG*)0xF50230DCu)

/** \brief 228E0, TMADC6 boundary  select register 0 */
#define ADC_TMADC6_BND0_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50230E0u)

/** \brief 228E4, TMADC6 boundary status regsiter 0 */
#define ADC_TMADC6_BND0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50230E4u)

/** \brief 228E8, TMADC6 boundary trigger configuration register, boundary register 0 */
#define ADC_TMADC6_BND0_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50230E8u)

/** \brief 228EC, TMADC6 boundary  select register 1 */
#define ADC_TMADC6_BND1_SEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_SEL*)0xF50230ECu)

/** \brief 228F0, TMADC6 boundary status regsiter 1 */
#define ADC_TMADC6_BND1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_STAT*)0xF50230F0u)

/** \brief 228F4, TMADC6 boundary trigger configuration register, boundary register 1 */
#define ADC_TMADC6_BND1_TRGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BND_TRGCFG*)0xF50230F4u)

/** \brief 228F8, TMADC6 boundary flag configuration register 0 */
#define ADC_TMADC6_BFL0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF50230F8u)

/** \brief 228FC, TMADC6 boundary flag status register 0 */
#define ADC_TMADC6_BFL0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF50230FCu)

/** \brief 22900, TMADC6 boundary flag configuration register 1 */
#define ADC_TMADC6_BFL1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_CFG*)0xF5023100u)

/** \brief 22904, TMADC6 boundary flag status register 1 */
#define ADC_TMADC6_BFL1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BFL_STAT*)0xF5023104u)

/** \brief 2290C, TMADC6 configuration register, result register 0 */
#define ADC_TMADC6_RSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502310Cu)

/** \brief 22914, TMADC6 configuration register, result register 1 */
#define ADC_TMADC6_RSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023114u)

/** \brief 2291C, TMADC6 configuration register, result register 2 */
#define ADC_TMADC6_RSLT2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502311Cu)

/** \brief 22924, TMADC6 configuration register, result register 3 */
#define ADC_TMADC6_RSLT3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023124u)

/** \brief 2292C, TMADC6 configuration register, result register 4 */
#define ADC_TMADC6_RSLT4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502312Cu)

/** \brief 22934, TMADC6 configuration register, result register 5 */
#define ADC_TMADC6_RSLT5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023134u)

/** \brief 2293C, TMADC6 configuration register, result register 6 */
#define ADC_TMADC6_RSLT6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502313Cu)

/** \brief 22944, TMADC6 configuration register, result register 7 */
#define ADC_TMADC6_RSLT7_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023144u)

/** \brief 2294C, TMADC6 configuration register, result register 8 */
#define ADC_TMADC6_RSLT8_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502314Cu)

/** \brief 22954, TMADC6 configuration register, result register 9 */
#define ADC_TMADC6_RSLT9_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023154u)

/** \brief 2295C, TMADC6 configuration register, result register 10 */
#define ADC_TMADC6_RSLT10_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502315Cu)

/** \brief 22964, TMADC6 configuration register, result register 11 */
#define ADC_TMADC6_RSLT11_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023164u)

/** \brief 2296C, TMADC6 configuration register, result register 12 */
#define ADC_TMADC6_RSLT12_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502316Cu)

/** \brief 22974, TMADC6 configuration register, result register 13 */
#define ADC_TMADC6_RSLT13_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023174u)

/** \brief 2297C, TMADC6 configuration register, result register 14 */
#define ADC_TMADC6_RSLT14_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF502317Cu)

/** \brief 22984, TMADC6 configuration register, result register 15 */
#define ADC_TMADC6_RSLT15_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RSLT_CFG*)0xF5023184u)

/** \brief 22988, TMADC6 configuration register, monitor channel 0  result register   */
#define ADC_TMADC6_MRSLT0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF5023188u)

/** \brief 2298C, TMADC6 configuration register, monitor channel 1  result register   */
#define ADC_TMADC6_MRSLT1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRSLT_CFG*)0xF502318Cu)

/** \brief 22990, TMADC6 error event flag register */
#define ADC_TMADC6_ERRF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRF*)0xF5023190u)

/** \brief 22994, TMADC6 result event flag register */
#define ADC_TMADC6_RESF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESF*)0xF5023194u)

/** \brief 22998, TMADC6 boundary event flag register */
#define ADC_TMADC6_BNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDF*)0xF5023198u)

/** \brief 229A0, TMADC6 result event flag set register */
#define ADC_TMADC6_RESFSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFSET*)0xF50231A0u)

/** \brief 229A4, TMADC6 error event flag clear register */
#define ADC_TMADC6_ERRFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_ERRFCLR*)0xF50231A4u)

/** \brief 229A8, TMADC6 result event flag clear register */
#define ADC_TMADC6_RESFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_RESFCLR*)0xF50231A8u)

/** \brief 229AC, TMADC6 boundary event flag clear register */
#define ADC_TMADC6_BNDFCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BNDFCLR*)0xF50231ACu)

/** \brief 229B0, TMADC6 service request configuration register 0 */
#define ADC_TMADC6_SR0_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231B0u)

/** \brief 229B4, TMADC6 service request configuration register 1 */
#define ADC_TMADC6_SR1_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231B4u)

/** \brief 229B8, TMADC6 service request configuration register 2 */
#define ADC_TMADC6_SR2_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231B8u)

/** \brief 229BC, TMADC6 service request configuration register 3 */
#define ADC_TMADC6_SR3_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231BCu)

/** \brief 229C0, TMADC6 service request configuration register 4 */
#define ADC_TMADC6_SR4_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231C0u)

/** \brief 229C4, TMADC6 service request configuration register 5 */
#define ADC_TMADC6_SR5_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231C4u)

/** \brief 229C8, TMADC6 service request configuration register 6 */
#define ADC_TMADC6_SR6_CFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_SR_CFG*)0xF50231C8u)

/** \brief 229CC, TMADC6 monitor channel 0  result register   */
#define ADC_TMADC6_MRES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50231CCu)

/** \brief 229D0, TMADC6 monitor channel 1  result register   */
#define ADC_TMADC6_MRES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MRES*)0xF50231D0u)

/** \brief 229D4, TMADC6 module status register */
#define ADC_TMADC6_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_MODSTAT*)0xF50231D4u)

/** \brief 229D8, TMADC6 broken wire detection control register */
#define ADC_TMADC6_BWDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_BWDCFG*)0xF50231D8u)

/** \brief 229DC, TMADC6 converter self-diagnostics register core-0 */
#define ADC_TMADC6_CSD0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50231DCu)

/** \brief 229E0, TMADC6 converter self-diagnostics register core-1 */
#define ADC_TMADC6_CSD1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADC_CSD*)0xF50231E0u)

/** \brief 22A00, TMADC6 time-stamp register 0 */
#define ADC_TMADC6_AW0_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023200u)

/** \brief 22A04, TMADC6 time-stamp register 1 */
#define ADC_TMADC6_AW0_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023204u)

/** \brief 22A08, TMADC6 time-stamp register 2 */
#define ADC_TMADC6_AW0_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023208u)

/** \brief 22A0C, TMADC6 time-stamp register 3 */
#define ADC_TMADC6_AW0_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502320Cu)

/** \brief 22A10, TMADC6 time-stamp register 4 */
#define ADC_TMADC6_AW0_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023210u)

/** \brief 22A14, TMADC6 time-stamp register 5 */
#define ADC_TMADC6_AW0_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023214u)

/** \brief 22A18, TMADC6 time-stamp register 6 */
#define ADC_TMADC6_AW0_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023218u)

/** \brief 22A1C, TMADC6 time-stamp register 7 */
#define ADC_TMADC6_AW0_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502321Cu)

/** \brief 22A20, TMADC6 time-stamp register 8 */
#define ADC_TMADC6_AW0_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023220u)

/** \brief 22A24, TMADC6 time-stamp register 9 */
#define ADC_TMADC6_AW0_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023224u)

/** \brief 22A28, TMADC6 time-stamp register 10 */
#define ADC_TMADC6_AW0_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023228u)

/** \brief 22A2C, TMADC6 time-stamp register 11 */
#define ADC_TMADC6_AW0_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502322Cu)

/** \brief 22A30, TMADC6 time-stamp register 12 */
#define ADC_TMADC6_AW0_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023230u)

/** \brief 22A34, TMADC6 time-stamp register 13 */
#define ADC_TMADC6_AW0_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023234u)

/** \brief 22A38, TMADC6 time-stamp register 14 */
#define ADC_TMADC6_AW0_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023238u)

/** \brief 22A3C, TMADC6 time-stamp register 15 */
#define ADC_TMADC6_AW0_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF502323Cu)

/** \brief 22A40, TMADC6 result register 0 */
#define ADC_TMADC6_AW0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023240u)

/** \brief 22A44, TMADC6 result register 1 */
#define ADC_TMADC6_AW0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023244u)

/** \brief 22A48, TMADC6 result register 2 */
#define ADC_TMADC6_AW0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023248u)

/** \brief 22A4C, TMADC6 result register 3 */
#define ADC_TMADC6_AW0_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502324Cu)

/** \brief 22A50, TMADC6 result register 4 */
#define ADC_TMADC6_AW0_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023250u)

/** \brief 22A54, TMADC6 result register 5 */
#define ADC_TMADC6_AW0_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023254u)

/** \brief 22A58, TMADC6 result register 6 */
#define ADC_TMADC6_AW0_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023258u)

/** \brief 22A5C, TMADC6 result register 7 */
#define ADC_TMADC6_AW0_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502325Cu)

/** \brief 22A60, TMADC6 result register 8 */
#define ADC_TMADC6_AW0_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023260u)

/** \brief 22A64, TMADC6 result register 9 */
#define ADC_TMADC6_AW0_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023264u)

/** \brief 22A68, TMADC6 result register 10 */
#define ADC_TMADC6_AW0_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023268u)

/** \brief 22A6C, TMADC6 result register 11 */
#define ADC_TMADC6_AW0_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502326Cu)

/** \brief 22A70, TMADC6 result register 12 */
#define ADC_TMADC6_AW0_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023270u)

/** \brief 22A74, TMADC6 result register 13 */
#define ADC_TMADC6_AW0_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023274u)

/** \brief 22A78, TMADC6 result register 14 */
#define ADC_TMADC6_AW0_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023278u)

/** \brief 22A7C, TMADC6 result register 15 */
#define ADC_TMADC6_AW0_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502327Cu)

/** \brief 22A80, TMADC6 time-stamp register 0 */
#define ADC_TMADC6_AW1_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023280u)

/** \brief 22A84, TMADC6 result register 0 */
#define ADC_TMADC6_AW1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023284u)

/** \brief 22A88, TMADC6 time-stamp register 1 */
#define ADC_TMADC6_AW1_TS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023288u)

/** \brief 22A8C, TMADC6 result register 1 */
#define ADC_TMADC6_AW1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502328Cu)

/** \brief 22A90, TMADC6 time-stamp register 2 */
#define ADC_TMADC6_AW1_TS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023290u)

/** \brief 22A94, TMADC6 result register 2 */
#define ADC_TMADC6_AW1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023294u)

/** \brief 22A98, TMADC6 time-stamp register 3 */
#define ADC_TMADC6_AW1_TS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023298u)

/** \brief 22A9C, TMADC6 result register 3 */
#define ADC_TMADC6_AW1_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502329Cu)

/** \brief 22AA0, TMADC6 time-stamp register 4 */
#define ADC_TMADC6_AW1_TS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232A0u)

/** \brief 22AA4, TMADC6 result register 4 */
#define ADC_TMADC6_AW1_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232A4u)

/** \brief 22AA8, TMADC6 time-stamp register 5 */
#define ADC_TMADC6_AW1_TS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232A8u)

/** \brief 22AAC, TMADC6 result register 5 */
#define ADC_TMADC6_AW1_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232ACu)

/** \brief 22AB0, TMADC6 time-stamp register 6 */
#define ADC_TMADC6_AW1_TS6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232B0u)

/** \brief 22AB4, TMADC6 result register 6 */
#define ADC_TMADC6_AW1_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232B4u)

/** \brief 22AB8, TMADC6 time-stamp register 7 */
#define ADC_TMADC6_AW1_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232B8u)

/** \brief 22ABC, TMADC6 result register 7 */
#define ADC_TMADC6_AW1_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232BCu)

/** \brief 22AC0, TMADC6 time-stamp register 8 */
#define ADC_TMADC6_AW1_TS8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232C0u)

/** \brief 22AC4, TMADC6 result register 8 */
#define ADC_TMADC6_AW1_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232C4u)

/** \brief 22AC8, TMADC6 time-stamp register 9 */
#define ADC_TMADC6_AW1_TS9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232C8u)

/** \brief 22ACC, TMADC6 result register 9 */
#define ADC_TMADC6_AW1_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232CCu)

/** \brief 22AD0, TMADC6 time-stamp register 10 */
#define ADC_TMADC6_AW1_TS10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232D0u)

/** \brief 22AD4, TMADC6 result register 10 */
#define ADC_TMADC6_AW1_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232D4u)

/** \brief 22AD8, TMADC6 time-stamp register 11 */
#define ADC_TMADC6_AW1_TS11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232D8u)

/** \brief 22ADC, TMADC6 result register 11 */
#define ADC_TMADC6_AW1_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232DCu)

/** \brief 22AE0, TMADC6 time-stamp register 12 */
#define ADC_TMADC6_AW1_TS12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232E0u)

/** \brief 22AE4, TMADC6 result register 12 */
#define ADC_TMADC6_AW1_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232E4u)

/** \brief 22AE8, TMADC6 time-stamp register 13 */
#define ADC_TMADC6_AW1_TS13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232E8u)

/** \brief 22AEC, TMADC6 result register 13 */
#define ADC_TMADC6_AW1_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232ECu)

/** \brief 22AF0, TMADC6 time-stamp register 14 */
#define ADC_TMADC6_AW1_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232F0u)

/** \brief 22AF4, TMADC6 result register 14 */
#define ADC_TMADC6_AW1_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232F4u)

/** \brief 22AF8, TMADC6 time-stamp register 15 */
#define ADC_TMADC6_AW1_TS15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF50232F8u)

/** \brief 22AFC, TMADC6 result register 15 */
#define ADC_TMADC6_AW1_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF50232FCu)

/** \brief 22B00, TMADC6 time-stamp register 0 */
#define ADC_TMADC6_AW2_TS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023300u)

/** \brief 22B04, TMADC6 result register 0 */
#define ADC_TMADC6_AW2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023304u)

/** \brief 22B08, TMADC6 result register 1 */
#define ADC_TMADC6_AW2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023308u)

/** \brief 22B0C, TMADC6 result register 2 */
#define ADC_TMADC6_AW2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502330Cu)

/** \brief 22B10, TMADC6 result register 3 */
#define ADC_TMADC6_AW2_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023310u)

/** \brief 22B14, TMADC6 result register 4 */
#define ADC_TMADC6_AW2_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023314u)

/** \brief 22B18, TMADC6 result register 5 */
#define ADC_TMADC6_AW2_RES5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023318u)

/** \brief 22B1C, TMADC6 result register 6 */
#define ADC_TMADC6_AW2_RES6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502331Cu)

/** \brief 22B40, TMADC6 time-stamp register 7 */
#define ADC_TMADC6_AW2_TS7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023340u)

/** \brief 22B44, TMADC6 result register 7 */
#define ADC_TMADC6_AW2_RES7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023344u)

/** \brief 22B48, TMADC6 result register 8 */
#define ADC_TMADC6_AW2_RES8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023348u)

/** \brief 22B4C, TMADC6 result register 9 */
#define ADC_TMADC6_AW2_RES9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502334Cu)

/** \brief 22B50, TMADC6 result register 10 */
#define ADC_TMADC6_AW2_RES10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023350u)

/** \brief 22B54, TMADC6 result register 11 */
#define ADC_TMADC6_AW2_RES11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023354u)

/** \brief 22B58, TMADC6 result register 12 */
#define ADC_TMADC6_AW2_RES12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023358u)

/** \brief 22B5C, TMADC6 result register 13 */
#define ADC_TMADC6_AW2_RES13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502335Cu)

/** \brief 22B60, TMADC6 time-stamp register 14 */
#define ADC_TMADC6_AW2_TS14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS*)0xF5023360u)

/** \brief 22B64, TMADC6 result register 14 */
#define ADC_TMADC6_AW2_RES14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023364u)

/** \brief 22B68, TMADC6 result register 15 */
#define ADC_TMADC6_AW2_RES15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023368u)

/** \brief 22B6C, TMADC6 result register 0 */
#define ADC_TMADC6_AW3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502336Cu)

/** \brief 22B70, TMADC6 result register 1 */
#define ADC_TMADC6_AW3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023370u)

/** \brief 22B74, TMADC6 result register 2 */
#define ADC_TMADC6_AW3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023374u)

/** \brief 22B78, TMADC6 result register 3 */
#define ADC_TMADC6_AW3_RES3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF5023378u)

/** \brief 22B7C, TMADC6 result register 4 */
#define ADC_TMADC6_AW3_RES4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES*)0xF502337Cu)

/** \brief 3F800, FCC0 threshold trigger configuration register */
#define ADC_FCC0_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5040000u)

/** \brief 3F804, FCC0 gate trigger configuration register */
#define ADC_FCC0_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5040004u)

/** \brief 3F808, FCC0 ramp trigger configuration register */
#define ADC_FCC0_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5040008u)

/** \brief 3F80C, FCC0 ramp configuration register */
#define ADC_FCC0_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504000Cu)

/** \brief 3F810, FCC0 ramp threhsold register */
#define ADC_FCC0_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5040010u)

/** \brief 3F814, FCC0 module enable register */
#define ADC_FCC0_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5040014u)

/** \brief 3F818, FCC0 module configuration register */
#define ADC_FCC0_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5040018u)

/** \brief 3F81C, FCC0 hyteresis configuration register */
#define ADC_FCC0_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504001Cu)

/** \brief 3F820, FCC0 boundary flag configuration register */
#define ADC_FCC0_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5040020u)

/** \brief 3F824, FCC0 service request configuration register */
#define ADC_FCC0_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5040024u)

/** \brief 3F828, FCC0 module status register */
#define ADC_FCC0_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5040028u)

/** \brief 3FC00, FCC1 threshold trigger configuration register */
#define ADC_FCC1_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5040400u)

/** \brief 3FC04, FCC1 gate trigger configuration register */
#define ADC_FCC1_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5040404u)

/** \brief 3FC08, FCC1 ramp trigger configuration register */
#define ADC_FCC1_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5040408u)

/** \brief 3FC0C, FCC1 ramp configuration register */
#define ADC_FCC1_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504040Cu)

/** \brief 3FC10, FCC1 ramp threhsold register */
#define ADC_FCC1_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5040410u)

/** \brief 3FC14, FCC1 module enable register */
#define ADC_FCC1_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5040414u)

/** \brief 3FC18, FCC1 module configuration register */
#define ADC_FCC1_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5040418u)

/** \brief 3FC1C, FCC1 hyteresis configuration register */
#define ADC_FCC1_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504041Cu)

/** \brief 3FC20, FCC1 boundary flag configuration register */
#define ADC_FCC1_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5040420u)

/** \brief 3FC24, FCC1 service request configuration register */
#define ADC_FCC1_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5040424u)

/** \brief 3FC28, FCC1 module status register */
#define ADC_FCC1_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5040428u)

/** \brief 40000, FCC2 threshold trigger configuration register */
#define ADC_FCC2_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5040800u)

/** \brief 40004, FCC2 gate trigger configuration register */
#define ADC_FCC2_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5040804u)

/** \brief 40008, FCC2 ramp trigger configuration register */
#define ADC_FCC2_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5040808u)

/** \brief 4000C, FCC2 ramp configuration register */
#define ADC_FCC2_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504080Cu)

/** \brief 40010, FCC2 ramp threhsold register */
#define ADC_FCC2_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5040810u)

/** \brief 40014, FCC2 module enable register */
#define ADC_FCC2_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5040814u)

/** \brief 40018, FCC2 module configuration register */
#define ADC_FCC2_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5040818u)

/** \brief 4001C, FCC2 hyteresis configuration register */
#define ADC_FCC2_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504081Cu)

/** \brief 40020, FCC2 boundary flag configuration register */
#define ADC_FCC2_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5040820u)

/** \brief 40024, FCC2 service request configuration register */
#define ADC_FCC2_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5040824u)

/** \brief 40028, FCC2 module status register */
#define ADC_FCC2_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5040828u)

/** \brief 40400, FCC3 threshold trigger configuration register */
#define ADC_FCC3_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5040C00u)

/** \brief 40404, FCC3 gate trigger configuration register */
#define ADC_FCC3_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5040C04u)

/** \brief 40408, FCC3 ramp trigger configuration register */
#define ADC_FCC3_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5040C08u)

/** \brief 4040C, FCC3 ramp configuration register */
#define ADC_FCC3_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF5040C0Cu)

/** \brief 40410, FCC3 ramp threhsold register */
#define ADC_FCC3_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5040C10u)

/** \brief 40414, FCC3 module enable register */
#define ADC_FCC3_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5040C14u)

/** \brief 40418, FCC3 module configuration register */
#define ADC_FCC3_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5040C18u)

/** \brief 4041C, FCC3 hyteresis configuration register */
#define ADC_FCC3_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF5040C1Cu)

/** \brief 40420, FCC3 boundary flag configuration register */
#define ADC_FCC3_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5040C20u)

/** \brief 40424, FCC3 service request configuration register */
#define ADC_FCC3_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5040C24u)

/** \brief 40428, FCC3 module status register */
#define ADC_FCC3_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5040C28u)

/** \brief 40800, FCC4 threshold trigger configuration register */
#define ADC_FCC4_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5041000u)

/** \brief 40804, FCC4 gate trigger configuration register */
#define ADC_FCC4_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5041004u)

/** \brief 40808, FCC4 ramp trigger configuration register */
#define ADC_FCC4_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5041008u)

/** \brief 4080C, FCC4 ramp configuration register */
#define ADC_FCC4_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504100Cu)

/** \brief 40810, FCC4 ramp threhsold register */
#define ADC_FCC4_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5041010u)

/** \brief 40814, FCC4 module enable register */
#define ADC_FCC4_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5041014u)

/** \brief 40818, FCC4 module configuration register */
#define ADC_FCC4_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5041018u)

/** \brief 4081C, FCC4 hyteresis configuration register */
#define ADC_FCC4_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504101Cu)

/** \brief 40820, FCC4 boundary flag configuration register */
#define ADC_FCC4_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5041020u)

/** \brief 40824, FCC4 service request configuration register */
#define ADC_FCC4_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5041024u)

/** \brief 40828, FCC4 module status register */
#define ADC_FCC4_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5041028u)

/** \brief 40C00, FCC5 threshold trigger configuration register */
#define ADC_FCC5_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5041400u)

/** \brief 40C04, FCC5 gate trigger configuration register */
#define ADC_FCC5_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5041404u)

/** \brief 40C08, FCC5 ramp trigger configuration register */
#define ADC_FCC5_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5041408u)

/** \brief 40C0C, FCC5 ramp configuration register */
#define ADC_FCC5_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504140Cu)

/** \brief 40C10, FCC5 ramp threhsold register */
#define ADC_FCC5_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5041410u)

/** \brief 40C14, FCC5 module enable register */
#define ADC_FCC5_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5041414u)

/** \brief 40C18, FCC5 module configuration register */
#define ADC_FCC5_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5041418u)

/** \brief 40C1C, FCC5 hyteresis configuration register */
#define ADC_FCC5_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504141Cu)

/** \brief 40C20, FCC5 boundary flag configuration register */
#define ADC_FCC5_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5041420u)

/** \brief 40C24, FCC5 service request configuration register */
#define ADC_FCC5_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5041424u)

/** \brief 40C28, FCC5 module status register */
#define ADC_FCC5_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5041428u)

/** \brief 41000, FCC6 threshold trigger configuration register */
#define ADC_FCC6_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5041800u)

/** \brief 41004, FCC6 gate trigger configuration register */
#define ADC_FCC6_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5041804u)

/** \brief 41008, FCC6 ramp trigger configuration register */
#define ADC_FCC6_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5041808u)

/** \brief 4100C, FCC6 ramp configuration register */
#define ADC_FCC6_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504180Cu)

/** \brief 41010, FCC6 ramp threhsold register */
#define ADC_FCC6_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5041810u)

/** \brief 41014, FCC6 module enable register */
#define ADC_FCC6_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5041814u)

/** \brief 41018, FCC6 module configuration register */
#define ADC_FCC6_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5041818u)

/** \brief 4101C, FCC6 hyteresis configuration register */
#define ADC_FCC6_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504181Cu)

/** \brief 41020, FCC6 boundary flag configuration register */
#define ADC_FCC6_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5041820u)

/** \brief 41024, FCC6 service request configuration register */
#define ADC_FCC6_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5041824u)

/** \brief 41028, FCC6 module status register */
#define ADC_FCC6_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5041828u)

/** \brief 41400, FCC7 threshold trigger configuration register */
#define ADC_FCC7_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5041C00u)

/** \brief 41404, FCC7 gate trigger configuration register */
#define ADC_FCC7_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5041C04u)

/** \brief 41408, FCC7 ramp trigger configuration register */
#define ADC_FCC7_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5041C08u)

/** \brief 4140C, FCC7 ramp configuration register */
#define ADC_FCC7_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF5041C0Cu)

/** \brief 41410, FCC7 ramp threhsold register */
#define ADC_FCC7_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5041C10u)

/** \brief 41414, FCC7 module enable register */
#define ADC_FCC7_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5041C14u)

/** \brief 41418, FCC7 module configuration register */
#define ADC_FCC7_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5041C18u)

/** \brief 4141C, FCC7 hyteresis configuration register */
#define ADC_FCC7_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF5041C1Cu)

/** \brief 41420, FCC7 boundary flag configuration register */
#define ADC_FCC7_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5041C20u)

/** \brief 41424, FCC7 service request configuration register */
#define ADC_FCC7_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5041C24u)

/** \brief 41428, FCC7 module status register */
#define ADC_FCC7_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5041C28u)

/** \brief 41800, FCC8 threshold trigger configuration register */
#define ADC_FCC8_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5042000u)

/** \brief 41804, FCC8 gate trigger configuration register */
#define ADC_FCC8_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5042004u)

/** \brief 41808, FCC8 ramp trigger configuration register */
#define ADC_FCC8_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5042008u)

/** \brief 4180C, FCC8 ramp configuration register */
#define ADC_FCC8_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504200Cu)

/** \brief 41810, FCC8 ramp threhsold register */
#define ADC_FCC8_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5042010u)

/** \brief 41814, FCC8 module enable register */
#define ADC_FCC8_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5042014u)

/** \brief 41818, FCC8 module configuration register */
#define ADC_FCC8_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5042018u)

/** \brief 4181C, FCC8 hyteresis configuration register */
#define ADC_FCC8_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504201Cu)

/** \brief 41820, FCC8 boundary flag configuration register */
#define ADC_FCC8_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5042020u)

/** \brief 41824, FCC8 service request configuration register */
#define ADC_FCC8_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5042024u)

/** \brief 41828, FCC8 module status register */
#define ADC_FCC8_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5042028u)

/** \brief 41C00, FCC9 threshold trigger configuration register */
#define ADC_FCC9_THTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_THTRCFG*)0xF5042400u)

/** \brief 41C04, FCC9 gate trigger configuration register */
#define ADC_FCC9_GATRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_GATRCFG*)0xF5042404u)

/** \brief 41C08, FCC9 ramp trigger configuration register */
#define ADC_FCC9_RMPTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPTRCFG*)0xF5042408u)

/** \brief 41C0C, FCC9 ramp configuration register */
#define ADC_FCC9_RMPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPCFG*)0xF504240Cu)

/** \brief 41C10, FCC9 ramp threhsold register */
#define ADC_FCC9_RMPT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_RMPT*)0xF5042410u)

/** \brief 41C14, FCC9 module enable register */
#define ADC_FCC9_MODEN /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODEN*)0xF5042414u)

/** \brief 41C18, FCC9 module configuration register */
#define ADC_FCC9_MODCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODCFG*)0xF5042418u)

/** \brief 41C1C, FCC9 hyteresis configuration register */
#define ADC_FCC9_HYSTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_HYSTCFG*)0xF504241Cu)

/** \brief 41C20, FCC9 boundary flag configuration register */
#define ADC_FCC9_BFLCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_BFLCFG*)0xF5042420u)

/** \brief 41C24, FCC9 service request configuration register */
#define ADC_FCC9_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_SRCFG*)0xF5042424u)

/** \brief 41C28, FCC9 module status register */
#define ADC_FCC9_MODSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_FCC_MODSTAT*)0xF5042428u)

/** \brief 5F000, DSADC global configuration register */
#define ADC_DSADC_GLOBCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_GLOBCFG*)0xF505F800u)

/** \brief 5F004, DSADC global run control register for filter chain */
#define ADC_DSADC_GLOBRCF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_GLOBRCF*)0xF505F804u)

/** \brief 5F008, DSADC global run control register for analog modulator */
#define ADC_DSADC_GLOBRCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_GLOBRCM*)0xF505F808u)

/** \brief 5F00C, DSADC carrier generator configuration register */
#define ADC_DSADC_CGCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_CGCFG*)0xF505F80Cu)

/** \brief 5F010, DSADC carrier generator status register */
#define ADC_DSADC_CGST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_CGST*)0xF505F810u)

/** \brief 5F014, DSADC event flag register on main result register */
#define ADC_DSADC_RESMF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_RESMF*)0xF505F814u)

/** \brief 5F018, DSADC event flag register on auxiliary result register */
#define ADC_DSADC_RESAF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_RESAF*)0xF505F818u)

/** \brief 5F01C, DSADC boundary flag event register */
#define ADC_DSADC_BOUNDF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_BOUNDF*)0xF505F81Cu)

/** \brief 5F020, DSADC result event (main) flag clear register */
#define ADC_DSADC_RESMFCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_RESMFCL*)0xF505F820u)

/** \brief 5F024, DSADC result event (auxiliary) flag clear register */
#define ADC_DSADC_RESAFCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_RESAFCL*)0xF505F824u)

/** \brief 5F028, DSADC boundary event flag clear register */
#define ADC_DSADC_BOUNDFCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_BOUNDFCL*)0xF505F828u)

/** \brief 5F02C, OCDS control and status register for DSADC */
#define ADC_DSADC_OCSDSADC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_OCSDSADC*)0xF505F82Cu)

/** \brief 5F030, OCDS control and status register for EXMOD */
#define ADC_DSADC_OCSEXMOD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_OCSEXMOD*)0xF505F830u)

/** \brief 5F800, DSADC0 channel configuration register */
#define ADC_DSADC_IN0_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5060000u)

/** \brief 5F804, DSADC0 channel status register */
#define ADC_DSADC_IN0_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5060004u)

/** \brief 5F808, DSADC0 common mode voltage register */
#define ADC_DSADC_IN0_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5060008u)

/** \brief 5F80C, DSADC0 CIC configuration register */
#define ADC_DSADC_IN0_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506000Cu)

/** \brief 5F810, DSADC0 integrator configuration register */
#define ADC_DSADC_IN0_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5060010u)

/** \brief 5F814, DSADC0 intermediate integration value register */
#define ADC_DSADC_IN0_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5060014u)

/** \brief 5F818, DSADC0 integrator status register */
#define ADC_DSADC_IN0_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5060018u)

/** \brief 5F81C, DSADC0 gain calibration register */
#define ADC_DSADC_IN0_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506001Cu)

/** \brief 5F820, DSADC0 gain control register */
#define ADC_DSADC_IN0_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5060020u)

/** \brief 5F824, DSADC0 gain correction register */
#define ADC_DSADC_IN0_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5060024u)

/** \brief 5F828, DSADC0 offset compensation register */
#define ADC_DSADC_IN0_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5060028u)

/** \brief 5F82C, DSADC0 timestamp register */
#define ADC_DSADC_IN0_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506002Cu)

/** \brief 5F830, DSADC0 timestamp counter */
#define ADC_DSADC_IN0_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5060030u)

/** \brief 5F834, DSADC0 result register main */
#define ADC_DSADC_IN0_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5060034u)

/** \brief 5F838, DSADC0 result register auxiliary */
#define ADC_DSADC_IN0_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5060038u)

/** \brief 5F83C, DSADC0 carrier generator synchronization register */
#define ADC_DSADC_IN0_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506003Cu)

/** \brief 5F840, DSADC0 rectification configuration register */
#define ADC_DSADC_IN0_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5060040u)

/** \brief 5F844, DSADC0 boundary select register */
#define ADC_DSADC_IN0_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5060044u)

/** \brief 5F848, DSADC0 integrator trigger configuration register */
#define ADC_DSADC_IN0_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5060048u)

/** \brief 5F84C, DSADC0 timestamp trigger configuration register */
#define ADC_DSADC_IN0_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506004Cu)

/** \brief 5F850, DSADC0 input mux trigger configuration register */
#define ADC_DSADC_IN0_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5060050u)

/** \brief 5F854, DSADC0 service request trigger configuration register */
#define ADC_DSADC_IN0_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5060054u)

/** \brief 5F858, DSADC0 channel error clear register */
#define ADC_DSADC_IN0_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5060058u)

/** \brief 5F85C, DSADC0 service request configuration register */
#define ADC_DSADC_IN0_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506005Cu)

/** \brief 5F860, DSADC0 integrator operational amplifier configuration */
#define ADC_DSADC_IN0_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5060060u)

/** \brief 5F864, DSADC0 carrier generation and rectification status register */
#define ADC_DSADC_IN0_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5060064u)

/** \brief 5F868, DSADC0 boundary mode configuration register */
#define ADC_DSADC_IN0_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5060068u)

/** \brief 5F86C, DSADC0 boundary request trigger configuration register */
#define ADC_DSADC_IN0_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506006Cu)

/** \brief 5F870, DSADC0 boundary status register */
#define ADC_DSADC_IN0_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5060070u)

/** \brief 5FC00, DSADC1 channel configuration register */
#define ADC_DSADC_IN1_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5060400u)

/** \brief 5FC04, DSADC1 channel status register */
#define ADC_DSADC_IN1_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5060404u)

/** \brief 5FC08, DSADC1 common mode voltage register */
#define ADC_DSADC_IN1_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5060408u)

/** \brief 5FC0C, DSADC1 CIC configuration register */
#define ADC_DSADC_IN1_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506040Cu)

/** \brief 5FC10, DSADC1 integrator configuration register */
#define ADC_DSADC_IN1_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5060410u)

/** \brief 5FC14, DSADC1 intermediate integration value register */
#define ADC_DSADC_IN1_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5060414u)

/** \brief 5FC18, DSADC1 integrator status register */
#define ADC_DSADC_IN1_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5060418u)

/** \brief 5FC1C, DSADC1 gain calibration register */
#define ADC_DSADC_IN1_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506041Cu)

/** \brief 5FC20, DSADC1 gain control register */
#define ADC_DSADC_IN1_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5060420u)

/** \brief 5FC24, DSADC1 gain correction register */
#define ADC_DSADC_IN1_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5060424u)

/** \brief 5FC28, DSADC1 offset compensation register */
#define ADC_DSADC_IN1_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5060428u)

/** \brief 5FC2C, DSADC1 timestamp register */
#define ADC_DSADC_IN1_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506042Cu)

/** \brief 5FC30, DSADC1 timestamp counter */
#define ADC_DSADC_IN1_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5060430u)

/** \brief 5FC34, DSADC1 result register main */
#define ADC_DSADC_IN1_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5060434u)

/** \brief 5FC38, DSADC1 result register auxiliary */
#define ADC_DSADC_IN1_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5060438u)

/** \brief 5FC3C, DSADC1 carrier generator synchronization register */
#define ADC_DSADC_IN1_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506043Cu)

/** \brief 5FC40, DSADC1 rectification configuration register */
#define ADC_DSADC_IN1_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5060440u)

/** \brief 5FC44, DSADC1 boundary select register */
#define ADC_DSADC_IN1_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5060444u)

/** \brief 5FC48, DSADC1 integrator trigger configuration register */
#define ADC_DSADC_IN1_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5060448u)

/** \brief 5FC4C, DSADC1 timestamp trigger configuration register */
#define ADC_DSADC_IN1_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506044Cu)

/** \brief 5FC50, DSADC1 input mux trigger configuration register */
#define ADC_DSADC_IN1_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5060450u)

/** \brief 5FC54, DSADC1 service request trigger configuration register */
#define ADC_DSADC_IN1_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5060454u)

/** \brief 5FC58, DSADC1 channel error clear register */
#define ADC_DSADC_IN1_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5060458u)

/** \brief 5FC5C, DSADC1 service request configuration register */
#define ADC_DSADC_IN1_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506045Cu)

/** \brief 5FC60, DSADC1 integrator operational amplifier configuration */
#define ADC_DSADC_IN1_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5060460u)

/** \brief 5FC64, DSADC1 carrier generation and rectification status register */
#define ADC_DSADC_IN1_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5060464u)

/** \brief 5FC68, DSADC1 boundary mode configuration register */
#define ADC_DSADC_IN1_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5060468u)

/** \brief 5FC6C, DSADC1 boundary request trigger configuration register */
#define ADC_DSADC_IN1_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506046Cu)

/** \brief 5FC70, DSADC1 boundary status register */
#define ADC_DSADC_IN1_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5060470u)

/** \brief 60000, DSADC2 channel configuration register */
#define ADC_DSADC_IN2_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5060800u)

/** \brief 60004, DSADC2 channel status register */
#define ADC_DSADC_IN2_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5060804u)

/** \brief 60008, DSADC2 common mode voltage register */
#define ADC_DSADC_IN2_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5060808u)

/** \brief 6000C, DSADC2 CIC configuration register */
#define ADC_DSADC_IN2_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506080Cu)

/** \brief 60010, DSADC2 integrator configuration register */
#define ADC_DSADC_IN2_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5060810u)

/** \brief 60014, DSADC2 intermediate integration value register */
#define ADC_DSADC_IN2_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5060814u)

/** \brief 60018, DSADC2 integrator status register */
#define ADC_DSADC_IN2_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5060818u)

/** \brief 6001C, DSADC2 gain calibration register */
#define ADC_DSADC_IN2_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506081Cu)

/** \brief 60020, DSADC2 gain control register */
#define ADC_DSADC_IN2_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5060820u)

/** \brief 60024, DSADC2 gain correction register */
#define ADC_DSADC_IN2_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5060824u)

/** \brief 60028, DSADC2 offset compensation register */
#define ADC_DSADC_IN2_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5060828u)

/** \brief 6002C, DSADC2 timestamp register */
#define ADC_DSADC_IN2_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506082Cu)

/** \brief 60030, DSADC2 timestamp counter */
#define ADC_DSADC_IN2_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5060830u)

/** \brief 60034, DSADC2 result register main */
#define ADC_DSADC_IN2_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5060834u)

/** \brief 60038, DSADC2 result register auxiliary */
#define ADC_DSADC_IN2_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5060838u)

/** \brief 6003C, DSADC2 carrier generator synchronization register */
#define ADC_DSADC_IN2_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506083Cu)

/** \brief 60040, DSADC2 rectification configuration register */
#define ADC_DSADC_IN2_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5060840u)

/** \brief 60044, DSADC2 boundary select register */
#define ADC_DSADC_IN2_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5060844u)

/** \brief 60048, DSADC2 integrator trigger configuration register */
#define ADC_DSADC_IN2_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5060848u)

/** \brief 6004C, DSADC2 timestamp trigger configuration register */
#define ADC_DSADC_IN2_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506084Cu)

/** \brief 60050, DSADC2 input mux trigger configuration register */
#define ADC_DSADC_IN2_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5060850u)

/** \brief 60054, DSADC2 service request trigger configuration register */
#define ADC_DSADC_IN2_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5060854u)

/** \brief 60058, DSADC2 channel error clear register */
#define ADC_DSADC_IN2_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5060858u)

/** \brief 6005C, DSADC2 service request configuration register */
#define ADC_DSADC_IN2_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506085Cu)

/** \brief 60060, DSADC2 integrator operational amplifier configuration */
#define ADC_DSADC_IN2_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5060860u)

/** \brief 60064, DSADC2 carrier generation and rectification status register */
#define ADC_DSADC_IN2_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5060864u)

/** \brief 60068, DSADC2 boundary mode configuration register */
#define ADC_DSADC_IN2_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5060868u)

/** \brief 6006C, DSADC2 boundary request trigger configuration register */
#define ADC_DSADC_IN2_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506086Cu)

/** \brief 60070, DSADC2 boundary status register */
#define ADC_DSADC_IN2_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5060870u)

/** \brief 60400, DSADC3 channel configuration register */
#define ADC_DSADC_IN3_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5060C00u)

/** \brief 60404, DSADC3 channel status register */
#define ADC_DSADC_IN3_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5060C04u)

/** \brief 60408, DSADC3 common mode voltage register */
#define ADC_DSADC_IN3_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5060C08u)

/** \brief 6040C, DSADC3 CIC configuration register */
#define ADC_DSADC_IN3_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF5060C0Cu)

/** \brief 60410, DSADC3 integrator configuration register */
#define ADC_DSADC_IN3_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5060C10u)

/** \brief 60414, DSADC3 intermediate integration value register */
#define ADC_DSADC_IN3_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5060C14u)

/** \brief 60418, DSADC3 integrator status register */
#define ADC_DSADC_IN3_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5060C18u)

/** \brief 6041C, DSADC3 gain calibration register */
#define ADC_DSADC_IN3_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF5060C1Cu)

/** \brief 60420, DSADC3 gain control register */
#define ADC_DSADC_IN3_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5060C20u)

/** \brief 60424, DSADC3 gain correction register */
#define ADC_DSADC_IN3_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5060C24u)

/** \brief 60428, DSADC3 offset compensation register */
#define ADC_DSADC_IN3_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5060C28u)

/** \brief 6042C, DSADC3 timestamp register */
#define ADC_DSADC_IN3_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF5060C2Cu)

/** \brief 60430, DSADC3 timestamp counter */
#define ADC_DSADC_IN3_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5060C30u)

/** \brief 60434, DSADC3 result register main */
#define ADC_DSADC_IN3_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5060C34u)

/** \brief 60438, DSADC3 result register auxiliary */
#define ADC_DSADC_IN3_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5060C38u)

/** \brief 6043C, DSADC3 carrier generator synchronization register */
#define ADC_DSADC_IN3_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF5060C3Cu)

/** \brief 60440, DSADC3 rectification configuration register */
#define ADC_DSADC_IN3_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5060C40u)

/** \brief 60444, DSADC3 boundary select register */
#define ADC_DSADC_IN3_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5060C44u)

/** \brief 60448, DSADC3 integrator trigger configuration register */
#define ADC_DSADC_IN3_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5060C48u)

/** \brief 6044C, DSADC3 timestamp trigger configuration register */
#define ADC_DSADC_IN3_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF5060C4Cu)

/** \brief 60450, DSADC3 input mux trigger configuration register */
#define ADC_DSADC_IN3_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5060C50u)

/** \brief 60454, DSADC3 service request trigger configuration register */
#define ADC_DSADC_IN3_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5060C54u)

/** \brief 60458, DSADC3 channel error clear register */
#define ADC_DSADC_IN3_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5060C58u)

/** \brief 6045C, DSADC3 service request configuration register */
#define ADC_DSADC_IN3_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF5060C5Cu)

/** \brief 60460, DSADC3 integrator operational amplifier configuration */
#define ADC_DSADC_IN3_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5060C60u)

/** \brief 60464, DSADC3 carrier generation and rectification status register */
#define ADC_DSADC_IN3_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5060C64u)

/** \brief 60468, DSADC3 boundary mode configuration register */
#define ADC_DSADC_IN3_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5060C68u)

/** \brief 6046C, DSADC3 boundary request trigger configuration register */
#define ADC_DSADC_IN3_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF5060C6Cu)

/** \brief 60470, DSADC3 boundary status register */
#define ADC_DSADC_IN3_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5060C70u)

/** \brief 60800, DSADC4 channel configuration register */
#define ADC_DSADC_IN4_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5061000u)

/** \brief 60804, DSADC4 channel status register */
#define ADC_DSADC_IN4_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5061004u)

/** \brief 60808, DSADC4 common mode voltage register */
#define ADC_DSADC_IN4_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5061008u)

/** \brief 6080C, DSADC4 CIC configuration register */
#define ADC_DSADC_IN4_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506100Cu)

/** \brief 60810, DSADC4 integrator configuration register */
#define ADC_DSADC_IN4_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5061010u)

/** \brief 60814, DSADC4 intermediate integration value register */
#define ADC_DSADC_IN4_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5061014u)

/** \brief 60818, DSADC4 integrator status register */
#define ADC_DSADC_IN4_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5061018u)

/** \brief 6081C, DSADC4 gain calibration register */
#define ADC_DSADC_IN4_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506101Cu)

/** \brief 60820, DSADC4 gain control register */
#define ADC_DSADC_IN4_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5061020u)

/** \brief 60824, DSADC4 gain correction register */
#define ADC_DSADC_IN4_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5061024u)

/** \brief 60828, DSADC4 offset compensation register */
#define ADC_DSADC_IN4_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5061028u)

/** \brief 6082C, DSADC4 timestamp register */
#define ADC_DSADC_IN4_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506102Cu)

/** \brief 60830, DSADC4 timestamp counter */
#define ADC_DSADC_IN4_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5061030u)

/** \brief 60834, DSADC4 result register main */
#define ADC_DSADC_IN4_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5061034u)

/** \brief 60838, DSADC4 result register auxiliary */
#define ADC_DSADC_IN4_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5061038u)

/** \brief 6083C, DSADC4 carrier generator synchronization register */
#define ADC_DSADC_IN4_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506103Cu)

/** \brief 60840, DSADC4 rectification configuration register */
#define ADC_DSADC_IN4_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5061040u)

/** \brief 60844, DSADC4 boundary select register */
#define ADC_DSADC_IN4_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5061044u)

/** \brief 60848, DSADC4 integrator trigger configuration register */
#define ADC_DSADC_IN4_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5061048u)

/** \brief 6084C, DSADC4 timestamp trigger configuration register */
#define ADC_DSADC_IN4_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506104Cu)

/** \brief 60850, DSADC4 input mux trigger configuration register */
#define ADC_DSADC_IN4_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5061050u)

/** \brief 60854, DSADC4 service request trigger configuration register */
#define ADC_DSADC_IN4_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5061054u)

/** \brief 60858, DSADC4 channel error clear register */
#define ADC_DSADC_IN4_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5061058u)

/** \brief 6085C, DSADC4 service request configuration register */
#define ADC_DSADC_IN4_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506105Cu)

/** \brief 60860, DSADC4 integrator operational amplifier configuration */
#define ADC_DSADC_IN4_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5061060u)

/** \brief 60864, DSADC4 carrier generation and rectification status register */
#define ADC_DSADC_IN4_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5061064u)

/** \brief 60868, DSADC4 boundary mode configuration register */
#define ADC_DSADC_IN4_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5061068u)

/** \brief 6086C, DSADC4 boundary request trigger configuration register */
#define ADC_DSADC_IN4_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506106Cu)

/** \brief 60870, DSADC4 boundary status register */
#define ADC_DSADC_IN4_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5061070u)

/** \brief 60C00, DSADC5 channel configuration register */
#define ADC_DSADC_IN5_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5061400u)

/** \brief 60C04, DSADC5 channel status register */
#define ADC_DSADC_IN5_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5061404u)

/** \brief 60C08, DSADC5 common mode voltage register */
#define ADC_DSADC_IN5_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5061408u)

/** \brief 60C0C, DSADC5 CIC configuration register */
#define ADC_DSADC_IN5_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506140Cu)

/** \brief 60C10, DSADC5 integrator configuration register */
#define ADC_DSADC_IN5_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5061410u)

/** \brief 60C14, DSADC5 intermediate integration value register */
#define ADC_DSADC_IN5_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5061414u)

/** \brief 60C18, DSADC5 integrator status register */
#define ADC_DSADC_IN5_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5061418u)

/** \brief 60C1C, DSADC5 gain calibration register */
#define ADC_DSADC_IN5_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506141Cu)

/** \brief 60C20, DSADC5 gain control register */
#define ADC_DSADC_IN5_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5061420u)

/** \brief 60C24, DSADC5 gain correction register */
#define ADC_DSADC_IN5_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5061424u)

/** \brief 60C28, DSADC5 offset compensation register */
#define ADC_DSADC_IN5_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5061428u)

/** \brief 60C2C, DSADC5 timestamp register */
#define ADC_DSADC_IN5_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506142Cu)

/** \brief 60C30, DSADC5 timestamp counter */
#define ADC_DSADC_IN5_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5061430u)

/** \brief 60C34, DSADC5 result register main */
#define ADC_DSADC_IN5_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5061434u)

/** \brief 60C38, DSADC5 result register auxiliary */
#define ADC_DSADC_IN5_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5061438u)

/** \brief 60C3C, DSADC5 carrier generator synchronization register */
#define ADC_DSADC_IN5_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506143Cu)

/** \brief 60C40, DSADC5 rectification configuration register */
#define ADC_DSADC_IN5_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5061440u)

/** \brief 60C44, DSADC5 boundary select register */
#define ADC_DSADC_IN5_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5061444u)

/** \brief 60C48, DSADC5 integrator trigger configuration register */
#define ADC_DSADC_IN5_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5061448u)

/** \brief 60C4C, DSADC5 timestamp trigger configuration register */
#define ADC_DSADC_IN5_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506144Cu)

/** \brief 60C50, DSADC5 input mux trigger configuration register */
#define ADC_DSADC_IN5_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5061450u)

/** \brief 60C54, DSADC5 service request trigger configuration register */
#define ADC_DSADC_IN5_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5061454u)

/** \brief 60C58, DSADC5 channel error clear register */
#define ADC_DSADC_IN5_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5061458u)

/** \brief 60C5C, DSADC5 service request configuration register */
#define ADC_DSADC_IN5_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506145Cu)

/** \brief 60C60, DSADC5 integrator operational amplifier configuration */
#define ADC_DSADC_IN5_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5061460u)

/** \brief 60C64, DSADC5 carrier generation and rectification status register */
#define ADC_DSADC_IN5_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5061464u)

/** \brief 60C68, DSADC5 boundary mode configuration register */
#define ADC_DSADC_IN5_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5061468u)

/** \brief 60C6C, DSADC5 boundary request trigger configuration register */
#define ADC_DSADC_IN5_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506146Cu)

/** \brief 60C70, DSADC5 boundary status register */
#define ADC_DSADC_IN5_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5061470u)

/** \brief 61000, DSADC6 channel configuration register */
#define ADC_DSADC_IN6_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5061800u)

/** \brief 61004, DSADC6 channel status register */
#define ADC_DSADC_IN6_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5061804u)

/** \brief 61008, DSADC6 common mode voltage register */
#define ADC_DSADC_IN6_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5061808u)

/** \brief 6100C, DSADC6 CIC configuration register */
#define ADC_DSADC_IN6_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506180Cu)

/** \brief 61010, DSADC6 integrator configuration register */
#define ADC_DSADC_IN6_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5061810u)

/** \brief 61014, DSADC6 intermediate integration value register */
#define ADC_DSADC_IN6_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5061814u)

/** \brief 61018, DSADC6 integrator status register */
#define ADC_DSADC_IN6_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5061818u)

/** \brief 6101C, DSADC6 gain calibration register */
#define ADC_DSADC_IN6_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506181Cu)

/** \brief 61020, DSADC6 gain control register */
#define ADC_DSADC_IN6_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5061820u)

/** \brief 61024, DSADC6 gain correction register */
#define ADC_DSADC_IN6_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5061824u)

/** \brief 61028, DSADC6 offset compensation register */
#define ADC_DSADC_IN6_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5061828u)

/** \brief 6102C, DSADC6 timestamp register */
#define ADC_DSADC_IN6_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506182Cu)

/** \brief 61030, DSADC6 timestamp counter */
#define ADC_DSADC_IN6_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5061830u)

/** \brief 61034, DSADC6 result register main */
#define ADC_DSADC_IN6_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5061834u)

/** \brief 61038, DSADC6 result register auxiliary */
#define ADC_DSADC_IN6_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5061838u)

/** \brief 6103C, DSADC6 carrier generator synchronization register */
#define ADC_DSADC_IN6_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506183Cu)

/** \brief 61040, DSADC6 rectification configuration register */
#define ADC_DSADC_IN6_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5061840u)

/** \brief 61044, DSADC6 boundary select register */
#define ADC_DSADC_IN6_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5061844u)

/** \brief 61048, DSADC6 integrator trigger configuration register */
#define ADC_DSADC_IN6_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5061848u)

/** \brief 6104C, DSADC6 timestamp trigger configuration register */
#define ADC_DSADC_IN6_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506184Cu)

/** \brief 61050, DSADC6 input mux trigger configuration register */
#define ADC_DSADC_IN6_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5061850u)

/** \brief 61054, DSADC6 service request trigger configuration register */
#define ADC_DSADC_IN6_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5061854u)

/** \brief 61058, DSADC6 channel error clear register */
#define ADC_DSADC_IN6_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5061858u)

/** \brief 6105C, DSADC6 service request configuration register */
#define ADC_DSADC_IN6_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506185Cu)

/** \brief 61060, DSADC6 integrator operational amplifier configuration */
#define ADC_DSADC_IN6_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5061860u)

/** \brief 61064, DSADC6 carrier generation and rectification status register */
#define ADC_DSADC_IN6_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5061864u)

/** \brief 61068, DSADC6 boundary mode configuration register */
#define ADC_DSADC_IN6_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5061868u)

/** \brief 6106C, DSADC6 boundary request trigger configuration register */
#define ADC_DSADC_IN6_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506186Cu)

/** \brief 61070, DSADC6 boundary status register */
#define ADC_DSADC_IN6_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5061870u)

/** \brief 61400, DSADC7 channel configuration register */
#define ADC_DSADC_IN7_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5061C00u)

/** \brief 61404, DSADC7 channel status register */
#define ADC_DSADC_IN7_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5061C04u)

/** \brief 61408, DSADC7 common mode voltage register */
#define ADC_DSADC_IN7_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5061C08u)

/** \brief 6140C, DSADC7 CIC configuration register */
#define ADC_DSADC_IN7_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF5061C0Cu)

/** \brief 61410, DSADC7 integrator configuration register */
#define ADC_DSADC_IN7_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5061C10u)

/** \brief 61414, DSADC7 intermediate integration value register */
#define ADC_DSADC_IN7_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5061C14u)

/** \brief 61418, DSADC7 integrator status register */
#define ADC_DSADC_IN7_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5061C18u)

/** \brief 6141C, DSADC7 gain calibration register */
#define ADC_DSADC_IN7_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF5061C1Cu)

/** \brief 61420, DSADC7 gain control register */
#define ADC_DSADC_IN7_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5061C20u)

/** \brief 61424, DSADC7 gain correction register */
#define ADC_DSADC_IN7_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5061C24u)

/** \brief 61428, DSADC7 offset compensation register */
#define ADC_DSADC_IN7_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5061C28u)

/** \brief 6142C, DSADC7 timestamp register */
#define ADC_DSADC_IN7_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF5061C2Cu)

/** \brief 61430, DSADC7 timestamp counter */
#define ADC_DSADC_IN7_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5061C30u)

/** \brief 61434, DSADC7 result register main */
#define ADC_DSADC_IN7_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5061C34u)

/** \brief 61438, DSADC7 result register auxiliary */
#define ADC_DSADC_IN7_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5061C38u)

/** \brief 6143C, DSADC7 carrier generator synchronization register */
#define ADC_DSADC_IN7_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF5061C3Cu)

/** \brief 61440, DSADC7 rectification configuration register */
#define ADC_DSADC_IN7_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5061C40u)

/** \brief 61444, DSADC7 boundary select register */
#define ADC_DSADC_IN7_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5061C44u)

/** \brief 61448, DSADC7 integrator trigger configuration register */
#define ADC_DSADC_IN7_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5061C48u)

/** \brief 6144C, DSADC7 timestamp trigger configuration register */
#define ADC_DSADC_IN7_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF5061C4Cu)

/** \brief 61450, DSADC7 input mux trigger configuration register */
#define ADC_DSADC_IN7_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5061C50u)

/** \brief 61454, DSADC7 service request trigger configuration register */
#define ADC_DSADC_IN7_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5061C54u)

/** \brief 61458, DSADC7 channel error clear register */
#define ADC_DSADC_IN7_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5061C58u)

/** \brief 6145C, DSADC7 service request configuration register */
#define ADC_DSADC_IN7_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF5061C5Cu)

/** \brief 61460, DSADC7 integrator operational amplifier configuration */
#define ADC_DSADC_IN7_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5061C60u)

/** \brief 61464, DSADC7 carrier generation and rectification status register */
#define ADC_DSADC_IN7_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5061C64u)

/** \brief 61468, DSADC7 boundary mode configuration register */
#define ADC_DSADC_IN7_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5061C68u)

/** \brief 6146C, DSADC7 boundary request trigger configuration register */
#define ADC_DSADC_IN7_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF5061C6Cu)

/** \brief 61470, DSADC7 boundary status register */
#define ADC_DSADC_IN7_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5061C70u)

/** \brief 61800, DSADC8 channel configuration register */
#define ADC_DSADC_IN8_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5062000u)

/** \brief 61804, DSADC8 channel status register */
#define ADC_DSADC_IN8_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5062004u)

/** \brief 61808, DSADC8 common mode voltage register */
#define ADC_DSADC_IN8_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5062008u)

/** \brief 6180C, DSADC8 CIC configuration register */
#define ADC_DSADC_IN8_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506200Cu)

/** \brief 61810, DSADC8 integrator configuration register */
#define ADC_DSADC_IN8_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5062010u)

/** \brief 61814, DSADC8 intermediate integration value register */
#define ADC_DSADC_IN8_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5062014u)

/** \brief 61818, DSADC8 integrator status register */
#define ADC_DSADC_IN8_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5062018u)

/** \brief 6181C, DSADC8 gain calibration register */
#define ADC_DSADC_IN8_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506201Cu)

/** \brief 61820, DSADC8 gain control register */
#define ADC_DSADC_IN8_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5062020u)

/** \brief 61824, DSADC8 gain correction register */
#define ADC_DSADC_IN8_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5062024u)

/** \brief 61828, DSADC8 offset compensation register */
#define ADC_DSADC_IN8_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5062028u)

/** \brief 6182C, DSADC8 timestamp register */
#define ADC_DSADC_IN8_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506202Cu)

/** \brief 61830, DSADC8 timestamp counter */
#define ADC_DSADC_IN8_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5062030u)

/** \brief 61834, DSADC8 result register main */
#define ADC_DSADC_IN8_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5062034u)

/** \brief 61838, DSADC8 result register auxiliary */
#define ADC_DSADC_IN8_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5062038u)

/** \brief 6183C, DSADC8 carrier generator synchronization register */
#define ADC_DSADC_IN8_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506203Cu)

/** \brief 61840, DSADC8 rectification configuration register */
#define ADC_DSADC_IN8_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5062040u)

/** \brief 61844, DSADC8 boundary select register */
#define ADC_DSADC_IN8_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5062044u)

/** \brief 61848, DSADC8 integrator trigger configuration register */
#define ADC_DSADC_IN8_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5062048u)

/** \brief 6184C, DSADC8 timestamp trigger configuration register */
#define ADC_DSADC_IN8_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506204Cu)

/** \brief 61850, DSADC8 input mux trigger configuration register */
#define ADC_DSADC_IN8_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5062050u)

/** \brief 61854, DSADC8 service request trigger configuration register */
#define ADC_DSADC_IN8_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5062054u)

/** \brief 61858, DSADC8 channel error clear register */
#define ADC_DSADC_IN8_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5062058u)

/** \brief 6185C, DSADC8 service request configuration register */
#define ADC_DSADC_IN8_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506205Cu)

/** \brief 61860, DSADC8 integrator operational amplifier configuration */
#define ADC_DSADC_IN8_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5062060u)

/** \brief 61864, DSADC8 carrier generation and rectification status register */
#define ADC_DSADC_IN8_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5062064u)

/** \brief 61868, DSADC8 boundary mode configuration register */
#define ADC_DSADC_IN8_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5062068u)

/** \brief 6186C, DSADC8 boundary request trigger configuration register */
#define ADC_DSADC_IN8_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506206Cu)

/** \brief 61870, DSADC8 boundary status register */
#define ADC_DSADC_IN8_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5062070u)

/** \brief 61C00, DSADC9 channel configuration register */
#define ADC_DSADC_IN9_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHCFG*)0xF5062400u)

/** \brief 61C04, DSADC9 channel status register */
#define ADC_DSADC_IN9_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHST*)0xF5062404u)

/** \brief 61C08, DSADC9 common mode voltage register */
#define ADC_DSADC_IN9_VCM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_VCM*)0xF5062408u)

/** \brief 61C0C, DSADC9 CIC configuration register */
#define ADC_DSADC_IN9_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CICCFG*)0xF506240Cu)

/** \brief 61C10, DSADC9 integrator configuration register */
#define ADC_DSADC_IN9_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTCFG*)0xF5062410u)

/** \brief 61C14, DSADC9 intermediate integration value register */
#define ADC_DSADC_IN9_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTIVAL*)0xF5062414u)

/** \brief 61C18, DSADC9 integrator status register */
#define ADC_DSADC_IN9_INTST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTST*)0xF5062418u)

/** \brief 61C1C, DSADC9 gain calibration register */
#define ADC_DSADC_IN9_GAINCAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCAL*)0xF506241Cu)

/** \brief 61C20, DSADC9 gain control register */
#define ADC_DSADC_IN9_GAINCTR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCTR*)0xF5062420u)

/** \brief 61C24, DSADC9 gain correction register */
#define ADC_DSADC_IN9_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_GAINCORR*)0xF5062424u)

/** \brief 61C28, DSADC9 offset compensation register */
#define ADC_DSADC_IN9_OFFCOMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OFFCOMP*)0xF5062428u)

/** \brief 61C2C, DSADC9 timestamp register */
#define ADC_DSADC_IN9_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTMP*)0xF506242Cu)

/** \brief 61C30, DSADC9 timestamp counter */
#define ADC_DSADC_IN9_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSCNT*)0xF5062430u)

/** \brief 61C34, DSADC9 result register main */
#define ADC_DSADC_IN9_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESM*)0xF5062434u)

/** \brief 61C38, DSADC9 result register auxiliary */
#define ADC_DSADC_IN9_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RESA*)0xF5062438u)

/** \brief 61C3C, DSADC9 carrier generator synchronization register */
#define ADC_DSADC_IN9_CGSYNC /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGSYNC*)0xF506243Cu)

/** \brief 61C40, DSADC9 rectification configuration register */
#define ADC_DSADC_IN9_RECTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_RECTCFG*)0xF5062440u)

/** \brief 61C44, DSADC9 boundary select register */
#define ADC_DSADC_IN9_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDSEL*)0xF5062444u)

/** \brief 61C48, DSADC9 integrator trigger configuration register */
#define ADC_DSADC_IN9_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_INTTRCFG*)0xF5062448u)

/** \brief 61C4C, DSADC9 timestamp trigger configuration register */
#define ADC_DSADC_IN9_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_TSTRCFG*)0xF506244Cu)

/** \brief 61C50, DSADC9 input mux trigger configuration register */
#define ADC_DSADC_IN9_IMXTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_IMXTRCFG*)0xF5062450u)

/** \brief 61C54, DSADC9 service request trigger configuration register */
#define ADC_DSADC_IN9_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRTRCFG*)0xF5062454u)

/** \brief 61C58, DSADC9 channel error clear register */
#define ADC_DSADC_IN9_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CHERRCL*)0xF5062458u)

/** \brief 61C5C, DSADC9 service request configuration register */
#define ADC_DSADC_IN9_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_SRCFG*)0xF506245Cu)

/** \brief 61C60, DSADC9 integrator operational amplifier configuration */
#define ADC_DSADC_IN9_OTA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_OTA*)0xF5062460u)

/** \brief 61C64, DSADC9 carrier generation and rectification status register */
#define ADC_DSADC_IN9_CGRECST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_CGRECST*)0xF5062464u)

/** \brief 61C68, DSADC9 boundary mode configuration register */
#define ADC_DSADC_IN9_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDCFG*)0xF5062468u)

/** \brief 61C6C, DSADC9 boundary request trigger configuration register */
#define ADC_DSADC_IN9_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BNDTRCFG*)0xF506246Cu)

/** \brief 61C70, DSADC9 boundary status register */
#define ADC_DSADC_IN9_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_IN_BOUNDST*)0xF5062470u)

/** \brief 63000, EXMOD0 channel configuration register */
#define ADC_DSADC_EX0_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5063800u)

/** \brief 63004, EXMOD0 channel status register */
#define ADC_DSADC_EX0_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5063804u)

/** \brief 63008, EXMOD0 CIC configuration register */
#define ADC_DSADC_EX0_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5063808u)

/** \brief 6300C, EXMOD0 integrator configuration register */
#define ADC_DSADC_EX0_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF506380Cu)

/** \brief 63010, EXMOD0 timestamp register */
#define ADC_DSADC_EX0_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5063810u)

/** \brief 63014, EXMOD0 timestamp counter */
#define ADC_DSADC_EX0_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5063814u)

/** \brief 63018, EXMOD0 result register main */
#define ADC_DSADC_EX0_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5063818u)

/** \brief 6301C, EXMOD0 result register auxiliary */
#define ADC_DSADC_EX0_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF506381Cu)

/** \brief 63020, EXMOD0 boundary select register */
#define ADC_DSADC_EX0_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5063820u)

/** \brief 63024, EXMOD0 integrator trigger configuration register */
#define ADC_DSADC_EX0_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5063824u)

/** \brief 63028, EXMOD0 timestamp trigger configuration register */
#define ADC_DSADC_EX0_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5063828u)

/** \brief 6302C, EXMOD0 service request trigger configuration register */
#define ADC_DSADC_EX0_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF506382Cu)

/** \brief 63030, EXMOD0 channel error clear register */
#define ADC_DSADC_EX0_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5063830u)

/** \brief 63034, EXMOD0 gain correction register */
#define ADC_DSADC_EX0_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5063834u)

/** \brief 63038, EXMOD0 service request configuration register */
#define ADC_DSADC_EX0_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5063838u)

/** \brief 6303C, EXMOD0 boundary mode configuration register */
#define ADC_DSADC_EX0_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF506383Cu)

/** \brief 63040, EXMOD0 boundary request trigger configuration register */
#define ADC_DSADC_EX0_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5063840u)

/** \brief 63044, EXMOD0 boundary status register */
#define ADC_DSADC_EX0_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5063844u)

/** \brief 63400, EXMOD1 channel configuration register */
#define ADC_DSADC_EX1_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5063C00u)

/** \brief 63404, EXMOD1 channel status register */
#define ADC_DSADC_EX1_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5063C04u)

/** \brief 63408, EXMOD1 CIC configuration register */
#define ADC_DSADC_EX1_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5063C08u)

/** \brief 6340C, EXMOD1 integrator configuration register */
#define ADC_DSADC_EX1_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF5063C0Cu)

/** \brief 63410, EXMOD1 timestamp register */
#define ADC_DSADC_EX1_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5063C10u)

/** \brief 63414, EXMOD1 timestamp counter */
#define ADC_DSADC_EX1_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5063C14u)

/** \brief 63418, EXMOD1 result register main */
#define ADC_DSADC_EX1_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5063C18u)

/** \brief 6341C, EXMOD1 result register auxiliary */
#define ADC_DSADC_EX1_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF5063C1Cu)

/** \brief 63420, EXMOD1 boundary select register */
#define ADC_DSADC_EX1_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5063C20u)

/** \brief 63424, EXMOD1 integrator trigger configuration register */
#define ADC_DSADC_EX1_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5063C24u)

/** \brief 63428, EXMOD1 timestamp trigger configuration register */
#define ADC_DSADC_EX1_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5063C28u)

/** \brief 6342C, EXMOD1 service request trigger configuration register */
#define ADC_DSADC_EX1_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF5063C2Cu)

/** \brief 63430, EXMOD1 channel error clear register */
#define ADC_DSADC_EX1_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5063C30u)

/** \brief 63434, EXMOD1 gain correction register */
#define ADC_DSADC_EX1_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5063C34u)

/** \brief 63438, EXMOD1 service request configuration register */
#define ADC_DSADC_EX1_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5063C38u)

/** \brief 6343C, EXMOD1 boundary mode configuration register */
#define ADC_DSADC_EX1_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF5063C3Cu)

/** \brief 63440, EXMOD1 boundary request trigger configuration register */
#define ADC_DSADC_EX1_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5063C40u)

/** \brief 63444, EXMOD1 boundary status register */
#define ADC_DSADC_EX1_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5063C44u)

/** \brief 63800, EXMOD2 channel configuration register */
#define ADC_DSADC_EX2_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5064000u)

/** \brief 63804, EXMOD2 channel status register */
#define ADC_DSADC_EX2_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5064004u)

/** \brief 63808, EXMOD2 CIC configuration register */
#define ADC_DSADC_EX2_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5064008u)

/** \brief 6380C, EXMOD2 integrator configuration register */
#define ADC_DSADC_EX2_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF506400Cu)

/** \brief 63810, EXMOD2 timestamp register */
#define ADC_DSADC_EX2_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5064010u)

/** \brief 63814, EXMOD2 timestamp counter */
#define ADC_DSADC_EX2_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5064014u)

/** \brief 63818, EXMOD2 result register main */
#define ADC_DSADC_EX2_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5064018u)

/** \brief 6381C, EXMOD2 result register auxiliary */
#define ADC_DSADC_EX2_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF506401Cu)

/** \brief 63820, EXMOD2 boundary select register */
#define ADC_DSADC_EX2_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5064020u)

/** \brief 63824, EXMOD2 integrator trigger configuration register */
#define ADC_DSADC_EX2_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5064024u)

/** \brief 63828, EXMOD2 timestamp trigger configuration register */
#define ADC_DSADC_EX2_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5064028u)

/** \brief 6382C, EXMOD2 service request trigger configuration register */
#define ADC_DSADC_EX2_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF506402Cu)

/** \brief 63830, EXMOD2 channel error clear register */
#define ADC_DSADC_EX2_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5064030u)

/** \brief 63834, EXMOD2 gain correction register */
#define ADC_DSADC_EX2_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5064034u)

/** \brief 63838, EXMOD2 service request configuration register */
#define ADC_DSADC_EX2_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5064038u)

/** \brief 6383C, EXMOD2 boundary mode configuration register */
#define ADC_DSADC_EX2_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF506403Cu)

/** \brief 63840, EXMOD2 boundary request trigger configuration register */
#define ADC_DSADC_EX2_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5064040u)

/** \brief 63844, EXMOD2 boundary status register */
#define ADC_DSADC_EX2_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5064044u)

/** \brief 63C00, EXMOD3 channel configuration register */
#define ADC_DSADC_EX3_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5064400u)

/** \brief 63C04, EXMOD3 channel status register */
#define ADC_DSADC_EX3_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5064404u)

/** \brief 63C08, EXMOD3 CIC configuration register */
#define ADC_DSADC_EX3_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5064408u)

/** \brief 63C0C, EXMOD3 integrator configuration register */
#define ADC_DSADC_EX3_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF506440Cu)

/** \brief 63C10, EXMOD3 timestamp register */
#define ADC_DSADC_EX3_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5064410u)

/** \brief 63C14, EXMOD3 timestamp counter */
#define ADC_DSADC_EX3_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5064414u)

/** \brief 63C18, EXMOD3 result register main */
#define ADC_DSADC_EX3_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5064418u)

/** \brief 63C1C, EXMOD3 result register auxiliary */
#define ADC_DSADC_EX3_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF506441Cu)

/** \brief 63C20, EXMOD3 boundary select register */
#define ADC_DSADC_EX3_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5064420u)

/** \brief 63C24, EXMOD3 integrator trigger configuration register */
#define ADC_DSADC_EX3_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5064424u)

/** \brief 63C28, EXMOD3 timestamp trigger configuration register */
#define ADC_DSADC_EX3_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5064428u)

/** \brief 63C2C, EXMOD3 service request trigger configuration register */
#define ADC_DSADC_EX3_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF506442Cu)

/** \brief 63C30, EXMOD3 channel error clear register */
#define ADC_DSADC_EX3_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5064430u)

/** \brief 63C34, EXMOD3 gain correction register */
#define ADC_DSADC_EX3_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5064434u)

/** \brief 63C38, EXMOD3 service request configuration register */
#define ADC_DSADC_EX3_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5064438u)

/** \brief 63C3C, EXMOD3 boundary mode configuration register */
#define ADC_DSADC_EX3_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF506443Cu)

/** \brief 63C40, EXMOD3 boundary request trigger configuration register */
#define ADC_DSADC_EX3_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5064440u)

/** \brief 63C44, EXMOD3 boundary status register */
#define ADC_DSADC_EX3_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5064444u)

/** \brief 64000, EXMOD4 channel configuration register */
#define ADC_DSADC_EX4_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5064800u)

/** \brief 64004, EXMOD4 channel status register */
#define ADC_DSADC_EX4_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5064804u)

/** \brief 64008, EXMOD4 CIC configuration register */
#define ADC_DSADC_EX4_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5064808u)

/** \brief 6400C, EXMOD4 integrator configuration register */
#define ADC_DSADC_EX4_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF506480Cu)

/** \brief 64010, EXMOD4 timestamp register */
#define ADC_DSADC_EX4_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5064810u)

/** \brief 64014, EXMOD4 timestamp counter */
#define ADC_DSADC_EX4_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5064814u)

/** \brief 64018, EXMOD4 result register main */
#define ADC_DSADC_EX4_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5064818u)

/** \brief 6401C, EXMOD4 result register auxiliary */
#define ADC_DSADC_EX4_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF506481Cu)

/** \brief 64020, EXMOD4 boundary select register */
#define ADC_DSADC_EX4_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5064820u)

/** \brief 64024, EXMOD4 integrator trigger configuration register */
#define ADC_DSADC_EX4_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5064824u)

/** \brief 64028, EXMOD4 timestamp trigger configuration register */
#define ADC_DSADC_EX4_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5064828u)

/** \brief 6402C, EXMOD4 service request trigger configuration register */
#define ADC_DSADC_EX4_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF506482Cu)

/** \brief 64030, EXMOD4 channel error clear register */
#define ADC_DSADC_EX4_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5064830u)

/** \brief 64034, EXMOD4 gain correction register */
#define ADC_DSADC_EX4_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5064834u)

/** \brief 64038, EXMOD4 service request configuration register */
#define ADC_DSADC_EX4_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5064838u)

/** \brief 6403C, EXMOD4 boundary mode configuration register */
#define ADC_DSADC_EX4_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF506483Cu)

/** \brief 64040, EXMOD4 boundary request trigger configuration register */
#define ADC_DSADC_EX4_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5064840u)

/** \brief 64044, EXMOD4 boundary status register */
#define ADC_DSADC_EX4_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5064844u)

/** \brief 64400, EXMOD5 channel configuration register */
#define ADC_DSADC_EX5_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5064C00u)

/** \brief 64404, EXMOD5 channel status register */
#define ADC_DSADC_EX5_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5064C04u)

/** \brief 64408, EXMOD5 CIC configuration register */
#define ADC_DSADC_EX5_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5064C08u)

/** \brief 6440C, EXMOD5 integrator configuration register */
#define ADC_DSADC_EX5_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF5064C0Cu)

/** \brief 64410, EXMOD5 timestamp register */
#define ADC_DSADC_EX5_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5064C10u)

/** \brief 64414, EXMOD5 timestamp counter */
#define ADC_DSADC_EX5_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5064C14u)

/** \brief 64418, EXMOD5 result register main */
#define ADC_DSADC_EX5_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5064C18u)

/** \brief 6441C, EXMOD5 result register auxiliary */
#define ADC_DSADC_EX5_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF5064C1Cu)

/** \brief 64420, EXMOD5 boundary select register */
#define ADC_DSADC_EX5_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5064C20u)

/** \brief 64424, EXMOD5 integrator trigger configuration register */
#define ADC_DSADC_EX5_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5064C24u)

/** \brief 64428, EXMOD5 timestamp trigger configuration register */
#define ADC_DSADC_EX5_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5064C28u)

/** \brief 6442C, EXMOD5 service request trigger configuration register */
#define ADC_DSADC_EX5_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF5064C2Cu)

/** \brief 64430, EXMOD5 channel error clear register */
#define ADC_DSADC_EX5_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5064C30u)

/** \brief 64434, EXMOD5 gain correction register */
#define ADC_DSADC_EX5_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5064C34u)

/** \brief 64438, EXMOD5 service request configuration register */
#define ADC_DSADC_EX5_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5064C38u)

/** \brief 6443C, EXMOD5 boundary mode configuration register */
#define ADC_DSADC_EX5_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF5064C3Cu)

/** \brief 64440, EXMOD5 boundary request trigger configuration register */
#define ADC_DSADC_EX5_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5064C40u)

/** \brief 64444, EXMOD5 boundary status register */
#define ADC_DSADC_EX5_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5064C44u)

/** \brief 64800, EXMOD6 channel configuration register */
#define ADC_DSADC_EX6_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5065000u)

/** \brief 64804, EXMOD6 channel status register */
#define ADC_DSADC_EX6_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5065004u)

/** \brief 64808, EXMOD6 CIC configuration register */
#define ADC_DSADC_EX6_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5065008u)

/** \brief 6480C, EXMOD6 integrator configuration register */
#define ADC_DSADC_EX6_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF506500Cu)

/** \brief 64810, EXMOD6 timestamp register */
#define ADC_DSADC_EX6_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5065010u)

/** \brief 64814, EXMOD6 timestamp counter */
#define ADC_DSADC_EX6_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5065014u)

/** \brief 64818, EXMOD6 result register main */
#define ADC_DSADC_EX6_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5065018u)

/** \brief 6481C, EXMOD6 result register auxiliary */
#define ADC_DSADC_EX6_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF506501Cu)

/** \brief 64820, EXMOD6 boundary select register */
#define ADC_DSADC_EX6_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5065020u)

/** \brief 64824, EXMOD6 integrator trigger configuration register */
#define ADC_DSADC_EX6_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5065024u)

/** \brief 64828, EXMOD6 timestamp trigger configuration register */
#define ADC_DSADC_EX6_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5065028u)

/** \brief 6482C, EXMOD6 service request trigger configuration register */
#define ADC_DSADC_EX6_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF506502Cu)

/** \brief 64830, EXMOD6 channel error clear register */
#define ADC_DSADC_EX6_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5065030u)

/** \brief 64834, EXMOD6 gain correction register */
#define ADC_DSADC_EX6_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5065034u)

/** \brief 64838, EXMOD6 service request configuration register */
#define ADC_DSADC_EX6_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5065038u)

/** \brief 6483C, EXMOD6 boundary mode configuration register */
#define ADC_DSADC_EX6_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF506503Cu)

/** \brief 64840, EXMOD6 boundary request trigger configuration register */
#define ADC_DSADC_EX6_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5065040u)

/** \brief 64844, EXMOD6 boundary status register */
#define ADC_DSADC_EX6_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5065044u)

/** \brief 64C00, EXMOD7 channel configuration register */
#define ADC_DSADC_EX7_CHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHCFG*)0xF5065400u)

/** \brief 64C04, EXMOD7 channel status register */
#define ADC_DSADC_EX7_CHST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHST*)0xF5065404u)

/** \brief 64C08, EXMOD7 CIC configuration register */
#define ADC_DSADC_EX7_CICCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CICCFG*)0xF5065408u)

/** \brief 64C0C, EXMOD7 integrator configuration register */
#define ADC_DSADC_EX7_INTCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTCFG*)0xF506540Cu)

/** \brief 64C10, EXMOD7 timestamp register */
#define ADC_DSADC_EX7_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTMP*)0xF5065410u)

/** \brief 64C14, EXMOD7 timestamp counter */
#define ADC_DSADC_EX7_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSCNT*)0xF5065414u)

/** \brief 64C18, EXMOD7 result register main */
#define ADC_DSADC_EX7_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESM*)0xF5065418u)

/** \brief 64C1C, EXMOD7 result register auxiliary */
#define ADC_DSADC_EX7_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_RESA*)0xF506541Cu)

/** \brief 64C20, EXMOD7 boundary select register */
#define ADC_DSADC_EX7_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDSEL*)0xF5065420u)

/** \brief 64C24, EXMOD7 integrator trigger configuration register */
#define ADC_DSADC_EX7_INTTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_INTTRCFG*)0xF5065424u)

/** \brief 64C28, EXMOD7 timestamp trigger configuration register */
#define ADC_DSADC_EX7_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_TSTRCFG*)0xF5065428u)

/** \brief 64C2C, EXMOD7 service request trigger configuration register */
#define ADC_DSADC_EX7_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRTRCFG*)0xF506542Cu)

/** \brief 64C30, EXMOD7 channel error clear register */
#define ADC_DSADC_EX7_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_CHERRCL*)0xF5065430u)

/** \brief 64C34, EXMOD7 gain correction register */
#define ADC_DSADC_EX7_GAINCORR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_GAINCORR*)0xF5065434u)

/** \brief 64C38, EXMOD7 service request configuration register */
#define ADC_DSADC_EX7_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_SRCFG*)0xF5065438u)

/** \brief 64C3C, EXMOD7 boundary mode configuration register */
#define ADC_DSADC_EX7_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDCFG*)0xF506543Cu)

/** \brief 64C40, EXMOD7 boundary request trigger configuration register */
#define ADC_DSADC_EX7_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BNDTRCFG*)0xF5065440u)

/** \brief 64C44, EXMOD7 boundary status register */
#define ADC_DSADC_EX7_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADC_EX_BOUNDST*)0xF5065444u)

/** \brief BF004, CDSP global reset control */
#define ADC_CDSP_GLOBRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GLOBRD*)0xF50BF804u)

/** \brief BF008, CDSP boudary flag event register */
#define ADC_CDSP_BNDCF /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_BNDCF*)0xF50BF808u)

/** \brief BF00C, CDSP boundary flag event clear */
#define ADC_CDSP_BNDCFCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_BNDCFCL*)0xF50BF80Cu)

/** \brief BF010, CDSP sleep status register */
#define ADC_CDSP_SLPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_SLPST*)0xF50BF810u)

/** \brief BF014, CDSP event flag register 0 */
#define ADC_CDSP_RESEV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_RESEV*)0xF50BF814u)

/** \brief BF018, CDSP event flag register 1 */
#define ADC_CDSP_RESEV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_RESEV*)0xF50BF818u)

/** \brief BF01C, CDSP event flag register 2 */
#define ADC_CDSP_RESEV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_RESEV*)0xF50BF81Cu)

/** \brief BF020, CDSP result event flag clear 0 */
#define ADC_CDSP_RESEVCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_RESEVCLR*)0xF50BF820u)

/** \brief BF024, CDSP result event flag clear 1 */
#define ADC_CDSP_RESEVCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_RESEVCLR*)0xF50BF824u)

/** \brief BF028, CDSP result event flag clear 2 */
#define ADC_CDSP_RESEVCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_RESEVCLR*)0xF50BF828u)

/** \brief BF0C0, CDSP input from general purpose register 0 */
#define ADC_CDSP_GP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GP*)0xF50BF8C0u)

/** \brief BF0C4, CDSP input from general purpose register 1 */
#define ADC_CDSP_GP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GP*)0xF50BF8C4u)

/** \brief BF0C8, CDSP input from general purpose register 2 */
#define ADC_CDSP_GP2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GP*)0xF50BF8C8u)

/** \brief BF0CC, CDSP input from general purpose register 3 */
#define ADC_CDSP_GP3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GP*)0xF50BF8CCu)

/** \brief BF0D0, CDSP wake up error flag register */
#define ADC_CDSP_WUERREV /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_WUERREV*)0xF50BF8D0u)

/** \brief BF0D4, CDSP wake up error event clear register */
#define ADC_CDSP_WUERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_WUERRCL*)0xF50BF8D4u)

/** \brief BF0D8, CDSP global run control register */
#define ADC_CDSP_GLOBRCD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GLOBRCD*)0xF50BF8D8u)

/** \brief BF0DC, CDSP global halt control register */
#define ADC_CDSP_GLOBHCD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GLOBHCD*)0xF50BF8DCu)

/** \brief BF0E0, CDSP global run status register */
#define ADC_CDSP_GLOBRSD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GLOBRSD*)0xF50BF8E0u)

/** \brief BF0E4, CDSP global halt status register */
#define ADC_CDSP_GLOBHSTD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_GLOBHSTD*)0xF50BF8E4u)

/** \brief BF0E8, OCDS control and status register 0 for CDSP0-8 */
#define ADC_CDSP_OCSCDSPA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_OCSCDSPA*)0xF50BF8E8u)

/** \brief BF0EC, OCDS control and status register 1 for CDSP9-17 */
#define ADC_CDSP_OCSCDSPB /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_OCSCDSPB*)0xF50BF8ECu)

/** \brief BF400, CDSP0 debug status register */
#define ADC_CDSP_DB0_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFC00u)

/** \brief BF404, CDSP0 debug command register */
#define ADC_CDSP_DB0_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFC04u)

/** \brief BF408, CDSP0 debug address register */
#define ADC_CDSP_DB0_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFC08u)

/** \brief BF40C, CDSP0 debug data register */
#define ADC_CDSP_DB0_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFC0Cu)

/** \brief BF410, CDSP0 debug reset register */
#define ADC_CDSP_DB0_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFC10u)

/** \brief BF420, CDSP1 debug status register */
#define ADC_CDSP_DB1_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFC20u)

/** \brief BF424, CDSP1 debug command register */
#define ADC_CDSP_DB1_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFC24u)

/** \brief BF428, CDSP1 debug address register */
#define ADC_CDSP_DB1_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFC28u)

/** \brief BF42C, CDSP1 debug data register */
#define ADC_CDSP_DB1_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFC2Cu)

/** \brief BF430, CDSP1 debug reset register */
#define ADC_CDSP_DB1_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFC30u)

/** \brief BF440, CDSP2 debug status register */
#define ADC_CDSP_DB2_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFC40u)

/** \brief BF444, CDSP2 debug command register */
#define ADC_CDSP_DB2_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFC44u)

/** \brief BF448, CDSP2 debug address register */
#define ADC_CDSP_DB2_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFC48u)

/** \brief BF44C, CDSP2 debug data register */
#define ADC_CDSP_DB2_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFC4Cu)

/** \brief BF450, CDSP2 debug reset register */
#define ADC_CDSP_DB2_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFC50u)

/** \brief BF460, CDSP3 debug status register */
#define ADC_CDSP_DB3_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFC60u)

/** \brief BF464, CDSP3 debug command register */
#define ADC_CDSP_DB3_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFC64u)

/** \brief BF468, CDSP3 debug address register */
#define ADC_CDSP_DB3_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFC68u)

/** \brief BF46C, CDSP3 debug data register */
#define ADC_CDSP_DB3_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFC6Cu)

/** \brief BF470, CDSP3 debug reset register */
#define ADC_CDSP_DB3_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFC70u)

/** \brief BF480, CDSP4 debug status register */
#define ADC_CDSP_DB4_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFC80u)

/** \brief BF484, CDSP4 debug command register */
#define ADC_CDSP_DB4_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFC84u)

/** \brief BF488, CDSP4 debug address register */
#define ADC_CDSP_DB4_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFC88u)

/** \brief BF48C, CDSP4 debug data register */
#define ADC_CDSP_DB4_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFC8Cu)

/** \brief BF490, CDSP4 debug reset register */
#define ADC_CDSP_DB4_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFC90u)

/** \brief BF4A0, CDSP5 debug status register */
#define ADC_CDSP_DB5_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFCA0u)

/** \brief BF4A4, CDSP5 debug command register */
#define ADC_CDSP_DB5_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFCA4u)

/** \brief BF4A8, CDSP5 debug address register */
#define ADC_CDSP_DB5_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFCA8u)

/** \brief BF4AC, CDSP5 debug data register */
#define ADC_CDSP_DB5_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFCACu)

/** \brief BF4B0, CDSP5 debug reset register */
#define ADC_CDSP_DB5_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFCB0u)

/** \brief BF4C0, CDSP6 debug status register */
#define ADC_CDSP_DB6_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFCC0u)

/** \brief BF4C4, CDSP6 debug command register */
#define ADC_CDSP_DB6_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFCC4u)

/** \brief BF4C8, CDSP6 debug address register */
#define ADC_CDSP_DB6_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFCC8u)

/** \brief BF4CC, CDSP6 debug data register */
#define ADC_CDSP_DB6_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFCCCu)

/** \brief BF4D0, CDSP6 debug reset register */
#define ADC_CDSP_DB6_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFCD0u)

/** \brief BF4E0, CDSP7 debug status register */
#define ADC_CDSP_DB7_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFCE0u)

/** \brief BF4E4, CDSP7 debug command register */
#define ADC_CDSP_DB7_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFCE4u)

/** \brief BF4E8, CDSP7 debug address register */
#define ADC_CDSP_DB7_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFCE8u)

/** \brief BF4EC, CDSP7 debug data register */
#define ADC_CDSP_DB7_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFCECu)

/** \brief BF4F0, CDSP7 debug reset register */
#define ADC_CDSP_DB7_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFCF0u)

/** \brief BF500, CDSP8 debug status register */
#define ADC_CDSP_DB8_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFD00u)

/** \brief BF504, CDSP8 debug command register */
#define ADC_CDSP_DB8_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFD04u)

/** \brief BF508, CDSP8 debug address register */
#define ADC_CDSP_DB8_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFD08u)

/** \brief BF50C, CDSP8 debug data register */
#define ADC_CDSP_DB8_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFD0Cu)

/** \brief BF510, CDSP8 debug reset register */
#define ADC_CDSP_DB8_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFD10u)

/** \brief BF520, CDSP9 debug status register */
#define ADC_CDSP_DB9_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFD20u)

/** \brief BF524, CDSP9 debug command register */
#define ADC_CDSP_DB9_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFD24u)

/** \brief BF528, CDSP9 debug address register */
#define ADC_CDSP_DB9_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFD28u)

/** \brief BF52C, CDSP9 debug data register */
#define ADC_CDSP_DB9_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFD2Cu)

/** \brief BF530, CDSP9 debug reset register */
#define ADC_CDSP_DB9_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFD30u)

/** \brief BF540, CDSP10 debug status register */
#define ADC_CDSP_DB10_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFD40u)

/** \brief BF544, CDSP10 debug command register */
#define ADC_CDSP_DB10_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFD44u)

/** \brief BF548, CDSP10 debug address register */
#define ADC_CDSP_DB10_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFD48u)

/** \brief BF54C, CDSP10 debug data register */
#define ADC_CDSP_DB10_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFD4Cu)

/** \brief BF550, CDSP10 debug reset register */
#define ADC_CDSP_DB10_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFD50u)

/** \brief BF560, CDSP11 debug status register */
#define ADC_CDSP_DB11_STATUS /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_STATUS*)0xF50BFD60u)

/** \brief BF564, CDSP11 debug command register */
#define ADC_CDSP_DB11_CMD /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_CMD*)0xF50BFD64u)

/** \brief BF568, CDSP11 debug address register */
#define ADC_CDSP_DB11_ADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_ADDR*)0xF50BFD68u)

/** \brief BF56C, CDSP11 debug data register */
#define ADC_CDSP_DB11_DATA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_DATA*)0xF50BFD6Cu)

/** \brief BF570, CDSP11 debug reset register */
#define ADC_CDSP_DB11_RESET /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DB_RESET*)0xF50BFD70u)

/** \brief C1400, CDSP0 configuration register */
#define ADC_CDSP_DSP0_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50C1C00u)

/** \brief C1404, CDSP0 boundary trigger configuration register */
#define ADC_CDSP_DSP0_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50C1C04u)

/** \brief C1408, CDSP0 boundary mode configuration register */
#define ADC_CDSP_DSP0_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50C1C08u)

/** \brief C140C, CDSP0 boundary status register */
#define ADC_CDSP_DSP0_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50C1C0Cu)

/** \brief C1410, CDSP0 boundary select register */
#define ADC_CDSP_DSP0_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50C1C10u)

/** \brief C1414, CDSP0 time stamp trigger configuration register */
#define ADC_CDSP_DSP0_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50C1C14u)

/** \brief C1418, CDSP0 time-stamp register */
#define ADC_CDSP_DSP0_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50C1C18u)

/** \brief C141C, CDSP0 time-stamp counter */
#define ADC_CDSP_DSP0_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50C1C1Cu)

/** \brief C1420, CDSP0 service request trigger configuration register  */
#define ADC_CDSP_DSP0_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50C1C20u)

/** \brief C1424, CDSP0 service request configuration register */
#define ADC_CDSP_DSP0_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50C1C24u)

/** \brief C1428, CDSP0 software configuration register */
#define ADC_CDSP_DSP0_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50C1C28u)

/** \brief C142C, CDSP0 intermediate integration value */
#define ADC_CDSP_DSP0_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50C1C2Cu)

/** \brief C1430, CDSP0 software trigger configuration register */
#define ADC_CDSP_DSP0_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50C1C30u)

/** \brief C1434, CDSP0 channel error clear register */
#define ADC_CDSP_DSP0_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50C1C34u)

/** \brief C1438, CDSP0 status register */
#define ADC_CDSP_DSP0_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50C1C38u)

/** \brief C143C, CDSP0 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP0_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50C1C3Cu)

/** \brief C1440, CDSP0 result register 0 */
#define ADC_CDSP_DSP0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C1C40u)

/** \brief C1444, CDSP0 result register 1 */
#define ADC_CDSP_DSP0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C1C44u)

/** \brief C1448, CDSP0 result register 2 */
#define ADC_CDSP_DSP0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C1C48u)

/** \brief C3400, CDSP1 configuration register */
#define ADC_CDSP_DSP1_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50C3C00u)

/** \brief C3404, CDSP1 boundary trigger configuration register */
#define ADC_CDSP_DSP1_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50C3C04u)

/** \brief C3408, CDSP1 boundary mode configuration register */
#define ADC_CDSP_DSP1_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50C3C08u)

/** \brief C340C, CDSP1 boundary status register */
#define ADC_CDSP_DSP1_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50C3C0Cu)

/** \brief C3410, CDSP1 boundary select register */
#define ADC_CDSP_DSP1_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50C3C10u)

/** \brief C3414, CDSP1 time stamp trigger configuration register */
#define ADC_CDSP_DSP1_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50C3C14u)

/** \brief C3418, CDSP1 time-stamp register */
#define ADC_CDSP_DSP1_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50C3C18u)

/** \brief C341C, CDSP1 time-stamp counter */
#define ADC_CDSP_DSP1_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50C3C1Cu)

/** \brief C3420, CDSP1 service request trigger configuration register  */
#define ADC_CDSP_DSP1_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50C3C20u)

/** \brief C3424, CDSP1 service request configuration register */
#define ADC_CDSP_DSP1_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50C3C24u)

/** \brief C3428, CDSP1 software configuration register */
#define ADC_CDSP_DSP1_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50C3C28u)

/** \brief C342C, CDSP1 intermediate integration value */
#define ADC_CDSP_DSP1_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50C3C2Cu)

/** \brief C3430, CDSP1 software trigger configuration register */
#define ADC_CDSP_DSP1_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50C3C30u)

/** \brief C3434, CDSP1 channel error clear register */
#define ADC_CDSP_DSP1_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50C3C34u)

/** \brief C3438, CDSP1 status register */
#define ADC_CDSP_DSP1_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50C3C38u)

/** \brief C343C, CDSP1 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP1_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50C3C3Cu)

/** \brief C3440, CDSP1 result register 0 */
#define ADC_CDSP_DSP1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C3C40u)

/** \brief C3444, CDSP1 result register 1 */
#define ADC_CDSP_DSP1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C3C44u)

/** \brief C3448, CDSP1 result register 2 */
#define ADC_CDSP_DSP1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C3C48u)

/** \brief C5400, CDSP2 configuration register */
#define ADC_CDSP_DSP2_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50C5C00u)

/** \brief C5404, CDSP2 boundary trigger configuration register */
#define ADC_CDSP_DSP2_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50C5C04u)

/** \brief C5408, CDSP2 boundary mode configuration register */
#define ADC_CDSP_DSP2_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50C5C08u)

/** \brief C540C, CDSP2 boundary status register */
#define ADC_CDSP_DSP2_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50C5C0Cu)

/** \brief C5410, CDSP2 boundary select register */
#define ADC_CDSP_DSP2_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50C5C10u)

/** \brief C5414, CDSP2 time stamp trigger configuration register */
#define ADC_CDSP_DSP2_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50C5C14u)

/** \brief C5418, CDSP2 time-stamp register */
#define ADC_CDSP_DSP2_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50C5C18u)

/** \brief C541C, CDSP2 time-stamp counter */
#define ADC_CDSP_DSP2_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50C5C1Cu)

/** \brief C5420, CDSP2 service request trigger configuration register  */
#define ADC_CDSP_DSP2_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50C5C20u)

/** \brief C5424, CDSP2 service request configuration register */
#define ADC_CDSP_DSP2_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50C5C24u)

/** \brief C5428, CDSP2 software configuration register */
#define ADC_CDSP_DSP2_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50C5C28u)

/** \brief C542C, CDSP2 intermediate integration value */
#define ADC_CDSP_DSP2_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50C5C2Cu)

/** \brief C5430, CDSP2 software trigger configuration register */
#define ADC_CDSP_DSP2_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50C5C30u)

/** \brief C5434, CDSP2 channel error clear register */
#define ADC_CDSP_DSP2_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50C5C34u)

/** \brief C5438, CDSP2 status register */
#define ADC_CDSP_DSP2_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50C5C38u)

/** \brief C543C, CDSP2 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP2_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50C5C3Cu)

/** \brief C5440, CDSP2 result register 0 */
#define ADC_CDSP_DSP2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C5C40u)

/** \brief C5444, CDSP2 result register 1 */
#define ADC_CDSP_DSP2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C5C44u)

/** \brief C5448, CDSP2 result register 2 */
#define ADC_CDSP_DSP2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C5C48u)

/** \brief C7400, CDSP3 configuration register */
#define ADC_CDSP_DSP3_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50C7C00u)

/** \brief C7404, CDSP3 boundary trigger configuration register */
#define ADC_CDSP_DSP3_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50C7C04u)

/** \brief C7408, CDSP3 boundary mode configuration register */
#define ADC_CDSP_DSP3_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50C7C08u)

/** \brief C740C, CDSP3 boundary status register */
#define ADC_CDSP_DSP3_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50C7C0Cu)

/** \brief C7410, CDSP3 boundary select register */
#define ADC_CDSP_DSP3_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50C7C10u)

/** \brief C7414, CDSP3 time stamp trigger configuration register */
#define ADC_CDSP_DSP3_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50C7C14u)

/** \brief C7418, CDSP3 time-stamp register */
#define ADC_CDSP_DSP3_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50C7C18u)

/** \brief C741C, CDSP3 time-stamp counter */
#define ADC_CDSP_DSP3_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50C7C1Cu)

/** \brief C7420, CDSP3 service request trigger configuration register  */
#define ADC_CDSP_DSP3_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50C7C20u)

/** \brief C7424, CDSP3 service request configuration register */
#define ADC_CDSP_DSP3_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50C7C24u)

/** \brief C7428, CDSP3 software configuration register */
#define ADC_CDSP_DSP3_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50C7C28u)

/** \brief C742C, CDSP3 intermediate integration value */
#define ADC_CDSP_DSP3_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50C7C2Cu)

/** \brief C7430, CDSP3 software trigger configuration register */
#define ADC_CDSP_DSP3_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50C7C30u)

/** \brief C7434, CDSP3 channel error clear register */
#define ADC_CDSP_DSP3_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50C7C34u)

/** \brief C7438, CDSP3 status register */
#define ADC_CDSP_DSP3_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50C7C38u)

/** \brief C743C, CDSP3 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP3_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50C7C3Cu)

/** \brief C7440, CDSP3 result register 0 */
#define ADC_CDSP_DSP3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C7C40u)

/** \brief C7444, CDSP3 result register 1 */
#define ADC_CDSP_DSP3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C7C44u)

/** \brief C7448, CDSP3 result register 2 */
#define ADC_CDSP_DSP3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C7C48u)

/** \brief C9400, CDSP4 configuration register */
#define ADC_CDSP_DSP4_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50C9C00u)

/** \brief C9404, CDSP4 boundary trigger configuration register */
#define ADC_CDSP_DSP4_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50C9C04u)

/** \brief C9408, CDSP4 boundary mode configuration register */
#define ADC_CDSP_DSP4_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50C9C08u)

/** \brief C940C, CDSP4 boundary status register */
#define ADC_CDSP_DSP4_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50C9C0Cu)

/** \brief C9410, CDSP4 boundary select register */
#define ADC_CDSP_DSP4_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50C9C10u)

/** \brief C9414, CDSP4 time stamp trigger configuration register */
#define ADC_CDSP_DSP4_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50C9C14u)

/** \brief C9418, CDSP4 time-stamp register */
#define ADC_CDSP_DSP4_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50C9C18u)

/** \brief C941C, CDSP4 time-stamp counter */
#define ADC_CDSP_DSP4_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50C9C1Cu)

/** \brief C9420, CDSP4 service request trigger configuration register  */
#define ADC_CDSP_DSP4_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50C9C20u)

/** \brief C9424, CDSP4 service request configuration register */
#define ADC_CDSP_DSP4_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50C9C24u)

/** \brief C9428, CDSP4 software configuration register */
#define ADC_CDSP_DSP4_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50C9C28u)

/** \brief C942C, CDSP4 intermediate integration value */
#define ADC_CDSP_DSP4_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50C9C2Cu)

/** \brief C9430, CDSP4 software trigger configuration register */
#define ADC_CDSP_DSP4_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50C9C30u)

/** \brief C9434, CDSP4 channel error clear register */
#define ADC_CDSP_DSP4_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50C9C34u)

/** \brief C9438, CDSP4 status register */
#define ADC_CDSP_DSP4_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50C9C38u)

/** \brief C943C, CDSP4 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP4_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50C9C3Cu)

/** \brief C9440, CDSP4 result register 0 */
#define ADC_CDSP_DSP4_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C9C40u)

/** \brief C9444, CDSP4 result register 1 */
#define ADC_CDSP_DSP4_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C9C44u)

/** \brief C9448, CDSP4 result register 2 */
#define ADC_CDSP_DSP4_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50C9C48u)

/** \brief CB400, CDSP5 configuration register */
#define ADC_CDSP_DSP5_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50CBC00u)

/** \brief CB404, CDSP5 boundary trigger configuration register */
#define ADC_CDSP_DSP5_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50CBC04u)

/** \brief CB408, CDSP5 boundary mode configuration register */
#define ADC_CDSP_DSP5_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50CBC08u)

/** \brief CB40C, CDSP5 boundary status register */
#define ADC_CDSP_DSP5_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50CBC0Cu)

/** \brief CB410, CDSP5 boundary select register */
#define ADC_CDSP_DSP5_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50CBC10u)

/** \brief CB414, CDSP5 time stamp trigger configuration register */
#define ADC_CDSP_DSP5_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50CBC14u)

/** \brief CB418, CDSP5 time-stamp register */
#define ADC_CDSP_DSP5_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50CBC18u)

/** \brief CB41C, CDSP5 time-stamp counter */
#define ADC_CDSP_DSP5_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50CBC1Cu)

/** \brief CB420, CDSP5 service request trigger configuration register  */
#define ADC_CDSP_DSP5_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50CBC20u)

/** \brief CB424, CDSP5 service request configuration register */
#define ADC_CDSP_DSP5_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50CBC24u)

/** \brief CB428, CDSP5 software configuration register */
#define ADC_CDSP_DSP5_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50CBC28u)

/** \brief CB42C, CDSP5 intermediate integration value */
#define ADC_CDSP_DSP5_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50CBC2Cu)

/** \brief CB430, CDSP5 software trigger configuration register */
#define ADC_CDSP_DSP5_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50CBC30u)

/** \brief CB434, CDSP5 channel error clear register */
#define ADC_CDSP_DSP5_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50CBC34u)

/** \brief CB438, CDSP5 status register */
#define ADC_CDSP_DSP5_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50CBC38u)

/** \brief CB43C, CDSP5 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP5_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50CBC3Cu)

/** \brief CB440, CDSP5 result register 0 */
#define ADC_CDSP_DSP5_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CBC40u)

/** \brief CB444, CDSP5 result register 1 */
#define ADC_CDSP_DSP5_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CBC44u)

/** \brief CB448, CDSP5 result register 2 */
#define ADC_CDSP_DSP5_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CBC48u)

/** \brief CD400, CDSP6 configuration register */
#define ADC_CDSP_DSP6_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50CDC00u)

/** \brief CD404, CDSP6 boundary trigger configuration register */
#define ADC_CDSP_DSP6_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50CDC04u)

/** \brief CD408, CDSP6 boundary mode configuration register */
#define ADC_CDSP_DSP6_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50CDC08u)

/** \brief CD40C, CDSP6 boundary status register */
#define ADC_CDSP_DSP6_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50CDC0Cu)

/** \brief CD410, CDSP6 boundary select register */
#define ADC_CDSP_DSP6_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50CDC10u)

/** \brief CD414, CDSP6 time stamp trigger configuration register */
#define ADC_CDSP_DSP6_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50CDC14u)

/** \brief CD418, CDSP6 time-stamp register */
#define ADC_CDSP_DSP6_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50CDC18u)

/** \brief CD41C, CDSP6 time-stamp counter */
#define ADC_CDSP_DSP6_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50CDC1Cu)

/** \brief CD420, CDSP6 service request trigger configuration register  */
#define ADC_CDSP_DSP6_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50CDC20u)

/** \brief CD424, CDSP6 service request configuration register */
#define ADC_CDSP_DSP6_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50CDC24u)

/** \brief CD428, CDSP6 software configuration register */
#define ADC_CDSP_DSP6_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50CDC28u)

/** \brief CD42C, CDSP6 intermediate integration value */
#define ADC_CDSP_DSP6_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50CDC2Cu)

/** \brief CD430, CDSP6 software trigger configuration register */
#define ADC_CDSP_DSP6_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50CDC30u)

/** \brief CD434, CDSP6 channel error clear register */
#define ADC_CDSP_DSP6_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50CDC34u)

/** \brief CD438, CDSP6 status register */
#define ADC_CDSP_DSP6_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50CDC38u)

/** \brief CD43C, CDSP6 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP6_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50CDC3Cu)

/** \brief CD440, CDSP6 result register 0 */
#define ADC_CDSP_DSP6_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CDC40u)

/** \brief CD444, CDSP6 result register 1 */
#define ADC_CDSP_DSP6_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CDC44u)

/** \brief CD448, CDSP6 result register 2 */
#define ADC_CDSP_DSP6_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CDC48u)

/** \brief CF400, CDSP7 configuration register */
#define ADC_CDSP_DSP7_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50CFC00u)

/** \brief CF404, CDSP7 boundary trigger configuration register */
#define ADC_CDSP_DSP7_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50CFC04u)

/** \brief CF408, CDSP7 boundary mode configuration register */
#define ADC_CDSP_DSP7_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50CFC08u)

/** \brief CF40C, CDSP7 boundary status register */
#define ADC_CDSP_DSP7_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50CFC0Cu)

/** \brief CF410, CDSP7 boundary select register */
#define ADC_CDSP_DSP7_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50CFC10u)

/** \brief CF414, CDSP7 time stamp trigger configuration register */
#define ADC_CDSP_DSP7_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50CFC14u)

/** \brief CF418, CDSP7 time-stamp register */
#define ADC_CDSP_DSP7_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50CFC18u)

/** \brief CF41C, CDSP7 time-stamp counter */
#define ADC_CDSP_DSP7_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50CFC1Cu)

/** \brief CF420, CDSP7 service request trigger configuration register  */
#define ADC_CDSP_DSP7_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50CFC20u)

/** \brief CF424, CDSP7 service request configuration register */
#define ADC_CDSP_DSP7_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50CFC24u)

/** \brief CF428, CDSP7 software configuration register */
#define ADC_CDSP_DSP7_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50CFC28u)

/** \brief CF42C, CDSP7 intermediate integration value */
#define ADC_CDSP_DSP7_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50CFC2Cu)

/** \brief CF430, CDSP7 software trigger configuration register */
#define ADC_CDSP_DSP7_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50CFC30u)

/** \brief CF434, CDSP7 channel error clear register */
#define ADC_CDSP_DSP7_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50CFC34u)

/** \brief CF438, CDSP7 status register */
#define ADC_CDSP_DSP7_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50CFC38u)

/** \brief CF43C, CDSP7 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP7_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50CFC3Cu)

/** \brief CF440, CDSP7 result register 0 */
#define ADC_CDSP_DSP7_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CFC40u)

/** \brief CF444, CDSP7 result register 1 */
#define ADC_CDSP_DSP7_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CFC44u)

/** \brief CF448, CDSP7 result register 2 */
#define ADC_CDSP_DSP7_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50CFC48u)

/** \brief D1400, CDSP8 configuration register */
#define ADC_CDSP_DSP8_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50D1C00u)

/** \brief D1404, CDSP8 boundary trigger configuration register */
#define ADC_CDSP_DSP8_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50D1C04u)

/** \brief D1408, CDSP8 boundary mode configuration register */
#define ADC_CDSP_DSP8_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50D1C08u)

/** \brief D140C, CDSP8 boundary status register */
#define ADC_CDSP_DSP8_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50D1C0Cu)

/** \brief D1410, CDSP8 boundary select register */
#define ADC_CDSP_DSP8_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50D1C10u)

/** \brief D1414, CDSP8 time stamp trigger configuration register */
#define ADC_CDSP_DSP8_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50D1C14u)

/** \brief D1418, CDSP8 time-stamp register */
#define ADC_CDSP_DSP8_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50D1C18u)

/** \brief D141C, CDSP8 time-stamp counter */
#define ADC_CDSP_DSP8_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50D1C1Cu)

/** \brief D1420, CDSP8 service request trigger configuration register  */
#define ADC_CDSP_DSP8_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50D1C20u)

/** \brief D1424, CDSP8 service request configuration register */
#define ADC_CDSP_DSP8_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50D1C24u)

/** \brief D1428, CDSP8 software configuration register */
#define ADC_CDSP_DSP8_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50D1C28u)

/** \brief D142C, CDSP8 intermediate integration value */
#define ADC_CDSP_DSP8_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50D1C2Cu)

/** \brief D1430, CDSP8 software trigger configuration register */
#define ADC_CDSP_DSP8_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50D1C30u)

/** \brief D1434, CDSP8 channel error clear register */
#define ADC_CDSP_DSP8_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50D1C34u)

/** \brief D1438, CDSP8 status register */
#define ADC_CDSP_DSP8_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50D1C38u)

/** \brief D143C, CDSP8 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP8_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50D1C3Cu)

/** \brief D1440, CDSP8 result register 0 */
#define ADC_CDSP_DSP8_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D1C40u)

/** \brief D1444, CDSP8 result register 1 */
#define ADC_CDSP_DSP8_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D1C44u)

/** \brief D1448, CDSP8 result register 2 */
#define ADC_CDSP_DSP8_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D1C48u)

/** \brief D3400, CDSP9 configuration register */
#define ADC_CDSP_DSP9_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50D3C00u)

/** \brief D3404, CDSP9 boundary trigger configuration register */
#define ADC_CDSP_DSP9_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50D3C04u)

/** \brief D3408, CDSP9 boundary mode configuration register */
#define ADC_CDSP_DSP9_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50D3C08u)

/** \brief D340C, CDSP9 boundary status register */
#define ADC_CDSP_DSP9_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50D3C0Cu)

/** \brief D3410, CDSP9 boundary select register */
#define ADC_CDSP_DSP9_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50D3C10u)

/** \brief D3414, CDSP9 time stamp trigger configuration register */
#define ADC_CDSP_DSP9_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50D3C14u)

/** \brief D3418, CDSP9 time-stamp register */
#define ADC_CDSP_DSP9_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50D3C18u)

/** \brief D341C, CDSP9 time-stamp counter */
#define ADC_CDSP_DSP9_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50D3C1Cu)

/** \brief D3420, CDSP9 service request trigger configuration register  */
#define ADC_CDSP_DSP9_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50D3C20u)

/** \brief D3424, CDSP9 service request configuration register */
#define ADC_CDSP_DSP9_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50D3C24u)

/** \brief D3428, CDSP9 software configuration register */
#define ADC_CDSP_DSP9_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50D3C28u)

/** \brief D342C, CDSP9 intermediate integration value */
#define ADC_CDSP_DSP9_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50D3C2Cu)

/** \brief D3430, CDSP9 software trigger configuration register */
#define ADC_CDSP_DSP9_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50D3C30u)

/** \brief D3434, CDSP9 channel error clear register */
#define ADC_CDSP_DSP9_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50D3C34u)

/** \brief D3438, CDSP9 status register */
#define ADC_CDSP_DSP9_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50D3C38u)

/** \brief D343C, CDSP9 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP9_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50D3C3Cu)

/** \brief D3440, CDSP9 result register 0 */
#define ADC_CDSP_DSP9_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D3C40u)

/** \brief D3444, CDSP9 result register 1 */
#define ADC_CDSP_DSP9_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D3C44u)

/** \brief D3448, CDSP9 result register 2 */
#define ADC_CDSP_DSP9_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D3C48u)

/** \brief D5400, CDSP10 configuration register */
#define ADC_CDSP_DSP10_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50D5C00u)

/** \brief D5404, CDSP10 boundary trigger configuration register */
#define ADC_CDSP_DSP10_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50D5C04u)

/** \brief D5408, CDSP10 boundary mode configuration register */
#define ADC_CDSP_DSP10_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50D5C08u)

/** \brief D540C, CDSP10 boundary status register */
#define ADC_CDSP_DSP10_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50D5C0Cu)

/** \brief D5410, CDSP10 boundary select register */
#define ADC_CDSP_DSP10_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50D5C10u)

/** \brief D5414, CDSP10 time stamp trigger configuration register */
#define ADC_CDSP_DSP10_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50D5C14u)

/** \brief D5418, CDSP10 time-stamp register */
#define ADC_CDSP_DSP10_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50D5C18u)

/** \brief D541C, CDSP10 time-stamp counter */
#define ADC_CDSP_DSP10_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50D5C1Cu)

/** \brief D5420, CDSP10 service request trigger configuration register  */
#define ADC_CDSP_DSP10_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50D5C20u)

/** \brief D5424, CDSP10 service request configuration register */
#define ADC_CDSP_DSP10_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50D5C24u)

/** \brief D5428, CDSP10 software configuration register */
#define ADC_CDSP_DSP10_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50D5C28u)

/** \brief D542C, CDSP10 intermediate integration value */
#define ADC_CDSP_DSP10_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50D5C2Cu)

/** \brief D5430, CDSP10 software trigger configuration register */
#define ADC_CDSP_DSP10_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50D5C30u)

/** \brief D5434, CDSP10 channel error clear register */
#define ADC_CDSP_DSP10_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50D5C34u)

/** \brief D5438, CDSP10 status register */
#define ADC_CDSP_DSP10_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50D5C38u)

/** \brief D543C, CDSP10 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP10_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50D5C3Cu)

/** \brief D5440, CDSP10 result register 0 */
#define ADC_CDSP_DSP10_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D5C40u)

/** \brief D5444, CDSP10 result register 1 */
#define ADC_CDSP_DSP10_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D5C44u)

/** \brief D5448, CDSP10 result register 2 */
#define ADC_CDSP_DSP10_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D5C48u)

/** \brief D7400, CDSP11 configuration register */
#define ADC_CDSP_DSP11_DSPCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPCFG*)0xF50D7C00u)

/** \brief D7404, CDSP11 boundary trigger configuration register */
#define ADC_CDSP_DSP11_BNDTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDTRCFG*)0xF50D7C04u)

/** \brief D7408, CDSP11 boundary mode configuration register */
#define ADC_CDSP_DSP11_BNDCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BNDCFG*)0xF50D7C08u)

/** \brief D740C, CDSP11 boundary status register */
#define ADC_CDSP_DSP11_BOUNDST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDST*)0xF50D7C0Cu)

/** \brief D7410, CDSP11 boundary select register */
#define ADC_CDSP_DSP11_BOUNDSEL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_BOUNDSEL*)0xF50D7C10u)

/** \brief D7414, CDSP11 time stamp trigger configuration register */
#define ADC_CDSP_DSP11_TSTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTRCFG*)0xF50D7C14u)

/** \brief D7418, CDSP11 time-stamp register */
#define ADC_CDSP_DSP11_TSTMP /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSTMP*)0xF50D7C18u)

/** \brief D741C, CDSP11 time-stamp counter */
#define ADC_CDSP_DSP11_TSCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_TSCNT*)0xF50D7C1Cu)

/** \brief D7420, CDSP11 service request trigger configuration register  */
#define ADC_CDSP_DSP11_SRTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRTRCFG*)0xF50D7C20u)

/** \brief D7424, CDSP11 service request configuration register */
#define ADC_CDSP_DSP11_SRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SRCFG*)0xF50D7C24u)

/** \brief D7428, CDSP11 software configuration register */
#define ADC_CDSP_DSP11_SWCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWCFG*)0xF50D7C28u)

/** \brief D742C, CDSP11 intermediate integration value */
#define ADC_CDSP_DSP11_INTIVAL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INTIVAL*)0xF50D7C2Cu)

/** \brief D7430, CDSP11 software trigger configuration register */
#define ADC_CDSP_DSP11_SWTRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_SWTRCFG*)0xF50D7C30u)

/** \brief D7434, CDSP11 channel error clear register */
#define ADC_CDSP_DSP11_CHERRCL /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_CHERRCL*)0xF50D7C34u)

/** \brief D7438, CDSP11 status register */
#define ADC_CDSP_DSP11_DSPST /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_DSPST*)0xF50D7C38u)

/** \brief D743C, CDSP11 input from DSADC, TMADC, EXMOD or CARMAG */
#define ADC_CDSP_DSP11_INPUTMON /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_INPUTMON*)0xF50D7C3Cu)

/** \brief D7440, CDSP11 result register 0 */
#define ADC_CDSP_DSP11_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D7C40u)

/** \brief D7444, CDSP11 result register 1 */
#define ADC_CDSP_DSP11_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D7C44u)

/** \brief D7448, CDSP11 result register 2 */
#define ADC_CDSP_DSP11_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSP_DSP_RES*)0xF50D7C48u)

/** \brief 20000, TMADC0 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020000u)

/** \brief 20004, TMADC0 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020004u)

/** \brief 20008, TMADC0 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020008u)

/** \brief 2000C, TMADC0 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502000Cu)

/** \brief 20010, TMADC0 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020010u)

/** \brief 20014, TMADC0 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020014u)

/** \brief 20018, TMADC0 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020018u)

/** \brief 2001C, TMADC0 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502001Cu)

/** \brief 20020, TMADC0 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020020u)

/** \brief 20024, TMADC0 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020024u)

/** \brief 20028, TMADC0 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020028u)

/** \brief 2002C, TMADC0 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502002Cu)

/** \brief 20030, TMADC0 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020030u)

/** \brief 20034, TMADC0 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020034u)

/** \brief 20038, TMADC0 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020038u)

/** \brief 2003C, TMADC0 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES0_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502003Cu)

/** \brief 20040, TMADC0 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020040u)

/** \brief 20044, TMADC0 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020044u)

/** \brief 20048, TMADC0 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020048u)

/** \brief 2004C, TMADC0 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502004Cu)

/** \brief 20050, TMADC0 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020050u)

/** \brief 20054, TMADC0 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020054u)

/** \brief 20058, TMADC0 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020058u)

/** \brief 2005C, TMADC0 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502005Cu)

/** \brief 20060, TMADC0 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020060u)

/** \brief 20064, TMADC0 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020064u)

/** \brief 20068, TMADC0 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020068u)

/** \brief 2006C, TMADC0 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502006Cu)

/** \brief 20070, TMADC0 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020070u)

/** \brief 20074, TMADC0 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020074u)

/** \brief 20078, TMADC0 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020078u)

/** \brief 2007C, TMADC0 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES0_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502007Cu)

/** \brief 20080, TMADC0 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES0_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5020080u)

/** \brief 20084, TMADC0 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES0_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5020084u)

/** \brief 20800, TMADC1 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020800u)

/** \brief 20804, TMADC1 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020804u)

/** \brief 20808, TMADC1 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020808u)

/** \brief 2080C, TMADC1 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502080Cu)

/** \brief 20810, TMADC1 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020810u)

/** \brief 20814, TMADC1 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020814u)

/** \brief 20818, TMADC1 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020818u)

/** \brief 2081C, TMADC1 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502081Cu)

/** \brief 20820, TMADC1 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020820u)

/** \brief 20824, TMADC1 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020824u)

/** \brief 20828, TMADC1 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020828u)

/** \brief 2082C, TMADC1 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502082Cu)

/** \brief 20830, TMADC1 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020830u)

/** \brief 20834, TMADC1 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020834u)

/** \brief 20838, TMADC1 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5020838u)

/** \brief 2083C, TMADC1 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES1_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502083Cu)

/** \brief 20840, TMADC1 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020840u)

/** \brief 20844, TMADC1 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020844u)

/** \brief 20848, TMADC1 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020848u)

/** \brief 2084C, TMADC1 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502084Cu)

/** \brief 20850, TMADC1 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020850u)

/** \brief 20854, TMADC1 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020854u)

/** \brief 20858, TMADC1 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020858u)

/** \brief 2085C, TMADC1 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502085Cu)

/** \brief 20860, TMADC1 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020860u)

/** \brief 20864, TMADC1 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020864u)

/** \brief 20868, TMADC1 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020868u)

/** \brief 2086C, TMADC1 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502086Cu)

/** \brief 20870, TMADC1 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020870u)

/** \brief 20874, TMADC1 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020874u)

/** \brief 20878, TMADC1 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5020878u)

/** \brief 2087C, TMADC1 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES1_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502087Cu)

/** \brief 20880, TMADC1 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES1_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5020880u)

/** \brief 20884, TMADC1 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES1_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5020884u)

/** \brief 21000, TMADC2 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021000u)

/** \brief 21004, TMADC2 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021004u)

/** \brief 21008, TMADC2 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021008u)

/** \brief 2100C, TMADC2 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502100Cu)

/** \brief 21010, TMADC2 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021010u)

/** \brief 21014, TMADC2 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021014u)

/** \brief 21018, TMADC2 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021018u)

/** \brief 2101C, TMADC2 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502101Cu)

/** \brief 21020, TMADC2 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021020u)

/** \brief 21024, TMADC2 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021024u)

/** \brief 21028, TMADC2 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021028u)

/** \brief 2102C, TMADC2 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502102Cu)

/** \brief 21030, TMADC2 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021030u)

/** \brief 21034, TMADC2 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021034u)

/** \brief 21038, TMADC2 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021038u)

/** \brief 2103C, TMADC2 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES2_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502103Cu)

/** \brief 21040, TMADC2 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021040u)

/** \brief 21044, TMADC2 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021044u)

/** \brief 21048, TMADC2 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021048u)

/** \brief 2104C, TMADC2 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502104Cu)

/** \brief 21050, TMADC2 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021050u)

/** \brief 21054, TMADC2 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021054u)

/** \brief 21058, TMADC2 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021058u)

/** \brief 2105C, TMADC2 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502105Cu)

/** \brief 21060, TMADC2 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021060u)

/** \brief 21064, TMADC2 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021064u)

/** \brief 21068, TMADC2 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021068u)

/** \brief 2106C, TMADC2 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502106Cu)

/** \brief 21070, TMADC2 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021070u)

/** \brief 21074, TMADC2 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021074u)

/** \brief 21078, TMADC2 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021078u)

/** \brief 2107C, TMADC2 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES2_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502107Cu)

/** \brief 21080, TMADC2 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES2_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5021080u)

/** \brief 21084, TMADC2 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES2_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5021084u)

/** \brief 21800, TMADC3 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021800u)

/** \brief 21804, TMADC3 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021804u)

/** \brief 21808, TMADC3 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021808u)

/** \brief 2180C, TMADC3 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502180Cu)

/** \brief 21810, TMADC3 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021810u)

/** \brief 21814, TMADC3 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021814u)

/** \brief 21818, TMADC3 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021818u)

/** \brief 2181C, TMADC3 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502181Cu)

/** \brief 21820, TMADC3 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021820u)

/** \brief 21824, TMADC3 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021824u)

/** \brief 21828, TMADC3 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021828u)

/** \brief 2182C, TMADC3 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502182Cu)

/** \brief 21830, TMADC3 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021830u)

/** \brief 21834, TMADC3 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021834u)

/** \brief 21838, TMADC3 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5021838u)

/** \brief 2183C, TMADC3 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES3_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502183Cu)

/** \brief 21840, TMADC3 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021840u)

/** \brief 21844, TMADC3 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021844u)

/** \brief 21848, TMADC3 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021848u)

/** \brief 2184C, TMADC3 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502184Cu)

/** \brief 21850, TMADC3 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021850u)

/** \brief 21854, TMADC3 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021854u)

/** \brief 21858, TMADC3 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021858u)

/** \brief 2185C, TMADC3 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502185Cu)

/** \brief 21860, TMADC3 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021860u)

/** \brief 21864, TMADC3 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021864u)

/** \brief 21868, TMADC3 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021868u)

/** \brief 2186C, TMADC3 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502186Cu)

/** \brief 21870, TMADC3 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021870u)

/** \brief 21874, TMADC3 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021874u)

/** \brief 21878, TMADC3 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5021878u)

/** \brief 2187C, TMADC3 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES3_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502187Cu)

/** \brief 21880, TMADC3 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES3_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5021880u)

/** \brief 21884, TMADC3 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES3_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5021884u)

/** \brief 22000, TMADC4 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022000u)

/** \brief 22004, TMADC4 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022004u)

/** \brief 22008, TMADC4 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022008u)

/** \brief 2200C, TMADC4 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502200Cu)

/** \brief 22010, TMADC4 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022010u)

/** \brief 22014, TMADC4 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022014u)

/** \brief 22018, TMADC4 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022018u)

/** \brief 2201C, TMADC4 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502201Cu)

/** \brief 22020, TMADC4 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022020u)

/** \brief 22024, TMADC4 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022024u)

/** \brief 22028, TMADC4 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022028u)

/** \brief 2202C, TMADC4 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502202Cu)

/** \brief 22030, TMADC4 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022030u)

/** \brief 22034, TMADC4 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022034u)

/** \brief 22038, TMADC4 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022038u)

/** \brief 2203C, TMADC4 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES4_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502203Cu)

/** \brief 22040, TMADC4 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022040u)

/** \brief 22044, TMADC4 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022044u)

/** \brief 22048, TMADC4 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022048u)

/** \brief 2204C, TMADC4 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502204Cu)

/** \brief 22050, TMADC4 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022050u)

/** \brief 22054, TMADC4 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022054u)

/** \brief 22058, TMADC4 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022058u)

/** \brief 2205C, TMADC4 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502205Cu)

/** \brief 22060, TMADC4 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022060u)

/** \brief 22064, TMADC4 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022064u)

/** \brief 22068, TMADC4 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022068u)

/** \brief 2206C, TMADC4 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502206Cu)

/** \brief 22070, TMADC4 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022070u)

/** \brief 22074, TMADC4 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022074u)

/** \brief 22078, TMADC4 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022078u)

/** \brief 2207C, TMADC4 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES4_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502207Cu)

/** \brief 22080, TMADC4 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES4_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5022080u)

/** \brief 22084, TMADC4 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES4_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5022084u)

/** \brief 22800, TMADC5 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022800u)

/** \brief 22804, TMADC5 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022804u)

/** \brief 22808, TMADC5 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022808u)

/** \brief 2280C, TMADC5 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502280Cu)

/** \brief 22810, TMADC5 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022810u)

/** \brief 22814, TMADC5 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022814u)

/** \brief 22818, TMADC5 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022818u)

/** \brief 2281C, TMADC5 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502281Cu)

/** \brief 22820, TMADC5 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022820u)

/** \brief 22824, TMADC5 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022824u)

/** \brief 22828, TMADC5 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022828u)

/** \brief 2282C, TMADC5 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502282Cu)

/** \brief 22830, TMADC5 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022830u)

/** \brief 22834, TMADC5 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022834u)

/** \brief 22838, TMADC5 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5022838u)

/** \brief 2283C, TMADC5 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES5_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502283Cu)

/** \brief 22840, TMADC5 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022840u)

/** \brief 22844, TMADC5 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022844u)

/** \brief 22848, TMADC5 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022848u)

/** \brief 2284C, TMADC5 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502284Cu)

/** \brief 22850, TMADC5 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022850u)

/** \brief 22854, TMADC5 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022854u)

/** \brief 22858, TMADC5 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022858u)

/** \brief 2285C, TMADC5 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502285Cu)

/** \brief 22860, TMADC5 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022860u)

/** \brief 22864, TMADC5 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022864u)

/** \brief 22868, TMADC5 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022868u)

/** \brief 2286C, TMADC5 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502286Cu)

/** \brief 22870, TMADC5 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022870u)

/** \brief 22874, TMADC5 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022874u)

/** \brief 22878, TMADC5 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5022878u)

/** \brief 2287C, TMADC5 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES5_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502287Cu)

/** \brief 22880, TMADC5 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES5_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5022880u)

/** \brief 22884, TMADC5 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES5_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5022884u)

/** \brief 23000, TMADC6 timestamp register 0 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023000u)

/** \brief 23004, TMADC6 timestamp register 1 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023004u)

/** \brief 23008, TMADC6 timestamp register 2 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023008u)

/** \brief 2300C, TMADC6 timestamp register 3 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502300Cu)

/** \brief 23010, TMADC6 timestamp register 4 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023010u)

/** \brief 23014, TMADC6 timestamp register 5 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023014u)

/** \brief 23018, TMADC6 timestamp register 6 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023018u)

/** \brief 2301C, TMADC6 timestamp register 7 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502301Cu)

/** \brief 23020, TMADC6 timestamp register 8 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023020u)

/** \brief 23024, TMADC6 timestamp register 9 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023024u)

/** \brief 23028, TMADC6 timestamp register 10 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023028u)

/** \brief 2302C, TMADC6 timestamp register 11 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502302Cu)

/** \brief 23030, TMADC6 timestamp register 12 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023030u)

/** \brief 23034, TMADC6 timestamp register 13 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023034u)

/** \brief 23038, TMADC6 timestamp register 14 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE5023038u)

/** \brief 2303C, TMADC6 timestamp register 15 on LLI (AXI) */
#define ADC_TMADCRES6_TSAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TS_AXI*)0xE502303Cu)

/** \brief 23040, TMADC6 result register 0 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023040u)

/** \brief 23044, TMADC6 result register 1 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023044u)

/** \brief 23048, TMADC6 result register 2 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023048u)

/** \brief 2304C, TMADC6 result register 3 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502304Cu)

/** \brief 23050, TMADC6 result register 4 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023050u)

/** \brief 23054, TMADC6 result register 5 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023054u)

/** \brief 23058, TMADC6 result register 6 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023058u)

/** \brief 2305C, TMADC6 result register 7 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502305Cu)

/** \brief 23060, TMADC6 result register 8 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI8 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023060u)

/** \brief 23064, TMADC6 result register 9 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI9 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023064u)

/** \brief 23068, TMADC6 result register 10 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI10 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023068u)

/** \brief 2306C, TMADC6 result register 11 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI11 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502306Cu)

/** \brief 23070, TMADC6 result register 12 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI12 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023070u)

/** \brief 23074, TMADC6 result register 13 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI13 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023074u)

/** \brief 23078, TMADC6 result register 14 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI14 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE5023078u)

/** \brief 2307C, TMADC6 result register 15 on LLI (AXI)  */
#define ADC_TMADCRES6_RESAXI15 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_RES_AXI*)0xE502307Cu)

/** \brief 23080, TMADC6 monitor channel 0  result register on LLI (AXI) */
#define ADC_TMADCRES6_MRESAXI0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5023080u)

/** \brief 23084, TMADC6 monitor channel 1  result register on LLI (AXI) */
#define ADC_TMADCRES6_MRESAXI1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_TMADCRES_MRESAXI*)0xE5023084u)

/** \brief 24000, DSADC0 result register main */
#define ADC_DSADCRES_IN0_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5024000u)

/** \brief 24004, DSADC0 result register auxiliary */
#define ADC_DSADCRES_IN0_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5024004u)

/** \brief 24400, DSADC1 result register main */
#define ADC_DSADCRES_IN1_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5024400u)

/** \brief 24404, DSADC1 result register auxiliary */
#define ADC_DSADCRES_IN1_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5024404u)

/** \brief 24800, DSADC2 result register main */
#define ADC_DSADCRES_IN2_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5024800u)

/** \brief 24804, DSADC2 result register auxiliary */
#define ADC_DSADCRES_IN2_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5024804u)

/** \brief 24C00, DSADC3 result register main */
#define ADC_DSADCRES_IN3_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5024C00u)

/** \brief 24C04, DSADC3 result register auxiliary */
#define ADC_DSADCRES_IN3_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5024C04u)

/** \brief 25000, DSADC4 result register main */
#define ADC_DSADCRES_IN4_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5025000u)

/** \brief 25004, DSADC4 result register auxiliary */
#define ADC_DSADCRES_IN4_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5025004u)

/** \brief 25400, DSADC5 result register main */
#define ADC_DSADCRES_IN5_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5025400u)

/** \brief 25404, DSADC5 result register auxiliary */
#define ADC_DSADCRES_IN5_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5025404u)

/** \brief 25800, DSADC6 result register main */
#define ADC_DSADCRES_IN6_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5025800u)

/** \brief 25804, DSADC6 result register auxiliary */
#define ADC_DSADCRES_IN6_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5025804u)

/** \brief 25C00, DSADC7 result register main */
#define ADC_DSADCRES_IN7_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5025C00u)

/** \brief 25C04, DSADC7 result register auxiliary */
#define ADC_DSADCRES_IN7_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5025C04u)

/** \brief 26000, DSADC8 result register main */
#define ADC_DSADCRES_IN8_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5026000u)

/** \brief 26004, DSADC8 result register auxiliary */
#define ADC_DSADCRES_IN8_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5026004u)

/** \brief 26400, DSADC9 result register main */
#define ADC_DSADCRES_IN9_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESM*)0xE5026400u)

/** \brief 26404, DSADC9 result register auxiliary */
#define ADC_DSADCRES_IN9_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_IN_RESA*)0xE5026404u)

/** \brief 28000, EXMOD0  result register main */
#define ADC_DSADCRES_EX0_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5028000u)

/** \brief 28004, EXMOD0  result register auxiliary */
#define ADC_DSADCRES_EX0_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5028004u)

/** \brief 28400, EXMOD1  result register main */
#define ADC_DSADCRES_EX1_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5028400u)

/** \brief 28404, EXMOD1  result register auxiliary */
#define ADC_DSADCRES_EX1_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5028404u)

/** \brief 28800, EXMOD2  result register main */
#define ADC_DSADCRES_EX2_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5028800u)

/** \brief 28804, EXMOD2  result register auxiliary */
#define ADC_DSADCRES_EX2_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5028804u)

/** \brief 28C00, EXMOD3  result register main */
#define ADC_DSADCRES_EX3_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5028C00u)

/** \brief 28C04, EXMOD3  result register auxiliary */
#define ADC_DSADCRES_EX3_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5028C04u)

/** \brief 29000, EXMOD4  result register main */
#define ADC_DSADCRES_EX4_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5029000u)

/** \brief 29004, EXMOD4  result register auxiliary */
#define ADC_DSADCRES_EX4_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5029004u)

/** \brief 29400, EXMOD5  result register main */
#define ADC_DSADCRES_EX5_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5029400u)

/** \brief 29404, EXMOD5  result register auxiliary */
#define ADC_DSADCRES_EX5_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5029404u)

/** \brief 29800, EXMOD6  result register main */
#define ADC_DSADCRES_EX6_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5029800u)

/** \brief 29804, EXMOD6  result register auxiliary */
#define ADC_DSADCRES_EX6_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5029804u)

/** \brief 29C00, EXMOD7  result register main */
#define ADC_DSADCRES_EX7_RESM /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESM*)0xE5029C00u)

/** \brief 29C04, EXMOD7  result register auxiliary */
#define ADC_DSADCRES_EX7_RESA /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_DSADCRES_EX_RESA*)0xE5029C04u)

/** \brief 2B000, CDSP0  result register 0 */
#define ADC_CDSPRES0_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502B000u)

/** \brief 2B004, CDSP0  result register 1 */
#define ADC_CDSPRES0_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502B004u)

/** \brief 2B008, CDSP0  result register 2 */
#define ADC_CDSPRES0_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502B008u)

/** \brief 2D000, CDSP1  result register 0 */
#define ADC_CDSPRES1_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502D000u)

/** \brief 2D004, CDSP1  result register 1 */
#define ADC_CDSPRES1_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502D004u)

/** \brief 2D008, CDSP1  result register 2 */
#define ADC_CDSPRES1_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502D008u)

/** \brief 2F000, CDSP2  result register 0 */
#define ADC_CDSPRES2_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502F000u)

/** \brief 2F004, CDSP2  result register 1 */
#define ADC_CDSPRES2_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502F004u)

/** \brief 2F008, CDSP2  result register 2 */
#define ADC_CDSPRES2_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE502F008u)

/** \brief 31000, CDSP3  result register 0 */
#define ADC_CDSPRES3_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5031000u)

/** \brief 31004, CDSP3  result register 1 */
#define ADC_CDSPRES3_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5031004u)

/** \brief 31008, CDSP3  result register 2 */
#define ADC_CDSPRES3_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5031008u)

/** \brief 33000, CDSP4  result register 0 */
#define ADC_CDSPRES4_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5033000u)

/** \brief 33004, CDSP4  result register 1 */
#define ADC_CDSPRES4_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5033004u)

/** \brief 33008, CDSP4  result register 2 */
#define ADC_CDSPRES4_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5033008u)

/** \brief 35000, CDSP5  result register 0 */
#define ADC_CDSPRES5_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5035000u)

/** \brief 35004, CDSP5  result register 1 */
#define ADC_CDSPRES5_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5035004u)

/** \brief 35008, CDSP5  result register 2 */
#define ADC_CDSPRES5_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5035008u)

/** \brief 37000, CDSP6  result register 0 */
#define ADC_CDSPRES6_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5037000u)

/** \brief 37004, CDSP6  result register 1 */
#define ADC_CDSPRES6_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5037004u)

/** \brief 37008, CDSP6  result register 2 */
#define ADC_CDSPRES6_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5037008u)

/** \brief 39000, CDSP7  result register 0 */
#define ADC_CDSPRES7_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5039000u)

/** \brief 39004, CDSP7  result register 1 */
#define ADC_CDSPRES7_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5039004u)

/** \brief 39008, CDSP7  result register 2 */
#define ADC_CDSPRES7_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5039008u)

/** \brief 3B000, CDSP8  result register 0 */
#define ADC_CDSPRES8_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503B000u)

/** \brief 3B004, CDSP8  result register 1 */
#define ADC_CDSPRES8_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503B004u)

/** \brief 3B008, CDSP8  result register 2 */
#define ADC_CDSPRES8_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503B008u)

/** \brief 3D000, CDSP9  result register 0 */
#define ADC_CDSPRES9_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503D000u)

/** \brief 3D004, CDSP9  result register 1 */
#define ADC_CDSPRES9_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503D004u)

/** \brief 3D008, CDSP9  result register 2 */
#define ADC_CDSPRES9_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503D008u)

/** \brief 3F000, CDSP10  result register 0 */
#define ADC_CDSPRES10_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503F000u)

/** \brief 3F004, CDSP10  result register 1 */
#define ADC_CDSPRES10_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503F004u)

/** \brief 3F008, CDSP10  result register 2 */
#define ADC_CDSPRES10_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE503F008u)

/** \brief 41000, CDSP11  result register 0 */
#define ADC_CDSPRES11_RES0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5041000u)

/** \brief 41004, CDSP11  result register 1 */
#define ADC_CDSPRES11_RES1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5041004u)

/** \brief 41008, CDSP11  result register 2 */
#define ADC_CDSPRES11_RES2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ADC_CDSPRES_RES*)0xE5041008u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXADC_REG_H */
