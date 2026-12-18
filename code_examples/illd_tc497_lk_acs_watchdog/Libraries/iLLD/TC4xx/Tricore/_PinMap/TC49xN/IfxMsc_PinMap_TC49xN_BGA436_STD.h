/**
 * \file IfxMsc_PinMap_TC49xN_BGA436_STD.h
 * \brief MSC  details
 * \ingroup IfxLld_Msc
 *
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 *
 *                                 IMPORTANT NOTICE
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
 *
 * Version: MC_ACE_A3G_PRQ_Package_Pinning/V7.1.2.1.0
 * Document: TC49xN11_Pin_Assignment_v0.59.xls
 *
 * \defgroup IfxLld_Msc_Pinmap Msc Pinmap Structure
 * \ingroup IfxLld_Msc
 * \defgroup IfxLld_Msc__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Msc_
 * \defgroup IfxLld_Msc__PinTables PinTables
 * \ingroup IfxLld_Msc_
 */

#ifndef IFXMSC_PINMAP_TC49XN_BGA436_STD_H
#define IFXMSC_PINMAP_TC49XN_BGA436_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxMsc_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXMSC_PINMAP_NUM_MODULES        3

#define IFXMSC_PINMAP_FCLN_OUT_NUM_ITEMS 1

#define IFXMSC_PINMAP_FCLP_OUT_NUM_ITEMS 3

#define IFXMSC_PINMAP_INJ_IN_NUM_ITEMS   2

#define IFXMSC_PINMAP_SDI_IN_NUM_ITEMS   7

#define IFXMSC_PINMAP_SON_OUT_NUM_ITEMS  1

#define IFXMSC_PINMAP_SOP_OUT_NUM_ITEMS  3

#define IFXMSC_PINMAP_NUM_TARGETS        3

#define IFXMSC_PINMAP_EN_OUT_NUM_ITEMS   8

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P10_10_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P10_2_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P10_3_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P10_4_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P11_11_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P14_10_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P14_14_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN0_P15_5_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P10_1_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P10_9_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P11_2_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P13_0_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P13_11_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P14_13_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P14_9_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc0_EN1_P15_3_OUT;

/** \brief Shift-clock inverted part of the differential signal
 */
IFX_EXTERN IfxMsc_Fcln_Out IfxMsc0_FCLN_P13_0_OUT;

/** \brief Shift-clock direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Fclp_Out IfxMsc0_FCLP_P11_6_OUT;

/** \brief Shift-clock direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Fclp_Out IfxMsc0_FCLP_P13_1_OUT;

/** \brief Shift-clock direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Fclp_Out IfxMsc0_FCLP_P13_2_OUT;

/** \brief Injection signal from port
 */
IFX_EXTERN IfxMsc_Inj_In   IfxMsc0_INJ0_P00_0_IN;

/** \brief Injection signal from port
 */
IFX_EXTERN IfxMsc_Inj_In   IfxMsc0_INJ1_P10_5_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI0_P11_10_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI1_P10_2_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI2_P14_3_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI3_P11_3_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI4_P14_11_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI5_P10_3_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc0_SDI6_P10_14_IN;

/** \brief Data output - inverted part of the differential signal
 */
IFX_EXTERN IfxMsc_Son_Out  IfxMsc0_SON_P13_2_OUT;

/** \brief Data output - direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Sop_Out  IfxMsc0_SOP_P11_9_OUT;

/** \brief Data output - direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Sop_Out  IfxMsc0_SOP_P13_3_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc1_EN0_P23_4_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc1_EN0_P32_4_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc1_EN1_P23_5_OUT;

/** \brief Shift-clock inverted part of the differential signal
 */
IFX_EXTERN IfxMsc_Fcln_Out IfxMsc1_FCLN_P22_0_OUT;

/** \brief Shift-clock direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Fclp_Out IfxMsc1_FCLP_P22_1_OUT;

/** \brief Injection signal from port
 */
IFX_EXTERN IfxMsc_Inj_In   IfxMsc1_INJ0_P23_3_IN;

