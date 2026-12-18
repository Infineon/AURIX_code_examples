/**
 * \file IfxAsclin_PinMap_TC49xN_BGA436_STD.h
 * \brief ASCLIN  details
 * \ingroup IfxLld_Asclin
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
 * \defgroup IfxLld_Asclin_Pinmap Asclin Pinmap Structure
 * \ingroup IfxLld_Asclin
 * \defgroup IfxLld_Asclin__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Asclin_
 * \defgroup IfxLld_Asclin__PinTables PinTables
 * \ingroup IfxLld_Asclin_
 */

#ifndef IFXASCLIN_PINMAP_TC49XN_BGA436_STD_H
#define IFXASCLIN_PINMAP_TC49XN_BGA436_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxAsclin_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXASCLIN_PINMAP_NUM_MODULES        8

#define IFXASCLIN_PINMAP_CTS_IN_NUM_ITEMS   3

#define IFXASCLIN_PINMAP_RTS_OUT_NUM_ITEMS  4

#define IFXASCLIN_PINMAP_RX_IN_NUM_ITEMS    9

#define IFXASCLIN_PINMAP_SCLK_OUT_NUM_ITEMS 10

#define IFXASCLIN_PINMAP_SLSO_OUT_NUM_ITEMS 10

#define IFXASCLIN_PINMAP_TX_OUT_NUM_ITEMS   14

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin0_CTSA_P14_9_IN;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin0_RTS_F_P14_7_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin0_RTS_P10_7_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin0_RTS_P14_4_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin0_RXA_F_P14_1_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin0_RXB_P15_3_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin0_RXC_P01_8_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin0_RXD_P33_10_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin0_RXE_P13_11_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin0_RXF_P10_1_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin0_SCLK_F_P14_0_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin0_SCLK_F_P14_14_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin0_SCLK_P10_0_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin0_SCLK_P15_2_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin0_SLSO_F_P14_6_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin0_SLSO_F_P14_8_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin0_SLSO_P11_2_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin0_SLSO_P14_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_13_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_6_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P01_13_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P10_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P10_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P13_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P15_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P15_3_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin0_TX_P33_9_OUT;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin1_CTSA_P20_7_IN;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin1_CTSB_P32_4_IN;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin1_CTSC_P15_3_IN;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin1_RTS_F_P15_7_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin1_RTS_P20_6_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin1_RTS_P23_1_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXA_F_P15_1_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXB_F_P15_5_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXC_P20_9_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXD_P14_8_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXE_P11_10_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXF_P33_13_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin1_RXG_P02_3_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin1_SCLK_F_P15_0_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin1_SCLK_F_P15_13_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin1_SCLK_P20_10_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin1_SCLK_P33_11_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin1_SCLK_P33_12_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin1_SLSO_F_P15_2_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin1_SLSO_F_P15_6_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin1_SLSO_P10_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin1_SLSO_P14_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin1_SLSO_P20_8_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin1_SLSO_P33_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_4_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P02_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P10_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P10_15_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P11_12_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P14_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P14_15_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P20_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P33_12_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin1_TX_P33_13_OUT;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin2_CTSA_P10_7_IN;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin2_CTSB_P33_5_IN;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin2_RTS_F_P10_13_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin2_RTS_F_P10_1_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin2_RTS_P10_8_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin2_RTS_P33_4_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXA_P14_3_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXB_P02_1_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXC_P02_10_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXD_F_P10_6_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXE_P33_8_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXF_P32_6_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXG_P02_0_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin2_RXH_F_P10_3_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin2_SCLK_F_P10_2_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin2_SCLK_F_P10_6_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P02_4_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P14_2_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P33_7_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P33_9_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin2_SLSO_F_P10_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin2_SLSO_F_P10_4_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin2_SLSO_P02_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin2_SLSO_P33_6_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_F_P10_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_F_P10_3_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_F_P10_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P02_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P02_12_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P02_9_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P14_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P14_3_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P32_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P33_8_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin2_TX_P33_9_OUT;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin3_CTSA_P00_12_IN;

/** \brief Clear to send input
 */
IFX_EXTERN IfxAsclin_Cts_In   IfxAsclin3_CTSB_P20_11_IN;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin3_RTS_F_P20_7_OUT;

/** \brief Ready to send output
 */
IFX_EXTERN IfxAsclin_Rts_Out  IfxAsclin3_RTS_P00_9_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXA_P15_7_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXB_P11_0_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXC_F_P20_3_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXD_P32_2_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXE_P00_1_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXF_F_P21_6_IN;

