/**
 * \file IfxCanxl_PinMap_TC49xN_BGA436_STD.h
 * \brief CANXL  details
 * \ingroup IfxLld_Canxl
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
 * \defgroup IfxLld_Canxl_Pinmap Canxl Pinmap Structure
 * \ingroup IfxLld_Canxl
 * \defgroup IfxLld_Canxl__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Canxl_
 * \defgroup IfxLld_Canxl__PinTables PinTables
 * \ingroup IfxLld_Canxl_
 */

#ifndef IFXCANXL_PINMAP_TC49XN_BGA436_STD_H
#define IFXCANXL_PINMAP_TC49XN_BGA436_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxCanxl_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXCANXL_PINMAP_NUM_MODULES       1

#define IFXCANXL_PINMAP_NUM_NODES         2

#define IFXCANXL_PINMAP_RXD_IN_NUM_ITEMS  8

#define IFXCANXL_PINMAP_TXD_OUT_NUM_ITEMS 7

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00A_P14_8_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00B_P14_1_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00C_P02_1_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00D_P11_9_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00E_P10_7_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00F_P15_12_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00G_P01_5_IN;

/** \brief CANXL receive input node 0
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD00H_P14_12_IN;

/** \brief CANXL receive input node 1
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD01A_P14_4_IN;

/** \brief CANXL receive input node 1
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD01B_P11_10_IN;

/** \brief CANXL receive input node 1
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD01C_P02_3_IN;

/** \brief CANXL receive input node 1
 */
IFX_EXTERN IfxCanxl_Rxd_In  IfxCanxl_RXD01D_P14_2_IN;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P01_4_OUT;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P02_0_OUT;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P10_0_OUT;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P11_3_OUT;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P14_0_OUT;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P14_10_OUT;

/** \brief CANXL transmit output node 0
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD00_P15_13_OUT;

/** \brief CANXL transmit output node 1
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD01_P02_2_OUT;

/** \brief CANXL transmit output node 1
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD01_P11_12_OUT;

/** \brief CANXL transmit output node 1
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD01_P14_0_OUT;

/** \brief CANXL transmit output node 1
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD01_P14_3_OUT;

/** \brief CANXL transmit output node 1
 */
IFX_EXTERN IfxCanxl_Txd_Out IfxCanxl_TXD01_P14_5_OUT;

/** \addtogroup IfxLld_Canxl__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxCanxl_Rxd_In Table
 */
IFX_EXTERN IFX_CONST IfxCanxl_Rxd_In  *IfxCanxl_Rxd_In_pinTable[IFXCANXL_PINMAP_NUM_MODULES][IFXCANXL_PINMAP_NUM_NODES][IFXCANXL_PINMAP_RXD_IN_NUM_ITEMS];

/** \brief IfxCanxl_Txd_Out Table
 */
IFX_EXTERN IFX_CONST IfxCanxl_Txd_Out *IfxCanxl_Txd_Out_pinTable[IFXCANXL_PINMAP_NUM_MODULES][IFXCANXL_PINMAP_NUM_NODES][IFXCANXL_PINMAP_TXD_OUT_NUM_ITEMS];

/** \} */

#endif /* IFXCANXL_PINMAP_TC49XN_BGA436_STD_H */