/** \brief Injection signal from port
 */
IFX_EXTERN IfxMsc_Inj_In   IfxMsc1_INJ1_P33_13_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc1_SDI0_P23_1_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc1_SDI1_P02_3_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc1_SDI2_P32_4_IN;

/** \brief Data output - inverted part of the differential signal
 */
IFX_EXTERN IfxMsc_Son_Out  IfxMsc1_SON_P22_2_OUT;

/** \brief Data output - direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Sop_Out  IfxMsc1_SOP_P22_3_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN0_P10_14_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN0_P13_4_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN0_P14_14_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN1_P10_13_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN1_P14_13_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN2_P10_11_OUT;

/** \brief Chip Select
 */
IFX_EXTERN IfxMsc_En_Out   IfxMsc2_EN2_P14_11_OUT;

/** \brief Shift-clock inverted part of the differential signal
 */
IFX_EXTERN IfxMsc_Fcln_Out IfxMsc2_FCLN_P13_4_OUT;

/** \brief Shift-clock direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Fclp_Out IfxMsc2_FCLP_P13_5_OUT;

/** \brief Injection signal from port
 */
IFX_EXTERN IfxMsc_Inj_In   IfxMsc2_INJ0_P13_13_IN;

/** \brief Injection signal from port
 */
IFX_EXTERN IfxMsc_Inj_In   IfxMsc2_INJ1_P14_15_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc2_SDI0_P14_12_IN;

/** \brief Upstream assynchronous input signal
 */
IFX_EXTERN IfxMsc_Sdi_In   IfxMsc2_SDI1_P14_11_IN;

/** \brief Data output - inverted part of the differential signal
 */
IFX_EXTERN IfxMsc_Son_Out  IfxMsc2_SON_P13_6_OUT;

/** \brief Data output - direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Sop_Out  IfxMsc2_SOP_P10_11_OUT;

/** \brief Data output - direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Sop_Out  IfxMsc2_SOP_P13_7_OUT;

/** \brief Data output - direct part of the differential signal
 */
IFX_EXTERN IfxMsc_Sop_Out  IfxMsc2_SOP_P14_11_OUT;

/** \addtogroup IfxLld_Msc__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxMsc_En_Out Table
 */
IFX_EXTERN IFX_CONST IfxMsc_En_Out   *IfxMsc_En_Out_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_NUM_TARGETS][IFXMSC_PINMAP_EN_OUT_NUM_ITEMS];

/** \brief IfxMsc_Fcln_Out Table
 */
IFX_EXTERN IFX_CONST IfxMsc_Fcln_Out *IfxMsc_Fcln_Out_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_FCLN_OUT_NUM_ITEMS];

/** \brief IfxMsc_Fclp_Out Table
 */
IFX_EXTERN IFX_CONST IfxMsc_Fclp_Out *IfxMsc_Fclp_Out_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_FCLP_OUT_NUM_ITEMS];

/** \brief IfxMsc_Inj_In Table
 */
IFX_EXTERN IFX_CONST IfxMsc_Inj_In   *IfxMsc_Inj_In_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_INJ_IN_NUM_ITEMS];

/** \brief IfxMsc_Sdi_In Table
 */
IFX_EXTERN IFX_CONST IfxMsc_Sdi_In   *IfxMsc_Sdi_In_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_SDI_IN_NUM_ITEMS];

/** \brief IfxMsc_Son_Out Table
 */
IFX_EXTERN IFX_CONST IfxMsc_Son_Out  *IfxMsc_Son_Out_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_SON_OUT_NUM_ITEMS];

/** \brief IfxMsc_Sop_Out Table
 */
IFX_EXTERN IFX_CONST IfxMsc_Sop_Out  *IfxMsc_Sop_Out_pinTable[IFXMSC_PINMAP_NUM_MODULES][IFXMSC_PINMAP_SOP_OUT_NUM_ITEMS];

/** \} */

#endif /* IFXMSC_PINMAP_TC49XN_BGA436_STD_H */
