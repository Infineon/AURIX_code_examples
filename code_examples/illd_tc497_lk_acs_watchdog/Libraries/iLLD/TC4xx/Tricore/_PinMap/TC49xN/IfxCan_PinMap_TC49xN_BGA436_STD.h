/**
 * \file IfxCan_PinMap_TC49xN_BGA436_STD.h
 * \brief CAN  details
 * \ingroup IfxLld_Can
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
 * \defgroup IfxLld_Can_Pinmap Can Pinmap Structure
 * \ingroup IfxLld_Can
 * \defgroup IfxLld_Can__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Can_
 * \defgroup IfxLld_Can__PinTables PinTables
 * \ingroup IfxLld_Can_
 */

#ifndef IFXCAN_PINMAP_TC49XN_BGA436_STD_H
#define IFXCAN_PINMAP_TC49XN_BGA436_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxCan_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXCAN_PINMAP_NUM_MODULES       4

#define IFXCAN_PINMAP_NUM_NODES         4

#define IFXCAN_PINMAP_RXD_IN_NUM_ITEMS  8

#define IFXCAN_PINMAP_TXD_OUT_NUM_ITEMS 10

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00A_P02_1_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00B_P20_7_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00C_P12_0_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00D_P33_12_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00E_P33_7_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00F_P01_8_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00G_P34_2_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD00H_P02_14_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD01A_P15_3_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD01B_P14_1_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD01C_P01_4_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD01D_P33_10_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD01E_P02_10_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02A_P15_1_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02B_P02_3_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02C_P32_6_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02D_P14_8_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02E_P10_2_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02G_P10_8_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD02H_P02_7_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD03A_P00_3_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD03B_P32_2_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD03C_P20_0_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD03D_P11_10_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD03E_P20_9_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD03F_P01_0_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10A_P00_1_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10B_P14_7_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10C_P23_0_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10D_P13_1_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10E_P30_0_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10F_P13_6_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD10H_P10_7_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD11A_P02_4_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD11B_P00_5_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD11C_P23_7_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD11D_P11_7_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD11F_P30_7_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD11G_P13_0_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD12A_P20_6_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD12B_P10_8_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD12C_P23_3_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD12D_P11_8_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD12F_P30_3_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD13A_P14_7_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD13B_P33_5_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD13C_P22_5_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD13D_P11_13_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD13H_P10_7_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD20A_P10_5_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD20B_P10_8_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD20C_P34_2_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD20D_P02_14_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD20E_P01_8_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD20F_P11_14_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21A_P00_3_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21B_P13_12_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21C_P20_0_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21D_P32_2_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21E_P01_0_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21F_P22_7_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD21H_P30_3_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22A_P33_13_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22B_P32_7_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22C_P23_6_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22D_P14_14_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22E_P22_9_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22G_P10_14_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD22H_P30_6_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23A_P14_10_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23B_P23_3_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23C_P14_15_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23D_P13_5_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23E_P22_11_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23G_P10_15_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD23H_P10_10_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD30A_P10_4_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD30B_P02_8_IN;

/** \brief CAN receive input node 0
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD30D_P02_11_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD31A_P11_13_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD31B_P33_14_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD31C_P02_0_IN;

/** \brief CAN receive input node 1
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD31D_P11_3_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD32A_P01_3_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD32B_P20_6_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD32D_P01_6_IN;

/** \brief CAN receive input node 2
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD32E_P31_7_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD33A_P13_2_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD33B_P21_6_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD33D_P13_13_IN;

/** \brief CAN receive input node 3
 */
IFX_EXTERN IfxCan_Rxd_In  IfxCan_RXD33E_P13_9_IN;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P01_13_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P02_0_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P02_13_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P11_6_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P12_1_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P20_8_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P33_13_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P33_8_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P34_1_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD00_P34_3_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD01_P01_3_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD01_P02_9_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD01_P10_0_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD01_P14_0_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD01_P15_2_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD01_P33_9_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD02_P02_2_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD02_P10_10_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD02_P10_3_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD02_P14_10_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD02_P15_0_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD02_P32_5_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD03_P00_2_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD03_P01_2_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD03_P11_12_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD03_P20_10_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD03_P20_3_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD03_P32_4_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P00_0_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P10_9_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P13_0_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P14_9_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P23_1_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P23_2_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD10_P30_1_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD11_P00_4_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD11_P02_5_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD11_P11_0_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD11_P23_6_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD11_P30_6_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD12_P10_7_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD12_P11_1_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD12_P20_7_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD12_P23_2_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD12_P23_3_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD12_P30_2_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD13_P10_6_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD13_P11_2_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD13_P11_4_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD13_P14_6_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD13_P22_4_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD13_P33_4_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P01_13_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P02_13_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P10_6_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P10_7_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P11_5_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P34_1_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD20_P34_3_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P00_2_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P01_2_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P13_9_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P20_3_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P22_6_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P30_2_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD21_P32_4_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P10_13_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P14_13_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P22_8_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P23_5_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P30_5_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P32_6_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD22_P33_12_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P10_14_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P10_9_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P13_4_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P14_11_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P14_14_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P14_9_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P22_10_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P23_2_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD23_P23_3_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD30_P02_9_OUT;

/** \brief CAN transmit output node 0
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD30_P10_0_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD31_P01_3_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD31_P10_3_OUT;

/** \brief CAN transmit output node 1
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD31_P33_15_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD32_P01_2_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD32_P10_2_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD32_P20_1_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD32_P20_9_OUT;

/** \brief CAN transmit output node 2
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD32_P31_6_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD33_P13_11_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD33_P13_3_OUT;

/** \brief CAN transmit output node 3
 */
IFX_EXTERN IfxCan_Txd_Out IfxCan_TXD33_P21_7_OUT;

/** \addtogroup IfxLld_Can__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxCan_Rxd_In Table
 */
IFX_EXTERN IFX_CONST IfxCan_Rxd_In  *IfxCan_Rxd_In_pinTable[IFXCAN_PINMAP_NUM_MODULES][IFXCAN_PINMAP_NUM_NODES][IFXCAN_PINMAP_RXD_IN_NUM_ITEMS];

/** \brief IfxCan_Txd_Out Table
 */
IFX_EXTERN IFX_CONST IfxCan_Txd_Out *IfxCan_Txd_Out_pinTable[IFXCAN_PINMAP_NUM_MODULES][IFXCAN_PINMAP_NUM_NODES][IFXCAN_PINMAP_TXD_OUT_NUM_ITEMS];

/** \} */

#endif /* IFXCAN_PINMAP_TC49XN_BGA436_STD_H */
