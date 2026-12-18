/**
 * \file IfxXspi_PinMap_TC49xN_BGA436_STD.h
 * \brief XSPI  details
 * \ingroup IfxLld_Xspi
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
 * \defgroup IfxLld_Xspi_Pinmap Xspi Pinmap Structure
 * \ingroup IfxLld_Xspi
 * \defgroup IfxLld_Xspi__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Xspi_
 * \defgroup IfxLld_Xspi__PinTables PinTables
 * \ingroup IfxLld_Xspi_
 */

#ifndef IFXXSPI_PINMAP_TC49XN_BGA436_STD_H
#define IFXXSPI_PINMAP_TC49XN_BGA436_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxXspi_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXXSPI_PINMAP_NUM_MODULES          1

#define IFXXSPI_PINMAP_CLK_OUT_NUM_ITEMS    2

#define IFXXSPI_PINMAP_CS_OUT_NUM_ITEMS     3

#define IFXXSPI_PINMAP_TXD0_INOUT_NUM_ITEMS 2

#define IFXXSPI_PINMAP_TXD1_INOUT_NUM_ITEMS 2

#define IFXXSPI_PINMAP_TXD2_INOUT_NUM_ITEMS 2

#define IFXXSPI_PINMAP_TXD3_INOUT_NUM_ITEMS 2

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief Clock output
 */
IFX_EXTERN IfxXspi_Clk_Out    IfxXspi0_CLK_P11_4_OUT;

/** \brief Clock output
 */
IFX_EXTERN IfxXspi_Clk_Out    IfxXspi0_CLK_P20_13_OUT;

/** \brief Chip select
 */
IFX_EXTERN IfxXspi_Cs_Out     IfxXspi0_CS_P11_8_OUT;

/** \brief Chip select
 */
IFX_EXTERN IfxXspi_Cs_Out     IfxXspi0_CS_P20_0_OUT;

/** \brief Chip select
 */
IFX_EXTERN IfxXspi_Cs_Out     IfxXspi0_CS_P20_14_OUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd0_InOut IfxXspi0_TXD0_P11_7_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd0_InOut IfxXspi0_TXD0_P20_3_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd1_InOut IfxXspi0_TXD1_P11_5_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd1_InOut IfxXspi0_TXD1_P20_6_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd2_InOut IfxXspi0_TXD2_P11_1_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd2_InOut IfxXspi0_TXD2_P20_9_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd3_InOut IfxXspi0_TXD3_P11_0_INOUT;

/** \brief Transmit data and Receive data
 */
IFX_EXTERN IfxXspi_Txd3_InOut IfxXspi0_TXD3_P15_2_INOUT;

/** \addtogroup IfxLld_Xspi__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxXspi_Clk_Out Table
 */
IFX_EXTERN IFX_CONST IfxXspi_Clk_Out    *IfxXspi_Clk_Out_pinTable[IFXXSPI_PINMAP_NUM_MODULES][IFXXSPI_PINMAP_CLK_OUT_NUM_ITEMS];

/** \brief IfxXspi_Cs_Out Table
 */
IFX_EXTERN IFX_CONST IfxXspi_Cs_Out     *IfxXspi_Cs_Out_pinTable[IFXXSPI_PINMAP_NUM_MODULES][IFXXSPI_PINMAP_CS_OUT_NUM_ITEMS];

/** \brief IfxXspi_Txd0_InOut Table
 */
IFX_EXTERN IFX_CONST IfxXspi_Txd0_InOut *IfxXspi_Txd0_InOut_pinTable[IFXXSPI_PINMAP_NUM_MODULES][IFXXSPI_PINMAP_TXD0_INOUT_NUM_ITEMS];

/** \brief IfxXspi_Txd1_InOut Table
 */
IFX_EXTERN IFX_CONST IfxXspi_Txd1_InOut *IfxXspi_Txd1_InOut_pinTable[IFXXSPI_PINMAP_NUM_MODULES][IFXXSPI_PINMAP_TXD1_INOUT_NUM_ITEMS];

/** \brief IfxXspi_Txd2_InOut Table
 */
IFX_EXTERN IFX_CONST IfxXspi_Txd2_InOut *IfxXspi_Txd2_InOut_pinTable[IFXXSPI_PINMAP_NUM_MODULES][IFXXSPI_PINMAP_TXD2_INOUT_NUM_ITEMS];

/** \brief IfxXspi_Txd3_InOut Table
 */
IFX_EXTERN IFX_CONST IfxXspi_Txd3_InOut *IfxXspi_Txd3_InOut_pinTable[IFXXSPI_PINMAP_NUM_MODULES][IFXXSPI_PINMAP_TXD3_INOUT_NUM_ITEMS];

/** \} */

#endif /* IFXXSPI_PINMAP_TC49XN_BGA436_STD_H */
