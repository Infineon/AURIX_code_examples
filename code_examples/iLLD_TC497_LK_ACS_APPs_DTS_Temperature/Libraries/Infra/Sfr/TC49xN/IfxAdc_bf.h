/**
 * \file IfxAdc_bf.h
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
 * \defgroup IfxSfr_Adc_Registers_BitfieldsMask Bitfields mask and offset
 * \ingroup IfxSfr_Adc_Registers
 * 
 */
#ifndef IFXADC_BF_H
#define IFXADC_BF_H 1

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Adc_Registers_BitfieldsMask
 * \{  */
/** \brief Length for Ifx_ADC_CLC_Bits.DISR */
#define IFX_ADC_CLC_DISR_LEN (1u)

/** \brief Mask for Ifx_ADC_CLC_Bits.DISR */
#define IFX_ADC_CLC_DISR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CLC_Bits.DISR */
#define IFX_ADC_CLC_DISR_OFF (0u)

/** \brief Length for Ifx_ADC_CLC_Bits.DISS */
#define IFX_ADC_CLC_DISS_LEN (1u)

/** \brief Mask for Ifx_ADC_CLC_Bits.DISS */
#define IFX_ADC_CLC_DISS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CLC_Bits.DISS */
#define IFX_ADC_CLC_DISS_OFF (1u)

/** \brief Length for Ifx_ADC_CLC_Bits.EDIS */
#define IFX_ADC_CLC_EDIS_LEN (1u)

/** \brief Mask for Ifx_ADC_CLC_Bits.EDIS */
#define IFX_ADC_CLC_EDIS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CLC_Bits.EDIS */
#define IFX_ADC_CLC_EDIS_OFF (3u)

/** \brief Length for Ifx_ADC_ID_Bits.MOD_REV */
#define IFX_ADC_ID_MOD_REV_LEN (8u)

/** \brief Mask for Ifx_ADC_ID_Bits.MOD_REV */
#define IFX_ADC_ID_MOD_REV_MSK (0xffu)

/** \brief Offset for Ifx_ADC_ID_Bits.MOD_REV */
#define IFX_ADC_ID_MOD_REV_OFF (0u)

/** \brief Length for Ifx_ADC_ID_Bits.MOD_TYPE */
#define IFX_ADC_ID_MOD_TYPE_LEN (8u)

/** \brief Mask for Ifx_ADC_ID_Bits.MOD_TYPE */
#define IFX_ADC_ID_MOD_TYPE_MSK (0xffu)

/** \brief Offset for Ifx_ADC_ID_Bits.MOD_TYPE */
#define IFX_ADC_ID_MOD_TYPE_OFF (8u)

/** \brief Length for Ifx_ADC_ID_Bits.MOD_NUM */
#define IFX_ADC_ID_MOD_NUM_LEN (16u)

/** \brief Mask for Ifx_ADC_ID_Bits.MOD_NUM */
#define IFX_ADC_ID_MOD_NUM_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_ID_Bits.MOD_NUM */
#define IFX_ADC_ID_MOD_NUM_OFF (16u)

/** \brief Length for Ifx_ADC_PROT_Bits.STATE */
#define IFX_ADC_PROT_STATE_LEN (3u)

/** \brief Mask for Ifx_ADC_PROT_Bits.STATE */
#define IFX_ADC_PROT_STATE_MSK (0x7u)

/** \brief Offset for Ifx_ADC_PROT_Bits.STATE */
#define IFX_ADC_PROT_STATE_OFF (0u)

/** \brief Length for Ifx_ADC_PROT_Bits.SWEN */
#define IFX_ADC_PROT_SWEN_LEN (1u)

/** \brief Mask for Ifx_ADC_PROT_Bits.SWEN */
#define IFX_ADC_PROT_SWEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PROT_Bits.SWEN */
#define IFX_ADC_PROT_SWEN_OFF (3u)

/** \brief Length for Ifx_ADC_PROT_Bits.VM */
#define IFX_ADC_PROT_VM_LEN (3u)

/** \brief Mask for Ifx_ADC_PROT_Bits.VM */
#define IFX_ADC_PROT_VM_MSK (0x7u)

/** \brief Offset for Ifx_ADC_PROT_Bits.VM */
#define IFX_ADC_PROT_VM_OFF (16u)

/** \brief Length for Ifx_ADC_PROT_Bits.VMEN */
#define IFX_ADC_PROT_VMEN_LEN (1u)

/** \brief Mask for Ifx_ADC_PROT_Bits.VMEN */
#define IFX_ADC_PROT_VMEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PROT_Bits.VMEN */
#define IFX_ADC_PROT_VMEN_OFF (19u)

/** \brief Length for Ifx_ADC_PROT_Bits.PRS */
#define IFX_ADC_PROT_PRS_LEN (3u)

/** \brief Mask for Ifx_ADC_PROT_Bits.PRS */
#define IFX_ADC_PROT_PRS_MSK (0x7u)

/** \brief Offset for Ifx_ADC_PROT_Bits.PRS */
#define IFX_ADC_PROT_PRS_OFF (20u)

/** \brief Length for Ifx_ADC_PROT_Bits.PRSEN */
#define IFX_ADC_PROT_PRSEN_LEN (1u)

/** \brief Mask for Ifx_ADC_PROT_Bits.PRSEN */
#define IFX_ADC_PROT_PRSEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PROT_Bits.PRSEN */
#define IFX_ADC_PROT_PRSEN_OFF (23u)

/** \brief Length for Ifx_ADC_PROT_Bits.TAGID */
#define IFX_ADC_PROT_TAGID_LEN (6u)

/** \brief Mask for Ifx_ADC_PROT_Bits.TAGID */
#define IFX_ADC_PROT_TAGID_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_PROT_Bits.TAGID */
#define IFX_ADC_PROT_TAGID_OFF (24u)

/** \brief Length for Ifx_ADC_PROT_Bits.ODEF */
#define IFX_ADC_PROT_ODEF_LEN (1u)

/** \brief Mask for Ifx_ADC_PROT_Bits.ODEF */
#define IFX_ADC_PROT_ODEF_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PROT_Bits.ODEF */
#define IFX_ADC_PROT_ODEF_OFF (30u)

/** \brief Length for Ifx_ADC_PROT_Bits.OWEN */
#define IFX_ADC_PROT_OWEN_LEN (1u)

/** \brief Mask for Ifx_ADC_PROT_Bits.OWEN */
#define IFX_ADC_PROT_OWEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PROT_Bits.OWEN */
#define IFX_ADC_PROT_OWEN_OFF (31u)

/** \brief Length for Ifx_ADC_RESALLOC_GLOB_Bits.GLOB */
#define IFX_ADC_RESALLOC_GLOB_GLOB_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_GLOB_Bits.GLOB */
#define IFX_ADC_RESALLOC_GLOB_GLOB_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_GLOB_Bits.GLOB */
#define IFX_ADC_RESALLOC_GLOB_GLOB_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_GLOB_Bits.DSINEX */
#define IFX_ADC_RESALLOC_GLOB_DSINEX_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_GLOB_Bits.DSINEX */
#define IFX_ADC_RESALLOC_GLOB_DSINEX_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_GLOB_Bits.DSINEX */
#define IFX_ADC_RESALLOC_GLOB_DSINEX_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_GLOB_Bits.CDSPGL */
#define IFX_ADC_RESALLOC_GLOB_CDSPGL_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_GLOB_Bits.CDSPGL */
#define IFX_ADC_RESALLOC_GLOB_CDSPGL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_GLOB_Bits.CDSPGL */
#define IFX_ADC_RESALLOC_GLOB_CDSPGL_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC0 */
#define IFX_ADC_RESALLOC_TMADC_TMADC0_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC0 */
#define IFX_ADC_RESALLOC_TMADC_TMADC0_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC0 */
#define IFX_ADC_RESALLOC_TMADC_TMADC0_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC1 */
#define IFX_ADC_RESALLOC_TMADC_TMADC1_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC1 */
#define IFX_ADC_RESALLOC_TMADC_TMADC1_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC1 */
#define IFX_ADC_RESALLOC_TMADC_TMADC1_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC2 */
#define IFX_ADC_RESALLOC_TMADC_TMADC2_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC2 */
#define IFX_ADC_RESALLOC_TMADC_TMADC2_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC2 */
#define IFX_ADC_RESALLOC_TMADC_TMADC2_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC3 */
#define IFX_ADC_RESALLOC_TMADC_TMADC3_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC3 */
#define IFX_ADC_RESALLOC_TMADC_TMADC3_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC3 */
#define IFX_ADC_RESALLOC_TMADC_TMADC3_OFF (12u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC4 */
#define IFX_ADC_RESALLOC_TMADC_TMADC4_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC4 */
#define IFX_ADC_RESALLOC_TMADC_TMADC4_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC4 */
#define IFX_ADC_RESALLOC_TMADC_TMADC4_OFF (16u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC5 */
#define IFX_ADC_RESALLOC_TMADC_TMADC5_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC5 */
#define IFX_ADC_RESALLOC_TMADC_TMADC5_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC5 */
#define IFX_ADC_RESALLOC_TMADC_TMADC5_OFF (20u)

/** \brief Length for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC6 */
#define IFX_ADC_RESALLOC_TMADC_TMADC6_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC6 */
#define IFX_ADC_RESALLOC_TMADC_TMADC6_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_TMADC_Bits.TMADC6 */
#define IFX_ADC_RESALLOC_TMADC_TMADC6_OFF (24u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC0 */
#define IFX_ADC_RESALLOC_FCCA_FCC0_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC0 */
#define IFX_ADC_RESALLOC_FCCA_FCC0_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC0 */
#define IFX_ADC_RESALLOC_FCCA_FCC0_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC1 */
#define IFX_ADC_RESALLOC_FCCA_FCC1_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC1 */
#define IFX_ADC_RESALLOC_FCCA_FCC1_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC1 */
#define IFX_ADC_RESALLOC_FCCA_FCC1_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC2 */
#define IFX_ADC_RESALLOC_FCCA_FCC2_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC2 */
#define IFX_ADC_RESALLOC_FCCA_FCC2_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC2 */
#define IFX_ADC_RESALLOC_FCCA_FCC2_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC3 */
#define IFX_ADC_RESALLOC_FCCA_FCC3_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC3 */
#define IFX_ADC_RESALLOC_FCCA_FCC3_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC3 */
#define IFX_ADC_RESALLOC_FCCA_FCC3_OFF (12u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC4 */
#define IFX_ADC_RESALLOC_FCCA_FCC4_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC4 */
#define IFX_ADC_RESALLOC_FCCA_FCC4_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC4 */
#define IFX_ADC_RESALLOC_FCCA_FCC4_OFF (16u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC5 */
#define IFX_ADC_RESALLOC_FCCA_FCC5_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC5 */
#define IFX_ADC_RESALLOC_FCCA_FCC5_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC5 */
#define IFX_ADC_RESALLOC_FCCA_FCC5_OFF (20u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC6 */
#define IFX_ADC_RESALLOC_FCCA_FCC6_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC6 */
#define IFX_ADC_RESALLOC_FCCA_FCC6_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC6 */
#define IFX_ADC_RESALLOC_FCCA_FCC6_OFF (24u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCA_Bits.FCC7 */
#define IFX_ADC_RESALLOC_FCCA_FCC7_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCA_Bits.FCC7 */
#define IFX_ADC_RESALLOC_FCCA_FCC7_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCA_Bits.FCC7 */
#define IFX_ADC_RESALLOC_FCCA_FCC7_OFF (28u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCB_Bits.FCC8 */
#define IFX_ADC_RESALLOC_FCCB_FCC8_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCB_Bits.FCC8 */
#define IFX_ADC_RESALLOC_FCCB_FCC8_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCB_Bits.FCC8 */
#define IFX_ADC_RESALLOC_FCCB_FCC8_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_FCCB_Bits.FCC9 */
#define IFX_ADC_RESALLOC_FCCB_FCC9_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_FCCB_Bits.FCC9 */
#define IFX_ADC_RESALLOC_FCCB_FCC9_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_FCCB_Bits.FCC9 */
#define IFX_ADC_RESALLOC_FCCB_FCC9_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC0 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC0_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC0 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC0_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC0 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC0_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC1 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC1_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC1 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC1_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC1 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC1_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC2 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC2_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC2 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC2_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC2 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC2_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC3 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC3_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC3 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC3_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC3 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC3_OFF (12u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC4 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC4_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC4 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC4_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC4 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC4_OFF (16u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC5 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC5_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC5 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC5_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC5 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC5_OFF (20u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC6 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC6_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC6 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC6_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC6 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC6_OFF (24u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC7 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC7_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC7 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC7_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCA_Bits.DSADC7 */
#define IFX_ADC_RESALLOC_DSADCA_DSADC7_OFF (28u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCB_Bits.DSADC8 */
#define IFX_ADC_RESALLOC_DSADCB_DSADC8_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCB_Bits.DSADC8 */
#define IFX_ADC_RESALLOC_DSADCB_DSADC8_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCB_Bits.DSADC8 */
#define IFX_ADC_RESALLOC_DSADCB_DSADC8_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_DSADCB_Bits.DSADC9 */
#define IFX_ADC_RESALLOC_DSADCB_DSADC9_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_DSADCB_Bits.DSADC9 */
#define IFX_ADC_RESALLOC_DSADCB_DSADC9_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_DSADCB_Bits.DSADC9 */
#define IFX_ADC_RESALLOC_DSADCB_DSADC9_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD0 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD0_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD0 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD0_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD0 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD0_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD1 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD1_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD1 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD1_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD1 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD1_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD2 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD2_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD2 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD2_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD2 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD2_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD3 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD3_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD3 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD3_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD3 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD3_OFF (12u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD4 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD4_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD4 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD4_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD4 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD4_OFF (16u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD5 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD5_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD5 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD5_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD5 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD5_OFF (20u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD6 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD6_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD6 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD6_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD6 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD6_OFF (24u)

/** \brief Length for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD7 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD7_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD7 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD7_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_EXMOD_Bits.EXMOD7 */
#define IFX_ADC_RESALLOC_EXMOD_EXMOD7_OFF (28u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP0 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP0_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP0 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP0_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP0 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP0_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP1 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP1_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP1 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP1_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP1 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP1_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP2 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP2_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP2 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP2_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP2 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP2_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP3 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP3_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP3 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP3_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP3 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP3_OFF (12u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP4 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP4_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP4 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP4_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP4 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP4_OFF (16u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP5 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP5_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP5 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP5_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP5 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP5_OFF (20u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP6 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP6_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP6 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP6_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP6 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP6_OFF (24u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP7 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP7_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP7 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP7_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPA_Bits.CDSP7 */
#define IFX_ADC_RESALLOC_CDSPA_CDSP7_OFF (28u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP8 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP8_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP8 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP8_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP8 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP8_OFF (0u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP9 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP9_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP9 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP9_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP9 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP9_OFF (4u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP10 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP10_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP10 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP10_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP10 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP10_OFF (8u)

/** \brief Length for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP11 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP11_LEN (4u)

/** \brief Mask for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP11 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP11_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RESALLOC_CDSPB_Bits.CDSP11 */
#define IFX_ADC_RESALLOC_CDSPB_CDSP11_OFF (12u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN00 */
#define IFX_ADC_ACCEN_WRA_EN00_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN00 */
#define IFX_ADC_ACCEN_WRA_EN00_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN00 */
#define IFX_ADC_ACCEN_WRA_EN00_OFF (0u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN01 */
#define IFX_ADC_ACCEN_WRA_EN01_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN01 */
#define IFX_ADC_ACCEN_WRA_EN01_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN01 */
#define IFX_ADC_ACCEN_WRA_EN01_OFF (1u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN02 */
#define IFX_ADC_ACCEN_WRA_EN02_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN02 */
#define IFX_ADC_ACCEN_WRA_EN02_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN02 */
#define IFX_ADC_ACCEN_WRA_EN02_OFF (2u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN03 */
#define IFX_ADC_ACCEN_WRA_EN03_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN03 */
#define IFX_ADC_ACCEN_WRA_EN03_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN03 */
#define IFX_ADC_ACCEN_WRA_EN03_OFF (3u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN04 */
#define IFX_ADC_ACCEN_WRA_EN04_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN04 */
#define IFX_ADC_ACCEN_WRA_EN04_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN04 */
#define IFX_ADC_ACCEN_WRA_EN04_OFF (4u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN05 */
#define IFX_ADC_ACCEN_WRA_EN05_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN05 */
#define IFX_ADC_ACCEN_WRA_EN05_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN05 */
#define IFX_ADC_ACCEN_WRA_EN05_OFF (5u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN06 */
#define IFX_ADC_ACCEN_WRA_EN06_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN06 */
#define IFX_ADC_ACCEN_WRA_EN06_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN06 */
#define IFX_ADC_ACCEN_WRA_EN06_OFF (6u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN07 */
#define IFX_ADC_ACCEN_WRA_EN07_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN07 */
#define IFX_ADC_ACCEN_WRA_EN07_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN07 */
#define IFX_ADC_ACCEN_WRA_EN07_OFF (7u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN08 */
#define IFX_ADC_ACCEN_WRA_EN08_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN08 */
#define IFX_ADC_ACCEN_WRA_EN08_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN08 */
#define IFX_ADC_ACCEN_WRA_EN08_OFF (8u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN09 */
#define IFX_ADC_ACCEN_WRA_EN09_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN09 */
#define IFX_ADC_ACCEN_WRA_EN09_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN09 */
#define IFX_ADC_ACCEN_WRA_EN09_OFF (9u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN10 */
#define IFX_ADC_ACCEN_WRA_EN10_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN10 */
#define IFX_ADC_ACCEN_WRA_EN10_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN10 */
#define IFX_ADC_ACCEN_WRA_EN10_OFF (10u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN11 */
#define IFX_ADC_ACCEN_WRA_EN11_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN11 */
#define IFX_ADC_ACCEN_WRA_EN11_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN11 */
#define IFX_ADC_ACCEN_WRA_EN11_OFF (11u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN12 */
#define IFX_ADC_ACCEN_WRA_EN12_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN12 */
#define IFX_ADC_ACCEN_WRA_EN12_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN12 */
#define IFX_ADC_ACCEN_WRA_EN12_OFF (12u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN13 */
#define IFX_ADC_ACCEN_WRA_EN13_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN13 */
#define IFX_ADC_ACCEN_WRA_EN13_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN13 */
#define IFX_ADC_ACCEN_WRA_EN13_OFF (13u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN14 */
#define IFX_ADC_ACCEN_WRA_EN14_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN14 */
#define IFX_ADC_ACCEN_WRA_EN14_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN14 */
#define IFX_ADC_ACCEN_WRA_EN14_OFF (14u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN15 */
#define IFX_ADC_ACCEN_WRA_EN15_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN15 */
#define IFX_ADC_ACCEN_WRA_EN15_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN15 */
#define IFX_ADC_ACCEN_WRA_EN15_OFF (15u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN16 */
#define IFX_ADC_ACCEN_WRA_EN16_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN16 */
#define IFX_ADC_ACCEN_WRA_EN16_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN16 */
#define IFX_ADC_ACCEN_WRA_EN16_OFF (16u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN17 */
#define IFX_ADC_ACCEN_WRA_EN17_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN17 */
#define IFX_ADC_ACCEN_WRA_EN17_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN17 */
#define IFX_ADC_ACCEN_WRA_EN17_OFF (17u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN18 */
#define IFX_ADC_ACCEN_WRA_EN18_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN18 */
#define IFX_ADC_ACCEN_WRA_EN18_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN18 */
#define IFX_ADC_ACCEN_WRA_EN18_OFF (18u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN19 */
#define IFX_ADC_ACCEN_WRA_EN19_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN19 */
#define IFX_ADC_ACCEN_WRA_EN19_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN19 */
#define IFX_ADC_ACCEN_WRA_EN19_OFF (19u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN20 */
#define IFX_ADC_ACCEN_WRA_EN20_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN20 */
#define IFX_ADC_ACCEN_WRA_EN20_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN20 */
#define IFX_ADC_ACCEN_WRA_EN20_OFF (20u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN21 */
#define IFX_ADC_ACCEN_WRA_EN21_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN21 */
#define IFX_ADC_ACCEN_WRA_EN21_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN21 */
#define IFX_ADC_ACCEN_WRA_EN21_OFF (21u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN22 */
#define IFX_ADC_ACCEN_WRA_EN22_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN22 */
#define IFX_ADC_ACCEN_WRA_EN22_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN22 */
#define IFX_ADC_ACCEN_WRA_EN22_OFF (22u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN23 */
#define IFX_ADC_ACCEN_WRA_EN23_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN23 */
#define IFX_ADC_ACCEN_WRA_EN23_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN23 */
#define IFX_ADC_ACCEN_WRA_EN23_OFF (23u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN24 */
#define IFX_ADC_ACCEN_WRA_EN24_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN24 */
#define IFX_ADC_ACCEN_WRA_EN24_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN24 */
#define IFX_ADC_ACCEN_WRA_EN24_OFF (24u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN25 */
#define IFX_ADC_ACCEN_WRA_EN25_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN25 */
#define IFX_ADC_ACCEN_WRA_EN25_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN25 */
#define IFX_ADC_ACCEN_WRA_EN25_OFF (25u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN26 */
#define IFX_ADC_ACCEN_WRA_EN26_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN26 */
#define IFX_ADC_ACCEN_WRA_EN26_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN26 */
#define IFX_ADC_ACCEN_WRA_EN26_OFF (26u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN27 */
#define IFX_ADC_ACCEN_WRA_EN27_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN27 */
#define IFX_ADC_ACCEN_WRA_EN27_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN27 */
#define IFX_ADC_ACCEN_WRA_EN27_OFF (27u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN28 */
#define IFX_ADC_ACCEN_WRA_EN28_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN28 */
#define IFX_ADC_ACCEN_WRA_EN28_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN28 */
#define IFX_ADC_ACCEN_WRA_EN28_OFF (28u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN29 */
#define IFX_ADC_ACCEN_WRA_EN29_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN29 */
#define IFX_ADC_ACCEN_WRA_EN29_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN29 */
#define IFX_ADC_ACCEN_WRA_EN29_OFF (29u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN30 */
#define IFX_ADC_ACCEN_WRA_EN30_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN30 */
#define IFX_ADC_ACCEN_WRA_EN30_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN30 */
#define IFX_ADC_ACCEN_WRA_EN30_OFF (30u)

/** \brief Length for Ifx_ADC_ACCEN_WRA_Bits.EN31 */
#define IFX_ADC_ACCEN_WRA_EN31_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRA_Bits.EN31 */
#define IFX_ADC_ACCEN_WRA_EN31_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRA_Bits.EN31 */
#define IFX_ADC_ACCEN_WRA_EN31_OFF (31u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN32 */
#define IFX_ADC_ACCEN_WRB_FPI_EN32_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN32 */
#define IFX_ADC_ACCEN_WRB_FPI_EN32_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN32 */
#define IFX_ADC_ACCEN_WRB_FPI_EN32_OFF (0u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN33 */
#define IFX_ADC_ACCEN_WRB_FPI_EN33_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN33 */
#define IFX_ADC_ACCEN_WRB_FPI_EN33_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN33 */
#define IFX_ADC_ACCEN_WRB_FPI_EN33_OFF (1u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN34 */
#define IFX_ADC_ACCEN_WRB_FPI_EN34_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN34 */
#define IFX_ADC_ACCEN_WRB_FPI_EN34_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN34 */
#define IFX_ADC_ACCEN_WRB_FPI_EN34_OFF (2u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN35 */
#define IFX_ADC_ACCEN_WRB_FPI_EN35_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN35 */
#define IFX_ADC_ACCEN_WRB_FPI_EN35_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN35 */
#define IFX_ADC_ACCEN_WRB_FPI_EN35_OFF (3u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN36 */
#define IFX_ADC_ACCEN_WRB_FPI_EN36_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN36 */
#define IFX_ADC_ACCEN_WRB_FPI_EN36_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN36 */
#define IFX_ADC_ACCEN_WRB_FPI_EN36_OFF (4u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN37 */
#define IFX_ADC_ACCEN_WRB_FPI_EN37_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN37 */
#define IFX_ADC_ACCEN_WRB_FPI_EN37_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN37 */
#define IFX_ADC_ACCEN_WRB_FPI_EN37_OFF (5u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN38 */
#define IFX_ADC_ACCEN_WRB_FPI_EN38_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN38 */
#define IFX_ADC_ACCEN_WRB_FPI_EN38_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN38 */
#define IFX_ADC_ACCEN_WRB_FPI_EN38_OFF (6u)

/** \brief Length for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN39 */
#define IFX_ADC_ACCEN_WRB_FPI_EN39_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN39 */
#define IFX_ADC_ACCEN_WRB_FPI_EN39_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_WRB_FPI_Bits.EN39 */
#define IFX_ADC_ACCEN_WRB_FPI_EN39_OFF (7u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN00 */
#define IFX_ADC_ACCEN_RDA_EN00_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN00 */
#define IFX_ADC_ACCEN_RDA_EN00_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN00 */
#define IFX_ADC_ACCEN_RDA_EN00_OFF (0u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN01 */
#define IFX_ADC_ACCEN_RDA_EN01_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN01 */
#define IFX_ADC_ACCEN_RDA_EN01_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN01 */
#define IFX_ADC_ACCEN_RDA_EN01_OFF (1u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN02 */
#define IFX_ADC_ACCEN_RDA_EN02_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN02 */
#define IFX_ADC_ACCEN_RDA_EN02_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN02 */
#define IFX_ADC_ACCEN_RDA_EN02_OFF (2u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN03 */
#define IFX_ADC_ACCEN_RDA_EN03_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN03 */
#define IFX_ADC_ACCEN_RDA_EN03_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN03 */
#define IFX_ADC_ACCEN_RDA_EN03_OFF (3u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN04 */
#define IFX_ADC_ACCEN_RDA_EN04_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN04 */
#define IFX_ADC_ACCEN_RDA_EN04_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN04 */
#define IFX_ADC_ACCEN_RDA_EN04_OFF (4u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN05 */
#define IFX_ADC_ACCEN_RDA_EN05_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN05 */
#define IFX_ADC_ACCEN_RDA_EN05_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN05 */
#define IFX_ADC_ACCEN_RDA_EN05_OFF (5u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN06 */
#define IFX_ADC_ACCEN_RDA_EN06_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN06 */
#define IFX_ADC_ACCEN_RDA_EN06_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN06 */
#define IFX_ADC_ACCEN_RDA_EN06_OFF (6u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN07 */
#define IFX_ADC_ACCEN_RDA_EN07_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN07 */
#define IFX_ADC_ACCEN_RDA_EN07_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN07 */
#define IFX_ADC_ACCEN_RDA_EN07_OFF (7u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN08 */
#define IFX_ADC_ACCEN_RDA_EN08_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN08 */
#define IFX_ADC_ACCEN_RDA_EN08_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN08 */
#define IFX_ADC_ACCEN_RDA_EN08_OFF (8u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN09 */
#define IFX_ADC_ACCEN_RDA_EN09_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN09 */
#define IFX_ADC_ACCEN_RDA_EN09_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN09 */
#define IFX_ADC_ACCEN_RDA_EN09_OFF (9u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN10 */
#define IFX_ADC_ACCEN_RDA_EN10_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN10 */
#define IFX_ADC_ACCEN_RDA_EN10_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN10 */
#define IFX_ADC_ACCEN_RDA_EN10_OFF (10u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN11 */
#define IFX_ADC_ACCEN_RDA_EN11_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN11 */
#define IFX_ADC_ACCEN_RDA_EN11_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN11 */
#define IFX_ADC_ACCEN_RDA_EN11_OFF (11u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN12 */
#define IFX_ADC_ACCEN_RDA_EN12_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN12 */
#define IFX_ADC_ACCEN_RDA_EN12_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN12 */
#define IFX_ADC_ACCEN_RDA_EN12_OFF (12u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN13 */
#define IFX_ADC_ACCEN_RDA_EN13_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN13 */
#define IFX_ADC_ACCEN_RDA_EN13_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN13 */
#define IFX_ADC_ACCEN_RDA_EN13_OFF (13u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN14 */
#define IFX_ADC_ACCEN_RDA_EN14_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN14 */
#define IFX_ADC_ACCEN_RDA_EN14_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN14 */
#define IFX_ADC_ACCEN_RDA_EN14_OFF (14u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN15 */
#define IFX_ADC_ACCEN_RDA_EN15_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN15 */
#define IFX_ADC_ACCEN_RDA_EN15_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN15 */
#define IFX_ADC_ACCEN_RDA_EN15_OFF (15u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN16 */
#define IFX_ADC_ACCEN_RDA_EN16_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN16 */
#define IFX_ADC_ACCEN_RDA_EN16_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN16 */
#define IFX_ADC_ACCEN_RDA_EN16_OFF (16u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN17 */
#define IFX_ADC_ACCEN_RDA_EN17_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN17 */
#define IFX_ADC_ACCEN_RDA_EN17_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN17 */
#define IFX_ADC_ACCEN_RDA_EN17_OFF (17u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN18 */
#define IFX_ADC_ACCEN_RDA_EN18_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN18 */
#define IFX_ADC_ACCEN_RDA_EN18_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN18 */
#define IFX_ADC_ACCEN_RDA_EN18_OFF (18u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN19 */
#define IFX_ADC_ACCEN_RDA_EN19_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN19 */
#define IFX_ADC_ACCEN_RDA_EN19_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN19 */
#define IFX_ADC_ACCEN_RDA_EN19_OFF (19u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN20 */
#define IFX_ADC_ACCEN_RDA_EN20_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN20 */
#define IFX_ADC_ACCEN_RDA_EN20_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN20 */
#define IFX_ADC_ACCEN_RDA_EN20_OFF (20u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN21 */
#define IFX_ADC_ACCEN_RDA_EN21_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN21 */
#define IFX_ADC_ACCEN_RDA_EN21_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN21 */
#define IFX_ADC_ACCEN_RDA_EN21_OFF (21u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN22 */
#define IFX_ADC_ACCEN_RDA_EN22_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN22 */
#define IFX_ADC_ACCEN_RDA_EN22_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN22 */
#define IFX_ADC_ACCEN_RDA_EN22_OFF (22u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN23 */
#define IFX_ADC_ACCEN_RDA_EN23_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN23 */
#define IFX_ADC_ACCEN_RDA_EN23_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN23 */
#define IFX_ADC_ACCEN_RDA_EN23_OFF (23u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN24 */
#define IFX_ADC_ACCEN_RDA_EN24_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN24 */
#define IFX_ADC_ACCEN_RDA_EN24_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN24 */
#define IFX_ADC_ACCEN_RDA_EN24_OFF (24u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN25 */
#define IFX_ADC_ACCEN_RDA_EN25_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN25 */
#define IFX_ADC_ACCEN_RDA_EN25_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN25 */
#define IFX_ADC_ACCEN_RDA_EN25_OFF (25u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN26 */
#define IFX_ADC_ACCEN_RDA_EN26_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN26 */
#define IFX_ADC_ACCEN_RDA_EN26_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN26 */
#define IFX_ADC_ACCEN_RDA_EN26_OFF (26u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN27 */
#define IFX_ADC_ACCEN_RDA_EN27_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN27 */
#define IFX_ADC_ACCEN_RDA_EN27_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN27 */
#define IFX_ADC_ACCEN_RDA_EN27_OFF (27u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN28 */
#define IFX_ADC_ACCEN_RDA_EN28_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN28 */
#define IFX_ADC_ACCEN_RDA_EN28_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN28 */
#define IFX_ADC_ACCEN_RDA_EN28_OFF (28u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN29 */
#define IFX_ADC_ACCEN_RDA_EN29_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN29 */
#define IFX_ADC_ACCEN_RDA_EN29_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN29 */
#define IFX_ADC_ACCEN_RDA_EN29_OFF (29u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN30 */
#define IFX_ADC_ACCEN_RDA_EN30_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN30 */
#define IFX_ADC_ACCEN_RDA_EN30_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN30 */
#define IFX_ADC_ACCEN_RDA_EN30_OFF (30u)

/** \brief Length for Ifx_ADC_ACCEN_RDA_Bits.EN31 */
#define IFX_ADC_ACCEN_RDA_EN31_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDA_Bits.EN31 */
#define IFX_ADC_ACCEN_RDA_EN31_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDA_Bits.EN31 */
#define IFX_ADC_ACCEN_RDA_EN31_OFF (31u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN32 */
#define IFX_ADC_ACCEN_RDB_FPI_EN32_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN32 */
#define IFX_ADC_ACCEN_RDB_FPI_EN32_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN32 */
#define IFX_ADC_ACCEN_RDB_FPI_EN32_OFF (0u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN33 */
#define IFX_ADC_ACCEN_RDB_FPI_EN33_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN33 */
#define IFX_ADC_ACCEN_RDB_FPI_EN33_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN33 */
#define IFX_ADC_ACCEN_RDB_FPI_EN33_OFF (1u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN34 */
#define IFX_ADC_ACCEN_RDB_FPI_EN34_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN34 */
#define IFX_ADC_ACCEN_RDB_FPI_EN34_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN34 */
#define IFX_ADC_ACCEN_RDB_FPI_EN34_OFF (2u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN35 */
#define IFX_ADC_ACCEN_RDB_FPI_EN35_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN35 */
#define IFX_ADC_ACCEN_RDB_FPI_EN35_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN35 */
#define IFX_ADC_ACCEN_RDB_FPI_EN35_OFF (3u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN36 */
#define IFX_ADC_ACCEN_RDB_FPI_EN36_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN36 */
#define IFX_ADC_ACCEN_RDB_FPI_EN36_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN36 */
#define IFX_ADC_ACCEN_RDB_FPI_EN36_OFF (4u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN37 */
#define IFX_ADC_ACCEN_RDB_FPI_EN37_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN37 */
#define IFX_ADC_ACCEN_RDB_FPI_EN37_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN37 */
#define IFX_ADC_ACCEN_RDB_FPI_EN37_OFF (5u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN38 */
#define IFX_ADC_ACCEN_RDB_FPI_EN38_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN38 */
#define IFX_ADC_ACCEN_RDB_FPI_EN38_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN38 */
#define IFX_ADC_ACCEN_RDB_FPI_EN38_OFF (6u)

/** \brief Length for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN39 */
#define IFX_ADC_ACCEN_RDB_FPI_EN39_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN39 */
#define IFX_ADC_ACCEN_RDB_FPI_EN39_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_RDB_FPI_Bits.EN39 */
#define IFX_ADC_ACCEN_RDB_FPI_EN39_OFF (7u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD00 */
#define IFX_ADC_ACCEN_VM_RD00_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD00 */
#define IFX_ADC_ACCEN_VM_RD00_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD00 */
#define IFX_ADC_ACCEN_VM_RD00_OFF (0u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD01 */
#define IFX_ADC_ACCEN_VM_RD01_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD01 */
#define IFX_ADC_ACCEN_VM_RD01_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD01 */
#define IFX_ADC_ACCEN_VM_RD01_OFF (1u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD02 */
#define IFX_ADC_ACCEN_VM_RD02_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD02 */
#define IFX_ADC_ACCEN_VM_RD02_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD02 */
#define IFX_ADC_ACCEN_VM_RD02_OFF (2u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD03 */
#define IFX_ADC_ACCEN_VM_RD03_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD03 */
#define IFX_ADC_ACCEN_VM_RD03_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD03 */
#define IFX_ADC_ACCEN_VM_RD03_OFF (3u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD04 */
#define IFX_ADC_ACCEN_VM_RD04_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD04 */
#define IFX_ADC_ACCEN_VM_RD04_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD04 */
#define IFX_ADC_ACCEN_VM_RD04_OFF (4u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD05 */
#define IFX_ADC_ACCEN_VM_RD05_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD05 */
#define IFX_ADC_ACCEN_VM_RD05_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD05 */
#define IFX_ADC_ACCEN_VM_RD05_OFF (5u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD06 */
#define IFX_ADC_ACCEN_VM_RD06_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD06 */
#define IFX_ADC_ACCEN_VM_RD06_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD06 */
#define IFX_ADC_ACCEN_VM_RD06_OFF (6u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.RD07 */
#define IFX_ADC_ACCEN_VM_RD07_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.RD07 */
#define IFX_ADC_ACCEN_VM_RD07_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.RD07 */
#define IFX_ADC_ACCEN_VM_RD07_OFF (7u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR00 */
#define IFX_ADC_ACCEN_VM_WR00_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR00 */
#define IFX_ADC_ACCEN_VM_WR00_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR00 */
#define IFX_ADC_ACCEN_VM_WR00_OFF (16u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR01 */
#define IFX_ADC_ACCEN_VM_WR01_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR01 */
#define IFX_ADC_ACCEN_VM_WR01_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR01 */
#define IFX_ADC_ACCEN_VM_WR01_OFF (17u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR02 */
#define IFX_ADC_ACCEN_VM_WR02_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR02 */
#define IFX_ADC_ACCEN_VM_WR02_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR02 */
#define IFX_ADC_ACCEN_VM_WR02_OFF (18u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR03 */
#define IFX_ADC_ACCEN_VM_WR03_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR03 */
#define IFX_ADC_ACCEN_VM_WR03_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR03 */
#define IFX_ADC_ACCEN_VM_WR03_OFF (19u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR04 */
#define IFX_ADC_ACCEN_VM_WR04_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR04 */
#define IFX_ADC_ACCEN_VM_WR04_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR04 */
#define IFX_ADC_ACCEN_VM_WR04_OFF (20u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR05 */
#define IFX_ADC_ACCEN_VM_WR05_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR05 */
#define IFX_ADC_ACCEN_VM_WR05_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR05 */
#define IFX_ADC_ACCEN_VM_WR05_OFF (21u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR06 */
#define IFX_ADC_ACCEN_VM_WR06_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR06 */
#define IFX_ADC_ACCEN_VM_WR06_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR06 */
#define IFX_ADC_ACCEN_VM_WR06_OFF (22u)

/** \brief Length for Ifx_ADC_ACCEN_VM_Bits.WR07 */
#define IFX_ADC_ACCEN_VM_WR07_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_VM_Bits.WR07 */
#define IFX_ADC_ACCEN_VM_WR07_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_VM_Bits.WR07 */
#define IFX_ADC_ACCEN_VM_WR07_OFF (23u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD00 */
#define IFX_ADC_ACCEN_PRS_RD00_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD00 */
#define IFX_ADC_ACCEN_PRS_RD00_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD00 */
#define IFX_ADC_ACCEN_PRS_RD00_OFF (0u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD01 */
#define IFX_ADC_ACCEN_PRS_RD01_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD01 */
#define IFX_ADC_ACCEN_PRS_RD01_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD01 */
#define IFX_ADC_ACCEN_PRS_RD01_OFF (1u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD02 */
#define IFX_ADC_ACCEN_PRS_RD02_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD02 */
#define IFX_ADC_ACCEN_PRS_RD02_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD02 */
#define IFX_ADC_ACCEN_PRS_RD02_OFF (2u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD03 */
#define IFX_ADC_ACCEN_PRS_RD03_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD03 */
#define IFX_ADC_ACCEN_PRS_RD03_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD03 */
#define IFX_ADC_ACCEN_PRS_RD03_OFF (3u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD04 */
#define IFX_ADC_ACCEN_PRS_RD04_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD04 */
#define IFX_ADC_ACCEN_PRS_RD04_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD04 */
#define IFX_ADC_ACCEN_PRS_RD04_OFF (4u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD05 */
#define IFX_ADC_ACCEN_PRS_RD05_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD05 */
#define IFX_ADC_ACCEN_PRS_RD05_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD05 */
#define IFX_ADC_ACCEN_PRS_RD05_OFF (5u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD06 */
#define IFX_ADC_ACCEN_PRS_RD06_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD06 */
#define IFX_ADC_ACCEN_PRS_RD06_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD06 */
#define IFX_ADC_ACCEN_PRS_RD06_OFF (6u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.RD07 */
#define IFX_ADC_ACCEN_PRS_RD07_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.RD07 */
#define IFX_ADC_ACCEN_PRS_RD07_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.RD07 */
#define IFX_ADC_ACCEN_PRS_RD07_OFF (7u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR00 */
#define IFX_ADC_ACCEN_PRS_WR00_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR00 */
#define IFX_ADC_ACCEN_PRS_WR00_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR00 */
#define IFX_ADC_ACCEN_PRS_WR00_OFF (16u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR01 */
#define IFX_ADC_ACCEN_PRS_WR01_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR01 */
#define IFX_ADC_ACCEN_PRS_WR01_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR01 */
#define IFX_ADC_ACCEN_PRS_WR01_OFF (17u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR02 */
#define IFX_ADC_ACCEN_PRS_WR02_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR02 */
#define IFX_ADC_ACCEN_PRS_WR02_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR02 */
#define IFX_ADC_ACCEN_PRS_WR02_OFF (18u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR03 */
#define IFX_ADC_ACCEN_PRS_WR03_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR03 */
#define IFX_ADC_ACCEN_PRS_WR03_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR03 */
#define IFX_ADC_ACCEN_PRS_WR03_OFF (19u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR04 */
#define IFX_ADC_ACCEN_PRS_WR04_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR04 */
#define IFX_ADC_ACCEN_PRS_WR04_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR04 */
#define IFX_ADC_ACCEN_PRS_WR04_OFF (20u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR05 */
#define IFX_ADC_ACCEN_PRS_WR05_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR05 */
#define IFX_ADC_ACCEN_PRS_WR05_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR05 */
#define IFX_ADC_ACCEN_PRS_WR05_OFF (21u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR06 */
#define IFX_ADC_ACCEN_PRS_WR06_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR06 */
#define IFX_ADC_ACCEN_PRS_WR06_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR06 */
#define IFX_ADC_ACCEN_PRS_WR06_OFF (22u)

/** \brief Length for Ifx_ADC_ACCEN_PRS_Bits.WR07 */
#define IFX_ADC_ACCEN_PRS_WR07_LEN (1u)

/** \brief Mask for Ifx_ADC_ACCEN_PRS_Bits.WR07 */
#define IFX_ADC_ACCEN_PRS_WR07_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ACCEN_PRS_Bits.WR07 */
#define IFX_ADC_ACCEN_PRS_WR07_OFF (23u)

/** \brief Length for Ifx_ADC_RST_CTRLA_Bits.KRST */
#define IFX_ADC_RST_CTRLA_KRST_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLA_Bits.KRST */
#define IFX_ADC_RST_CTRLA_KRST_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLA_Bits.KRST */
#define IFX_ADC_RST_CTRLA_KRST_OFF (0u)

/** \brief Length for Ifx_ADC_RST_CTRLA_Bits.GRSTEN0 */
#define IFX_ADC_RST_CTRLA_GRSTEN0_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLA_Bits.GRSTEN0 */
#define IFX_ADC_RST_CTRLA_GRSTEN0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLA_Bits.GRSTEN0 */
#define IFX_ADC_RST_CTRLA_GRSTEN0_OFF (8u)

/** \brief Length for Ifx_ADC_RST_CTRLA_Bits.GRSTEN1 */
#define IFX_ADC_RST_CTRLA_GRSTEN1_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLA_Bits.GRSTEN1 */
#define IFX_ADC_RST_CTRLA_GRSTEN1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLA_Bits.GRSTEN1 */
#define IFX_ADC_RST_CTRLA_GRSTEN1_OFF (9u)

/** \brief Length for Ifx_ADC_RST_CTRLA_Bits.GRSTEN2 */
#define IFX_ADC_RST_CTRLA_GRSTEN2_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLA_Bits.GRSTEN2 */
#define IFX_ADC_RST_CTRLA_GRSTEN2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLA_Bits.GRSTEN2 */
#define IFX_ADC_RST_CTRLA_GRSTEN2_OFF (10u)

/** \brief Length for Ifx_ADC_RST_CTRLA_Bits.GRSTEN3 */
#define IFX_ADC_RST_CTRLA_GRSTEN3_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLA_Bits.GRSTEN3 */
#define IFX_ADC_RST_CTRLA_GRSTEN3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLA_Bits.GRSTEN3 */
#define IFX_ADC_RST_CTRLA_GRSTEN3_OFF (11u)

/** \brief Length for Ifx_ADC_RST_CTRLB_Bits.KRST */
#define IFX_ADC_RST_CTRLB_KRST_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLB_Bits.KRST */
#define IFX_ADC_RST_CTRLB_KRST_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLB_Bits.KRST */
#define IFX_ADC_RST_CTRLB_KRST_OFF (0u)

/** \brief Length for Ifx_ADC_RST_CTRLB_Bits.STATCLR */
#define IFX_ADC_RST_CTRLB_STATCLR_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_CTRLB_Bits.STATCLR */
#define IFX_ADC_RST_CTRLB_STATCLR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_CTRLB_Bits.STATCLR */
#define IFX_ADC_RST_CTRLB_STATCLR_OFF (31u)

/** \brief Length for Ifx_ADC_RST_STAT_Bits.KRST */
#define IFX_ADC_RST_STAT_KRST_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_STAT_Bits.KRST */
#define IFX_ADC_RST_STAT_KRST_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_STAT_Bits.KRST */
#define IFX_ADC_RST_STAT_KRST_OFF (0u)

/** \brief Length for Ifx_ADC_RST_STAT_Bits.GRST0 */
#define IFX_ADC_RST_STAT_GRST0_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_STAT_Bits.GRST0 */
#define IFX_ADC_RST_STAT_GRST0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_STAT_Bits.GRST0 */
#define IFX_ADC_RST_STAT_GRST0_OFF (8u)

/** \brief Length for Ifx_ADC_RST_STAT_Bits.GRST1 */
#define IFX_ADC_RST_STAT_GRST1_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_STAT_Bits.GRST1 */
#define IFX_ADC_RST_STAT_GRST1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_STAT_Bits.GRST1 */
#define IFX_ADC_RST_STAT_GRST1_OFF (9u)

/** \brief Length for Ifx_ADC_RST_STAT_Bits.GRST2 */
#define IFX_ADC_RST_STAT_GRST2_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_STAT_Bits.GRST2 */
#define IFX_ADC_RST_STAT_GRST2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_STAT_Bits.GRST2 */
#define IFX_ADC_RST_STAT_GRST2_OFF (10u)

/** \brief Length for Ifx_ADC_RST_STAT_Bits.GRST3 */
#define IFX_ADC_RST_STAT_GRST3_LEN (1u)

/** \brief Mask for Ifx_ADC_RST_STAT_Bits.GRST3 */
#define IFX_ADC_RST_STAT_GRST3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RST_STAT_Bits.GRST3 */
#define IFX_ADC_RST_STAT_GRST3_OFF (11u)

/** \brief Length for Ifx_ADC_GLSRCFG_Bits.EVEN */
#define IFX_ADC_GLSRCFG_EVEN_LEN (7u)

/** \brief Mask for Ifx_ADC_GLSRCFG_Bits.EVEN */
#define IFX_ADC_GLSRCFG_EVEN_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_GLSRCFG_Bits.EVEN */
#define IFX_ADC_GLSRCFG_EVEN_OFF (0u)

/** \brief Length for Ifx_ADC_GLSRCFG_Bits.EVOP */
#define IFX_ADC_GLSRCFG_EVOP_LEN (1u)

/** \brief Mask for Ifx_ADC_GLSRCFG_Bits.EVOP */
#define IFX_ADC_GLSRCFG_EVOP_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GLSRCFG_Bits.EVOP */
#define IFX_ADC_GLSRCFG_EVOP_OFF (8u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.EVEN0 */
#define IFX_ADC_GLALCFG_EVEN0_LEN (6u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.EVEN0 */
#define IFX_ADC_GLALCFG_EVEN0_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.EVEN0 */
#define IFX_ADC_GLALCFG_EVEN0_OFF (0u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.CDSPAEN0 */
#define IFX_ADC_GLALCFG_CDSPAEN0_LEN (1u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.CDSPAEN0 */
#define IFX_ADC_GLALCFG_CDSPAEN0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.CDSPAEN0 */
#define IFX_ADC_GLALCFG_CDSPAEN0_OFF (6u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.CDSPASE0 */
#define IFX_ADC_GLALCFG_CDSPASE0_LEN (1u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.CDSPASE0 */
#define IFX_ADC_GLALCFG_CDSPASE0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.CDSPASE0 */
#define IFX_ADC_GLALCFG_CDSPASE0_OFF (7u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.EVEN1 */
#define IFX_ADC_GLALCFG_EVEN1_LEN (6u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.EVEN1 */
#define IFX_ADC_GLALCFG_EVEN1_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.EVEN1 */
#define IFX_ADC_GLALCFG_EVEN1_OFF (8u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.CDSPAEN1 */
#define IFX_ADC_GLALCFG_CDSPAEN1_LEN (1u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.CDSPAEN1 */
#define IFX_ADC_GLALCFG_CDSPAEN1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.CDSPAEN1 */
#define IFX_ADC_GLALCFG_CDSPAEN1_OFF (14u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.CDSPASE1 */
#define IFX_ADC_GLALCFG_CDSPASE1_LEN (1u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.CDSPASE1 */
#define IFX_ADC_GLALCFG_CDSPASE1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.CDSPASE1 */
#define IFX_ADC_GLALCFG_CDSPASE1_OFF (15u)

/** \brief Length for Ifx_ADC_GLALCFG_Bits.EVOP */
#define IFX_ADC_GLALCFG_EVOP_LEN (2u)

/** \brief Mask for Ifx_ADC_GLALCFG_Bits.EVOP */
#define IFX_ADC_GLALCFG_EVOP_MSK (0x3u)

/** \brief Offset for Ifx_ADC_GLALCFG_Bits.EVOP */
#define IFX_ADC_GLALCFG_EVOP_OFF (16u)

/** \brief Length for Ifx_ADC_GLALSET_Bits.ALSET */
#define IFX_ADC_GLALSET_ALSET_LEN (8u)

/** \brief Mask for Ifx_ADC_GLALSET_Bits.ALSET */
#define IFX_ADC_GLALSET_ALSET_MSK (0xffu)

/** \brief Offset for Ifx_ADC_GLALSET_Bits.ALSET */
#define IFX_ADC_GLALSET_ALSET_OFF (0u)

/** \brief Length for Ifx_ADC_GLSRSET_Bits.SRSET */
#define IFX_ADC_GLSRSET_SRSET_LEN (4u)

/** \brief Mask for Ifx_ADC_GLSRSET_Bits.SRSET */
#define IFX_ADC_GLSRSET_SRSET_MSK (0xfu)

/** \brief Offset for Ifx_ADC_GLSRSET_Bits.SRSET */
#define IFX_ADC_GLSRSET_SRSET_OFF (0u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.OUT0SEL */
#define IFX_ADC_ETBFSEL_OUT0SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.OUT0SEL */
#define IFX_ADC_ETBFSEL_OUT0SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.OUT0SEL */
#define IFX_ADC_ETBFSEL_OUT0SEL_OFF (0u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.OUT1SEL */
#define IFX_ADC_ETBFSEL_OUT1SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.OUT1SEL */
#define IFX_ADC_ETBFSEL_OUT1SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.OUT1SEL */
#define IFX_ADC_ETBFSEL_OUT1SEL_OFF (6u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPAEN0 */
#define IFX_ADC_ETBFSEL_CDSPAEN0_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPAEN0 */
#define IFX_ADC_ETBFSEL_CDSPAEN0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPAEN0 */
#define IFX_ADC_ETBFSEL_CDSPAEN0_OFF (12u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPASE0 */
#define IFX_ADC_ETBFSEL_CDSPASE0_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPASE0 */
#define IFX_ADC_ETBFSEL_CDSPASE0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPASE0 */
#define IFX_ADC_ETBFSEL_CDSPASE0_OFF (13u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPAEN1 */
#define IFX_ADC_ETBFSEL_CDSPAEN1_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPAEN1 */
#define IFX_ADC_ETBFSEL_CDSPAEN1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPAEN1 */
#define IFX_ADC_ETBFSEL_CDSPAEN1_OFF (14u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPASE1 */
#define IFX_ADC_ETBFSEL_CDSPASE1_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPASE1 */
#define IFX_ADC_ETBFSEL_CDSPASE1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPASE1 */
#define IFX_ADC_ETBFSEL_CDSPASE1_OFF (15u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.OUT2SEL */
#define IFX_ADC_ETBFSEL_OUT2SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.OUT2SEL */
#define IFX_ADC_ETBFSEL_OUT2SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.OUT2SEL */
#define IFX_ADC_ETBFSEL_OUT2SEL_OFF (16u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.OUT3SEL */
#define IFX_ADC_ETBFSEL_OUT3SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.OUT3SEL */
#define IFX_ADC_ETBFSEL_OUT3SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.OUT3SEL */
#define IFX_ADC_ETBFSEL_OUT3SEL_OFF (22u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPAEN2 */
#define IFX_ADC_ETBFSEL_CDSPAEN2_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPAEN2 */
#define IFX_ADC_ETBFSEL_CDSPAEN2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPAEN2 */
#define IFX_ADC_ETBFSEL_CDSPAEN2_OFF (28u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPASE2 */
#define IFX_ADC_ETBFSEL_CDSPASE2_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPASE2 */
#define IFX_ADC_ETBFSEL_CDSPASE2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPASE2 */
#define IFX_ADC_ETBFSEL_CDSPASE2_OFF (29u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPAEN3 */
#define IFX_ADC_ETBFSEL_CDSPAEN3_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPAEN3 */
#define IFX_ADC_ETBFSEL_CDSPAEN3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPAEN3 */
#define IFX_ADC_ETBFSEL_CDSPAEN3_OFF (30u)

/** \brief Length for Ifx_ADC_ETBFSEL_Bits.CDSPASE3 */
#define IFX_ADC_ETBFSEL_CDSPASE3_LEN (1u)

/** \brief Mask for Ifx_ADC_ETBFSEL_Bits.CDSPASE3 */
#define IFX_ADC_ETBFSEL_CDSPASE3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_ETBFSEL_Bits.CDSPASE3 */
#define IFX_ADC_ETBFSEL_CDSPASE3_OFF (31u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.OUT0SEL */
#define IFX_ADC_GTBFSEL_OUT0SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.OUT0SEL */
#define IFX_ADC_GTBFSEL_OUT0SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.OUT0SEL */
#define IFX_ADC_GTBFSEL_OUT0SEL_OFF (0u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.OUT1SEL */
#define IFX_ADC_GTBFSEL_OUT1SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.OUT1SEL */
#define IFX_ADC_GTBFSEL_OUT1SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.OUT1SEL */
#define IFX_ADC_GTBFSEL_OUT1SEL_OFF (6u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPAEN0 */
#define IFX_ADC_GTBFSEL_CDSPAEN0_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPAEN0 */
#define IFX_ADC_GTBFSEL_CDSPAEN0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPAEN0 */
#define IFX_ADC_GTBFSEL_CDSPAEN0_OFF (12u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPASE0 */
#define IFX_ADC_GTBFSEL_CDSPASE0_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPASE0 */
#define IFX_ADC_GTBFSEL_CDSPASE0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPASE0 */
#define IFX_ADC_GTBFSEL_CDSPASE0_OFF (13u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPAEN1 */
#define IFX_ADC_GTBFSEL_CDSPAEN1_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPAEN1 */
#define IFX_ADC_GTBFSEL_CDSPAEN1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPAEN1 */
#define IFX_ADC_GTBFSEL_CDSPAEN1_OFF (14u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPASE1 */
#define IFX_ADC_GTBFSEL_CDSPASE1_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPASE1 */
#define IFX_ADC_GTBFSEL_CDSPASE1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPASE1 */
#define IFX_ADC_GTBFSEL_CDSPASE1_OFF (15u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.OUT2SEL */
#define IFX_ADC_GTBFSEL_OUT2SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.OUT2SEL */
#define IFX_ADC_GTBFSEL_OUT2SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.OUT2SEL */
#define IFX_ADC_GTBFSEL_OUT2SEL_OFF (16u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.OUT3SEL */
#define IFX_ADC_GTBFSEL_OUT3SEL_LEN (6u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.OUT3SEL */
#define IFX_ADC_GTBFSEL_OUT3SEL_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.OUT3SEL */
#define IFX_ADC_GTBFSEL_OUT3SEL_OFF (22u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPAEN2 */
#define IFX_ADC_GTBFSEL_CDSPAEN2_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPAEN2 */
#define IFX_ADC_GTBFSEL_CDSPAEN2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPAEN2 */
#define IFX_ADC_GTBFSEL_CDSPAEN2_OFF (28u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPASE2 */
#define IFX_ADC_GTBFSEL_CDSPASE2_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPASE2 */
#define IFX_ADC_GTBFSEL_CDSPASE2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPASE2 */
#define IFX_ADC_GTBFSEL_CDSPASE2_OFF (29u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPAEN3 */
#define IFX_ADC_GTBFSEL_CDSPAEN3_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPAEN3 */
#define IFX_ADC_GTBFSEL_CDSPAEN3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPAEN3 */
#define IFX_ADC_GTBFSEL_CDSPAEN3_OFF (30u)

/** \brief Length for Ifx_ADC_GTBFSEL_Bits.CDSPASE3 */
#define IFX_ADC_GTBFSEL_CDSPASE3_LEN (1u)

/** \brief Mask for Ifx_ADC_GTBFSEL_Bits.CDSPASE3 */
#define IFX_ADC_GTBFSEL_CDSPASE3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTBFSEL_Bits.CDSPASE3 */
#define IFX_ADC_GTBFSEL_CDSPASE3_OFF (31u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR0SEL */
#define IFX_ADC_GTSRSEL_SR0SEL_LEN (4u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR0SEL */
#define IFX_ADC_GTSRSEL_SR0SEL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR0SEL */
#define IFX_ADC_GTSRSEL_SR0SEL_OFF (0u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR1SEL */
#define IFX_ADC_GTSRSEL_SR1SEL_LEN (4u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR1SEL */
#define IFX_ADC_GTSRSEL_SR1SEL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR1SEL */
#define IFX_ADC_GTSRSEL_SR1SEL_OFF (4u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR2SEL */
#define IFX_ADC_GTSRSEL_SR2SEL_LEN (4u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR2SEL */
#define IFX_ADC_GTSRSEL_SR2SEL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR2SEL */
#define IFX_ADC_GTSRSEL_SR2SEL_OFF (8u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR3SEL */
#define IFX_ADC_GTSRSEL_SR3SEL_LEN (4u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR3SEL */
#define IFX_ADC_GTSRSEL_SR3SEL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR3SEL */
#define IFX_ADC_GTSRSEL_SR3SEL_OFF (12u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR0EN */
#define IFX_ADC_GTSRSEL_SR0EN_LEN (1u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR0EN */
#define IFX_ADC_GTSRSEL_SR0EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR0EN */
#define IFX_ADC_GTSRSEL_SR0EN_OFF (16u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR1EN */
#define IFX_ADC_GTSRSEL_SR1EN_LEN (1u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR1EN */
#define IFX_ADC_GTSRSEL_SR1EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR1EN */
#define IFX_ADC_GTSRSEL_SR1EN_OFF (17u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR2EN */
#define IFX_ADC_GTSRSEL_SR2EN_LEN (1u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR2EN */
#define IFX_ADC_GTSRSEL_SR2EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR2EN */
#define IFX_ADC_GTSRSEL_SR2EN_OFF (18u)

/** \brief Length for Ifx_ADC_GTSRSEL_Bits.SR3EN */
#define IFX_ADC_GTSRSEL_SR3EN_LEN (1u)

/** \brief Mask for Ifx_ADC_GTSRSEL_Bits.SR3EN */
#define IFX_ADC_GTSRSEL_SR3EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_GTSRSEL_Bits.SR3EN */
#define IFX_ADC_GTSRSEL_SR3EN_OFF (19u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN0 */
#define IFX_ADC_PDDCFG_EN0_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN0 */
#define IFX_ADC_PDDCFG_EN0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN0 */
#define IFX_ADC_PDDCFG_EN0_OFF (0u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN1 */
#define IFX_ADC_PDDCFG_EN1_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN1 */
#define IFX_ADC_PDDCFG_EN1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN1 */
#define IFX_ADC_PDDCFG_EN1_OFF (1u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN2 */
#define IFX_ADC_PDDCFG_EN2_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN2 */
#define IFX_ADC_PDDCFG_EN2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN2 */
#define IFX_ADC_PDDCFG_EN2_OFF (2u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN3 */
#define IFX_ADC_PDDCFG_EN3_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN3 */
#define IFX_ADC_PDDCFG_EN3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN3 */
#define IFX_ADC_PDDCFG_EN3_OFF (3u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN4 */
#define IFX_ADC_PDDCFG_EN4_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN4 */
#define IFX_ADC_PDDCFG_EN4_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN4 */
#define IFX_ADC_PDDCFG_EN4_OFF (4u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN5 */
#define IFX_ADC_PDDCFG_EN5_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN5 */
#define IFX_ADC_PDDCFG_EN5_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN5 */
#define IFX_ADC_PDDCFG_EN5_OFF (5u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN6 */
#define IFX_ADC_PDDCFG_EN6_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN6 */
#define IFX_ADC_PDDCFG_EN6_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN6 */
#define IFX_ADC_PDDCFG_EN6_OFF (6u)

/** \brief Length for Ifx_ADC_PDDCFG_Bits.EN7 */
#define IFX_ADC_PDDCFG_EN7_LEN (1u)

/** \brief Mask for Ifx_ADC_PDDCFG_Bits.EN7 */
#define IFX_ADC_PDDCFG_EN7_MSK (0x1u)

/** \brief Offset for Ifx_ADC_PDDCFG_Bits.EN7 */
#define IFX_ADC_PDDCFG_EN7_OFF (7u)

/** \brief Length for Ifx_ADC_CLKEN_TMADC_Bits.TMADCEN */
#define IFX_ADC_CLKEN_TMADC_TMADCEN_LEN (7u)

/** \brief Mask for Ifx_ADC_CLKEN_TMADC_Bits.TMADCEN */
#define IFX_ADC_CLKEN_TMADC_TMADCEN_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_CLKEN_TMADC_Bits.TMADCEN */
#define IFX_ADC_CLKEN_TMADC_TMADCEN_OFF (0u)

/** \brief Length for Ifx_ADC_CLKEN_FCC_Bits.FCCEN */
#define IFX_ADC_CLKEN_FCC_FCCEN_LEN (10u)

/** \brief Mask for Ifx_ADC_CLKEN_FCC_Bits.FCCEN */
#define IFX_ADC_CLKEN_FCC_FCCEN_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_CLKEN_FCC_Bits.FCCEN */
#define IFX_ADC_CLKEN_FCC_FCCEN_OFF (0u)

/** \brief Length for Ifx_ADC_CLKEN_DSINEX_Bits.DSINEN */
#define IFX_ADC_CLKEN_DSINEX_DSINEN_LEN (10u)

/** \brief Mask for Ifx_ADC_CLKEN_DSINEX_Bits.DSINEN */
#define IFX_ADC_CLKEN_DSINEX_DSINEN_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_CLKEN_DSINEX_Bits.DSINEN */
#define IFX_ADC_CLKEN_DSINEX_DSINEN_OFF (0u)

/** \brief Length for Ifx_ADC_CLKEN_DSINEX_Bits.DSEXEN */
#define IFX_ADC_CLKEN_DSINEX_DSEXEN_LEN (8u)

/** \brief Mask for Ifx_ADC_CLKEN_DSINEX_Bits.DSEXEN */
#define IFX_ADC_CLKEN_DSINEX_DSEXEN_MSK (0xffu)

/** \brief Offset for Ifx_ADC_CLKEN_DSINEX_Bits.DSEXEN */
#define IFX_ADC_CLKEN_DSINEX_DSEXEN_OFF (16u)

/** \brief Length for Ifx_ADC_CLKEN_DSINEX_Bits.DSADCEN */
#define IFX_ADC_CLKEN_DSINEX_DSADCEN_LEN (1u)

/** \brief Mask for Ifx_ADC_CLKEN_DSINEX_Bits.DSADCEN */
#define IFX_ADC_CLKEN_DSINEX_DSADCEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CLKEN_DSINEX_Bits.DSADCEN */
#define IFX_ADC_CLKEN_DSINEX_DSADCEN_OFF (31u)

/** \brief Length for Ifx_ADC_CLKEN_CDSP_Bits.CDSPEN */
#define IFX_ADC_CLKEN_CDSP_CDSPEN_LEN (12u)

/** \brief Mask for Ifx_ADC_CLKEN_CDSP_Bits.CDSPEN */
#define IFX_ADC_CLKEN_CDSP_CDSPEN_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CLKEN_CDSP_Bits.CDSPEN */
#define IFX_ADC_CLKEN_CDSP_CDSPEN_OFF (0u)

/** \brief Length for Ifx_ADC_CLKEN_CDSP_Bits.CDSPGL */
#define IFX_ADC_CLKEN_CDSP_CDSPGL_LEN (1u)

/** \brief Mask for Ifx_ADC_CLKEN_CDSP_Bits.CDSPGL */
#define IFX_ADC_CLKEN_CDSP_CDSPGL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CLKEN_CDSP_Bits.CDSPGL */
#define IFX_ADC_CLKEN_CDSP_CDSPGL_OFF (31u)

/** \brief Length for Ifx_ADC_SUPLLEV_Bits.TMADCSUP */
#define IFX_ADC_SUPLLEV_TMADCSUP_LEN (1u)

/** \brief Mask for Ifx_ADC_SUPLLEV_Bits.TMADCSUP */
#define IFX_ADC_SUPLLEV_TMADCSUP_MSK (0x1u)

/** \brief Offset for Ifx_ADC_SUPLLEV_Bits.TMADCSUP */
#define IFX_ADC_SUPLLEV_TMADCSUP_OFF (0u)

/** \brief Length for Ifx_ADC_SUPLLEV_Bits.FCCSUP */
#define IFX_ADC_SUPLLEV_FCCSUP_LEN (1u)

/** \brief Mask for Ifx_ADC_SUPLLEV_Bits.FCCSUP */
#define IFX_ADC_SUPLLEV_FCCSUP_MSK (0x1u)

/** \brief Offset for Ifx_ADC_SUPLLEV_Bits.FCCSUP */
#define IFX_ADC_SUPLLEV_FCCSUP_OFF (1u)

/** \brief Length for Ifx_ADC_SUPLLEV_Bits.VEN */
#define IFX_ADC_SUPLLEV_VEN_LEN (1u)

/** \brief Mask for Ifx_ADC_SUPLLEV_Bits.VEN */
#define IFX_ADC_SUPLLEV_VEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_SUPLLEV_Bits.VEN */
#define IFX_ADC_SUPLLEV_VEN_OFF (15u)

/** \brief Length for Ifx_ADC_TMSMOD_Bits.SEL */
#define IFX_ADC_TMSMOD_SEL_LEN (3u)

/** \brief Mask for Ifx_ADC_TMSMOD_Bits.SEL */
#define IFX_ADC_TMSMOD_SEL_MSK (0x7u)

/** \brief Offset for Ifx_ADC_TMSMOD_Bits.SEL */
#define IFX_ADC_TMSMOD_SEL_OFF (0u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.TGS */
#define IFX_ADC_OCSTM_TGS_LEN (2u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.TGS */
#define IFX_ADC_OCSTM_TGS_MSK (0x3u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.TGS */
#define IFX_ADC_OCSTM_TGS_OFF (0u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.TGB */
#define IFX_ADC_OCSTM_TGB_LEN (1u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.TGB */
#define IFX_ADC_OCSTM_TGB_MSK (0x1u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.TGB */
#define IFX_ADC_OCSTM_TGB_OFF (2u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.TRIG1SEL */
#define IFX_ADC_OCSTM_TRIG1SEL_LEN (2u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.TRIG1SEL */
#define IFX_ADC_OCSTM_TRIG1SEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.TRIG1SEL */
#define IFX_ADC_OCSTM_TRIG1SEL_OFF (3u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.TRIG2SEL */
#define IFX_ADC_OCSTM_TRIG2SEL_LEN (2u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.TRIG2SEL */
#define IFX_ADC_OCSTM_TRIG2SEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.TRIG2SEL */
#define IFX_ADC_OCSTM_TRIG2SEL_OFF (5u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.TG_P */
#define IFX_ADC_OCSTM_TG_P_LEN (1u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.TG_P */
#define IFX_ADC_OCSTM_TG_P_MSK (0x1u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.TG_P */
#define IFX_ADC_OCSTM_TG_P_OFF (7u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.SUSM */
#define IFX_ADC_OCSTM_SUSM_LEN (2u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.SUSM */
#define IFX_ADC_OCSTM_SUSM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.SUSM */
#define IFX_ADC_OCSTM_SUSM_OFF (8u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.SUS_P */
#define IFX_ADC_OCSTM_SUS_P_LEN (1u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.SUS_P */
#define IFX_ADC_OCSTM_SUS_P_MSK (0x1u)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.SUS_P */
#define IFX_ADC_OCSTM_SUS_P_OFF (15u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.SUS */
#define IFX_ADC_OCSTM_SUS_LEN (7u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.SUS */
#define IFX_ADC_OCSTM_SUS_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.SUS */
#define IFX_ADC_OCSTM_SUS_OFF (16u)

/** \brief Length for Ifx_ADC_OCSTM_Bits.SUSSTA */
#define IFX_ADC_OCSTM_SUSSTA_LEN (7u)

/** \brief Mask for Ifx_ADC_OCSTM_Bits.SUSSTA */
#define IFX_ADC_OCSTM_SUSSTA_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_OCSTM_Bits.SUSSTA */
#define IFX_ADC_OCSTM_SUSSTA_OFF (24u)

/** \brief Length for Ifx_ADC_TMADC_MODCFG_Bits.SUCAL */
#define IFX_ADC_TMADC_MODCFG_SUCAL_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODCFG_Bits.SUCAL */
#define IFX_ADC_TMADC_MODCFG_SUCAL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODCFG_Bits.SUCAL */
#define IFX_ADC_TMADC_MODCFG_SUCAL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_MODCFG_Bits.RUN */
#define IFX_ADC_TMADC_MODCFG_RUN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODCFG_Bits.RUN */
#define IFX_ADC_TMADC_MODCFG_RUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODCFG_Bits.RUN */
#define IFX_ADC_TMADC_MODCFG_RUN_OFF (1u)

/** \brief Length for Ifx_ADC_TMADC_MODCFG_Bits.BND0UPD */
#define IFX_ADC_TMADC_MODCFG_BND0UPD_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODCFG_Bits.BND0UPD */
#define IFX_ADC_TMADC_MODCFG_BND0UPD_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODCFG_Bits.BND0UPD */
#define IFX_ADC_TMADC_MODCFG_BND0UPD_OFF (2u)

/** \brief Length for Ifx_ADC_TMADC_MODCFG_Bits.BND1UPD */
#define IFX_ADC_TMADC_MODCFG_BND1UPD_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODCFG_Bits.BND1UPD */
#define IFX_ADC_TMADC_MODCFG_BND1UPD_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODCFG_Bits.BND1UPD */
#define IFX_ADC_TMADC_MODCFG_BND1UPD_OFF (3u)

/** \brief Length for Ifx_ADC_TMADC_MODCFG_Bits.TSCRUN */
#define IFX_ADC_TMADC_MODCFG_TSCRUN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODCFG_Bits.TSCRUN */
#define IFX_ADC_TMADC_MODCFG_TSCRUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODCFG_Bits.TSCRUN */
#define IFX_ADC_TMADC_MODCFG_TSCRUN_OFF (9u)

/** \brief Length for Ifx_ADC_TMADC_MODCFG_Bits.OSSEL */
#define IFX_ADC_TMADC_MODCFG_OSSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_MODCFG_Bits.OSSEL */
#define IFX_ADC_TMADC_MODCFG_OSSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_MODCFG_Bits.OSSEL */
#define IFX_ADC_TMADC_MODCFG_OSSEL_OFF (10u)

/** \brief Length for Ifx_ADC_TMADC_EMUXCFG_Bits.CHCNT */
#define IFX_ADC_TMADC_EMUXCFG_CHCNT_LEN (4u)

/** \brief Mask for Ifx_ADC_TMADC_EMUXCFG_Bits.CHCNT */
#define IFX_ADC_TMADC_EMUXCFG_CHCNT_MSK (0xfu)

/** \brief Offset for Ifx_ADC_TMADC_EMUXCFG_Bits.CHCNT */
#define IFX_ADC_TMADC_EMUXCFG_CHCNT_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_EMUXCFG_Bits.CS */
#define IFX_ADC_TMADC_EMUXCFG_CS_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_EMUXCFG_Bits.CS */
#define IFX_ADC_TMADC_EMUXCFG_CS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_EMUXCFG_Bits.CS */
#define IFX_ADC_TMADC_EMUXCFG_CS_OFF (8u)

/** \brief Length for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL0 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL0_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL0 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL0 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL0_OFF (9u)

/** \brief Length for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL1 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL1_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL1 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL1 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL1_OFF (10u)

/** \brief Length for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL2 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL2_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL2 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL2 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL2_OFF (11u)

/** \brief Length for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL3 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL3_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL3 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_EMUXCFG_Bits.CISEL3 */
#define IFX_ADC_TMADC_EMUXCFG_CISEL3_OFF (12u)

/** \brief Length for Ifx_ADC_TMADC_SWTRCFG_Bits.SCHSEL */
#define IFX_ADC_TMADC_SWTRCFG_SCHSEL_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_SWTRCFG_Bits.SCHSEL */
#define IFX_ADC_TMADC_SWTRCFG_SCHSEL_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_SWTRCFG_Bits.SCHSEL */
#define IFX_ADC_TMADC_SWTRCFG_SCHSEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_CMATCFG_Bits.CHCSEL */
#define IFX_ADC_TMADC_CMATCFG_CHCSEL_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADC_CMATCFG_Bits.CHCSEL */
#define IFX_ADC_TMADC_CMATCFG_CHCSEL_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADC_CMATCFG_Bits.CHCSEL */
#define IFX_ADC_TMADC_CMATCFG_CHCSEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_CH_STC_Bits.ST */
#define IFX_ADC_TMADC_CH_STC_ST_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADC_CH_STC_Bits.ST */
#define IFX_ADC_TMADC_CH_STC_ST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADC_CH_STC_Bits.ST */
#define IFX_ADC_TMADC_CH_STC_ST_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_CH_STC_Bits.TRD */
#define IFX_ADC_TMADC_CH_STC_TRD_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADC_CH_STC_Bits.TRD */
#define IFX_ADC_TMADC_CH_STC_TRD_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADC_CH_STC_Bits.TRD */
#define IFX_ADC_TMADC_CH_STC_TRD_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR0MS */
#define IFX_ADC_TMADC_CH_CFG_HWTR0MS_LEN (6u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR0MS */
#define IFX_ADC_TMADC_CH_CFG_HWTR0MS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR0MS */
#define IFX_ADC_TMADC_CH_CFG_HWTR0MS_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR1MS */
#define IFX_ADC_TMADC_CH_CFG_HWTR1MS_LEN (6u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR1MS */
#define IFX_ADC_TMADC_CH_CFG_HWTR1MS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR1MS */
#define IFX_ADC_TMADC_CH_CFG_HWTR1MS_OFF (6u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR0M */
#define IFX_ADC_TMADC_CH_CFG_HWTR0M_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR0M */
#define IFX_ADC_TMADC_CH_CFG_HWTR0M_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR0M */
#define IFX_ADC_TMADC_CH_CFG_HWTR0M_OFF (12u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR1M */
#define IFX_ADC_TMADC_CH_CFG_HWTR1M_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR1M */
#define IFX_ADC_TMADC_CH_CFG_HWTR1M_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.HWTR1M */
#define IFX_ADC_TMADC_CH_CFG_HWTR1M_OFF (14u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.RSEL */
#define IFX_ADC_TMADC_CH_CFG_RSEL_LEN (4u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.RSEL */
#define IFX_ADC_TMADC_CH_CFG_RSEL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.RSEL */
#define IFX_ADC_TMADC_CH_CFG_RSEL_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.ATREN */
#define IFX_ADC_TMADC_CH_CFG_ATREN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.ATREN */
#define IFX_ADC_TMADC_CH_CFG_ATREN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.ATREN */
#define IFX_ADC_TMADC_CH_CFG_ATREN_OFF (20u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.EN */
#define IFX_ADC_TMADC_CH_CFG_EN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.EN */
#define IFX_ADC_TMADC_CH_CFG_EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.EN */
#define IFX_ADC_TMADC_CH_CFG_EN_OFF (21u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.EMUXEN */
#define IFX_ADC_TMADC_CH_CFG_EMUXEN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.EMUXEN */
#define IFX_ADC_TMADC_CH_CFG_EMUXEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.EMUXEN */
#define IFX_ADC_TMADC_CH_CFG_EMUXEN_OFF (22u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.TSEN */
#define IFX_ADC_TMADC_CH_CFG_TSEN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.TSEN */
#define IFX_ADC_TMADC_CH_CFG_TSEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.TSEN */
#define IFX_ADC_TMADC_CH_CFG_TSEN_OFF (23u)

/** \brief Length for Ifx_ADC_TMADC_CH_CFG_Bits.HWTRDLYEN */
#define IFX_ADC_TMADC_CH_CFG_HWTRDLYEN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_CFG_Bits.HWTRDLYEN */
#define IFX_ADC_TMADC_CH_CFG_HWTRDLYEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_CFG_Bits.HWTRDLYEN */
#define IFX_ADC_TMADC_CH_CFG_HWTRDLYEN_OFF (24u)

/** \brief Length for Ifx_ADC_TMADC_CH_STAT_Bits.TRENR */
#define IFX_ADC_TMADC_CH_STAT_TRENR_LEN (6u)

/** \brief Mask for Ifx_ADC_TMADC_CH_STAT_Bits.TRENR */
#define IFX_ADC_TMADC_CH_STAT_TRENR_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_TMADC_CH_STAT_Bits.TRENR */
#define IFX_ADC_TMADC_CH_STAT_TRENR_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_CH_STAT_Bits.HWTRE */
#define IFX_ADC_TMADC_CH_STAT_HWTRE_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_STAT_Bits.HWTRE */
#define IFX_ADC_TMADC_CH_STAT_HWTRE_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_STAT_Bits.HWTRE */
#define IFX_ADC_TMADC_CH_STAT_HWTRE_OFF (6u)

/** \brief Length for Ifx_ADC_TMADC_CH_STAT_Bits.SWTRE */
#define IFX_ADC_TMADC_CH_STAT_SWTRE_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CH_STAT_Bits.SWTRE */
#define IFX_ADC_TMADC_CH_STAT_SWTRE_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CH_STAT_Bits.SWTRE */
#define IFX_ADC_TMADC_CH_STAT_SWTRE_OFF (7u)

/** \brief Length for Ifx_ADC_TMADC_MCH_CFG_Bits.SEL */
#define IFX_ADC_TMADC_MCH_CFG_SEL_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_MCH_CFG_Bits.SEL */
#define IFX_ADC_TMADC_MCH_CFG_SEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_MCH_CFG_Bits.SEL */
#define IFX_ADC_TMADC_MCH_CFG_SEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_MCH_CFG_Bits.ATREN */
#define IFX_ADC_TMADC_MCH_CFG_ATREN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MCH_CFG_Bits.ATREN */
#define IFX_ADC_TMADC_MCH_CFG_ATREN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MCH_CFG_Bits.ATREN */
#define IFX_ADC_TMADC_MCH_CFG_ATREN_OFF (2u)

/** \brief Length for Ifx_ADC_TMADC_MCH_CFG_Bits.EN */
#define IFX_ADC_TMADC_MCH_CFG_EN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MCH_CFG_Bits.EN */
#define IFX_ADC_TMADC_MCH_CFG_EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MCH_CFG_Bits.EN */
#define IFX_ADC_TMADC_MCH_CFG_EN_OFF (3u)

/** \brief Length for Ifx_ADC_TMADC_MCH_CFG_Bits.ST */
#define IFX_ADC_TMADC_MCH_CFG_ST_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADC_MCH_CFG_Bits.ST */
#define IFX_ADC_TMADC_MCH_CFG_ST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADC_MCH_CFG_Bits.ST */
#define IFX_ADC_TMADC_MCH_CFG_ST_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_BND_SEL_Bits.LB */
#define IFX_ADC_TMADC_BND_SEL_LB_LEN (12u)

/** \brief Mask for Ifx_ADC_TMADC_BND_SEL_Bits.LB */
#define IFX_ADC_TMADC_BND_SEL_LB_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_TMADC_BND_SEL_Bits.LB */
#define IFX_ADC_TMADC_BND_SEL_LB_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BND_SEL_Bits.UB */
#define IFX_ADC_TMADC_BND_SEL_UB_LEN (12u)

/** \brief Mask for Ifx_ADC_TMADC_BND_SEL_Bits.UB */
#define IFX_ADC_TMADC_BND_SEL_UB_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_TMADC_BND_SEL_Bits.UB */
#define IFX_ADC_TMADC_BND_SEL_UB_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_BND_STAT_Bits.CLB */
#define IFX_ADC_TMADC_BND_STAT_CLB_LEN (12u)

/** \brief Mask for Ifx_ADC_TMADC_BND_STAT_Bits.CLB */
#define IFX_ADC_TMADC_BND_STAT_CLB_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_TMADC_BND_STAT_Bits.CLB */
#define IFX_ADC_TMADC_BND_STAT_CLB_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BND_STAT_Bits.CUB */
#define IFX_ADC_TMADC_BND_STAT_CUB_LEN (12u)

/** \brief Mask for Ifx_ADC_TMADC_BND_STAT_Bits.CUB */
#define IFX_ADC_TMADC_BND_STAT_CUB_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_TMADC_BND_STAT_Bits.CUB */
#define IFX_ADC_TMADC_BND_STAT_CUB_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRS */
#define IFX_ADC_TMADC_BND_TRGCFG_TRS_LEN (6u)

/** \brief Mask for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRS */
#define IFX_ADC_TMADC_BND_TRGCFG_TRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRS */
#define IFX_ADC_TMADC_BND_TRGCFG_TRS_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRMS */
#define IFX_ADC_TMADC_BND_TRGCFG_TRMS_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRMS */
#define IFX_ADC_TMADC_BND_TRGCFG_TRMS_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRMS */
#define IFX_ADC_TMADC_BND_TRGCFG_TRMS_OFF (6u)

/** \brief Length for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRD */
#define IFX_ADC_TMADC_BND_TRGCFG_TRD_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRD */
#define IFX_ADC_TMADC_BND_TRGCFG_TRD_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADC_BND_TRGCFG_Bits.TRD */
#define IFX_ADC_TMADC_BND_TRGCFG_TRD_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_BFL_CFG_Bits.RESEL */
#define IFX_ADC_TMADC_BFL_CFG_RESEL_LEN (4u)

/** \brief Mask for Ifx_ADC_TMADC_BFL_CFG_Bits.RESEL */
#define IFX_ADC_TMADC_BFL_CFG_RESEL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_TMADC_BFL_CFG_Bits.RESEL */
#define IFX_ADC_TMADC_BFL_CFG_RESEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BFL_CFG_Bits.BFM */
#define IFX_ADC_TMADC_BFL_CFG_BFM_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_BFL_CFG_Bits.BFM */
#define IFX_ADC_TMADC_BFL_CFG_BFM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_BFL_CFG_Bits.BFM */
#define IFX_ADC_TMADC_BFL_CFG_BFM_OFF (4u)

/** \brief Length for Ifx_ADC_TMADC_BFL_STAT_Bits.BFL */
#define IFX_ADC_TMADC_BFL_STAT_BFL_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_BFL_STAT_Bits.BFL */
#define IFX_ADC_TMADC_BFL_STAT_BFL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_BFL_STAT_Bits.BFL */
#define IFX_ADC_TMADC_BFL_STAT_BFL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDSEL */
#define IFX_ADC_TMADC_RSLT_CFG_BNDSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDSEL */
#define IFX_ADC_TMADC_RSLT_CFG_BNDSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDSEL */
#define IFX_ADC_TMADC_RSLT_CFG_BNDSEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDMODE */
#define IFX_ADC_TMADC_RSLT_CFG_BNDMODE_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDMODE */
#define IFX_ADC_TMADC_RSLT_CFG_BNDMODE_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDMODE */
#define IFX_ADC_TMADC_RSLT_CFG_BNDMODE_OFF (2u)

/** \brief Length for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDSELR */
#define IFX_ADC_TMADC_RSLT_CFG_BNDSELR_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDSELR */
#define IFX_ADC_TMADC_RSLT_CFG_BNDSELR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_RSLT_CFG_Bits.BNDSELR */
#define IFX_ADC_TMADC_RSLT_CFG_BNDSELR_OFF (3u)

/** \brief Length for Ifx_ADC_TMADC_RSLT_CFG_Bits.WFR */
#define IFX_ADC_TMADC_RSLT_CFG_WFR_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_RSLT_CFG_Bits.WFR */
#define IFX_ADC_TMADC_RSLT_CFG_WFR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_RSLT_CFG_Bits.WFR */
#define IFX_ADC_TMADC_RSLT_CFG_WFR_OFF (4u)

/** \brief Length for Ifx_ADC_TMADC_RSLT_CFG_Bits.HYSTM */
#define IFX_ADC_TMADC_RSLT_CFG_HYSTM_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_RSLT_CFG_Bits.HYSTM */
#define IFX_ADC_TMADC_RSLT_CFG_HYSTM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_RSLT_CFG_Bits.HYSTM */
#define IFX_ADC_TMADC_RSLT_CFG_HYSTM_OFF (5u)

/** \brief Length for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDSEL */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDSEL */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDSEL */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDSEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDMODE */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDMODE_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDMODE */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDMODE_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDMODE */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDMODE_OFF (2u)

/** \brief Length for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDSELR */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDSELR_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDSELR */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDSELR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MRSLT_CFG_Bits.BNDSELR */
#define IFX_ADC_TMADC_MRSLT_CFG_BNDSELR_OFF (3u)

/** \brief Length for Ifx_ADC_TMADC_MRSLT_CFG_Bits.WFR */
#define IFX_ADC_TMADC_MRSLT_CFG_WFR_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MRSLT_CFG_Bits.WFR */
#define IFX_ADC_TMADC_MRSLT_CFG_WFR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MRSLT_CFG_Bits.WFR */
#define IFX_ADC_TMADC_MRSLT_CFG_WFR_OFF (4u)

/** \brief Length for Ifx_ADC_TMADC_ERRF_Bits.ERREV */
#define IFX_ADC_TMADC_ERRF_ERREV_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_ERRF_Bits.ERREV */
#define IFX_ADC_TMADC_ERRF_ERREV_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_ERRF_Bits.ERREV */
#define IFX_ADC_TMADC_ERRF_ERREV_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_RESF_Bits.RESEV */
#define IFX_ADC_TMADC_RESF_RESEV_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_RESF_Bits.RESEV */
#define IFX_ADC_TMADC_RESF_RESEV_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_RESF_Bits.RESEV */
#define IFX_ADC_TMADC_RESF_RESEV_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BNDF_Bits.BNDEV */
#define IFX_ADC_TMADC_BNDF_BNDEV_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_BNDF_Bits.BNDEV */
#define IFX_ADC_TMADC_BNDF_BNDEV_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_BNDF_Bits.BNDEV */
#define IFX_ADC_TMADC_BNDF_BNDEV_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_RESFSET_Bits.RESEVSET */
#define IFX_ADC_TMADC_RESFSET_RESEVSET_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_RESFSET_Bits.RESEVSET */
#define IFX_ADC_TMADC_RESFSET_RESEVSET_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_RESFSET_Bits.RESEVSET */
#define IFX_ADC_TMADC_RESFSET_RESEVSET_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_ERRFCLR_Bits.ERREVCLR */
#define IFX_ADC_TMADC_ERRFCLR_ERREVCLR_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_ERRFCLR_Bits.ERREVCLR */
#define IFX_ADC_TMADC_ERRFCLR_ERREVCLR_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_ERRFCLR_Bits.ERREVCLR */
#define IFX_ADC_TMADC_ERRFCLR_ERREVCLR_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_RESFCLR_Bits.RESEVCLR */
#define IFX_ADC_TMADC_RESFCLR_RESEVCLR_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_RESFCLR_Bits.RESEVCLR */
#define IFX_ADC_TMADC_RESFCLR_RESEVCLR_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_RESFCLR_Bits.RESEVCLR */
#define IFX_ADC_TMADC_RESFCLR_RESEVCLR_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BNDFCLR_Bits.BNDEVCLR */
#define IFX_ADC_TMADC_BNDFCLR_BNDEVCLR_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_BNDFCLR_Bits.BNDEVCLR */
#define IFX_ADC_TMADC_BNDFCLR_BNDEVCLR_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_BNDFCLR_Bits.BNDEVCLR */
#define IFX_ADC_TMADC_BNDFCLR_BNDEVCLR_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_SR_CFG_Bits.EVEN */
#define IFX_ADC_TMADC_SR_CFG_EVEN_LEN (18u)

/** \brief Mask for Ifx_ADC_TMADC_SR_CFG_Bits.EVEN */
#define IFX_ADC_TMADC_SR_CFG_EVEN_MSK (0x3ffffu)

/** \brief Offset for Ifx_ADC_TMADC_SR_CFG_Bits.EVEN */
#define IFX_ADC_TMADC_SR_CFG_EVEN_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_SR_CFG_Bits.EVSEL */
#define IFX_ADC_TMADC_SR_CFG_EVSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_SR_CFG_Bits.EVSEL */
#define IFX_ADC_TMADC_SR_CFG_EVSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_SR_CFG_Bits.EVSEL */
#define IFX_ADC_TMADC_SR_CFG_EVSEL_OFF (18u)

/** \brief Length for Ifx_ADC_TMADC_SR_CFG_Bits.EVOP */
#define IFX_ADC_TMADC_SR_CFG_EVOP_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_SR_CFG_Bits.EVOP */
#define IFX_ADC_TMADC_SR_CFG_EVOP_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_SR_CFG_Bits.EVOP */
#define IFX_ADC_TMADC_SR_CFG_EVOP_OFF (20u)

/** \brief Length for Ifx_ADC_TMADC_MRES_Bits.RESULT */
#define IFX_ADC_TMADC_MRES_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADC_MRES_Bits.RESULT */
#define IFX_ADC_TMADC_MRES_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADC_MRES_Bits.RESULT */
#define IFX_ADC_TMADC_MRES_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_MRES_Bits.DR */
#define IFX_ADC_TMADC_MRES_DR_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MRES_Bits.DR */
#define IFX_ADC_TMADC_MRES_DR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MRES_Bits.DR */
#define IFX_ADC_TMADC_MRES_DR_OFF (30u)

/** \brief Length for Ifx_ADC_TMADC_MODSTAT_Bits.DIS */
#define IFX_ADC_TMADC_MODSTAT_DIS_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODSTAT_Bits.DIS */
#define IFX_ADC_TMADC_MODSTAT_DIS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODSTAT_Bits.DIS */
#define IFX_ADC_TMADC_MODSTAT_DIS_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_MODSTAT_Bits.RUN */
#define IFX_ADC_TMADC_MODSTAT_RUN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_MODSTAT_Bits.RUN */
#define IFX_ADC_TMADC_MODSTAT_RUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_MODSTAT_Bits.RUN */
#define IFX_ADC_TMADC_MODSTAT_RUN_OFF (1u)

/** \brief Length for Ifx_ADC_TMADC_MODSTAT_Bits.CALPH */
#define IFX_ADC_TMADC_MODSTAT_CALPH_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_MODSTAT_Bits.CALPH */
#define IFX_ADC_TMADC_MODSTAT_CALPH_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_MODSTAT_Bits.CALPH */
#define IFX_ADC_TMADC_MODSTAT_CALPH_OFF (2u)

/** \brief Length for Ifx_ADC_TMADC_MODSTAT_Bits.PONPH */
#define IFX_ADC_TMADC_MODSTAT_PONPH_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_MODSTAT_Bits.PONPH */
#define IFX_ADC_TMADC_MODSTAT_PONPH_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_MODSTAT_Bits.PONPH */
#define IFX_ADC_TMADC_MODSTAT_PONPH_OFF (4u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH0 */
#define IFX_ADC_TMADC_BWDCFG_ENCH0_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH0 */
#define IFX_ADC_TMADC_BWDCFG_ENCH0_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH0 */
#define IFX_ADC_TMADC_BWDCFG_ENCH0_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH1 */
#define IFX_ADC_TMADC_BWDCFG_ENCH1_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH1 */
#define IFX_ADC_TMADC_BWDCFG_ENCH1_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH1 */
#define IFX_ADC_TMADC_BWDCFG_ENCH1_OFF (2u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH2 */
#define IFX_ADC_TMADC_BWDCFG_ENCH2_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH2 */
#define IFX_ADC_TMADC_BWDCFG_ENCH2_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH2 */
#define IFX_ADC_TMADC_BWDCFG_ENCH2_OFF (4u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH3 */
#define IFX_ADC_TMADC_BWDCFG_ENCH3_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH3 */
#define IFX_ADC_TMADC_BWDCFG_ENCH3_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH3 */
#define IFX_ADC_TMADC_BWDCFG_ENCH3_OFF (6u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH4 */
#define IFX_ADC_TMADC_BWDCFG_ENCH4_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH4 */
#define IFX_ADC_TMADC_BWDCFG_ENCH4_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH4 */
#define IFX_ADC_TMADC_BWDCFG_ENCH4_OFF (8u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH5 */
#define IFX_ADC_TMADC_BWDCFG_ENCH5_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH5 */
#define IFX_ADC_TMADC_BWDCFG_ENCH5_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH5 */
#define IFX_ADC_TMADC_BWDCFG_ENCH5_OFF (10u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH6 */
#define IFX_ADC_TMADC_BWDCFG_ENCH6_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH6 */
#define IFX_ADC_TMADC_BWDCFG_ENCH6_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH6 */
#define IFX_ADC_TMADC_BWDCFG_ENCH6_OFF (12u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH7 */
#define IFX_ADC_TMADC_BWDCFG_ENCH7_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH7 */
#define IFX_ADC_TMADC_BWDCFG_ENCH7_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH7 */
#define IFX_ADC_TMADC_BWDCFG_ENCH7_OFF (14u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH8 */
#define IFX_ADC_TMADC_BWDCFG_ENCH8_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH8 */
#define IFX_ADC_TMADC_BWDCFG_ENCH8_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH8 */
#define IFX_ADC_TMADC_BWDCFG_ENCH8_OFF (16u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH9 */
#define IFX_ADC_TMADC_BWDCFG_ENCH9_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH9 */
#define IFX_ADC_TMADC_BWDCFG_ENCH9_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH9 */
#define IFX_ADC_TMADC_BWDCFG_ENCH9_OFF (18u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH10 */
#define IFX_ADC_TMADC_BWDCFG_ENCH10_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH10 */
#define IFX_ADC_TMADC_BWDCFG_ENCH10_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH10 */
#define IFX_ADC_TMADC_BWDCFG_ENCH10_OFF (20u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH11 */
#define IFX_ADC_TMADC_BWDCFG_ENCH11_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH11 */
#define IFX_ADC_TMADC_BWDCFG_ENCH11_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH11 */
#define IFX_ADC_TMADC_BWDCFG_ENCH11_OFF (22u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH12 */
#define IFX_ADC_TMADC_BWDCFG_ENCH12_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH12 */
#define IFX_ADC_TMADC_BWDCFG_ENCH12_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH12 */
#define IFX_ADC_TMADC_BWDCFG_ENCH12_OFF (24u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH13 */
#define IFX_ADC_TMADC_BWDCFG_ENCH13_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH13 */
#define IFX_ADC_TMADC_BWDCFG_ENCH13_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH13 */
#define IFX_ADC_TMADC_BWDCFG_ENCH13_OFF (26u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH14 */
#define IFX_ADC_TMADC_BWDCFG_ENCH14_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH14 */
#define IFX_ADC_TMADC_BWDCFG_ENCH14_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH14 */
#define IFX_ADC_TMADC_BWDCFG_ENCH14_OFF (28u)

/** \brief Length for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH15 */
#define IFX_ADC_TMADC_BWDCFG_ENCH15_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH15 */
#define IFX_ADC_TMADC_BWDCFG_ENCH15_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_BWDCFG_Bits.ENCH15 */
#define IFX_ADC_TMADC_BWDCFG_ENCH15_OFF (30u)

/** \brief Length for Ifx_ADC_TMADC_CSD_Bits.CHSEL */
#define IFX_ADC_TMADC_CSD_CHSEL_LEN (5u)

/** \brief Mask for Ifx_ADC_TMADC_CSD_Bits.CHSEL */
#define IFX_ADC_TMADC_CSD_CHSEL_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_TMADC_CSD_Bits.CHSEL */
#define IFX_ADC_TMADC_CSD_CHSEL_OFF (0u)

/** \brief Length for Ifx_ADC_TMADC_CSD_Bits.SEL */
#define IFX_ADC_TMADC_CSD_SEL_LEN (2u)

/** \brief Mask for Ifx_ADC_TMADC_CSD_Bits.SEL */
#define IFX_ADC_TMADC_CSD_SEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_TMADC_CSD_Bits.SEL */
#define IFX_ADC_TMADC_CSD_SEL_OFF (5u)

/** \brief Length for Ifx_ADC_TMADC_CSD_Bits.EN */
#define IFX_ADC_TMADC_CSD_EN_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADC_CSD_Bits.EN */
#define IFX_ADC_TMADC_CSD_EN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADC_CSD_Bits.EN */
#define IFX_ADC_TMADC_CSD_EN_OFF (7u)

/** \brief Length for Ifx_ADC_TS_Bits.TIMESTAMP */
#define IFX_ADC_TS_TIMESTAMP_LEN (16u)

/** \brief Mask for Ifx_ADC_TS_Bits.TIMESTAMP */
#define IFX_ADC_TS_TIMESTAMP_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TS_Bits.TIMESTAMP */
#define IFX_ADC_TS_TIMESTAMP_OFF (0u)

/** \brief Length for Ifx_ADC_TS_Bits.EMUXCH */
#define IFX_ADC_TS_EMUXCH_LEN (4u)

/** \brief Mask for Ifx_ADC_TS_Bits.EMUXCH */
#define IFX_ADC_TS_EMUXCH_MSK (0xfu)

/** \brief Offset for Ifx_ADC_TS_Bits.EMUXCH */
#define IFX_ADC_TS_EMUXCH_OFF (28u)

/** \brief Length for Ifx_ADC_RES_Bits.RESULT */
#define IFX_ADC_RES_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_RES_Bits.RESULT */
#define IFX_ADC_RES_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_RES_Bits.RESULT */
#define IFX_ADC_RES_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_RES_Bits.CHNR */
#define IFX_ADC_RES_CHNR_LEN (4u)

/** \brief Mask for Ifx_ADC_RES_Bits.CHNR */
#define IFX_ADC_RES_CHNR_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RES_Bits.CHNR */
#define IFX_ADC_RES_CHNR_OFF (16u)

/** \brief Length for Ifx_ADC_RES_Bits.TRNM */
#define IFX_ADC_RES_TRNM_LEN (6u)

/** \brief Mask for Ifx_ADC_RES_Bits.TRNM */
#define IFX_ADC_RES_TRNM_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_RES_Bits.TRNM */
#define IFX_ADC_RES_TRNM_OFF (20u)

/** \brief Length for Ifx_ADC_RES_Bits.SWTR */
#define IFX_ADC_RES_SWTR_LEN (1u)

/** \brief Mask for Ifx_ADC_RES_Bits.SWTR */
#define IFX_ADC_RES_SWTR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RES_Bits.SWTR */
#define IFX_ADC_RES_SWTR_OFF (26u)

/** \brief Length for Ifx_ADC_RES_Bits.DR */
#define IFX_ADC_RES_DR_LEN (1u)

/** \brief Mask for Ifx_ADC_RES_Bits.DR */
#define IFX_ADC_RES_DR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RES_Bits.DR */
#define IFX_ADC_RES_DR_OFF (30u)

/** \brief Length for Ifx_ADC_RES_Bits.TRE */
#define IFX_ADC_RES_TRE_LEN (1u)

/** \brief Mask for Ifx_ADC_RES_Bits.TRE */
#define IFX_ADC_RES_TRE_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RES_Bits.TRE */
#define IFX_ADC_RES_TRE_OFF (31u)

/** \brief Length for Ifx_ADC_FCC_THTRCFG_Bits.TRS */
#define IFX_ADC_FCC_THTRCFG_TRS_LEN (6u)

/** \brief Mask for Ifx_ADC_FCC_THTRCFG_Bits.TRS */
#define IFX_ADC_FCC_THTRCFG_TRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_FCC_THTRCFG_Bits.TRS */
#define IFX_ADC_FCC_THTRCFG_TRS_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_THTRCFG_Bits.TRM */
#define IFX_ADC_FCC_THTRCFG_TRM_LEN (2u)

/** \brief Mask for Ifx_ADC_FCC_THTRCFG_Bits.TRM */
#define IFX_ADC_FCC_THTRCFG_TRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_FCC_THTRCFG_Bits.TRM */
#define IFX_ADC_FCC_THTRCFG_TRM_OFF (6u)

/** \brief Length for Ifx_ADC_FCC_THTRCFG_Bits.TRD */
#define IFX_ADC_FCC_THTRCFG_TRD_LEN (16u)

/** \brief Mask for Ifx_ADC_FCC_THTRCFG_Bits.TRD */
#define IFX_ADC_FCC_THTRCFG_TRD_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_FCC_THTRCFG_Bits.TRD */
#define IFX_ADC_FCC_THTRCFG_TRD_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_GATRCFG_Bits.TRS */
#define IFX_ADC_FCC_GATRCFG_TRS_LEN (6u)

/** \brief Mask for Ifx_ADC_FCC_GATRCFG_Bits.TRS */
#define IFX_ADC_FCC_GATRCFG_TRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_FCC_GATRCFG_Bits.TRS */
#define IFX_ADC_FCC_GATRCFG_TRS_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_GATRCFG_Bits.TRM */
#define IFX_ADC_FCC_GATRCFG_TRM_LEN (2u)

/** \brief Mask for Ifx_ADC_FCC_GATRCFG_Bits.TRM */
#define IFX_ADC_FCC_GATRCFG_TRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_FCC_GATRCFG_Bits.TRM */
#define IFX_ADC_FCC_GATRCFG_TRM_OFF (6u)

/** \brief Length for Ifx_ADC_FCC_GATRCFG_Bits.BFLPOL */
#define IFX_ADC_FCC_GATRCFG_BFLPOL_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_GATRCFG_Bits.BFLPOL */
#define IFX_ADC_FCC_GATRCFG_BFLPOL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_GATRCFG_Bits.BFLPOL */
#define IFX_ADC_FCC_GATRCFG_BFLPOL_OFF (8u)

/** \brief Length for Ifx_ADC_FCC_GATRCFG_Bits.TRD */
#define IFX_ADC_FCC_GATRCFG_TRD_LEN (16u)

/** \brief Mask for Ifx_ADC_FCC_GATRCFG_Bits.TRD */
#define IFX_ADC_FCC_GATRCFG_TRD_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_FCC_GATRCFG_Bits.TRD */
#define IFX_ADC_FCC_GATRCFG_TRD_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_RMPTRCFG_Bits.TRS */
#define IFX_ADC_FCC_RMPTRCFG_TRS_LEN (6u)

/** \brief Mask for Ifx_ADC_FCC_RMPTRCFG_Bits.TRS */
#define IFX_ADC_FCC_RMPTRCFG_TRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_FCC_RMPTRCFG_Bits.TRS */
#define IFX_ADC_FCC_RMPTRCFG_TRS_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_RMPTRCFG_Bits.TRM */
#define IFX_ADC_FCC_RMPTRCFG_TRM_LEN (2u)

/** \brief Mask for Ifx_ADC_FCC_RMPTRCFG_Bits.TRM */
#define IFX_ADC_FCC_RMPTRCFG_TRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_FCC_RMPTRCFG_Bits.TRM */
#define IFX_ADC_FCC_RMPTRCFG_TRM_OFF (6u)

/** \brief Length for Ifx_ADC_FCC_RMPTRCFG_Bits.TRD */
#define IFX_ADC_FCC_RMPTRCFG_TRD_LEN (16u)

/** \brief Mask for Ifx_ADC_FCC_RMPTRCFG_Bits.TRD */
#define IFX_ADC_FCC_RMPTRCFG_TRD_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_FCC_RMPTRCFG_Bits.TRD */
#define IFX_ADC_FCC_RMPTRCFG_TRD_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_RMPCFG_Bits.STEPWD */
#define IFX_ADC_FCC_RMPCFG_STEPWD_LEN (16u)

/** \brief Mask for Ifx_ADC_FCC_RMPCFG_Bits.STEPWD */
#define IFX_ADC_FCC_RMPCFG_STEPWD_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_FCC_RMPCFG_Bits.STEPWD */
#define IFX_ADC_FCC_RMPCFG_STEPWD_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_RMPCFG_Bits.STEPSZ */
#define IFX_ADC_FCC_RMPCFG_STEPSZ_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_RMPCFG_Bits.STEPSZ */
#define IFX_ADC_FCC_RMPCFG_STEPSZ_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_RMPCFG_Bits.STEPSZ */
#define IFX_ADC_FCC_RMPCFG_STEPSZ_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_RMPCFG_Bits.RSWTR */
#define IFX_ADC_FCC_RMPCFG_RSWTR_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_RMPCFG_Bits.RSWTR */
#define IFX_ADC_FCC_RMPCFG_RSWTR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_RMPCFG_Bits.RSWTR */
#define IFX_ADC_FCC_RMPCFG_RSWTR_OFF (27u)

/** \brief Length for Ifx_ADC_FCC_RMPCFG_Bits.DIR */
#define IFX_ADC_FCC_RMPCFG_DIR_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_RMPCFG_Bits.DIR */
#define IFX_ADC_FCC_RMPCFG_DIR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_RMPCFG_Bits.DIR */
#define IFX_ADC_FCC_RMPCFG_DIR_OFF (28u)

/** \brief Length for Ifx_ADC_FCC_RMPT_Bits.STV */
#define IFX_ADC_FCC_RMPT_STV_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_RMPT_Bits.STV */
#define IFX_ADC_FCC_RMPT_STV_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_RMPT_Bits.STV */
#define IFX_ADC_FCC_RMPT_STV_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_RMPT_Bits.ETV */
#define IFX_ADC_FCC_RMPT_ETV_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_RMPT_Bits.ETV */
#define IFX_ADC_FCC_RMPT_ETV_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_RMPT_Bits.ETV */
#define IFX_ADC_FCC_RMPT_ETV_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_MODEN_Bits.RUN */
#define IFX_ADC_FCC_MODEN_RUN_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODEN_Bits.RUN */
#define IFX_ADC_FCC_MODEN_RUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODEN_Bits.RUN */
#define IFX_ADC_FCC_MODEN_RUN_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_MODCFG_Bits.TV */
#define IFX_ADC_FCC_MODCFG_TV_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_MODCFG_Bits.TV */
#define IFX_ADC_FCC_MODCFG_TV_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_MODCFG_Bits.TV */
#define IFX_ADC_FCC_MODCFG_TV_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_MODCFG_Bits.SWTR */
#define IFX_ADC_FCC_MODCFG_SWTR_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODCFG_Bits.SWTR */
#define IFX_ADC_FCC_MODCFG_SWTR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODCFG_Bits.SWTR */
#define IFX_ADC_FCC_MODCFG_SWTR_OFF (18u)

/** \brief Length for Ifx_ADC_FCC_MODCFG_Bits.GFD */
#define IFX_ADC_FCC_MODCFG_GFD_LEN (8u)

/** \brief Mask for Ifx_ADC_FCC_MODCFG_Bits.GFD */
#define IFX_ADC_FCC_MODCFG_GFD_MSK (0xffu)

/** \brief Offset for Ifx_ADC_FCC_MODCFG_Bits.GFD */
#define IFX_ADC_FCC_MODCFG_GFD_OFF (20u)

/** \brief Length for Ifx_ADC_FCC_MODCFG_Bits.MODE */
#define IFX_ADC_FCC_MODCFG_MODE_LEN (3u)

/** \brief Mask for Ifx_ADC_FCC_MODCFG_Bits.MODE */
#define IFX_ADC_FCC_MODCFG_MODE_MSK (0x7u)

/** \brief Offset for Ifx_ADC_FCC_MODCFG_Bits.MODE */
#define IFX_ADC_FCC_MODCFG_MODE_OFF (28u)

/** \brief Length for Ifx_ADC_FCC_MODCFG_Bits.DDCRT */
#define IFX_ADC_FCC_MODCFG_DDCRT_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODCFG_Bits.DDCRT */
#define IFX_ADC_FCC_MODCFG_DDCRT_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODCFG_Bits.DDCRT */
#define IFX_ADC_FCC_MODCFG_DDCRT_OFF (31u)

/** \brief Length for Ifx_ADC_FCC_HYSTCFG_Bits.DELM */
#define IFX_ADC_FCC_HYSTCFG_DELM_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_HYSTCFG_Bits.DELM */
#define IFX_ADC_FCC_HYSTCFG_DELM_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_HYSTCFG_Bits.DELM */
#define IFX_ADC_FCC_HYSTCFG_DELM_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_HYSTCFG_Bits.DELP */
#define IFX_ADC_FCC_HYSTCFG_DELP_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_HYSTCFG_Bits.DELP */
#define IFX_ADC_FCC_HYSTCFG_DELP_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_HYSTCFG_Bits.DELP */
#define IFX_ADC_FCC_HYSTCFG_DELP_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_BFLCFG_Bits.BFA */
#define IFX_ADC_FCC_BFLCFG_BFA_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_BFLCFG_Bits.BFA */
#define IFX_ADC_FCC_BFLCFG_BFA_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_BFLCFG_Bits.BFA */
#define IFX_ADC_FCC_BFLCFG_BFA_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_BFLCFG_Bits.BFM */
#define IFX_ADC_FCC_BFLCFG_BFM_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_BFLCFG_Bits.BFM */
#define IFX_ADC_FCC_BFLCFG_BFM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_BFLCFG_Bits.BFM */
#define IFX_ADC_FCC_BFLCFG_BFM_OFF (1u)

/** \brief Length for Ifx_ADC_FCC_BFLCFG_Bits.BFS */
#define IFX_ADC_FCC_BFLCFG_BFS_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_BFLCFG_Bits.BFS */
#define IFX_ADC_FCC_BFLCFG_BFS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_BFLCFG_Bits.BFS */
#define IFX_ADC_FCC_BFLCFG_BFS_OFF (2u)

/** \brief Length for Ifx_ADC_FCC_BFLCFG_Bits.SBFV */
#define IFX_ADC_FCC_BFLCFG_SBFV_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_BFLCFG_Bits.SBFV */
#define IFX_ADC_FCC_BFLCFG_SBFV_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_BFLCFG_Bits.SBFV */
#define IFX_ADC_FCC_BFLCFG_SBFV_OFF (3u)

/** \brief Length for Ifx_ADC_FCC_SRCFG_Bits.SR0EVSEL */
#define IFX_ADC_FCC_SRCFG_SR0EVSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_FCC_SRCFG_Bits.SR0EVSEL */
#define IFX_ADC_FCC_SRCFG_SR0EVSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_FCC_SRCFG_Bits.SR0EVSEL */
#define IFX_ADC_FCC_SRCFG_SR0EVSEL_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_SRCFG_Bits.SR1EVSEL */
#define IFX_ADC_FCC_SRCFG_SR1EVSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_FCC_SRCFG_Bits.SR1EVSEL */
#define IFX_ADC_FCC_SRCFG_SR1EVSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_FCC_SRCFG_Bits.SR1EVSEL */
#define IFX_ADC_FCC_SRCFG_SR1EVSEL_OFF (2u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.CTV */
#define IFX_ADC_FCC_MODSTAT_CTV_LEN (10u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.CTV */
#define IFX_ADC_FCC_MODSTAT_CTV_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.CTV */
#define IFX_ADC_FCC_MODSTAT_CTV_OFF (0u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.BFL */
#define IFX_ADC_FCC_MODSTAT_BFL_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.BFL */
#define IFX_ADC_FCC_MODSTAT_BFL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.BFL */
#define IFX_ADC_FCC_MODSTAT_BFL_OFF (16u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.DCR */
#define IFX_ADC_FCC_MODSTAT_DCR_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.DCR */
#define IFX_ADC_FCC_MODSTAT_DCR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.DCR */
#define IFX_ADC_FCC_MODSTAT_DCR_OFF (17u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.VALTV */
#define IFX_ADC_FCC_MODSTAT_VALTV_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.VALTV */
#define IFX_ADC_FCC_MODSTAT_VALTV_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.VALTV */
#define IFX_ADC_FCC_MODSTAT_VALTV_OFF (18u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.RUN */
#define IFX_ADC_FCC_MODSTAT_RUN_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.RUN */
#define IFX_ADC_FCC_MODSTAT_RUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.RUN */
#define IFX_ADC_FCC_MODSTAT_RUN_OFF (19u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.DIS */
#define IFX_ADC_FCC_MODSTAT_DIS_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.DIS */
#define IFX_ADC_FCC_MODSTAT_DIS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.DIS */
#define IFX_ADC_FCC_MODSTAT_DIS_OFF (20u)

/** \brief Length for Ifx_ADC_FCC_MODSTAT_Bits.RC */
#define IFX_ADC_FCC_MODSTAT_RC_LEN (1u)

/** \brief Mask for Ifx_ADC_FCC_MODSTAT_Bits.RC */
#define IFX_ADC_FCC_MODSTAT_RC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_FCC_MODSTAT_Bits.RC */
#define IFX_ADC_FCC_MODSTAT_RC_OFF (21u)

/** \brief Length for Ifx_ADC_DSADC_GLOBCFG_Bits.DSADCSUP */
#define IFX_ADC_DSADC_GLOBCFG_DSADCSUP_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_GLOBCFG_Bits.DSADCSUP */
#define IFX_ADC_DSADC_GLOBCFG_DSADCSUP_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_GLOBCFG_Bits.DSADCSUP */
#define IFX_ADC_DSADC_GLOBCFG_DSADCSUP_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_GLOBRCF_Bits.CHRUN */
#define IFX_ADC_DSADC_GLOBRCF_CHRUN_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_GLOBRCF_Bits.CHRUN */
#define IFX_ADC_DSADC_GLOBRCF_CHRUN_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_GLOBRCF_Bits.CHRUN */
#define IFX_ADC_DSADC_GLOBRCF_CHRUN_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_GLOBRCF_Bits.CHRUNE */
#define IFX_ADC_DSADC_GLOBRCF_CHRUNE_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_GLOBRCF_Bits.CHRUNE */
#define IFX_ADC_DSADC_GLOBRCF_CHRUNE_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_GLOBRCF_Bits.CHRUNE */
#define IFX_ADC_DSADC_GLOBRCF_CHRUNE_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_GLOBRCM_Bits.CHRUNM */
#define IFX_ADC_DSADC_GLOBRCM_CHRUNM_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_GLOBRCM_Bits.CHRUNM */
#define IFX_ADC_DSADC_GLOBRCM_CHRUNM_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_GLOBRCM_Bits.CHRUNM */
#define IFX_ADC_DSADC_GLOBRCM_CHRUNM_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_CGCFG_Bits.CGMOD */
#define IFX_ADC_DSADC_CGCFG_CGMOD_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_CGCFG_Bits.CGMOD */
#define IFX_ADC_DSADC_CGCFG_CGMOD_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_CGCFG_Bits.CGMOD */
#define IFX_ADC_DSADC_CGCFG_CGMOD_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_CGCFG_Bits.BREV */
#define IFX_ADC_DSADC_CGCFG_BREV_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_CGCFG_Bits.BREV */
#define IFX_ADC_DSADC_CGCFG_BREV_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_CGCFG_Bits.BREV */
#define IFX_ADC_DSADC_CGCFG_BREV_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_CGCFG_Bits.SIGPOL */
#define IFX_ADC_DSADC_CGCFG_SIGPOL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_CGCFG_Bits.SIGPOL */
#define IFX_ADC_DSADC_CGCFG_SIGPOL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_CGCFG_Bits.SIGPOL */
#define IFX_ADC_DSADC_CGCFG_SIGPOL_OFF (3u)

/** \brief Length for Ifx_ADC_DSADC_CGCFG_Bits.DIVCG */
#define IFX_ADC_DSADC_CGCFG_DIVCG_LEN (4u)

/** \brief Mask for Ifx_ADC_DSADC_CGCFG_Bits.DIVCG */
#define IFX_ADC_DSADC_CGCFG_DIVCG_MSK (0xfu)

/** \brief Offset for Ifx_ADC_DSADC_CGCFG_Bits.DIVCG */
#define IFX_ADC_DSADC_CGCFG_DIVCG_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_CGST_Bits.RUN */
#define IFX_ADC_DSADC_CGST_RUN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_CGST_Bits.RUN */
#define IFX_ADC_DSADC_CGST_RUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_CGST_Bits.RUN */
#define IFX_ADC_DSADC_CGST_RUN_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_CGST_Bits.BITCOUNT */
#define IFX_ADC_DSADC_CGST_BITCOUNT_LEN (5u)

/** \brief Mask for Ifx_ADC_DSADC_CGST_Bits.BITCOUNT */
#define IFX_ADC_DSADC_CGST_BITCOUNT_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_DSADC_CGST_Bits.BITCOUNT */
#define IFX_ADC_DSADC_CGST_BITCOUNT_OFF (1u)

/** \brief Length for Ifx_ADC_DSADC_CGST_Bits.STEPCOUNT */
#define IFX_ADC_DSADC_CGST_STEPCOUNT_LEN (3u)

/** \brief Mask for Ifx_ADC_DSADC_CGST_Bits.STEPCOUNT */
#define IFX_ADC_DSADC_CGST_STEPCOUNT_MSK (0x7u)

/** \brief Offset for Ifx_ADC_DSADC_CGST_Bits.STEPCOUNT */
#define IFX_ADC_DSADC_CGST_STEPCOUNT_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_CGST_Bits.STEPS */
#define IFX_ADC_DSADC_CGST_STEPS_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_CGST_Bits.STEPS */
#define IFX_ADC_DSADC_CGST_STEPS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_CGST_Bits.STEPS */
#define IFX_ADC_DSADC_CGST_STEPS_OFF (9u)

/** \brief Length for Ifx_ADC_DSADC_CGST_Bits.STEPD */
#define IFX_ADC_DSADC_CGST_STEPD_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_CGST_Bits.STEPD */
#define IFX_ADC_DSADC_CGST_STEPD_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_CGST_Bits.STEPD */
#define IFX_ADC_DSADC_CGST_STEPD_OFF (10u)

/** \brief Length for Ifx_ADC_DSADC_CGST_Bits.SGNCG */
#define IFX_ADC_DSADC_CGST_SGNCG_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_CGST_Bits.SGNCG */
#define IFX_ADC_DSADC_CGST_SGNCG_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_CGST_Bits.SGNCG */
#define IFX_ADC_DSADC_CGST_SGNCG_OFF (11u)

/** \brief Length for Ifx_ADC_DSADC_RESMF_Bits.REMEVIN */
#define IFX_ADC_DSADC_RESMF_REMEVIN_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_RESMF_Bits.REMEVIN */
#define IFX_ADC_DSADC_RESMF_REMEVIN_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_RESMF_Bits.REMEVIN */
#define IFX_ADC_DSADC_RESMF_REMEVIN_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_RESMF_Bits.REMEVEX */
#define IFX_ADC_DSADC_RESMF_REMEVEX_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_RESMF_Bits.REMEVEX */
#define IFX_ADC_DSADC_RESMF_REMEVEX_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_RESMF_Bits.REMEVEX */
#define IFX_ADC_DSADC_RESMF_REMEVEX_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_RESAF_Bits.REAEVIN */
#define IFX_ADC_DSADC_RESAF_REAEVIN_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_RESAF_Bits.REAEVIN */
#define IFX_ADC_DSADC_RESAF_REAEVIN_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_RESAF_Bits.REAEVIN */
#define IFX_ADC_DSADC_RESAF_REAEVIN_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_RESAF_Bits.REAEVEX */
#define IFX_ADC_DSADC_RESAF_REAEVEX_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_RESAF_Bits.REAEVEX */
#define IFX_ADC_DSADC_RESAF_REAEVEX_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_RESAF_Bits.REAEVEX */
#define IFX_ADC_DSADC_RESAF_REAEVEX_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_BOUNDF_Bits.BNDEVIN */
#define IFX_ADC_DSADC_BOUNDF_BNDEVIN_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_BOUNDF_Bits.BNDEVIN */
#define IFX_ADC_DSADC_BOUNDF_BNDEVIN_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_BOUNDF_Bits.BNDEVIN */
#define IFX_ADC_DSADC_BOUNDF_BNDEVIN_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_BOUNDF_Bits.BNDEVEX */
#define IFX_ADC_DSADC_BOUNDF_BNDEVEX_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_BOUNDF_Bits.BNDEVEX */
#define IFX_ADC_DSADC_BOUNDF_BNDEVEX_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_BOUNDF_Bits.BNDEVEX */
#define IFX_ADC_DSADC_BOUNDF_BNDEVEX_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_RESMFCL_Bits.REMINCL */
#define IFX_ADC_DSADC_RESMFCL_REMINCL_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_RESMFCL_Bits.REMINCL */
#define IFX_ADC_DSADC_RESMFCL_REMINCL_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_RESMFCL_Bits.REMINCL */
#define IFX_ADC_DSADC_RESMFCL_REMINCL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_RESMFCL_Bits.REMEXCL */
#define IFX_ADC_DSADC_RESMFCL_REMEXCL_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_RESMFCL_Bits.REMEXCL */
#define IFX_ADC_DSADC_RESMFCL_REMEXCL_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_RESMFCL_Bits.REMEXCL */
#define IFX_ADC_DSADC_RESMFCL_REMEXCL_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_RESAFCL_Bits.REAINCL */
#define IFX_ADC_DSADC_RESAFCL_REAINCL_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_RESAFCL_Bits.REAINCL */
#define IFX_ADC_DSADC_RESAFCL_REAINCL_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_RESAFCL_Bits.REAINCL */
#define IFX_ADC_DSADC_RESAFCL_REAINCL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_RESAFCL_Bits.REAEXCL */
#define IFX_ADC_DSADC_RESAFCL_REAEXCL_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_RESAFCL_Bits.REAEXCL */
#define IFX_ADC_DSADC_RESAFCL_REAEXCL_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_RESAFCL_Bits.REAEXCL */
#define IFX_ADC_DSADC_RESAFCL_REAEXCL_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_BOUNDFCL_Bits.BNDINCL */
#define IFX_ADC_DSADC_BOUNDFCL_BNDINCL_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_BOUNDFCL_Bits.BNDINCL */
#define IFX_ADC_DSADC_BOUNDFCL_BNDINCL_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_BOUNDFCL_Bits.BNDINCL */
#define IFX_ADC_DSADC_BOUNDFCL_BNDINCL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_BOUNDFCL_Bits.BNDEXCL */
#define IFX_ADC_DSADC_BOUNDFCL_BNDEXCL_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_BOUNDFCL_Bits.BNDEXCL */
#define IFX_ADC_DSADC_BOUNDFCL_BNDEXCL_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_BOUNDFCL_Bits.BNDEXCL */
#define IFX_ADC_DSADC_BOUNDFCL_BNDEXCL_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_OCSDSADC_Bits.SUSM */
#define IFX_ADC_DSADC_OCSDSADC_SUSM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_OCSDSADC_Bits.SUSM */
#define IFX_ADC_DSADC_OCSDSADC_SUSM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_OCSDSADC_Bits.SUSM */
#define IFX_ADC_DSADC_OCSDSADC_SUSM_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_OCSDSADC_Bits.SUS */
#define IFX_ADC_DSADC_OCSDSADC_SUS_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_OCSDSADC_Bits.SUS */
#define IFX_ADC_DSADC_OCSDSADC_SUS_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_OCSDSADC_Bits.SUS */
#define IFX_ADC_DSADC_OCSDSADC_SUS_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_OCSDSADC_Bits.SUS_P */
#define IFX_ADC_DSADC_OCSDSADC_SUS_P_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_OCSDSADC_Bits.SUS_P */
#define IFX_ADC_DSADC_OCSDSADC_SUS_P_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_OCSDSADC_Bits.SUS_P */
#define IFX_ADC_DSADC_OCSDSADC_SUS_P_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_OCSDSADC_Bits.SUSSTA */
#define IFX_ADC_DSADC_OCSDSADC_SUSSTA_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_OCSDSADC_Bits.SUSSTA */
#define IFX_ADC_DSADC_OCSDSADC_SUSSTA_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_OCSDSADC_Bits.SUSSTA */
#define IFX_ADC_DSADC_OCSDSADC_SUSSTA_OFF (17u)

/** \brief Length for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUSM */
#define IFX_ADC_DSADC_OCSEXMOD_SUSM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUSM */
#define IFX_ADC_DSADC_OCSEXMOD_SUSM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUSM */
#define IFX_ADC_DSADC_OCSEXMOD_SUSM_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUS */
#define IFX_ADC_DSADC_OCSEXMOD_SUS_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUS */
#define IFX_ADC_DSADC_OCSEXMOD_SUS_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUS */
#define IFX_ADC_DSADC_OCSEXMOD_SUS_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUS_P */
#define IFX_ADC_DSADC_OCSEXMOD_SUS_P_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUS_P */
#define IFX_ADC_DSADC_OCSEXMOD_SUS_P_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUS_P */
#define IFX_ADC_DSADC_OCSEXMOD_SUS_P_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUSSTA */
#define IFX_ADC_DSADC_OCSEXMOD_SUSSTA_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUSSTA */
#define IFX_ADC_DSADC_OCSEXMOD_SUSSTA_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_OCSEXMOD_Bits.SUSSTA */
#define IFX_ADC_DSADC_OCSEXMOD_SUSSTA_OFF (17u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.INCFGP */
#define IFX_ADC_DSADC_IN_CHCFG_INCFGP_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.INCFGP */
#define IFX_ADC_DSADC_IN_CHCFG_INCFGP_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.INCFGP */
#define IFX_ADC_DSADC_IN_CHCFG_INCFGP_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.INCFGN */
#define IFX_ADC_DSADC_IN_CHCFG_INCFGN_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.INCFGN */
#define IFX_ADC_DSADC_IN_CHCFG_INCFGN_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.INCFGN */
#define IFX_ADC_DSADC_IN_CHCFG_INCFGN_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.INSEL */
#define IFX_ADC_DSADC_IN_CHCFG_INSEL_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.INSEL */
#define IFX_ADC_DSADC_IN_CHCFG_INSEL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.INSEL */
#define IFX_ADC_DSADC_IN_CHCFG_INSEL_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.INMAC */
#define IFX_ADC_DSADC_IN_CHCFG_INMAC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.INMAC */
#define IFX_ADC_DSADC_IN_CHCFG_INMAC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.INMAC */
#define IFX_ADC_DSADC_IN_CHCFG_INMAC_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.DITHEN */
#define IFX_ADC_DSADC_IN_CHCFG_DITHEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.DITHEN */
#define IFX_ADC_DSADC_IN_CHCFG_DITHEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.DITHEN */
#define IFX_ADC_DSADC_IN_CHCFG_DITHEN_OFF (9u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.DITRIM */
#define IFX_ADC_DSADC_IN_CHCFG_DITRIM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.DITRIM */
#define IFX_ADC_DSADC_IN_CHCFG_DITRIM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.DITRIM */
#define IFX_ADC_DSADC_IN_CHCFG_DITRIM_OFF (10u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.DIVM */
#define IFX_ADC_DSADC_IN_CHCFG_DIVM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.DIVM */
#define IFX_ADC_DSADC_IN_CHCFG_DIVM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.DIVM */
#define IFX_ADC_DSADC_IN_CHCFG_DIVM_OFF (12u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.DRM */
#define IFX_ADC_DSADC_IN_CHCFG_DRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.DRM */
#define IFX_ADC_DSADC_IN_CHCFG_DRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.DRM */
#define IFX_ADC_DSADC_IN_CHCFG_DRM_OFF (14u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSM */
#define IFX_ADC_DSADC_IN_CHCFG_TSM_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSM */
#define IFX_ADC_DSADC_IN_CHCFG_TSM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSM */
#define IFX_ADC_DSADC_IN_CHCFG_TSM_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSCLK */
#define IFX_ADC_DSADC_IN_CHCFG_TSCLK_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSCLK */
#define IFX_ADC_DSADC_IN_CHCFG_TSCLK_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSCLK */
#define IFX_ADC_DSADC_IN_CHCFG_TSCLK_OFF (17u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSCRUN */
#define IFX_ADC_DSADC_IN_CHCFG_TSCRUN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSCRUN */
#define IFX_ADC_DSADC_IN_CHCFG_TSCRUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.TSCRUN */
#define IFX_ADC_DSADC_IN_CHCFG_TSCRUN_OFF (19u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.SRLVL */
#define IFX_ADC_DSADC_IN_CHCFG_SRLVL_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.SRLVL */
#define IFX_ADC_DSADC_IN_CHCFG_SRLVL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.SRLVL */
#define IFX_ADC_DSADC_IN_CHCFG_SRLVL_OFF (20u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.FIFL */
#define IFX_ADC_DSADC_IN_CHCFG_FIFL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.FIFL */
#define IFX_ADC_DSADC_IN_CHCFG_FIFL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.FIFL */
#define IFX_ADC_DSADC_IN_CHCFG_FIFL_OFF (22u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.RDM */
#define IFX_ADC_DSADC_IN_CHCFG_RDM_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.RDM */
#define IFX_ADC_DSADC_IN_CHCFG_RDM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.RDM */
#define IFX_ADC_DSADC_IN_CHCFG_RDM_OFF (23u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.AMXCOPY */
#define IFX_ADC_DSADC_IN_CHCFG_AMXCOPY_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.AMXCOPY */
#define IFX_ADC_DSADC_IN_CHCFG_AMXCOPY_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.AMXCOPY */
#define IFX_ADC_DSADC_IN_CHCFG_AMXCOPY_OFF (24u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.OCEN */
#define IFX_ADC_DSADC_IN_CHCFG_OCEN_LEN (3u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.OCEN */
#define IFX_ADC_DSADC_IN_CHCFG_OCEN_MSK (0x7u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.OCEN */
#define IFX_ADC_DSADC_IN_CHCFG_OCEN_OFF (25u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.OFFPROT */
#define IFX_ADC_DSADC_IN_CHCFG_OFFPROT_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.OFFPROT */
#define IFX_ADC_DSADC_IN_CHCFG_OFFPROT_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.OFFPROT */
#define IFX_ADC_DSADC_IN_CHCFG_OFFPROT_OFF (28u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.CALIB */
#define IFX_ADC_DSADC_IN_CHCFG_CALIB_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.CALIB */
#define IFX_ADC_DSADC_IN_CHCFG_CALIB_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.CALIB */
#define IFX_ADC_DSADC_IN_CHCFG_CALIB_OFF (29u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHCFG_Bits.AUTOCAL */
#define IFX_ADC_DSADC_IN_CHCFG_AUTOCAL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHCFG_Bits.AUTOCAL */
#define IFX_ADC_DSADC_IN_CHCFG_AUTOCAL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHCFG_Bits.AUTOCAL */
#define IFX_ADC_DSADC_IN_CHCFG_AUTOCAL_OFF (30u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.FILL */
#define IFX_ADC_DSADC_IN_CHST_FILL_LEN (3u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.FILL */
#define IFX_ADC_DSADC_IN_CHST_FILL_MSK (0x7u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.FILL */
#define IFX_ADC_DSADC_IN_CHST_FILL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.INMUX */
#define IFX_ADC_DSADC_IN_CHST_INMUX_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.INMUX */
#define IFX_ADC_DSADC_IN_CHST_INMUX_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.INMUX */
#define IFX_ADC_DSADC_IN_CHST_INMUX_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.CFMDCNT */
#define IFX_ADC_DSADC_IN_CHST_CFMDCNT_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.CFMDCNT */
#define IFX_ADC_DSADC_IN_CHST_CFMDCNT_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.CFMDCNT */
#define IFX_ADC_DSADC_IN_CHST_CFMDCNT_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.CFADCNT */
#define IFX_ADC_DSADC_IN_CHST_CFADCNT_LEN (7u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.CFADCNT */
#define IFX_ADC_DSADC_IN_CHST_CFADCNT_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.CFADCNT */
#define IFX_ADC_DSADC_IN_CHST_CFADCNT_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.RDERR */
#define IFX_ADC_DSADC_IN_CHST_RDERR_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.RDERR */
#define IFX_ADC_DSADC_IN_CHST_RDERR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.RDERR */
#define IFX_ADC_DSADC_IN_CHST_RDERR_OFF (23u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.WRERR */
#define IFX_ADC_DSADC_IN_CHST_WRERR_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.WRERR */
#define IFX_ADC_DSADC_IN_CHST_WRERR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.WRERR */
#define IFX_ADC_DSADC_IN_CHST_WRERR_OFF (24u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.INTTRER */
#define IFX_ADC_DSADC_IN_CHST_INTTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.INTTRER */
#define IFX_ADC_DSADC_IN_CHST_INTTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.INTTRER */
#define IFX_ADC_DSADC_IN_CHST_INTTRER_OFF (25u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.TSTRER */
#define IFX_ADC_DSADC_IN_CHST_TSTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.TSTRER */
#define IFX_ADC_DSADC_IN_CHST_TSTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.TSTRER */
#define IFX_ADC_DSADC_IN_CHST_TSTRER_OFF (26u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.IMXTRER */
#define IFX_ADC_DSADC_IN_CHST_IMXTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.IMXTRER */
#define IFX_ADC_DSADC_IN_CHST_IMXTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.IMXTRER */
#define IFX_ADC_DSADC_IN_CHST_IMXTRER_OFF (27u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.SRTRER */
#define IFX_ADC_DSADC_IN_CHST_SRTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.SRTRER */
#define IFX_ADC_DSADC_IN_CHST_SRTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.SRTRER */
#define IFX_ADC_DSADC_IN_CHST_SRTRER_OFF (28u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.BNDTRER */
#define IFX_ADC_DSADC_IN_CHST_BNDTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.BNDTRER */
#define IFX_ADC_DSADC_IN_CHST_BNDTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.BNDTRER */
#define IFX_ADC_DSADC_IN_CHST_BNDTRER_OFF (29u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHST_Bits.CAL */
#define IFX_ADC_DSADC_IN_CHST_CAL_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHST_Bits.CAL */
#define IFX_ADC_DSADC_IN_CHST_CAL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHST_Bits.CAL */
#define IFX_ADC_DSADC_IN_CHST_CAL_OFF (30u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC0 */
#define IFX_ADC_DSADC_IN_VCM_INPVC0_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC0 */
#define IFX_ADC_DSADC_IN_VCM_INPVC0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC0 */
#define IFX_ADC_DSADC_IN_VCM_INPVC0_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC1 */
#define IFX_ADC_DSADC_IN_VCM_INPVC1_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC1 */
#define IFX_ADC_DSADC_IN_VCM_INPVC1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC1 */
#define IFX_ADC_DSADC_IN_VCM_INPVC1_OFF (1u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC2 */
#define IFX_ADC_DSADC_IN_VCM_INPVC2_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC2 */
#define IFX_ADC_DSADC_IN_VCM_INPVC2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC2 */
#define IFX_ADC_DSADC_IN_VCM_INPVC2_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC3 */
#define IFX_ADC_DSADC_IN_VCM_INPVC3_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC3 */
#define IFX_ADC_DSADC_IN_VCM_INPVC3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INPVC3 */
#define IFX_ADC_DSADC_IN_VCM_INPVC3_OFF (3u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC0 */
#define IFX_ADC_DSADC_IN_VCM_INNVC0_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC0 */
#define IFX_ADC_DSADC_IN_VCM_INNVC0_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC0 */
#define IFX_ADC_DSADC_IN_VCM_INNVC0_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC1 */
#define IFX_ADC_DSADC_IN_VCM_INNVC1_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC1 */
#define IFX_ADC_DSADC_IN_VCM_INNVC1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC1 */
#define IFX_ADC_DSADC_IN_VCM_INNVC1_OFF (5u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC2 */
#define IFX_ADC_DSADC_IN_VCM_INNVC2_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC2 */
#define IFX_ADC_DSADC_IN_VCM_INNVC2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC2 */
#define IFX_ADC_DSADC_IN_VCM_INNVC2_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC3 */
#define IFX_ADC_DSADC_IN_VCM_INNVC3_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC3 */
#define IFX_ADC_DSADC_IN_VCM_INNVC3_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_VCM_Bits.INNVC3 */
#define IFX_ADC_DSADC_IN_VCM_INNVC3_OFF (7u)

/** \brief Length for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFMDF */
#define IFX_ADC_DSADC_IN_CICCFG_CFMDF_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFMDF */
#define IFX_ADC_DSADC_IN_CICCFG_CFMDF_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFMDF */
#define IFX_ADC_DSADC_IN_CICCFG_CFMDF_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFAEN */
#define IFX_ADC_DSADC_IN_CICCFG_CFAEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFAEN */
#define IFX_ADC_DSADC_IN_CICCFG_CFAEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFAEN */
#define IFX_ADC_DSADC_IN_CICCFG_CFAEN_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFADF */
#define IFX_ADC_DSADC_IN_CICCFG_CFADF_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFADF */
#define IFX_ADC_DSADC_IN_CICCFG_CFADF_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CICCFG_Bits.CFADF */
#define IFX_ADC_DSADC_IN_CICCFG_CFADF_OFF (17u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.ISC */
#define IFX_ADC_DSADC_IN_INTCFG_ISC_LEN (3u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.ISC */
#define IFX_ADC_DSADC_IN_INTCFG_ISC_MSK (0x7u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.ISC */
#define IFX_ADC_DSADC_IN_INTCFG_ISC_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.IWS */
#define IFX_ADC_DSADC_IN_INTCFG_IWS_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.IWS */
#define IFX_ADC_DSADC_IN_INTCFG_IWS_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.IWS */
#define IFX_ADC_DSADC_IN_INTCFG_IWS_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.FRC */
#define IFX_ADC_DSADC_IN_INTCFG_FRC_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.FRC */
#define IFX_ADC_DSADC_IN_INTCFG_FRC_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.FRC */
#define IFX_ADC_DSADC_IN_INTCFG_FRC_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.REPVAL */
#define IFX_ADC_DSADC_IN_INTCFG_REPVAL_LEN (4u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.REPVAL */
#define IFX_ADC_DSADC_IN_INTCFG_REPVAL_MSK (0xfu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.REPVAL */
#define IFX_ADC_DSADC_IN_INTCFG_REPVAL_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.RUM */
#define IFX_ADC_DSADC_IN_INTCFG_RUM_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.RUM */
#define IFX_ADC_DSADC_IN_INTCFG_RUM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.RUM */
#define IFX_ADC_DSADC_IN_INTCFG_RUM_OFF (15u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.NVALDIS */
#define IFX_ADC_DSADC_IN_INTCFG_NVALDIS_LEN (7u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.NVALDIS */
#define IFX_ADC_DSADC_IN_INTCFG_NVALDIS_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.NVALDIS */
#define IFX_ADC_DSADC_IN_INTCFG_NVALDIS_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.NVALINT */
#define IFX_ADC_DSADC_IN_INTCFG_NVALINT_LEN (7u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.NVALINT */
#define IFX_ADC_DSADC_IN_INTCFG_NVALINT_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.NVALINT */
#define IFX_ADC_DSADC_IN_INTCFG_NVALINT_OFF (24u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTCFG_Bits.INTEN */
#define IFX_ADC_DSADC_IN_INTCFG_INTEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTCFG_Bits.INTEN */
#define IFX_ADC_DSADC_IN_INTCFG_INTEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTCFG_Bits.INTEN */
#define IFX_ADC_DSADC_IN_INTCFG_INTEN_OFF (31u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTIVAL_Bits.IVAL */
#define IFX_ADC_DSADC_IN_INTIVAL_IVAL_LEN (23u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTIVAL_Bits.IVAL */
#define IFX_ADC_DSADC_IN_INTIVAL_IVAL_MSK (0x7fffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTIVAL_Bits.IVAL */
#define IFX_ADC_DSADC_IN_INTIVAL_IVAL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTIVAL_Bits.ICNT */
#define IFX_ADC_DSADC_IN_INTIVAL_ICNT_LEN (7u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTIVAL_Bits.ICNT */
#define IFX_ADC_DSADC_IN_INTIVAL_ICNT_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTIVAL_Bits.ICNT */
#define IFX_ADC_DSADC_IN_INTIVAL_ICNT_OFF (23u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTST_Bits.REPCNT */
#define IFX_ADC_DSADC_IN_INTST_REPCNT_LEN (4u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTST_Bits.REPCNT */
#define IFX_ADC_DSADC_IN_INTST_REPCNT_MSK (0xfu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTST_Bits.REPCNT */
#define IFX_ADC_DSADC_IN_INTST_REPCNT_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTST_Bits.INTST */
#define IFX_ADC_DSADC_IN_INTST_INTST_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTST_Bits.INTST */
#define IFX_ADC_DSADC_IN_INTST_INTST_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTST_Bits.INTST */
#define IFX_ADC_DSADC_IN_INTST_INTST_OFF (15u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCAL_Bits.CALFACTOR */
#define IFX_ADC_DSADC_IN_GAINCAL_CALFACTOR_LEN (13u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCAL_Bits.CALFACTOR */
#define IFX_ADC_DSADC_IN_GAINCAL_CALFACTOR_MSK (0x1fffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCAL_Bits.CALFACTOR */
#define IFX_ADC_DSADC_IN_GAINCAL_CALFACTOR_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCAL_Bits.CALTARGET */
#define IFX_ADC_DSADC_IN_GAINCAL_CALTARGET_LEN (15u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCAL_Bits.CALTARGET */
#define IFX_ADC_DSADC_IN_GAINCAL_CALTARGET_MSK (0x7fffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCAL_Bits.CALTARGET */
#define IFX_ADC_DSADC_IN_GAINCAL_CALTARGET_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CALGFAC */
#define IFX_ADC_DSADC_IN_GAINCTR_CALGFAC_LEN (13u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CALGFAC */
#define IFX_ADC_DSADC_IN_GAINCTR_CALGFAC_MSK (0x1fffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CALGFAC */
#define IFX_ADC_DSADC_IN_GAINCTR_CALGFAC_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CALCICS */
#define IFX_ADC_DSADC_IN_GAINCTR_CALCICS_LEN (5u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CALCICS */
#define IFX_ADC_DSADC_IN_GAINCTR_CALCICS_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CALCICS */
#define IFX_ADC_DSADC_IN_GAINCTR_CALCICS_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CICDEC */
#define IFX_ADC_DSADC_IN_GAINCTR_CICDEC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CICDEC */
#define IFX_ADC_DSADC_IN_GAINCTR_CICDEC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCTR_Bits.CICDEC */
#define IFX_ADC_DSADC_IN_GAINCTR_CICDEC_OFF (24u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCORR_Bits.GAINFACTOR */
#define IFX_ADC_DSADC_IN_GAINCORR_GAINFACTOR_LEN (13u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCORR_Bits.GAINFACTOR */
#define IFX_ADC_DSADC_IN_GAINCORR_GAINFACTOR_MSK (0x1fffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCORR_Bits.GAINFACTOR */
#define IFX_ADC_DSADC_IN_GAINCORR_GAINFACTOR_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_GAINCORR_Bits.CICSHIFT */
#define IFX_ADC_DSADC_IN_GAINCORR_CICSHIFT_LEN (5u)

/** \brief Mask for Ifx_ADC_DSADC_IN_GAINCORR_Bits.CICSHIFT */
#define IFX_ADC_DSADC_IN_GAINCORR_CICSHIFT_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_GAINCORR_Bits.CICSHIFT */
#define IFX_ADC_DSADC_IN_GAINCORR_CICSHIFT_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_OFFCOMP_Bits.OFFSET */
#define IFX_ADC_DSADC_IN_OFFCOMP_OFFSET_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_OFFCOMP_Bits.OFFSET */
#define IFX_ADC_DSADC_IN_OFFCOMP_OFFSET_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_OFFCOMP_Bits.OFFSET */
#define IFX_ADC_DSADC_IN_OFFCOMP_OFFSET_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_DSADC_IN_TSTMP_TIMESTAMP_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_DSADC_IN_TSTMP_TIMESTAMP_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_DSADC_IN_TSTMP_TIMESTAMP_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSTMP_Bits.AMX */
#define IFX_ADC_DSADC_IN_TSTMP_AMX_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSTMP_Bits.AMX */
#define IFX_ADC_DSADC_IN_TSTMP_AMX_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSTMP_Bits.AMX */
#define IFX_ADC_DSADC_IN_TSTMP_AMX_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSTMP_Bits.TSVAL */
#define IFX_ADC_DSADC_IN_TSTMP_TSVAL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSTMP_Bits.TSVAL */
#define IFX_ADC_DSADC_IN_TSTMP_TSVAL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSTMP_Bits.TSVAL */
#define IFX_ADC_DSADC_IN_TSTMP_TSVAL_OFF (31u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_DSADC_IN_TSCNT_TSCOUNT_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_DSADC_IN_TSCNT_TSCOUNT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_DSADC_IN_TSCNT_TSCOUNT_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADC_IN_RESM_RESULTLO_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADC_IN_RESM_RESULTLO_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADC_IN_RESM_RESULTLO_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADC_IN_RESM_RESULTHI_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADC_IN_RESM_RESULTHI_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADC_IN_RESM_RESULTHI_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_RESA_Bits.RESULT */
#define IFX_ADC_DSADC_IN_RESA_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RESA_Bits.RESULT */
#define IFX_ADC_DSADC_IN_RESA_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_RESA_Bits.RESULT */
#define IFX_ADC_DSADC_IN_RESA_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGSYNC_Bits.SDPOS */
#define IFX_ADC_DSADC_IN_CGSYNC_SDPOS_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGSYNC_Bits.SDPOS */
#define IFX_ADC_DSADC_IN_CGSYNC_SDPOS_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGSYNC_Bits.SDPOS */
#define IFX_ADC_DSADC_IN_CGSYNC_SDPOS_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGSYNC_Bits.SDNEG */
#define IFX_ADC_DSADC_IN_CGSYNC_SDNEG_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGSYNC_Bits.SDNEG */
#define IFX_ADC_DSADC_IN_CGSYNC_SDNEG_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGSYNC_Bits.SDNEG */
#define IFX_ADC_DSADC_IN_CGSYNC_SDNEG_OFF (24u)

/** \brief Length for Ifx_ADC_DSADC_IN_RECTCFG_Bits.RFEN */
#define IFX_ADC_DSADC_IN_RECTCFG_RFEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RECTCFG_Bits.RFEN */
#define IFX_ADC_DSADC_IN_RECTCFG_RFEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_RECTCFG_Bits.RFEN */
#define IFX_ADC_DSADC_IN_RECTCFG_RFEN_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SDUM */
#define IFX_ADC_DSADC_IN_RECTCFG_SDUM_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SDUM */
#define IFX_ADC_DSADC_IN_RECTCFG_SDUM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SDUM */
#define IFX_ADC_DSADC_IN_RECTCFG_SDUM_OFF (1u)

/** \brief Length for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SSRC */
#define IFX_ADC_DSADC_IN_RECTCFG_SSRC_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SSRC */
#define IFX_ADC_DSADC_IN_RECTCFG_SSRC_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SSRC */
#define IFX_ADC_DSADC_IN_RECTCFG_SSRC_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SSCH */
#define IFX_ADC_DSADC_IN_RECTCFG_SSCH_LEN (4u)

/** \brief Mask for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SSCH */
#define IFX_ADC_DSADC_IN_RECTCFG_SSCH_MSK (0xfu)

/** \brief Offset for Ifx_ADC_DSADC_IN_RECTCFG_Bits.SSCH */
#define IFX_ADC_DSADC_IN_RECTCFG_SSCH_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_DSADC_IN_BOUNDSEL_BOUNDARYL_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_DSADC_IN_BOUNDSEL_BOUNDARYL_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_DSADC_IN_BOUNDSEL_BOUNDARYL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_DSADC_IN_BOUNDSEL_BOUNDARYU_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_DSADC_IN_BOUNDSEL_BOUNDARYU_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_DSADC_IN_BOUNDSEL_BOUNDARYU_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRS */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRS */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRS */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRM */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRM */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRM */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRDLY */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRDLY */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_INTTRCFG_Bits.INTTRDLY */
#define IFX_ADC_DSADC_IN_INTTRCFG_INTTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_DSADC_IN_TSTRCFG_TSTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRS */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRS */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRS */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRM */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRM */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRM */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRDLY */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRDLY */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_IMXTRCFG_Bits.IMXTRDLY */
#define IFX_ADC_DSADC_IN_IMXTRCFG_IMXTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_DSADC_IN_SRTRCFG_SRTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_IN_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_DSADC_IN_SRTRCFG_SRTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_DSADC_IN_SRTRCFG_SRTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_DSADC_IN_SRTRCFG_SRTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_DSADC_IN_SRTRCFG_SRTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_DSADC_IN_SRTRCFG_SRTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.RDEC */
#define IFX_ADC_DSADC_IN_CHERRCL_RDEC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.RDEC */
#define IFX_ADC_DSADC_IN_CHERRCL_RDEC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.RDEC */
#define IFX_ADC_DSADC_IN_CHERRCL_RDEC_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.WREC */
#define IFX_ADC_DSADC_IN_CHERRCL_WREC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.WREC */
#define IFX_ADC_DSADC_IN_CHERRCL_WREC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.WREC */
#define IFX_ADC_DSADC_IN_CHERRCL_WREC_OFF (1u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_SRTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_SRTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_SRTRERC_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.IMXTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_IMXTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.IMXTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_IMXTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.IMXTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_IMXTRERC_OFF (3u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_TSTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_TSTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_TSTRERC_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.INTTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_INTTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.INTTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_INTTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.INTTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_INTTRERC_OFF (5u)

/** \brief Length for Ifx_ADC_DSADC_IN_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_BNDTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_BNDTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_DSADC_IN_CHERRCL_BNDTRERC_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR0E */
#define IFX_ADC_DSADC_IN_SRCFG_SR0E_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR0E */
#define IFX_ADC_DSADC_IN_SRCFG_SR0E_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR0E */
#define IFX_ADC_DSADC_IN_SRCFG_SR0E_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR1E */
#define IFX_ADC_DSADC_IN_SRCFG_SR1E_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR1E */
#define IFX_ADC_DSADC_IN_SRCFG_SR1E_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR1E */
#define IFX_ADC_DSADC_IN_SRCFG_SR1E_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR2E */
#define IFX_ADC_DSADC_IN_SRCFG_SR2E_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR2E */
#define IFX_ADC_DSADC_IN_SRCFG_SR2E_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR2E */
#define IFX_ADC_DSADC_IN_SRCFG_SR2E_OFF (10u)

/** \brief Length for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR3E */
#define IFX_ADC_DSADC_IN_SRCFG_SR3E_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR3E */
#define IFX_ADC_DSADC_IN_SRCFG_SR3E_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_SRCFG_Bits.SR3E */
#define IFX_ADC_DSADC_IN_SRCFG_SR3E_OFF (14u)

/** \brief Length for Ifx_ADC_DSADC_IN_OTA_Bits.SLICEP */
#define IFX_ADC_DSADC_IN_OTA_SLICEP_LEN (5u)

/** \brief Mask for Ifx_ADC_DSADC_IN_OTA_Bits.SLICEP */
#define IFX_ADC_DSADC_IN_OTA_SLICEP_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_OTA_Bits.SLICEP */
#define IFX_ADC_DSADC_IN_OTA_SLICEP_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_OTA_Bits.SLICEN */
#define IFX_ADC_DSADC_IN_OTA_SLICEN_LEN (5u)

/** \brief Mask for Ifx_ADC_DSADC_IN_OTA_Bits.SLICEN */
#define IFX_ADC_DSADC_IN_OTA_SLICEN_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_OTA_Bits.SLICEN */
#define IFX_ADC_DSADC_IN_OTA_SLICEN_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_OTA_Bits.MSCEN */
#define IFX_ADC_DSADC_IN_OTA_MSCEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_OTA_Bits.MSCEN */
#define IFX_ADC_DSADC_IN_OTA_MSCEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_OTA_Bits.MSCEN */
#define IFX_ADC_DSADC_IN_OTA_MSCEN_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCOUNT */
#define IFX_ADC_DSADC_IN_CGRECST_SDCOUNT_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCOUNT */
#define IFX_ADC_DSADC_IN_CGRECST_SDCOUNT_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCOUNT */
#define IFX_ADC_DSADC_IN_CGRECST_SDCOUNT_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCAP */
#define IFX_ADC_DSADC_IN_CGRECST_SDCAP_LEN (8u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCAP */
#define IFX_ADC_DSADC_IN_CGRECST_SDCAP_MSK (0xffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCAP */
#define IFX_ADC_DSADC_IN_CGRECST_SDCAP_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCVAL */
#define IFX_ADC_DSADC_IN_CGRECST_SDCVAL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCVAL */
#define IFX_ADC_DSADC_IN_CGRECST_SDCVAL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGRECST_Bits.SDCVAL */
#define IFX_ADC_DSADC_IN_CGRECST_SDCVAL_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGRECST_Bits.SGNCS */
#define IFX_ADC_DSADC_IN_CGRECST_SGNCS_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGRECST_Bits.SGNCS */
#define IFX_ADC_DSADC_IN_CGRECST_SGNCS_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGRECST_Bits.SGNCS */
#define IFX_ADC_DSADC_IN_CGRECST_SGNCS_OFF (30u)

/** \brief Length for Ifx_ADC_DSADC_IN_CGRECST_Bits.SGND */
#define IFX_ADC_DSADC_IN_CGRECST_SGND_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_CGRECST_Bits.SGND */
#define IFX_ADC_DSADC_IN_CGRECST_SGND_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_CGRECST_Bits.SGND */
#define IFX_ADC_DSADC_IN_CGRECST_SGND_OFF (31u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_DSADC_IN_BNDCFG_BNDMODE_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_DSADC_IN_BNDCFG_BNDMODE_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_DSADC_IN_BNDCFG_BNDMODE_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_DSADC_IN_BNDCFG_HYSTEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_DSADC_IN_BNDCFG_HYSTEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_DSADC_IN_BNDCFG_HYSTEN_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_DSADC_IN_BNDCFG_SR2CFG_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_DSADC_IN_BNDCFG_SR2CFG_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_DSADC_IN_BNDCFG_SR2CFG_OFF (3u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDCFG_Bits.SR2GT */
#define IFX_ADC_DSADC_IN_BNDCFG_SR2GT_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDCFG_Bits.SR2GT */
#define IFX_ADC_DSADC_IN_BNDCFG_SR2GT_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDCFG_Bits.SR2GT */
#define IFX_ADC_DSADC_IN_BNDCFG_SR2GT_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_DSADC_IN_BNDTRCFG_BNDTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_IN_BOUNDST_Bits.LOWERST */
#define IFX_ADC_DSADC_IN_BOUNDST_LOWERST_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BOUNDST_Bits.LOWERST */
#define IFX_ADC_DSADC_IN_BOUNDST_LOWERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_BOUNDST_Bits.LOWERST */
#define IFX_ADC_DSADC_IN_BOUNDST_LOWERST_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_IN_BOUNDST_Bits.UPPERST */
#define IFX_ADC_DSADC_IN_BOUNDST_UPPERST_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_IN_BOUNDST_Bits.UPPERST */
#define IFX_ADC_DSADC_IN_BOUNDST_UPPERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_IN_BOUNDST_Bits.UPPERST */
#define IFX_ADC_DSADC_IN_BOUNDST_UPPERST_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.DSR */
#define IFX_ADC_DSADC_EX_CHCFG_DSR_LEN (3u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.DSR */
#define IFX_ADC_DSADC_EX_CHCFG_DSR_MSK (0x7u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.DSR */
#define IFX_ADC_DSADC_EX_CHCFG_DSR_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.DSS */
#define IFX_ADC_DSADC_EX_CHCFG_DSS_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.DSS */
#define IFX_ADC_DSADC_EX_CHCFG_DSS_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.DSS */
#define IFX_ADC_DSADC_EX_CHCFG_DSS_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.CSR */
#define IFX_ADC_DSADC_EX_CHCFG_CSR_LEN (4u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.CSR */
#define IFX_ADC_DSADC_EX_CHCFG_CSR_MSK (0xfu)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.CSR */
#define IFX_ADC_DSADC_EX_CHCFG_CSR_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.DIVM */
#define IFX_ADC_DSADC_EX_CHCFG_DIVM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.DIVM */
#define IFX_ADC_DSADC_EX_CHCFG_DIVM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.DIVM */
#define IFX_ADC_DSADC_EX_CHCFG_DIVM_OFF (12u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.DRM */
#define IFX_ADC_DSADC_EX_CHCFG_DRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.DRM */
#define IFX_ADC_DSADC_EX_CHCFG_DRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.DRM */
#define IFX_ADC_DSADC_EX_CHCFG_DRM_OFF (14u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSM */
#define IFX_ADC_DSADC_EX_CHCFG_TSM_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSM */
#define IFX_ADC_DSADC_EX_CHCFG_TSM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSM */
#define IFX_ADC_DSADC_EX_CHCFG_TSM_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSCLK */
#define IFX_ADC_DSADC_EX_CHCFG_TSCLK_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSCLK */
#define IFX_ADC_DSADC_EX_CHCFG_TSCLK_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSCLK */
#define IFX_ADC_DSADC_EX_CHCFG_TSCLK_OFF (17u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSCRUN */
#define IFX_ADC_DSADC_EX_CHCFG_TSCRUN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSCRUN */
#define IFX_ADC_DSADC_EX_CHCFG_TSCRUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.TSCRUN */
#define IFX_ADC_DSADC_EX_CHCFG_TSCRUN_OFF (19u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.SRLVL */
#define IFX_ADC_DSADC_EX_CHCFG_SRLVL_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.SRLVL */
#define IFX_ADC_DSADC_EX_CHCFG_SRLVL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.SRLVL */
#define IFX_ADC_DSADC_EX_CHCFG_SRLVL_OFF (20u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.FIFL */
#define IFX_ADC_DSADC_EX_CHCFG_FIFL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.FIFL */
#define IFX_ADC_DSADC_EX_CHCFG_FIFL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.FIFL */
#define IFX_ADC_DSADC_EX_CHCFG_FIFL_OFF (22u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.RDM */
#define IFX_ADC_DSADC_EX_CHCFG_RDM_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.RDM */
#define IFX_ADC_DSADC_EX_CHCFG_RDM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.RDM */
#define IFX_ADC_DSADC_EX_CHCFG_RDM_OFF (23u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.MANCLK */
#define IFX_ADC_DSADC_EX_CHCFG_MANCLK_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.MANCLK */
#define IFX_ADC_DSADC_EX_CHCFG_MANCLK_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.MANCLK */
#define IFX_ADC_DSADC_EX_CHCFG_MANCLK_OFF (30u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHCFG_Bits.MANEN */
#define IFX_ADC_DSADC_EX_CHCFG_MANEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHCFG_Bits.MANEN */
#define IFX_ADC_DSADC_EX_CHCFG_MANEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHCFG_Bits.MANEN */
#define IFX_ADC_DSADC_EX_CHCFG_MANEN_OFF (31u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.FILL */
#define IFX_ADC_DSADC_EX_CHST_FILL_LEN (3u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.FILL */
#define IFX_ADC_DSADC_EX_CHST_FILL_MSK (0x7u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.FILL */
#define IFX_ADC_DSADC_EX_CHST_FILL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.CFMDCNT */
#define IFX_ADC_DSADC_EX_CHST_CFMDCNT_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.CFMDCNT */
#define IFX_ADC_DSADC_EX_CHST_CFMDCNT_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.CFMDCNT */
#define IFX_ADC_DSADC_EX_CHST_CFMDCNT_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.CFADCNT */
#define IFX_ADC_DSADC_EX_CHST_CFADCNT_LEN (7u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.CFADCNT */
#define IFX_ADC_DSADC_EX_CHST_CFADCNT_MSK (0x7fu)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.CFADCNT */
#define IFX_ADC_DSADC_EX_CHST_CFADCNT_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.RDERR */
#define IFX_ADC_DSADC_EX_CHST_RDERR_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.RDERR */
#define IFX_ADC_DSADC_EX_CHST_RDERR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.RDERR */
#define IFX_ADC_DSADC_EX_CHST_RDERR_OFF (23u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.WRERR */
#define IFX_ADC_DSADC_EX_CHST_WRERR_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.WRERR */
#define IFX_ADC_DSADC_EX_CHST_WRERR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.WRERR */
#define IFX_ADC_DSADC_EX_CHST_WRERR_OFF (24u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.INTTRER */
#define IFX_ADC_DSADC_EX_CHST_INTTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.INTTRER */
#define IFX_ADC_DSADC_EX_CHST_INTTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.INTTRER */
#define IFX_ADC_DSADC_EX_CHST_INTTRER_OFF (25u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.TSTRER */
#define IFX_ADC_DSADC_EX_CHST_TSTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.TSTRER */
#define IFX_ADC_DSADC_EX_CHST_TSTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.TSTRER */
#define IFX_ADC_DSADC_EX_CHST_TSTRER_OFF (26u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.SRTRER */
#define IFX_ADC_DSADC_EX_CHST_SRTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.SRTRER */
#define IFX_ADC_DSADC_EX_CHST_SRTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.SRTRER */
#define IFX_ADC_DSADC_EX_CHST_SRTRER_OFF (28u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHST_Bits.BNDTRER */
#define IFX_ADC_DSADC_EX_CHST_BNDTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHST_Bits.BNDTRER */
#define IFX_ADC_DSADC_EX_CHST_BNDTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHST_Bits.BNDTRER */
#define IFX_ADC_DSADC_EX_CHST_BNDTRER_OFF (29u)

/** \brief Length for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFMDF */
#define IFX_ADC_DSADC_EX_CICCFG_CFMDF_LEN (10u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFMDF */
#define IFX_ADC_DSADC_EX_CICCFG_CFMDF_MSK (0x3ffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFMDF */
#define IFX_ADC_DSADC_EX_CICCFG_CFMDF_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFAEN */
#define IFX_ADC_DSADC_EX_CICCFG_CFAEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFAEN */
#define IFX_ADC_DSADC_EX_CICCFG_CFAEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFAEN */
#define IFX_ADC_DSADC_EX_CICCFG_CFAEN_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFADF */
#define IFX_ADC_DSADC_EX_CICCFG_CFADF_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFADF */
#define IFX_ADC_DSADC_EX_CICCFG_CFADF_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CICCFG_Bits.CFADF */
#define IFX_ADC_DSADC_EX_CICCFG_CFADF_OFF (17u)

/** \brief Length for Ifx_ADC_DSADC_EX_INTCFG_Bits.FRC */
#define IFX_ADC_DSADC_EX_INTCFG_FRC_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_INTCFG_Bits.FRC */
#define IFX_ADC_DSADC_EX_INTCFG_FRC_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_INTCFG_Bits.FRC */
#define IFX_ADC_DSADC_EX_INTCFG_FRC_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_EX_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_DSADC_EX_TSTMP_TIMESTAMP_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_DSADC_EX_TSTMP_TIMESTAMP_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_DSADC_EX_TSTMP_TIMESTAMP_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_TSTMP_Bits.TSVAL */
#define IFX_ADC_DSADC_EX_TSTMP_TSVAL_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_TSTMP_Bits.TSVAL */
#define IFX_ADC_DSADC_EX_TSTMP_TSVAL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_TSTMP_Bits.TSVAL */
#define IFX_ADC_DSADC_EX_TSTMP_TSVAL_OFF (31u)

/** \brief Length for Ifx_ADC_DSADC_EX_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_DSADC_EX_TSCNT_TSCOUNT_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_DSADC_EX_TSCNT_TSCOUNT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_DSADC_EX_TSCNT_TSCOUNT_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADC_EX_RESM_RESULTLO_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADC_EX_RESM_RESULTLO_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADC_EX_RESM_RESULTLO_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADC_EX_RESM_RESULTHI_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADC_EX_RESM_RESULTHI_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADC_EX_RESM_RESULTHI_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_RESA_Bits.RESULT */
#define IFX_ADC_DSADC_EX_RESA_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_RESA_Bits.RESULT */
#define IFX_ADC_DSADC_EX_RESA_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_RESA_Bits.RESULT */
#define IFX_ADC_DSADC_EX_RESA_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_DSADC_EX_BOUNDSEL_BOUNDARYL_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_DSADC_EX_BOUNDSEL_BOUNDARYL_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_DSADC_EX_BOUNDSEL_BOUNDARYL_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_DSADC_EX_BOUNDSEL_BOUNDARYU_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_DSADC_EX_BOUNDSEL_BOUNDARYU_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_DSADC_EX_BOUNDSEL_BOUNDARYU_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRS */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRS */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRS */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRM */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRM */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRM */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRDLY */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRDLY */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_INTTRCFG_Bits.INTTRDLY */
#define IFX_ADC_DSADC_EX_INTTRCFG_INTTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_DSADC_EX_TSTRCFG_TSTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_DSADC_EX_SRTRCFG_SRTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_EX_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_DSADC_EX_SRTRCFG_SRTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_EX_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_DSADC_EX_SRTRCFG_SRTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_DSADC_EX_SRTRCFG_SRTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_DSADC_EX_SRTRCFG_SRTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_DSADC_EX_SRTRCFG_SRTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHERRCL_Bits.RDEC */
#define IFX_ADC_DSADC_EX_CHERRCL_RDEC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHERRCL_Bits.RDEC */
#define IFX_ADC_DSADC_EX_CHERRCL_RDEC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHERRCL_Bits.RDEC */
#define IFX_ADC_DSADC_EX_CHERRCL_RDEC_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHERRCL_Bits.WREC */
#define IFX_ADC_DSADC_EX_CHERRCL_WREC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHERRCL_Bits.WREC */
#define IFX_ADC_DSADC_EX_CHERRCL_WREC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHERRCL_Bits.WREC */
#define IFX_ADC_DSADC_EX_CHERRCL_WREC_OFF (1u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_SRTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_SRTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_SRTRERC_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_TSTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_TSTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_TSTRERC_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHERRCL_Bits.INTTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_INTTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHERRCL_Bits.INTTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_INTTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHERRCL_Bits.INTTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_INTTRERC_OFF (5u)

/** \brief Length for Ifx_ADC_DSADC_EX_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_BNDTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_BNDTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_DSADC_EX_CHERRCL_BNDTRERC_OFF (6u)

/** \brief Length for Ifx_ADC_DSADC_EX_GAINCORR_Bits.GAINFACTOR */
#define IFX_ADC_DSADC_EX_GAINCORR_GAINFACTOR_LEN (13u)

/** \brief Mask for Ifx_ADC_DSADC_EX_GAINCORR_Bits.GAINFACTOR */
#define IFX_ADC_DSADC_EX_GAINCORR_GAINFACTOR_MSK (0x1fffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_GAINCORR_Bits.GAINFACTOR */
#define IFX_ADC_DSADC_EX_GAINCORR_GAINFACTOR_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_GAINCORR_Bits.CICSHIFT */
#define IFX_ADC_DSADC_EX_GAINCORR_CICSHIFT_LEN (5u)

/** \brief Mask for Ifx_ADC_DSADC_EX_GAINCORR_Bits.CICSHIFT */
#define IFX_ADC_DSADC_EX_GAINCORR_CICSHIFT_MSK (0x1fu)

/** \brief Offset for Ifx_ADC_DSADC_EX_GAINCORR_Bits.CICSHIFT */
#define IFX_ADC_DSADC_EX_GAINCORR_CICSHIFT_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR0E */
#define IFX_ADC_DSADC_EX_SRCFG_SR0E_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR0E */
#define IFX_ADC_DSADC_EX_SRCFG_SR0E_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR0E */
#define IFX_ADC_DSADC_EX_SRCFG_SR0E_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR1E */
#define IFX_ADC_DSADC_EX_SRCFG_SR1E_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR1E */
#define IFX_ADC_DSADC_EX_SRCFG_SR1E_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR1E */
#define IFX_ADC_DSADC_EX_SRCFG_SR1E_OFF (4u)

/** \brief Length for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR2E */
#define IFX_ADC_DSADC_EX_SRCFG_SR2E_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR2E */
#define IFX_ADC_DSADC_EX_SRCFG_SR2E_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR2E */
#define IFX_ADC_DSADC_EX_SRCFG_SR2E_OFF (10u)

/** \brief Length for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR3E */
#define IFX_ADC_DSADC_EX_SRCFG_SR3E_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR3E */
#define IFX_ADC_DSADC_EX_SRCFG_SR3E_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_SRCFG_Bits.SR3E */
#define IFX_ADC_DSADC_EX_SRCFG_SR3E_OFF (14u)

/** \brief Length for Ifx_ADC_DSADC_EX_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_DSADC_EX_BNDCFG_BNDMODE_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_DSADC_EX_BNDCFG_BNDMODE_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_DSADC_EX_BNDCFG_BNDMODE_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_DSADC_EX_BNDCFG_HYSTEN_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_DSADC_EX_BNDCFG_HYSTEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_DSADC_EX_BNDCFG_HYSTEN_OFF (2u)

/** \brief Length for Ifx_ADC_DSADC_EX_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_DSADC_EX_BNDCFG_SR2CFG_LEN (1u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_DSADC_EX_BNDCFG_SR2CFG_MSK (0x1u)

/** \brief Offset for Ifx_ADC_DSADC_EX_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_DSADC_EX_BNDCFG_SR2CFG_OFF (3u)

/** \brief Length for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRS_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRM_OFF (8u)

/** \brief Length for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_DSADC_EX_BNDTRCFG_BNDTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_DSADC_EX_BOUNDST_Bits.LOWERST */
#define IFX_ADC_DSADC_EX_BOUNDST_LOWERST_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BOUNDST_Bits.LOWERST */
#define IFX_ADC_DSADC_EX_BOUNDST_LOWERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_BOUNDST_Bits.LOWERST */
#define IFX_ADC_DSADC_EX_BOUNDST_LOWERST_OFF (0u)

/** \brief Length for Ifx_ADC_DSADC_EX_BOUNDST_Bits.UPPERST */
#define IFX_ADC_DSADC_EX_BOUNDST_UPPERST_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADC_EX_BOUNDST_Bits.UPPERST */
#define IFX_ADC_DSADC_EX_BOUNDST_UPPERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADC_EX_BOUNDST_Bits.UPPERST */
#define IFX_ADC_DSADC_EX_BOUNDST_UPPERST_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_GLOBRD_Bits.DSPRST */
#define IFX_ADC_CDSP_GLOBRD_DSPRST_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_GLOBRD_Bits.DSPRST */
#define IFX_ADC_CDSP_GLOBRD_DSPRST_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_GLOBRD_Bits.DSPRST */
#define IFX_ADC_CDSP_GLOBRD_DSPRST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_BNDCF_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF_BNDF_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_BNDCF_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF_BNDF_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_BNDCF_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF_BNDF_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_BNDCFCL_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL_BNDFCLR_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_BNDCFCL_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL_BNDFCLR_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_BNDCFCL_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL_BNDFCLR_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_SLPST_Bits.DSPSLP */
#define IFX_ADC_CDSP_SLPST_DSPSLP_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_SLPST_Bits.DSPSLP */
#define IFX_ADC_CDSP_SLPST_DSPSLP_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_SLPST_Bits.DSPSLP */
#define IFX_ADC_CDSP_SLPST_DSPSLP_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_RESEV_Bits.RESEV */
#define IFX_ADC_CDSP_RESEV_RESEV_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_RESEV_Bits.RESEV */
#define IFX_ADC_CDSP_RESEV_RESEV_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_RESEV_Bits.RESEV */
#define IFX_ADC_CDSP_RESEV_RESEV_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_RESEVCLR_Bits.RESEVCLR */
#define IFX_ADC_CDSP_RESEVCLR_RESEVCLR_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_RESEVCLR_Bits.RESEVCLR */
#define IFX_ADC_CDSP_RESEVCLR_RESEVCLR_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_RESEVCLR_Bits.RESEVCLR */
#define IFX_ADC_CDSP_RESEVCLR_RESEVCLR_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_BNDCF1_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF1_BNDF_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_BNDCF1_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF1_BNDF_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_BNDCF1_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF1_BNDF_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_BNDCF2_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF2_BNDF_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_BNDCF2_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF2_BNDF_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_BNDCF2_Bits.BNDF */
#define IFX_ADC_CDSP_BNDCF2_BNDF_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_BNDCFCL1_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL1_BNDFCLR_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_BNDCFCL1_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL1_BNDFCLR_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_BNDCFCL1_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL1_BNDFCLR_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_BNDCFCL2_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL2_BNDFCLR_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_BNDCFCL2_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL2_BNDFCLR_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_BNDCFCL2_Bits.BNDFCLR */
#define IFX_ADC_CDSP_BNDCFCL2_BNDFCLR_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_GP_Bits.GPI */
#define IFX_ADC_CDSP_GP_GPI_LEN (32u)

/** \brief Mask for Ifx_ADC_CDSP_GP_Bits.GPI */
#define IFX_ADC_CDSP_GP_GPI_MSK (0xffffffffu)

/** \brief Offset for Ifx_ADC_CDSP_GP_Bits.GPI */
#define IFX_ADC_CDSP_GP_GPI_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_WUERREV_Bits.WUERREV */
#define IFX_ADC_CDSP_WUERREV_WUERREV_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_WUERREV_Bits.WUERREV */
#define IFX_ADC_CDSP_WUERREV_WUERREV_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_WUERREV_Bits.WUERREV */
#define IFX_ADC_CDSP_WUERREV_WUERREV_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_WUERRCL_Bits.WUERRCLR */
#define IFX_ADC_CDSP_WUERRCL_WUERRCLR_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_WUERRCL_Bits.WUERRCLR */
#define IFX_ADC_CDSP_WUERRCL_WUERRCLR_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_WUERRCL_Bits.WUERRCLR */
#define IFX_ADC_CDSP_WUERRCL_WUERRCLR_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_GLOBRCD_Bits.CHRUND */
#define IFX_ADC_CDSP_GLOBRCD_CHRUND_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_GLOBRCD_Bits.CHRUND */
#define IFX_ADC_CDSP_GLOBRCD_CHRUND_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_GLOBRCD_Bits.CHRUND */
#define IFX_ADC_CDSP_GLOBRCD_CHRUND_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_GLOBHCD_Bits.CHHLTD */
#define IFX_ADC_CDSP_GLOBHCD_CHHLTD_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_GLOBHCD_Bits.CHHLTD */
#define IFX_ADC_CDSP_GLOBHCD_CHHLTD_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_GLOBHCD_Bits.CHHLTD */
#define IFX_ADC_CDSP_GLOBHCD_CHHLTD_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_GLOBRSD_Bits.DSPRST */
#define IFX_ADC_CDSP_GLOBRSD_DSPRST_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_GLOBRSD_Bits.DSPRST */
#define IFX_ADC_CDSP_GLOBRSD_DSPRST_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_GLOBRSD_Bits.DSPRST */
#define IFX_ADC_CDSP_GLOBRSD_DSPRST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_GLOBHSTD_Bits.DSPHST */
#define IFX_ADC_CDSP_GLOBHSTD_DSPHST_LEN (12u)

/** \brief Mask for Ifx_ADC_CDSP_GLOBHSTD_Bits.DSPHST */
#define IFX_ADC_CDSP_GLOBHSTD_DSPHST_MSK (0xfffu)

/** \brief Offset for Ifx_ADC_CDSP_GLOBHSTD_Bits.DSPHST */
#define IFX_ADC_CDSP_GLOBHSTD_DSPHST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUSM */
#define IFX_ADC_CDSP_OCSCDSPA_SUSM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUSM */
#define IFX_ADC_CDSP_OCSCDSPA_SUSM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUSM */
#define IFX_ADC_CDSP_OCSCDSPA_SUSM_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUS */
#define IFX_ADC_CDSP_OCSCDSPA_SUS_LEN (9u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUS */
#define IFX_ADC_CDSP_OCSCDSPA_SUS_MSK (0x1ffu)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUS */
#define IFX_ADC_CDSP_OCSCDSPA_SUS_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUS_P */
#define IFX_ADC_CDSP_OCSCDSPA_SUS_P_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUS_P */
#define IFX_ADC_CDSP_OCSCDSPA_SUS_P_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUS_P */
#define IFX_ADC_CDSP_OCSCDSPA_SUS_P_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUSSTA */
#define IFX_ADC_CDSP_OCSCDSPA_SUSSTA_LEN (9u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUSSTA */
#define IFX_ADC_CDSP_OCSCDSPA_SUSSTA_MSK (0x1ffu)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPA_Bits.SUSSTA */
#define IFX_ADC_CDSP_OCSCDSPA_SUSSTA_OFF (17u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUSM */
#define IFX_ADC_CDSP_OCSCDSPB_SUSM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUSM */
#define IFX_ADC_CDSP_OCSCDSPB_SUSM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUSM */
#define IFX_ADC_CDSP_OCSCDSPB_SUSM_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUS */
#define IFX_ADC_CDSP_OCSCDSPB_SUS_LEN (3u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUS */
#define IFX_ADC_CDSP_OCSCDSPB_SUS_MSK (0x7u)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUS */
#define IFX_ADC_CDSP_OCSCDSPB_SUS_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUS_P */
#define IFX_ADC_CDSP_OCSCDSPB_SUS_P_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUS_P */
#define IFX_ADC_CDSP_OCSCDSPB_SUS_P_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUS_P */
#define IFX_ADC_CDSP_OCSCDSPB_SUS_P_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUSSTA */
#define IFX_ADC_CDSP_OCSCDSPB_SUSSTA_LEN (3u)

/** \brief Mask for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUSSTA */
#define IFX_ADC_CDSP_OCSCDSPB_SUSSTA_MSK (0x7u)

/** \brief Offset for Ifx_ADC_CDSP_OCSCDSPB_Bits.SUSSTA */
#define IFX_ADC_CDSP_OCSCDSPB_SUSSTA_OFF (17u)

/** \brief Length for Ifx_ADC_CDSP_DB_STATUS_Bits.ST */
#define IFX_ADC_CDSP_DB_STATUS_ST_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DB_STATUS_Bits.ST */
#define IFX_ADC_CDSP_DB_STATUS_ST_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DB_STATUS_Bits.ST */
#define IFX_ADC_CDSP_DB_STATUS_ST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DB_STATUS_Bits.FL */
#define IFX_ADC_CDSP_DB_STATUS_FL_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DB_STATUS_Bits.FL */
#define IFX_ADC_CDSP_DB_STATUS_FL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DB_STATUS_Bits.FL */
#define IFX_ADC_CDSP_DB_STATUS_FL_OFF (1u)

/** \brief Length for Ifx_ADC_CDSP_DB_STATUS_Bits.RD */
#define IFX_ADC_CDSP_DB_STATUS_RD_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DB_STATUS_Bits.RD */
#define IFX_ADC_CDSP_DB_STATUS_RD_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DB_STATUS_Bits.RD */
#define IFX_ADC_CDSP_DB_STATUS_RD_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_DB_STATUS_Bits.RU */
#define IFX_ADC_CDSP_DB_STATUS_RU_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DB_STATUS_Bits.RU */
#define IFX_ADC_CDSP_DB_STATUS_RU_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DB_STATUS_Bits.RU */
#define IFX_ADC_CDSP_DB_STATUS_RU_OFF (4u)

/** \brief Length for Ifx_ADC_CDSP_DB_STATUS_Bits.RA */
#define IFX_ADC_CDSP_DB_STATUS_RA_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DB_STATUS_Bits.RA */
#define IFX_ADC_CDSP_DB_STATUS_RA_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DB_STATUS_Bits.RA */
#define IFX_ADC_CDSP_DB_STATUS_RA_OFF (5u)

/** \brief Length for Ifx_ADC_CDSP_DB_CMD_Bits.COMMAND */
#define IFX_ADC_CDSP_DB_CMD_COMMAND_LEN (4u)

/** \brief Mask for Ifx_ADC_CDSP_DB_CMD_Bits.COMMAND */
#define IFX_ADC_CDSP_DB_CMD_COMMAND_MSK (0xfu)

/** \brief Offset for Ifx_ADC_CDSP_DB_CMD_Bits.COMMAND */
#define IFX_ADC_CDSP_DB_CMD_COMMAND_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DB_ADDR_Bits.ADDRESS */
#define IFX_ADC_CDSP_DB_ADDR_ADDRESS_LEN (32u)

/** \brief Mask for Ifx_ADC_CDSP_DB_ADDR_Bits.ADDRESS */
#define IFX_ADC_CDSP_DB_ADDR_ADDRESS_MSK (0xffffffffu)

/** \brief Offset for Ifx_ADC_CDSP_DB_ADDR_Bits.ADDRESS */
#define IFX_ADC_CDSP_DB_ADDR_ADDRESS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DB_DATA_Bits.DATA_REGISTER */
#define IFX_ADC_CDSP_DB_DATA_DATA_REGISTER_LEN (32u)

/** \brief Mask for Ifx_ADC_CDSP_DB_DATA_Bits.DATA_REGISTER */
#define IFX_ADC_CDSP_DB_DATA_DATA_REGISTER_MSK (0xffffffffu)

/** \brief Offset for Ifx_ADC_CDSP_DB_DATA_Bits.DATA_REGISTER */
#define IFX_ADC_CDSP_DB_DATA_DATA_REGISTER_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DB_RESET_Bits.RESET */
#define IFX_ADC_CDSP_DB_RESET_RESET_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DB_RESET_Bits.RESET */
#define IFX_ADC_CDSP_DB_RESET_RESET_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DB_RESET_Bits.RESET */
#define IFX_ADC_CDSP_DB_RESET_RESET_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.INPSEL */
#define IFX_ADC_CDSP_DSP_DSPCFG_INPSEL_LEN (8u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.INPSEL */
#define IFX_ADC_CDSP_DSP_DSPCFG_INPSEL_MSK (0xffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.INPSEL */
#define IFX_ADC_CDSP_DSP_DSPCFG_INPSEL_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.HSIMON */
#define IFX_ADC_CDSP_DSP_DSPCFG_HSIMON_LEN (8u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.HSIMON */
#define IFX_ADC_CDSP_DSP_DSPCFG_HSIMON_MSK (0xffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.HSIMON */
#define IFX_ADC_CDSP_DSP_DSPCFG_HSIMON_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSM */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSM_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSM */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSM */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSM_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSCLK */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSCLK_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSCLK */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSCLK_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSCLK */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSCLK_OFF (17u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSCRUN */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSCRUN_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSCRUN */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSCRUN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.TSCRUN */
#define IFX_ADC_CDSP_DSP_DSPCFG_TSCRUN_OFF (19u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.SRLVL */
#define IFX_ADC_CDSP_DSP_DSPCFG_SRLVL_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.SRLVL */
#define IFX_ADC_CDSP_DSP_DSPCFG_SRLVL_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.SRLVL */
#define IFX_ADC_CDSP_DSP_DSPCFG_SRLVL_OFF (20u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.FIFL */
#define IFX_ADC_CDSP_DSP_DSPCFG_FIFL_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.FIFL */
#define IFX_ADC_CDSP_DSP_DSPCFG_FIFL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.FIFL */
#define IFX_ADC_CDSP_DSP_DSPCFG_FIFL_OFF (22u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.RDM */
#define IFX_ADC_CDSP_DSP_DSPCFG_RDM_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.RDM */
#define IFX_ADC_CDSP_DSP_DSPCFG_RDM_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.RDM */
#define IFX_ADC_CDSP_DSP_DSPCFG_RDM_OFF (23u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.DRM */
#define IFX_ADC_CDSP_DSP_DSPCFG_DRM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.DRM */
#define IFX_ADC_CDSP_DSP_DSPCFG_DRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.DRM */
#define IFX_ADC_CDSP_DSP_DSPCFG_DRM_OFF (24u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.INITSRC */
#define IFX_ADC_CDSP_DSP_DSPCFG_INITSRC_LEN (4u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.INITSRC */
#define IFX_ADC_CDSP_DSP_DSPCFG_INITSRC_MSK (0xfu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPCFG_Bits.INITSRC */
#define IFX_ADC_CDSP_DSP_DSPCFG_INITSRC_OFF (28u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRM_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG_BNDTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG_BNDMODE_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG_BNDMODE_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG_BNDMODE_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG_HYSTEN_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG_HYSTEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG_HYSTEN_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG_SR2CFG_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG_SR2CFG_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG_SR2CFG_OFF (3u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDST_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST_LOWERST_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDST_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST_LOWERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDST_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST_LOWERST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDST_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST_UPPERST_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDST_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST_UPPERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDST_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST_UPPERST_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL_BOUNDARYL_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL_BOUNDARYL_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDSEL_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL_BOUNDARYL_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL_BOUNDARYU_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL_BOUNDARYU_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDSEL_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL_BOUNDARYU_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRS */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRM */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRM_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_TSTRCFG_Bits.TSTRDLY */
#define IFX_ADC_CDSP_DSP_TSTRCFG_TSTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_CDSP_DSP_TSTMP_TIMESTAMP_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_CDSP_DSP_TSTMP_TIMESTAMP_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_TSTMP_Bits.TIMESTAMP */
#define IFX_ADC_CDSP_DSP_TSTMP_TIMESTAMP_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_TSTMP_Bits.TSVAL */
#define IFX_ADC_CDSP_DSP_TSTMP_TSVAL_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_TSTMP_Bits.TSVAL */
#define IFX_ADC_CDSP_DSP_TSTMP_TSVAL_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_TSTMP_Bits.TSVAL */
#define IFX_ADC_CDSP_DSP_TSTMP_TSVAL_OFF (31u)

/** \brief Length for Ifx_ADC_CDSP_DSP_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_CDSP_DSP_TSCNT_TSCOUNT_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_CDSP_DSP_TSCNT_TSCOUNT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_TSCNT_Bits.TSCOUNT */
#define IFX_ADC_CDSP_DSP_TSCNT_TSCOUNT_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_CDSP_DSP_SRTRCFG_SRTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_CDSP_DSP_SRTRCFG_SRTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRTRCFG_Bits.SRTRS */
#define IFX_ADC_CDSP_DSP_SRTRCFG_SRTRS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_CDSP_DSP_SRTRCFG_SRTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_CDSP_DSP_SRTRCFG_SRTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRTRCFG_Bits.SRTRDLY */
#define IFX_ADC_CDSP_DSP_SRTRCFG_SRTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR0E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR0E_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR0E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR0E_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR0E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR0E_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR1E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR1E_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR1E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR1E_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR1E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR1E_OFF (4u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E_OFF (10u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E1 */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E1_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E1 */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E1 */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E1_OFF (11u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E2 */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E2_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E2 */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SRCFG_Bits.SR2E2 */
#define IFX_ADC_CDSP_DSP_SRCFG_SR2E2_OFF (12u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SWCFG_Bits.WC */
#define IFX_ADC_CDSP_DSP_SWCFG_WC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SWCFG_Bits.WC */
#define IFX_ADC_CDSP_DSP_SWCFG_WC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SWCFG_Bits.WC */
#define IFX_ADC_CDSP_DSP_SWCFG_WC_OFF (3u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SWCFG_Bits.SWMODE */
#define IFX_ADC_CDSP_DSP_SWCFG_SWMODE_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SWCFG_Bits.SWMODE */
#define IFX_ADC_CDSP_DSP_SWCFG_SWMODE_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SWCFG_Bits.SWMODE */
#define IFX_ADC_CDSP_DSP_SWCFG_SWMODE_OFF (30u)

/** \brief Length for Ifx_ADC_CDSP_DSP_INTIVAL_Bits.IVAL */
#define IFX_ADC_CDSP_DSP_INTIVAL_IVAL_LEN (23u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_INTIVAL_Bits.IVAL */
#define IFX_ADC_CDSP_DSP_INTIVAL_IVAL_MSK (0x7fffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_INTIVAL_Bits.IVAL */
#define IFX_ADC_CDSP_DSP_INTIVAL_IVAL_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_INTIVAL_Bits.ICNT */
#define IFX_ADC_CDSP_DSP_INTIVAL_ICNT_LEN (9u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_INTIVAL_Bits.ICNT */
#define IFX_ADC_CDSP_DSP_INTIVAL_ICNT_MSK (0x1ffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_INTIVAL_Bits.ICNT */
#define IFX_ADC_CDSP_DSP_INTIVAL_ICNT_OFF (23u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRS */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRS */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRS */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRM */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRM */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRM */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRM_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRDLY */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRDLY */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_SWTRCFG_Bits.SWTRDLY */
#define IFX_ADC_CDSP_DSP_SWTRCFG_SWTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.RDEC */
#define IFX_ADC_CDSP_DSP_CHERRCL_RDEC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.RDEC */
#define IFX_ADC_CDSP_DSP_CHERRCL_RDEC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.RDEC */
#define IFX_ADC_CDSP_DSP_CHERRCL_RDEC_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.WREC */
#define IFX_ADC_CDSP_DSP_CHERRCL_WREC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.WREC */
#define IFX_ADC_CDSP_DSP_CHERRCL_WREC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.WREC */
#define IFX_ADC_CDSP_DSP_CHERRCL_WREC_OFF (1u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_SRTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_SRTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.SRTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_SRTRERC_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_TSTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_TSTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.TSTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_TSTRERC_OFF (4u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.SWTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_SWTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.SWTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_SWTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.SWTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_SWTRERC_OFF (5u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC_OFF (6u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC1 */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC1_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC1 */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC1 */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC1_OFF (7u)

/** \brief Length for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC2 */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC2_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC2 */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_CHERRCL_Bits.BNDTRERC2 */
#define IFX_ADC_CDSP_DSP_CHERRCL_BNDTRERC2_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.FILL */
#define IFX_ADC_CDSP_DSP_DSPST_FILL_LEN (3u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.FILL */
#define IFX_ADC_CDSP_DSP_DSPST_FILL_MSK (0x7u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.FILL */
#define IFX_ADC_CDSP_DSP_DSPST_FILL_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.RDERR */
#define IFX_ADC_CDSP_DSP_DSPST_RDERR_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.RDERR */
#define IFX_ADC_CDSP_DSP_DSPST_RDERR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.RDERR */
#define IFX_ADC_CDSP_DSP_DSPST_RDERR_OFF (23u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.WRERR */
#define IFX_ADC_CDSP_DSP_DSPST_WRERR_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.WRERR */
#define IFX_ADC_CDSP_DSP_DSPST_WRERR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.WRERR */
#define IFX_ADC_CDSP_DSP_DSPST_WRERR_OFF (24u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.SWTRER */
#define IFX_ADC_CDSP_DSP_DSPST_SWTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.SWTRER */
#define IFX_ADC_CDSP_DSP_DSPST_SWTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.SWTRER */
#define IFX_ADC_CDSP_DSP_DSPST_SWTRER_OFF (25u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.TSTRER */
#define IFX_ADC_CDSP_DSP_DSPST_TSTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.TSTRER */
#define IFX_ADC_CDSP_DSP_DSPST_TSTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.TSTRER */
#define IFX_ADC_CDSP_DSP_DSPST_TSTRER_OFF (26u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.SRTRER */
#define IFX_ADC_CDSP_DSP_DSPST_SRTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.SRTRER */
#define IFX_ADC_CDSP_DSP_DSPST_SRTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.SRTRER */
#define IFX_ADC_CDSP_DSP_DSPST_SRTRER_OFF (28u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER_OFF (29u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER1 */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER1_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER1 */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER1_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER1 */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER1_OFF (30u)

/** \brief Length for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER2 */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER2_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER2 */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER2_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_DSPST_Bits.BNDTRER2 */
#define IFX_ADC_CDSP_DSP_DSPST_BNDTRER2_OFF (31u)

/** \brief Length for Ifx_ADC_CDSP_DSP_INPUTMON_Bits.MONDATA */
#define IFX_ADC_CDSP_DSP_INPUTMON_MONDATA_LEN (32u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_INPUTMON_Bits.MONDATA */
#define IFX_ADC_CDSP_DSP_INPUTMON_MONDATA_MSK (0xffffffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_INPUTMON_Bits.MONDATA */
#define IFX_ADC_CDSP_DSP_INPUTMON_MONDATA_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_RES_Bits.CRESULTLO */
#define IFX_ADC_CDSP_DSP_RES_CRESULTLO_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_RES_Bits.CRESULTLO */
#define IFX_ADC_CDSP_DSP_RES_CRESULTLO_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_RES_Bits.CRESULTLO */
#define IFX_ADC_CDSP_DSP_RES_CRESULTLO_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_RES_Bits.CRESULTHI */
#define IFX_ADC_CDSP_DSP_RES_CRESULTHI_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_RES_Bits.CRESULTHI */
#define IFX_ADC_CDSP_DSP_RES_CRESULTHI_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_RES_Bits.CRESULTHI */
#define IFX_ADC_CDSP_DSP_RES_CRESULTHI_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRM_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG1_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG1_BNDTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG1_BNDMODE_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG1_BNDMODE_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG1_BNDMODE_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG1_HYSTEN_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG1_HYSTEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG1_HYSTEN_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG1_SR2CFG_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG1_SR2CFG_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG1_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG1_SR2CFG_OFF (3u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDST1_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST1_LOWERST_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDST1_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST1_LOWERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDST1_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST1_LOWERST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDST1_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST1_UPPERST_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDST1_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST1_UPPERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDST1_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST1_UPPERST_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDSEL1_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL1_BOUNDARYL_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDSEL1_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL1_BOUNDARYL_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDSEL1_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL1_BOUNDARYL_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDSEL1_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL1_BOUNDARYU_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDSEL1_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL1_BOUNDARYU_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDSEL1_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL1_BOUNDARYU_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRS_LEN (6u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRS_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRS */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRS_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRM_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRM_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRM */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRM_OFF (8u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRDLY_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRDLY_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDTRCFG2_Bits.BNDTRDLY */
#define IFX_ADC_CDSP_DSP_BNDTRCFG2_BNDTRDLY_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG2_BNDMODE_LEN (2u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG2_BNDMODE_MSK (0x3u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.BNDMODE */
#define IFX_ADC_CDSP_DSP_BNDCFG2_BNDMODE_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG2_HYSTEN_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG2_HYSTEN_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.HYSTEN */
#define IFX_ADC_CDSP_DSP_BNDCFG2_HYSTEN_OFF (2u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG2_SR2CFG_LEN (1u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG2_SR2CFG_MSK (0x1u)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BNDCFG2_Bits.SR2CFG */
#define IFX_ADC_CDSP_DSP_BNDCFG2_SR2CFG_OFF (3u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDST2_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST2_LOWERST_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDST2_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST2_LOWERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDST2_Bits.LOWERST */
#define IFX_ADC_CDSP_DSP_BOUNDST2_LOWERST_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDST2_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST2_UPPERST_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDST2_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST2_UPPERST_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDST2_Bits.UPPERST */
#define IFX_ADC_CDSP_DSP_BOUNDST2_UPPERST_OFF (16u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDSEL2_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL2_BOUNDARYL_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDSEL2_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL2_BOUNDARYL_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDSEL2_Bits.BOUNDARYL */
#define IFX_ADC_CDSP_DSP_BOUNDSEL2_BOUNDARYL_OFF (0u)

/** \brief Length for Ifx_ADC_CDSP_DSP_BOUNDSEL2_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL2_BOUNDARYU_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSP_DSP_BOUNDSEL2_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL2_BOUNDARYU_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSP_DSP_BOUNDSEL2_Bits.BOUNDARYU */
#define IFX_ADC_CDSP_DSP_BOUNDSEL2_BOUNDARYU_OFF (16u)

/** \brief Length for Ifx_ADC_TS_AXI_Bits.TIMESTAMP */
#define IFX_ADC_TS_AXI_TIMESTAMP_LEN (16u)

/** \brief Mask for Ifx_ADC_TS_AXI_Bits.TIMESTAMP */
#define IFX_ADC_TS_AXI_TIMESTAMP_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TS_AXI_Bits.TIMESTAMP */
#define IFX_ADC_TS_AXI_TIMESTAMP_OFF (0u)

/** \brief Length for Ifx_ADC_TS_AXI_Bits.EMUXCH */
#define IFX_ADC_TS_AXI_EMUXCH_LEN (4u)

/** \brief Mask for Ifx_ADC_TS_AXI_Bits.EMUXCH */
#define IFX_ADC_TS_AXI_EMUXCH_MSK (0xfu)

/** \brief Offset for Ifx_ADC_TS_AXI_Bits.EMUXCH */
#define IFX_ADC_TS_AXI_EMUXCH_OFF (28u)

/** \brief Length for Ifx_ADC_RES_AXI_Bits.RESULT */
#define IFX_ADC_RES_AXI_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_RES_AXI_Bits.RESULT */
#define IFX_ADC_RES_AXI_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_RES_AXI_Bits.RESULT */
#define IFX_ADC_RES_AXI_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_RES_AXI_Bits.CHNR */
#define IFX_ADC_RES_AXI_CHNR_LEN (4u)

/** \brief Mask for Ifx_ADC_RES_AXI_Bits.CHNR */
#define IFX_ADC_RES_AXI_CHNR_MSK (0xfu)

/** \brief Offset for Ifx_ADC_RES_AXI_Bits.CHNR */
#define IFX_ADC_RES_AXI_CHNR_OFF (16u)

/** \brief Length for Ifx_ADC_RES_AXI_Bits.TRNM */
#define IFX_ADC_RES_AXI_TRNM_LEN (6u)

/** \brief Mask for Ifx_ADC_RES_AXI_Bits.TRNM */
#define IFX_ADC_RES_AXI_TRNM_MSK (0x3fu)

/** \brief Offset for Ifx_ADC_RES_AXI_Bits.TRNM */
#define IFX_ADC_RES_AXI_TRNM_OFF (20u)

/** \brief Length for Ifx_ADC_RES_AXI_Bits.SWTR */
#define IFX_ADC_RES_AXI_SWTR_LEN (1u)

/** \brief Mask for Ifx_ADC_RES_AXI_Bits.SWTR */
#define IFX_ADC_RES_AXI_SWTR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RES_AXI_Bits.SWTR */
#define IFX_ADC_RES_AXI_SWTR_OFF (26u)

/** \brief Length for Ifx_ADC_RES_AXI_Bits.DR */
#define IFX_ADC_RES_AXI_DR_LEN (1u)

/** \brief Mask for Ifx_ADC_RES_AXI_Bits.DR */
#define IFX_ADC_RES_AXI_DR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RES_AXI_Bits.DR */
#define IFX_ADC_RES_AXI_DR_OFF (30u)

/** \brief Length for Ifx_ADC_RES_AXI_Bits.TRE */
#define IFX_ADC_RES_AXI_TRE_LEN (1u)

/** \brief Mask for Ifx_ADC_RES_AXI_Bits.TRE */
#define IFX_ADC_RES_AXI_TRE_MSK (0x1u)

/** \brief Offset for Ifx_ADC_RES_AXI_Bits.TRE */
#define IFX_ADC_RES_AXI_TRE_OFF (31u)

/** \brief Length for Ifx_ADC_TMADCRES_MRESAXI_Bits.RESULT */
#define IFX_ADC_TMADCRES_MRESAXI_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_TMADCRES_MRESAXI_Bits.RESULT */
#define IFX_ADC_TMADCRES_MRESAXI_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_TMADCRES_MRESAXI_Bits.RESULT */
#define IFX_ADC_TMADCRES_MRESAXI_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_TMADCRES_MRESAXI_Bits.DR */
#define IFX_ADC_TMADCRES_MRESAXI_DR_LEN (1u)

/** \brief Mask for Ifx_ADC_TMADCRES_MRESAXI_Bits.DR */
#define IFX_ADC_TMADCRES_MRESAXI_DR_MSK (0x1u)

/** \brief Offset for Ifx_ADC_TMADCRES_MRESAXI_Bits.DR */
#define IFX_ADC_TMADCRES_MRESAXI_DR_OFF (30u)

/** \brief Length for Ifx_ADC_DSADCRES_IN_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADCRES_IN_RESM_RESULTLO_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADCRES_IN_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADCRES_IN_RESM_RESULTLO_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADCRES_IN_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADCRES_IN_RESM_RESULTLO_OFF (0u)

/** \brief Length for Ifx_ADC_DSADCRES_IN_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADCRES_IN_RESM_RESULTHI_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADCRES_IN_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADCRES_IN_RESM_RESULTHI_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADCRES_IN_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADCRES_IN_RESM_RESULTHI_OFF (16u)

/** \brief Length for Ifx_ADC_DSADCRES_IN_RESA_Bits.RESULT */
#define IFX_ADC_DSADCRES_IN_RESA_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADCRES_IN_RESA_Bits.RESULT */
#define IFX_ADC_DSADCRES_IN_RESA_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADCRES_IN_RESA_Bits.RESULT */
#define IFX_ADC_DSADCRES_IN_RESA_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_DSADCRES_EX_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADCRES_EX_RESM_RESULTLO_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADCRES_EX_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADCRES_EX_RESM_RESULTLO_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADCRES_EX_RESM_Bits.RESULTLO */
#define IFX_ADC_DSADCRES_EX_RESM_RESULTLO_OFF (0u)

/** \brief Length for Ifx_ADC_DSADCRES_EX_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADCRES_EX_RESM_RESULTHI_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADCRES_EX_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADCRES_EX_RESM_RESULTHI_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADCRES_EX_RESM_Bits.RESULTHI */
#define IFX_ADC_DSADCRES_EX_RESM_RESULTHI_OFF (16u)

/** \brief Length for Ifx_ADC_DSADCRES_EX_RESA_Bits.RESULT */
#define IFX_ADC_DSADCRES_EX_RESA_RESULT_LEN (16u)

/** \brief Mask for Ifx_ADC_DSADCRES_EX_RESA_Bits.RESULT */
#define IFX_ADC_DSADCRES_EX_RESA_RESULT_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_DSADCRES_EX_RESA_Bits.RESULT */
#define IFX_ADC_DSADCRES_EX_RESA_RESULT_OFF (0u)

/** \brief Length for Ifx_ADC_CDSPRES_RES_Bits.CRESULTLO */
#define IFX_ADC_CDSPRES_RES_CRESULTLO_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSPRES_RES_Bits.CRESULTLO */
#define IFX_ADC_CDSPRES_RES_CRESULTLO_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSPRES_RES_Bits.CRESULTLO */
#define IFX_ADC_CDSPRES_RES_CRESULTLO_OFF (0u)

/** \brief Length for Ifx_ADC_CDSPRES_RES_Bits.CRESULTHI */
#define IFX_ADC_CDSPRES_RES_CRESULTHI_LEN (16u)

/** \brief Mask for Ifx_ADC_CDSPRES_RES_Bits.CRESULTHI */
#define IFX_ADC_CDSPRES_RES_CRESULTHI_MSK (0xffffu)

/** \brief Offset for Ifx_ADC_CDSPRES_RES_Bits.CRESULTHI */
#define IFX_ADC_CDSPRES_RES_CRESULTHI_OFF (16u)

/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXADC_BF_H */