/** \brief Differential Receive input (low active)
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXG_P21_2_IN;

/** \brief Differential Receive input (high active)
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXG_P21_3_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin3_RXH_P13_12_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_F_P20_0_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P00_0_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P00_2_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P11_1_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P11_4_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P15_6_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P15_8_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P21_5_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P21_7_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P33_2_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_F_P20_1_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_F_P20_6_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P00_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P10_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P10_4_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P12_1_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P14_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P21_2_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P21_6_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin3_SLSO_P33_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_F_P20_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_F_P20_3_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P00_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P00_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P11_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P11_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P13_7_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P13_9_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P15_6_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P15_7_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P21_7_OUT;

/** \brief Differential Transmit output (low active)
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P22_0_OUT;

/** \brief Differential Transmit output (high active)
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P22_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin3_TX_P32_2_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXA_P00_12_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXB_P34_2_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXC_F_P22_6_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXD_F_P22_9_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXE_P34_3_IN;

/** \brief
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXG_P00_9_IN;

/** \brief
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin4_RXH_F_P22_2_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin4_SCLK_F_P22_0_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin4_SCLK_F_P22_4_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin4_SCLK_P00_10_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin4_SCLK_P22_7_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin4_SCLK_P34_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin4_SLSO_F_P22_11_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin4_SLSO_F_P22_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin4_SLSO_F_P22_6_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin4_SLSO_P00_11_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin4_SLSO_P34_4_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_F_P22_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_F_P22_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_F_P22_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_P00_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_P00_9_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_P34_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin4_TX_P34_3_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin5_RXA_P00_6_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin5_RXB_F_P33_4_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin5_RXC_P22_3_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin5_RXD_P14_15_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin5_RXF_P10_15_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin5_SCLK_F_P33_11_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin5_SCLK_P14_12_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin5_SCLK_P22_8_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin5_SCLK_P33_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin5_SLSO_F_P32_5_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin5_SLSO_F_P33_13_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin5_SLSO_P10_8_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin5_SLSO_P14_8_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin5_SLSO_P33_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin5_TX_F_P33_12_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin5_TX_P00_7_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin5_TX_P10_14_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin5_TX_P14_14_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin5_TX_P22_2_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin5_TX_P33_0_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXA_F_P23_3_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXB_P01_0_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXC_P32_6_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXD_P10_9_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXE_P22_0_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXF_F_P23_1_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin6_RXG_P30_3_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin6_SCLK_F_P23_1_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin6_SCLK_F_P23_2_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin6_SCLK_P02_14_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin6_SCLK_P10_11_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin6_SLSO_F_P23_4_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin6_SLSO_F_P23_6_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin6_SLSO_P02_12_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin6_SLSO_P10_13_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_F_P23_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P00_14_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P01_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P02_15_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P10_10_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P22_0_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P30_5_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P32_4_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin6_TX_P32_7_OUT;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXA_F_P14_15_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXB_P01_8_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXC_P23_2_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXD_F_P13_11_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXE_P22_1_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXF_P22_4_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXG_P10_15_IN;

/** \brief Receive input
 */
IFX_EXTERN IfxAsclin_Rx_In    IfxAsclin7_RXH_P10_6_IN;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin7_SCLK_F_P13_7_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin7_SCLK_F_P14_12_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin7_SCLK_P01_10_OUT;

/** \brief Shift clock output
 */
IFX_EXTERN IfxAsclin_Sclk_Out IfxAsclin7_SCLK_P13_13_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin7_SLSO_F_P13_3_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin7_SLSO_F_P14_8_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin7_SLSO_P01_11_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin7_SLSO_P10_8_OUT;

/** \brief Slave select signal output
 */
IFX_EXTERN IfxAsclin_Slso_Out IfxAsclin7_SLSO_P13_15_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_F_P13_6_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_F_P14_14_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P01_12_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P01_9_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P02_14_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P10_14_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P13_12_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P22_1_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P22_3_OUT;

/** \brief Transmit output
 */
IFX_EXTERN IfxAsclin_Tx_Out   IfxAsclin7_TX_P23_3_OUT;

/** \addtogroup IfxLld_Asclin__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxAsclin_Cts_In Table
 */
IFX_EXTERN IFX_CONST IfxAsclin_Cts_In   *IfxAsclin_Cts_In_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_CTS_IN_NUM_ITEMS];

/** \brief IfxAsclin_Rts_Out Table
 */
IFX_EXTERN IFX_CONST IfxAsclin_Rts_Out  *IfxAsclin_Rts_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_RTS_OUT_NUM_ITEMS];

/** \brief IfxAsclin_Rx_In Table
 */
IFX_EXTERN IFX_CONST IfxAsclin_Rx_In    *IfxAsclin_Rx_In_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_RX_IN_NUM_ITEMS];

/** \brief IfxAsclin_Sclk_Out Table
 */
IFX_EXTERN IFX_CONST IfxAsclin_Sclk_Out *IfxAsclin_Sclk_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_SCLK_OUT_NUM_ITEMS];

/** \brief IfxAsclin_Slso_Out Table
 */
IFX_EXTERN IFX_CONST IfxAsclin_Slso_Out *IfxAsclin_Slso_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_SLSO_OUT_NUM_ITEMS];

/** \brief IfxAsclin_Tx_Out Table
 */
IFX_EXTERN IFX_CONST IfxAsclin_Tx_Out   *IfxAsclin_Tx_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_TX_OUT_NUM_ITEMS];

/** \} */

#endif /* IFXASCLIN_PINMAP_TC49XN_BGA436_STD_H */
