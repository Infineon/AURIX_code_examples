/**
 * \file IfxAsclin_PinMap_TC49xN_BGA436_STD.c
 * \brief ASCLIN  details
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
 */

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#if defined(__TASKING__)
#pragma warning 508
#endif

#if defined(__ghs__)
#pragma ghs nowarning 96
#endif
#include "Ifx_PinMap.h"
#if defined(DEVICE_TC49XN) && defined(IFX_PIN_PACKAGE_BGA436_STD)
#include "IfxAsclin_PinMap_TC49xN_BGA436_STD.h"

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IfxAsclin_Cts_In   IfxAsclin0_CTSA_P14_9_IN = {&MODULE_ASCLIN0, {&MODULE_P14, 9}, Ifx_RxSel_a};

IfxAsclin_Rts_Out  IfxAsclin0_RTS_F_P14_7_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rts_Out  IfxAsclin0_RTS_P10_7_OUT = {&MODULE_ASCLIN0, {&MODULE_P10, 7}, IfxPort_OutputIdx_alt12};

IfxAsclin_Rts_Out  IfxAsclin0_RTS_P14_4_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 4}, IfxPort_OutputIdx_alt3};

IfxAsclin_Rx_In    IfxAsclin0_RXA_F_P14_1_IN = {&MODULE_ASCLIN0, {&MODULE_P14, 1}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin0_RXB_P15_3_IN = {&MODULE_ASCLIN0, {&MODULE_P15, 3}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin0_RXC_P01_8_IN = {&MODULE_ASCLIN0, {&MODULE_P01, 8}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin0_RXD_P33_10_IN = {&MODULE_ASCLIN0, {&MODULE_P33, 10}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin0_RXE_P13_11_IN = {&MODULE_ASCLIN0, {&MODULE_P13, 11}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin0_RXF_P10_1_IN = {&MODULE_ASCLIN0, {&MODULE_P10, 1}, Ifx_RxSel_f};

IfxAsclin_Sclk_Out IfxAsclin0_SCLK_F_P14_0_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 0}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin0_SCLK_F_P14_14_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 14}, IfxPort_OutputIdx_alt7};

IfxAsclin_Sclk_Out IfxAsclin0_SCLK_P10_0_OUT = {&MODULE_ASCLIN0, {&MODULE_P10, 0}, IfxPort_OutputIdx_alt15};

IfxAsclin_Sclk_Out IfxAsclin0_SCLK_P15_2_OUT = {&MODULE_ASCLIN0, {&MODULE_P15, 2}, IfxPort_OutputIdx_alt6};

IfxAsclin_Slso_Out IfxAsclin0_SLSO_F_P14_6_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 6}, IfxPort_OutputIdx_alt5};

IfxAsclin_Slso_Out IfxAsclin0_SLSO_F_P14_8_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 8}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin0_SLSO_P11_2_OUT = {&MODULE_ASCLIN0, {&MODULE_P11, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin0_SLSO_P14_2_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 2}, IfxPort_OutputIdx_alt5};

IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_0_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_13_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 13}, IfxPort_OutputIdx_alt7};

IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_1_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_5_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_F_P14_6_OUT = {&MODULE_ASCLIN0, {&MODULE_P14, 6}, IfxPort_OutputIdx_alt8};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P01_13_OUT = {&MODULE_ASCLIN0, {&MODULE_P01, 13}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P10_0_OUT = {&MODULE_ASCLIN0, {&MODULE_P10, 0}, IfxPort_OutputIdx_alt10};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P10_1_OUT = {&MODULE_ASCLIN0, {&MODULE_P10, 1}, IfxPort_OutputIdx_alt6};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P13_10_OUT = {&MODULE_ASCLIN0, {&MODULE_P13, 10}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P15_2_OUT = {&MODULE_ASCLIN0, {&MODULE_P15, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P15_3_OUT = {&MODULE_ASCLIN0, {&MODULE_P15, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin0_TX_P33_9_OUT = {&MODULE_ASCLIN0, {&MODULE_P33, 9}, IfxPort_OutputIdx_alt6};

IfxAsclin_Cts_In   IfxAsclin1_CTSA_P20_7_IN = {&MODULE_ASCLIN1, {&MODULE_P20, 7}, Ifx_RxSel_a};

IfxAsclin_Cts_In   IfxAsclin1_CTSB_P32_4_IN = {&MODULE_ASCLIN1, {&MODULE_P32, 4}, Ifx_RxSel_b};

IfxAsclin_Cts_In   IfxAsclin1_CTSC_P15_3_IN = {&MODULE_ASCLIN1, {&MODULE_P15, 3}, Ifx_RxSel_c};

IfxAsclin_Rts_Out  IfxAsclin1_RTS_F_P15_7_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 7}, IfxPort_OutputIdx_alt5};

IfxAsclin_Rts_Out  IfxAsclin1_RTS_P20_6_OUT = {&MODULE_ASCLIN1, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rts_Out  IfxAsclin1_RTS_P23_1_OUT = {&MODULE_ASCLIN1, {&MODULE_P23, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rx_In    IfxAsclin1_RXA_F_P15_1_IN = {&MODULE_ASCLIN1, {&MODULE_P15, 1}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin1_RXB_F_P15_5_IN = {&MODULE_ASCLIN1, {&MODULE_P15, 5}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin1_RXC_P20_9_IN = {&MODULE_ASCLIN1, {&MODULE_P20, 9}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin1_RXD_P14_8_IN = {&MODULE_ASCLIN1, {&MODULE_P14, 8}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin1_RXE_P11_10_IN = {&MODULE_ASCLIN1, {&MODULE_P11, 10}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin1_RXF_P33_13_IN = {&MODULE_ASCLIN1, {&MODULE_P33, 13}, Ifx_RxSel_f};

IfxAsclin_Rx_In    IfxAsclin1_RXG_P02_3_IN = {&MODULE_ASCLIN1, {&MODULE_P02, 3}, Ifx_RxSel_g};

IfxAsclin_Sclk_Out IfxAsclin1_SCLK_F_P15_0_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 0}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin1_SCLK_F_P15_13_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 13}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin1_SCLK_P20_10_OUT = {&MODULE_ASCLIN1, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin1_SCLK_P33_11_OUT = {&MODULE_ASCLIN1, {&MODULE_P33, 11}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin1_SCLK_P33_12_OUT = {&MODULE_ASCLIN1, {&MODULE_P33, 12}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin1_SLSO_F_P15_2_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 2}, IfxPort_OutputIdx_alt8};

IfxAsclin_Slso_Out IfxAsclin1_SLSO_F_P15_6_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 6}, IfxPort_OutputIdx_alt8};

IfxAsclin_Slso_Out IfxAsclin1_SLSO_P10_3_OUT = {&MODULE_ASCLIN1, {&MODULE_P10, 3}, IfxPort_OutputIdx_alt13};

IfxAsclin_Slso_Out IfxAsclin1_SLSO_P14_3_OUT = {&MODULE_ASCLIN1, {&MODULE_P14, 3}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin1_SLSO_P20_8_OUT = {&MODULE_ASCLIN1, {&MODULE_P20, 8}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin1_SLSO_P33_10_OUT = {&MODULE_ASCLIN1, {&MODULE_P33, 10}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_0_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_1_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_2_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 2}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_4_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_F_P15_5_OUT = {&MODULE_ASCLIN1, {&MODULE_P15, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P02_2_OUT = {&MODULE_ASCLIN1, {&MODULE_P02, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P10_10_OUT = {&MODULE_ASCLIN1, {&MODULE_P10, 10}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P10_15_OUT = {&MODULE_ASCLIN1, {&MODULE_P10, 15}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P11_12_OUT = {&MODULE_ASCLIN1, {&MODULE_P11, 12}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P14_10_OUT = {&MODULE_ASCLIN1, {&MODULE_P14, 10}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P14_15_OUT = {&MODULE_ASCLIN1, {&MODULE_P14, 15}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P20_10_OUT = {&MODULE_ASCLIN1, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P33_12_OUT = {&MODULE_ASCLIN1, {&MODULE_P33, 12}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin1_TX_P33_13_OUT = {&MODULE_ASCLIN1, {&MODULE_P33, 13}, IfxPort_OutputIdx_alt2};

IfxAsclin_Cts_In   IfxAsclin2_CTSA_P10_7_IN = {&MODULE_ASCLIN2, {&MODULE_P10, 7}, Ifx_RxSel_a};

IfxAsclin_Cts_In   IfxAsclin2_CTSB_P33_5_IN = {&MODULE_ASCLIN2, {&MODULE_P33, 5}, Ifx_RxSel_b};

IfxAsclin_Rts_Out  IfxAsclin2_RTS_F_P10_13_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 13}, IfxPort_OutputIdx_alt6};

IfxAsclin_Rts_Out  IfxAsclin2_RTS_F_P10_1_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 1}, IfxPort_OutputIdx_alt13};

IfxAsclin_Rts_Out  IfxAsclin2_RTS_P10_8_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 8}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rts_Out  IfxAsclin2_RTS_P33_4_OUT = {&MODULE_ASCLIN2, {&MODULE_P33, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rx_In    IfxAsclin2_RXA_P14_3_IN = {&MODULE_ASCLIN2, {&MODULE_P14, 3}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin2_RXB_P02_1_IN = {&MODULE_ASCLIN2, {&MODULE_P02, 1}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin2_RXC_P02_10_IN = {&MODULE_ASCLIN2, {&MODULE_P02, 10}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin2_RXD_F_P10_6_IN = {&MODULE_ASCLIN2, {&MODULE_P10, 6}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin2_RXE_P33_8_IN = {&MODULE_ASCLIN2, {&MODULE_P33, 8}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin2_RXF_P32_6_IN = {&MODULE_ASCLIN2, {&MODULE_P32, 6}, Ifx_RxSel_f};

IfxAsclin_Rx_In    IfxAsclin2_RXG_P02_0_IN = {&MODULE_ASCLIN2, {&MODULE_P02, 0}, Ifx_RxSel_g};

IfxAsclin_Rx_In    IfxAsclin2_RXH_F_P10_3_IN = {&MODULE_ASCLIN2, {&MODULE_P10, 3}, Ifx_RxSel_h};

IfxAsclin_Sclk_Out IfxAsclin2_SCLK_F_P10_2_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 2}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin2_SCLK_F_P10_6_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 6}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P02_4_OUT = {&MODULE_ASCLIN2, {&MODULE_P02, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P14_2_OUT = {&MODULE_ASCLIN2, {&MODULE_P14, 2}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P33_7_OUT = {&MODULE_ASCLIN2, {&MODULE_P33, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin2_SCLK_P33_9_OUT = {&MODULE_ASCLIN2, {&MODULE_P33, 9}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin2_SLSO_F_P10_3_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 3}, IfxPort_OutputIdx_alt7};

IfxAsclin_Slso_Out IfxAsclin2_SLSO_F_P10_4_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 4}, IfxPort_OutputIdx_alt7};

IfxAsclin_Slso_Out IfxAsclin2_SLSO_P02_3_OUT = {&MODULE_ASCLIN2, {&MODULE_P02, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin2_SLSO_P33_6_OUT = {&MODULE_ASCLIN2, {&MODULE_P33, 6}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_F_P10_2_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 2}, IfxPort_OutputIdx_alt10};

IfxAsclin_Tx_Out   IfxAsclin2_TX_F_P10_3_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 3}, IfxPort_OutputIdx_alt10};

IfxAsclin_Tx_Out   IfxAsclin2_TX_F_P10_5_OUT = {&MODULE_ASCLIN2, {&MODULE_P10, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P02_0_OUT = {&MODULE_ASCLIN2, {&MODULE_P02, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P02_12_OUT = {&MODULE_ASCLIN2, {&MODULE_P02, 12}, IfxPort_OutputIdx_alt7};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P02_9_OUT = {&MODULE_ASCLIN2, {&MODULE_P02, 9}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P14_2_OUT = {&MODULE_ASCLIN2, {&MODULE_P14, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P14_3_OUT = {&MODULE_ASCLIN2, {&MODULE_P14, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P32_5_OUT = {&MODULE_ASCLIN2, {&MODULE_P32, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P33_8_OUT = {&MODULE_ASCLIN2, {&MODULE_P33, 8}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin2_TX_P33_9_OUT = {&MODULE_ASCLIN2, {&MODULE_P33, 9}, IfxPort_OutputIdx_alt2};

IfxAsclin_Cts_In   IfxAsclin3_CTSA_P00_12_IN = {&MODULE_ASCLIN3, {&MODULE_P00, 12}, Ifx_RxSel_a};

IfxAsclin_Cts_In   IfxAsclin3_CTSB_P20_11_IN = {&MODULE_ASCLIN3, {&MODULE_P20, 11}, Ifx_RxSel_b};

IfxAsclin_Rts_Out  IfxAsclin3_RTS_F_P20_7_OUT = {&MODULE_ASCLIN3, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt3};

IfxAsclin_Rts_Out  IfxAsclin3_RTS_P00_9_OUT = {&MODULE_ASCLIN3, {&MODULE_P00, 9}, IfxPort_OutputIdx_alt3};

IfxAsclin_Rx_In    IfxAsclin3_RXA_P15_7_IN = {&MODULE_ASCLIN3, {&MODULE_P15, 7}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin3_RXB_P11_0_IN = {&MODULE_ASCLIN3, {&MODULE_P11, 0}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin3_RXC_F_P20_3_IN = {&MODULE_ASCLIN3, {&MODULE_P20, 3}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin3_RXD_P32_2_IN = {&MODULE_ASCLIN3, {&MODULE_P32, 2}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin3_RXE_P00_1_IN = {&MODULE_ASCLIN3, {&MODULE_P00, 1}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin3_RXF_F_P21_6_IN = {&MODULE_ASCLIN3, {&MODULE_P21, 6}, Ifx_RxSel_f};

IfxAsclin_Rx_In    IfxAsclin3_RXG_P21_2_IN = {&MODULE_ASCLIN3, {&MODULE_P21, 2}, Ifx_RxSel_g};

IfxAsclin_Rx_In    IfxAsclin3_RXG_P21_3_IN = {&MODULE_ASCLIN3, {&MODULE_P21, 3}, Ifx_RxSel_g};

IfxAsclin_Rx_In    IfxAsclin3_RXH_P13_12_IN = {&MODULE_ASCLIN3, {&MODULE_P13, 12}, Ifx_RxSel_h};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_F_P20_0_OUT = {&MODULE_ASCLIN3, {&MODULE_P20, 0}, IfxPort_OutputIdx_alt3};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P00_0_OUT = {&MODULE_ASCLIN3, {&MODULE_P00, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P00_2_OUT = {&MODULE_ASCLIN3, {&MODULE_P00, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P11_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P11, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P11_4_OUT = {&MODULE_ASCLIN3, {&MODULE_P11, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P15_6_OUT = {&MODULE_ASCLIN3, {&MODULE_P15, 6}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P15_8_OUT = {&MODULE_ASCLIN3, {&MODULE_P15, 8}, IfxPort_OutputIdx_alt6};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P21_5_OUT = {&MODULE_ASCLIN3, {&MODULE_P21, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P21_7_OUT = {&MODULE_ASCLIN3, {&MODULE_P21, 7}, IfxPort_OutputIdx_alt3};

IfxAsclin_Sclk_Out IfxAsclin3_SCLK_P33_2_OUT = {&MODULE_ASCLIN3, {&MODULE_P33, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_F_P20_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_F_P20_6_OUT = {&MODULE_ASCLIN3, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt5};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P00_3_OUT = {&MODULE_ASCLIN3, {&MODULE_P00, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P10_3_OUT = {&MODULE_ASCLIN3, {&MODULE_P10, 3}, IfxPort_OutputIdx_alt14};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P10_4_OUT = {&MODULE_ASCLIN3, {&MODULE_P10, 4}, IfxPort_OutputIdx_alt14};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P12_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P12, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P14_3_OUT = {&MODULE_ASCLIN3, {&MODULE_P14, 3}, IfxPort_OutputIdx_alt5};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P21_2_OUT = {&MODULE_ASCLIN3, {&MODULE_P21, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P21_6_OUT = {&MODULE_ASCLIN3, {&MODULE_P21, 6}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin3_SLSO_P33_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P33, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_F_P20_0_OUT = {&MODULE_ASCLIN3, {&MODULE_P20, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_F_P20_3_OUT = {&MODULE_ASCLIN3, {&MODULE_P20, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P00_0_OUT = {&MODULE_ASCLIN3, {&MODULE_P00, 0}, IfxPort_OutputIdx_alt3};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P00_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P00, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P11_0_OUT = {&MODULE_ASCLIN3, {&MODULE_P11, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P11_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P11, 1}, IfxPort_OutputIdx_alt3};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P13_7_OUT = {&MODULE_ASCLIN3, {&MODULE_P13, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P13_9_OUT = {&MODULE_ASCLIN3, {&MODULE_P13, 9}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P15_6_OUT = {&MODULE_ASCLIN3, {&MODULE_P15, 6}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P15_7_OUT = {&MODULE_ASCLIN3, {&MODULE_P15, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P21_7_OUT = {&MODULE_ASCLIN3, {&MODULE_P21, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P22_0_OUT = {&MODULE_ASCLIN3, {&MODULE_P22, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P22_1_OUT = {&MODULE_ASCLIN3, {&MODULE_P22, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin3_TX_P32_2_OUT = {&MODULE_ASCLIN3, {&MODULE_P32, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rx_In    IfxAsclin4_RXA_P00_12_IN = {&MODULE_ASCLIN4, {&MODULE_P00, 12}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin4_RXB_P34_2_IN = {&MODULE_ASCLIN4, {&MODULE_P34, 2}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin4_RXC_F_P22_6_IN = {&MODULE_ASCLIN4, {&MODULE_P22, 6}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin4_RXD_F_P22_9_IN = {&MODULE_ASCLIN4, {&MODULE_P22, 9}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin4_RXE_P34_3_IN = {&MODULE_ASCLIN4, {&MODULE_P34, 3}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin4_RXG_P00_9_IN = {&MODULE_ASCLIN4, {&MODULE_P00, 9}, Ifx_RxSel_g};

IfxAsclin_Rx_In    IfxAsclin4_RXH_F_P22_2_IN = {&MODULE_ASCLIN4, {&MODULE_P22, 2}, Ifx_RxSel_h};

IfxAsclin_Sclk_Out IfxAsclin4_SCLK_F_P22_0_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 0}, IfxPort_OutputIdx_alt10};

IfxAsclin_Sclk_Out IfxAsclin4_SCLK_F_P22_4_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin4_SCLK_P00_10_OUT = {&MODULE_ASCLIN4, {&MODULE_P00, 10}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin4_SCLK_P22_7_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin4_SCLK_P34_3_OUT = {&MODULE_ASCLIN4, {&MODULE_P34, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin4_SLSO_F_P22_11_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 11}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin4_SLSO_F_P22_3_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 3}, IfxPort_OutputIdx_alt10};

IfxAsclin_Slso_Out IfxAsclin4_SLSO_F_P22_6_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 6}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin4_SLSO_P00_11_OUT = {&MODULE_ASCLIN4, {&MODULE_P00, 11}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin4_SLSO_P34_4_OUT = {&MODULE_ASCLIN4, {&MODULE_P34, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin4_TX_F_P22_10_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 10}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin4_TX_F_P22_1_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 1}, IfxPort_OutputIdx_alt10};

IfxAsclin_Tx_Out   IfxAsclin4_TX_F_P22_5_OUT = {&MODULE_ASCLIN4, {&MODULE_P22, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin4_TX_P00_10_OUT = {&MODULE_ASCLIN4, {&MODULE_P00, 10}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin4_TX_P00_9_OUT = {&MODULE_ASCLIN4, {&MODULE_P00, 9}, IfxPort_OutputIdx_alt5};

IfxAsclin_Tx_Out   IfxAsclin4_TX_P34_1_OUT = {&MODULE_ASCLIN4, {&MODULE_P34, 1}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin4_TX_P34_3_OUT = {&MODULE_ASCLIN4, {&MODULE_P34, 3}, IfxPort_OutputIdx_alt3};

IfxAsclin_Rx_In    IfxAsclin5_RXA_P00_6_IN = {&MODULE_ASCLIN5, {&MODULE_P00, 6}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin5_RXB_F_P33_4_IN = {&MODULE_ASCLIN5, {&MODULE_P33, 4}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin5_RXC_P22_3_IN = {&MODULE_ASCLIN5, {&MODULE_P22, 3}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin5_RXD_P14_15_IN = {&MODULE_ASCLIN5, {&MODULE_P14, 15}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin5_RXF_P10_15_IN = {&MODULE_ASCLIN5, {&MODULE_P10, 15}, Ifx_RxSel_f};

IfxAsclin_Sclk_Out IfxAsclin5_SCLK_F_P33_11_OUT = {&MODULE_ASCLIN5, {&MODULE_P33, 11}, IfxPort_OutputIdx_alt5};

IfxAsclin_Sclk_Out IfxAsclin5_SCLK_P14_12_OUT = {&MODULE_ASCLIN5, {&MODULE_P14, 12}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin5_SCLK_P22_8_OUT = {&MODULE_ASCLIN5, {&MODULE_P22, 8}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin5_SCLK_P33_3_OUT = {&MODULE_ASCLIN5, {&MODULE_P33, 3}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin5_SLSO_F_P32_5_OUT = {&MODULE_ASCLIN5, {&MODULE_P32, 5}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin5_SLSO_F_P33_13_OUT = {&MODULE_ASCLIN5, {&MODULE_P33, 13}, IfxPort_OutputIdx_alt6};

IfxAsclin_Slso_Out IfxAsclin5_SLSO_P10_8_OUT = {&MODULE_ASCLIN5, {&MODULE_P10, 8}, IfxPort_OutputIdx_alt5};

IfxAsclin_Slso_Out IfxAsclin5_SLSO_P14_8_OUT = {&MODULE_ASCLIN5, {&MODULE_P14, 8}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin5_SLSO_P33_5_OUT = {&MODULE_ASCLIN5, {&MODULE_P33, 5}, IfxPort_OutputIdx_alt7};

IfxAsclin_Tx_Out   IfxAsclin5_TX_F_P33_12_OUT = {&MODULE_ASCLIN5, {&MODULE_P33, 12}, IfxPort_OutputIdx_alt8};

IfxAsclin_Tx_Out   IfxAsclin5_TX_P00_7_OUT = {&MODULE_ASCLIN5, {&MODULE_P00, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin5_TX_P10_14_OUT = {&MODULE_ASCLIN5, {&MODULE_P10, 14}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin5_TX_P14_14_OUT = {&MODULE_ASCLIN5, {&MODULE_P14, 14}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin5_TX_P22_2_OUT = {&MODULE_ASCLIN5, {&MODULE_P22, 2}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin5_TX_P33_0_OUT = {&MODULE_ASCLIN5, {&MODULE_P33, 0}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rx_In    IfxAsclin6_RXA_F_P23_3_IN = {&MODULE_ASCLIN6, {&MODULE_P23, 3}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin6_RXB_P01_0_IN = {&MODULE_ASCLIN6, {&MODULE_P01, 0}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin6_RXC_P32_6_IN = {&MODULE_ASCLIN6, {&MODULE_P32, 6}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin6_RXD_P10_9_IN = {&MODULE_ASCLIN6, {&MODULE_P10, 9}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin6_RXE_P22_0_IN = {&MODULE_ASCLIN6, {&MODULE_P22, 0}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin6_RXF_F_P23_1_IN = {&MODULE_ASCLIN6, {&MODULE_P23, 1}, Ifx_RxSel_f};

IfxAsclin_Rx_In    IfxAsclin6_RXG_P30_3_IN = {&MODULE_ASCLIN6, {&MODULE_P30, 3}, Ifx_RxSel_g};

IfxAsclin_Sclk_Out IfxAsclin6_SCLK_F_P23_1_OUT = {&MODULE_ASCLIN6, {&MODULE_P23, 1}, IfxPort_OutputIdx_alt7};

IfxAsclin_Sclk_Out IfxAsclin6_SCLK_F_P23_2_OUT = {&MODULE_ASCLIN6, {&MODULE_P23, 2}, IfxPort_OutputIdx_alt3};

IfxAsclin_Sclk_Out IfxAsclin6_SCLK_P02_14_OUT = {&MODULE_ASCLIN6, {&MODULE_P02, 14}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin6_SCLK_P10_11_OUT = {&MODULE_ASCLIN6, {&MODULE_P10, 11}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin6_SLSO_F_P23_4_OUT = {&MODULE_ASCLIN6, {&MODULE_P23, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin6_SLSO_F_P23_6_OUT = {&MODULE_ASCLIN6, {&MODULE_P23, 6}, IfxPort_OutputIdx_alt3};

IfxAsclin_Slso_Out IfxAsclin6_SLSO_P02_12_OUT = {&MODULE_ASCLIN6, {&MODULE_P02, 12}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin6_SLSO_P10_13_OUT = {&MODULE_ASCLIN6, {&MODULE_P10, 13}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin6_TX_F_P23_5_OUT = {&MODULE_ASCLIN6, {&MODULE_P23, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P00_14_OUT = {&MODULE_ASCLIN6, {&MODULE_P00, 14}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P01_1_OUT = {&MODULE_ASCLIN6, {&MODULE_P01, 1}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P02_15_OUT = {&MODULE_ASCLIN6, {&MODULE_P02, 15}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P10_10_OUT = {&MODULE_ASCLIN6, {&MODULE_P10, 10}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P22_0_OUT = {&MODULE_ASCLIN6, {&MODULE_P22, 0}, IfxPort_OutputIdx_alt7};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P30_5_OUT = {&MODULE_ASCLIN6, {&MODULE_P30, 5}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P32_4_OUT = {&MODULE_ASCLIN6, {&MODULE_P32, 4}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin6_TX_P32_7_OUT = {&MODULE_ASCLIN6, {&MODULE_P32, 7}, IfxPort_OutputIdx_alt2};

IfxAsclin_Rx_In    IfxAsclin7_RXA_F_P14_15_IN = {&MODULE_ASCLIN7, {&MODULE_P14, 15}, Ifx_RxSel_a};

IfxAsclin_Rx_In    IfxAsclin7_RXB_P01_8_IN = {&MODULE_ASCLIN7, {&MODULE_P01, 8}, Ifx_RxSel_b};

IfxAsclin_Rx_In    IfxAsclin7_RXC_P23_2_IN = {&MODULE_ASCLIN7, {&MODULE_P23, 2}, Ifx_RxSel_c};

IfxAsclin_Rx_In    IfxAsclin7_RXD_F_P13_11_IN = {&MODULE_ASCLIN7, {&MODULE_P13, 11}, Ifx_RxSel_d};

IfxAsclin_Rx_In    IfxAsclin7_RXE_P22_1_IN = {&MODULE_ASCLIN7, {&MODULE_P22, 1}, Ifx_RxSel_e};

IfxAsclin_Rx_In    IfxAsclin7_RXF_P22_4_IN = {&MODULE_ASCLIN7, {&MODULE_P22, 4}, Ifx_RxSel_f};

IfxAsclin_Rx_In    IfxAsclin7_RXG_P10_15_IN = {&MODULE_ASCLIN7, {&MODULE_P10, 15}, Ifx_RxSel_g};

IfxAsclin_Rx_In    IfxAsclin7_RXH_P10_6_IN = {&MODULE_ASCLIN7, {&MODULE_P10, 6}, Ifx_RxSel_h};

IfxAsclin_Sclk_Out IfxAsclin7_SCLK_F_P13_7_OUT = {&MODULE_ASCLIN7, {&MODULE_P13, 7}, IfxPort_OutputIdx_alt4};

IfxAsclin_Sclk_Out IfxAsclin7_SCLK_F_P14_12_OUT = {&MODULE_ASCLIN7, {&MODULE_P14, 12}, IfxPort_OutputIdx_alt3};

IfxAsclin_Sclk_Out IfxAsclin7_SCLK_P01_10_OUT = {&MODULE_ASCLIN7, {&MODULE_P01, 10}, IfxPort_OutputIdx_alt2};

IfxAsclin_Sclk_Out IfxAsclin7_SCLK_P13_13_OUT = {&MODULE_ASCLIN7, {&MODULE_P13, 13}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin7_SLSO_F_P13_3_OUT = {&MODULE_ASCLIN7, {&MODULE_P13, 3}, IfxPort_OutputIdx_alt4};

IfxAsclin_Slso_Out IfxAsclin7_SLSO_F_P14_8_OUT = {&MODULE_ASCLIN7, {&MODULE_P14, 8}, IfxPort_OutputIdx_alt3};

IfxAsclin_Slso_Out IfxAsclin7_SLSO_P01_11_OUT = {&MODULE_ASCLIN7, {&MODULE_P01, 11}, IfxPort_OutputIdx_alt2};

IfxAsclin_Slso_Out IfxAsclin7_SLSO_P10_8_OUT = {&MODULE_ASCLIN7, {&MODULE_P10, 8}, IfxPort_OutputIdx_alt6};

IfxAsclin_Slso_Out IfxAsclin7_SLSO_P13_15_OUT = {&MODULE_ASCLIN7, {&MODULE_P13, 15}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin7_TX_F_P13_6_OUT = {&MODULE_ASCLIN7, {&MODULE_P13, 6}, IfxPort_OutputIdx_alt4};

IfxAsclin_Tx_Out   IfxAsclin7_TX_F_P14_14_OUT = {&MODULE_ASCLIN7, {&MODULE_P14, 14}, IfxPort_OutputIdx_alt3};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P01_12_OUT = {&MODULE_ASCLIN7, {&MODULE_P01, 12}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P01_9_OUT = {&MODULE_ASCLIN7, {&MODULE_P01, 9}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P02_14_OUT = {&MODULE_ASCLIN7, {&MODULE_P02, 14}, IfxPort_OutputIdx_alt3};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P10_14_OUT = {&MODULE_ASCLIN7, {&MODULE_P10, 14}, IfxPort_OutputIdx_alt3};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P13_12_OUT = {&MODULE_ASCLIN7, {&MODULE_P13, 12}, IfxPort_OutputIdx_alt2};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P22_1_OUT = {&MODULE_ASCLIN7, {&MODULE_P22, 1}, IfxPort_OutputIdx_alt7};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P22_3_OUT = {&MODULE_ASCLIN7, {&MODULE_P22, 3}, IfxPort_OutputIdx_alt7};

IfxAsclin_Tx_Out   IfxAsclin7_TX_P23_3_OUT = {&MODULE_ASCLIN7, {&MODULE_P23, 3}, IfxPort_OutputIdx_alt2};

/** \addtogroup IfxLld_Asclin__PinTables
 * \{ */

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IFX_CONST IfxAsclin_Cts_In   *IfxAsclin_Cts_In_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_CTS_IN_NUM_ITEMS] = {
    {
        &IfxAsclin0_CTSA_P14_9_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin1_CTSA_P20_7_IN,
        &IfxAsclin1_CTSB_P32_4_IN,
        &IfxAsclin1_CTSC_P15_3_IN,
    },
    {
        &IfxAsclin2_CTSA_P10_7_IN,
        &IfxAsclin2_CTSB_P33_5_IN,
        NULL_PTR,
    },
    {
        &IfxAsclin3_CTSA_P00_12_IN,
        &IfxAsclin3_CTSB_P20_11_IN,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxAsclin_Rts_Out  *IfxAsclin_Rts_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_RTS_OUT_NUM_ITEMS] = {
    {
        &IfxAsclin0_RTS_P10_7_OUT,
        &IfxAsclin0_RTS_P14_4_OUT,
        &IfxAsclin0_RTS_F_P14_7_OUT,
        NULL_PTR,
    },
    {
        &IfxAsclin1_RTS_F_P15_7_OUT,
        &IfxAsclin1_RTS_P20_6_OUT,
        &IfxAsclin1_RTS_P23_1_OUT,
        NULL_PTR,
    },
    {
        &IfxAsclin2_RTS_F_P10_1_OUT,
        &IfxAsclin2_RTS_P10_8_OUT,
        &IfxAsclin2_RTS_F_P10_13_OUT,
        &IfxAsclin2_RTS_P33_4_OUT,
    },
    {
        &IfxAsclin3_RTS_P00_9_OUT,
        &IfxAsclin3_RTS_F_P20_7_OUT,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxAsclin_Rx_In    *IfxAsclin_Rx_In_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_RX_IN_NUM_ITEMS] = {
    {
        &IfxAsclin0_RXA_F_P14_1_IN,
        &IfxAsclin0_RXB_P15_3_IN,
        &IfxAsclin0_RXC_P01_8_IN,
        &IfxAsclin0_RXD_P33_10_IN,
        &IfxAsclin0_RXE_P13_11_IN,
        &IfxAsclin0_RXF_P10_1_IN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin1_RXA_F_P15_1_IN,
        &IfxAsclin1_RXB_F_P15_5_IN,
        &IfxAsclin1_RXC_P20_9_IN,
        &IfxAsclin1_RXD_P14_8_IN,
        &IfxAsclin1_RXE_P11_10_IN,
        &IfxAsclin1_RXF_P33_13_IN,
        &IfxAsclin1_RXG_P02_3_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin2_RXA_P14_3_IN,
        &IfxAsclin2_RXB_P02_1_IN,
        &IfxAsclin2_RXC_P02_10_IN,
        &IfxAsclin2_RXD_F_P10_6_IN,
        &IfxAsclin2_RXE_P33_8_IN,
        &IfxAsclin2_RXF_P32_6_IN,
        &IfxAsclin2_RXG_P02_0_IN,
        &IfxAsclin2_RXH_F_P10_3_IN,
        NULL_PTR,
    },
    {
        &IfxAsclin3_RXA_P15_7_IN,
        &IfxAsclin3_RXB_P11_0_IN,
        &IfxAsclin3_RXC_F_P20_3_IN,
        &IfxAsclin3_RXD_P32_2_IN,
        &IfxAsclin3_RXE_P00_1_IN,
        &IfxAsclin3_RXF_F_P21_6_IN,
        &IfxAsclin3_RXG_P21_2_IN,
        &IfxAsclin3_RXG_P21_3_IN,
        &IfxAsclin3_RXH_P13_12_IN,
    },
    {
        &IfxAsclin4_RXA_P00_12_IN,
        &IfxAsclin4_RXB_P34_2_IN,
        &IfxAsclin4_RXC_F_P22_6_IN,
        &IfxAsclin4_RXD_F_P22_9_IN,
        &IfxAsclin4_RXE_P34_3_IN,
        NULL_PTR,
        &IfxAsclin4_RXG_P00_9_IN,
        &IfxAsclin4_RXH_F_P22_2_IN,
        NULL_PTR,
    },
    {
        &IfxAsclin5_RXA_P00_6_IN,
        &IfxAsclin5_RXB_F_P33_4_IN,
        &IfxAsclin5_RXC_P22_3_IN,
        &IfxAsclin5_RXD_P14_15_IN,
        NULL_PTR,
        &IfxAsclin5_RXF_P10_15_IN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin6_RXA_F_P23_3_IN,
        &IfxAsclin6_RXB_P01_0_IN,
        &IfxAsclin6_RXC_P32_6_IN,
        &IfxAsclin6_RXD_P10_9_IN,
        &IfxAsclin6_RXE_P22_0_IN,
        &IfxAsclin6_RXF_F_P23_1_IN,
        &IfxAsclin6_RXG_P30_3_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin7_RXA_F_P14_15_IN,
        &IfxAsclin7_RXB_P01_8_IN,
        &IfxAsclin7_RXC_P23_2_IN,
        &IfxAsclin7_RXD_F_P13_11_IN,
        &IfxAsclin7_RXE_P22_1_IN,
        &IfxAsclin7_RXF_P22_4_IN,
        &IfxAsclin7_RXG_P10_15_IN,
        &IfxAsclin7_RXH_P10_6_IN,
        NULL_PTR,
    },
};

IFX_CONST IfxAsclin_Sclk_Out *IfxAsclin_Sclk_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_SCLK_OUT_NUM_ITEMS] = {
    {
        &IfxAsclin0_SCLK_P10_0_OUT,
        &IfxAsclin0_SCLK_F_P14_0_OUT,
        &IfxAsclin0_SCLK_F_P14_14_OUT,
        &IfxAsclin0_SCLK_P15_2_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin1_SCLK_F_P15_0_OUT,
        &IfxAsclin1_SCLK_F_P15_13_OUT,
        &IfxAsclin1_SCLK_P20_10_OUT,
        &IfxAsclin1_SCLK_P33_11_OUT,
        &IfxAsclin1_SCLK_P33_12_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin2_SCLK_P02_4_OUT,
        &IfxAsclin2_SCLK_F_P10_2_OUT,
        &IfxAsclin2_SCLK_F_P10_6_OUT,
        &IfxAsclin2_SCLK_P14_2_OUT,
        &IfxAsclin2_SCLK_P33_7_OUT,
        &IfxAsclin2_SCLK_P33_9_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin3_SCLK_P00_0_OUT,
        &IfxAsclin3_SCLK_P00_2_OUT,
        &IfxAsclin3_SCLK_P11_1_OUT,
        &IfxAsclin3_SCLK_P11_4_OUT,
        &IfxAsclin3_SCLK_P15_6_OUT,
        &IfxAsclin3_SCLK_P15_8_OUT,
        &IfxAsclin3_SCLK_F_P20_0_OUT,
        &IfxAsclin3_SCLK_P21_5_OUT,
        &IfxAsclin3_SCLK_P21_7_OUT,
        &IfxAsclin3_SCLK_P33_2_OUT,
    },
    {
        &IfxAsclin4_SCLK_P00_10_OUT,
        &IfxAsclin4_SCLK_F_P22_0_OUT,
        &IfxAsclin4_SCLK_F_P22_4_OUT,
        &IfxAsclin4_SCLK_P22_7_OUT,
        &IfxAsclin4_SCLK_P34_3_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin5_SCLK_P14_12_OUT,
        &IfxAsclin5_SCLK_P22_8_OUT,
        &IfxAsclin5_SCLK_P33_3_OUT,
        &IfxAsclin5_SCLK_F_P33_11_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin6_SCLK_P02_14_OUT,
        &IfxAsclin6_SCLK_P10_11_OUT,
        &IfxAsclin6_SCLK_F_P23_1_OUT,
        &IfxAsclin6_SCLK_F_P23_2_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin7_SCLK_P01_10_OUT,
        &IfxAsclin7_SCLK_F_P13_7_OUT,
        &IfxAsclin7_SCLK_P13_13_OUT,
        &IfxAsclin7_SCLK_F_P14_12_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxAsclin_Slso_Out *IfxAsclin_Slso_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_SLSO_OUT_NUM_ITEMS] = {
    {
        &IfxAsclin0_SLSO_P11_2_OUT,
        &IfxAsclin0_SLSO_P14_2_OUT,
        &IfxAsclin0_SLSO_F_P14_6_OUT,
        &IfxAsclin0_SLSO_F_P14_8_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin1_SLSO_P10_3_OUT,
        &IfxAsclin1_SLSO_P14_3_OUT,
        &IfxAsclin1_SLSO_F_P15_2_OUT,
        &IfxAsclin1_SLSO_F_P15_6_OUT,
        &IfxAsclin1_SLSO_P20_8_OUT,
        &IfxAsclin1_SLSO_P33_10_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin2_SLSO_P02_3_OUT,
        &IfxAsclin2_SLSO_F_P10_3_OUT,
        &IfxAsclin2_SLSO_F_P10_4_OUT,
        &IfxAsclin2_SLSO_P33_6_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin3_SLSO_P00_3_OUT,
        &IfxAsclin3_SLSO_P10_3_OUT,
        &IfxAsclin3_SLSO_P10_4_OUT,
        &IfxAsclin3_SLSO_P12_1_OUT,
        &IfxAsclin3_SLSO_P14_3_OUT,
        &IfxAsclin3_SLSO_F_P20_1_OUT,
        &IfxAsclin3_SLSO_F_P20_6_OUT,
        &IfxAsclin3_SLSO_P21_2_OUT,
        &IfxAsclin3_SLSO_P21_6_OUT,
        &IfxAsclin3_SLSO_P33_1_OUT,
    },
    {
        &IfxAsclin4_SLSO_P00_11_OUT,
        &IfxAsclin4_SLSO_F_P22_3_OUT,
        &IfxAsclin4_SLSO_F_P22_6_OUT,
        &IfxAsclin4_SLSO_F_P22_11_OUT,
        &IfxAsclin4_SLSO_P34_4_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin5_SLSO_P10_8_OUT,
        &IfxAsclin5_SLSO_P14_8_OUT,
        &IfxAsclin5_SLSO_F_P32_5_OUT,
        &IfxAsclin5_SLSO_P33_5_OUT,
        &IfxAsclin5_SLSO_F_P33_13_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin6_SLSO_P02_12_OUT,
        &IfxAsclin6_SLSO_P10_13_OUT,
        &IfxAsclin6_SLSO_F_P23_4_OUT,
        &IfxAsclin6_SLSO_F_P23_6_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin7_SLSO_P01_11_OUT,
        &IfxAsclin7_SLSO_P10_8_OUT,
        &IfxAsclin7_SLSO_F_P13_3_OUT,
        &IfxAsclin7_SLSO_P13_15_OUT,
        &IfxAsclin7_SLSO_F_P14_8_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxAsclin_Tx_Out   *IfxAsclin_Tx_Out_pinTable[IFXASCLIN_PINMAP_NUM_MODULES][IFXASCLIN_PINMAP_TX_OUT_NUM_ITEMS] = {
    {
        &IfxAsclin0_TX_P01_13_OUT,
        &IfxAsclin0_TX_P10_0_OUT,
        &IfxAsclin0_TX_P10_1_OUT,
        &IfxAsclin0_TX_P13_10_OUT,
        &IfxAsclin0_TX_F_P14_0_OUT,
        &IfxAsclin0_TX_F_P14_1_OUT,
        &IfxAsclin0_TX_F_P14_5_OUT,
        &IfxAsclin0_TX_F_P14_6_OUT,
        &IfxAsclin0_TX_F_P14_13_OUT,
        &IfxAsclin0_TX_P15_2_OUT,
        &IfxAsclin0_TX_P15_3_OUT,
        &IfxAsclin0_TX_P33_9_OUT,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin1_TX_P02_2_OUT,
        &IfxAsclin1_TX_P10_10_OUT,
        &IfxAsclin1_TX_P10_15_OUT,
        &IfxAsclin1_TX_P11_12_OUT,
        &IfxAsclin1_TX_P14_10_OUT,
        &IfxAsclin1_TX_P14_15_OUT,
        &IfxAsclin1_TX_F_P15_0_OUT,
        &IfxAsclin1_TX_F_P15_1_OUT,
        &IfxAsclin1_TX_F_P15_2_OUT,
        &IfxAsclin1_TX_F_P15_4_OUT,
        &IfxAsclin1_TX_F_P15_5_OUT,
        &IfxAsclin1_TX_P20_10_OUT,
        &IfxAsclin1_TX_P33_12_OUT,
        &IfxAsclin1_TX_P33_13_OUT,
    },
    {
        &IfxAsclin2_TX_P02_0_OUT,
        &IfxAsclin2_TX_P02_9_OUT,
        &IfxAsclin2_TX_P02_12_OUT,
        &IfxAsclin2_TX_F_P10_2_OUT,
        &IfxAsclin2_TX_F_P10_3_OUT,
        &IfxAsclin2_TX_F_P10_5_OUT,
        &IfxAsclin2_TX_P14_2_OUT,
        &IfxAsclin2_TX_P14_3_OUT,
        &IfxAsclin2_TX_P32_5_OUT,
        &IfxAsclin2_TX_P33_8_OUT,
        &IfxAsclin2_TX_P33_9_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin3_TX_P00_0_OUT,
        &IfxAsclin3_TX_P00_1_OUT,
        &IfxAsclin3_TX_P11_0_OUT,
        &IfxAsclin3_TX_P11_1_OUT,
        &IfxAsclin3_TX_P13_7_OUT,
        &IfxAsclin3_TX_P13_9_OUT,
        &IfxAsclin3_TX_P15_6_OUT,
        &IfxAsclin3_TX_P15_7_OUT,
        &IfxAsclin3_TX_F_P20_0_OUT,
        &IfxAsclin3_TX_F_P20_3_OUT,
        &IfxAsclin3_TX_P21_7_OUT,
        &IfxAsclin3_TX_P22_0_OUT,
        &IfxAsclin3_TX_P22_1_OUT,
        &IfxAsclin3_TX_P32_2_OUT,
    },
    {
        &IfxAsclin4_TX_P00_9_OUT,
        &IfxAsclin4_TX_P00_10_OUT,
        &IfxAsclin4_TX_F_P22_1_OUT,
        &IfxAsclin4_TX_F_P22_5_OUT,
        &IfxAsclin4_TX_F_P22_10_OUT,
        &IfxAsclin4_TX_P34_1_OUT,
        &IfxAsclin4_TX_P34_3_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin5_TX_P00_7_OUT,
        &IfxAsclin5_TX_P10_14_OUT,
        &IfxAsclin5_TX_P14_14_OUT,
        &IfxAsclin5_TX_P22_2_OUT,
        &IfxAsclin5_TX_P33_0_OUT,
        &IfxAsclin5_TX_F_P33_12_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin6_TX_P00_14_OUT,
        &IfxAsclin6_TX_P01_1_OUT,
        &IfxAsclin6_TX_P02_15_OUT,
        &IfxAsclin6_TX_P10_10_OUT,
        &IfxAsclin6_TX_P22_0_OUT,
        &IfxAsclin6_TX_F_P23_5_OUT,
        &IfxAsclin6_TX_P30_5_OUT,
        &IfxAsclin6_TX_P32_4_OUT,
        &IfxAsclin6_TX_P32_7_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxAsclin7_TX_P01_9_OUT,
        &IfxAsclin7_TX_P01_12_OUT,
        &IfxAsclin7_TX_P02_14_OUT,
        &IfxAsclin7_TX_P10_14_OUT,
        &IfxAsclin7_TX_F_P13_6_OUT,
        &IfxAsclin7_TX_P13_12_OUT,
        &IfxAsclin7_TX_F_P14_14_OUT,
        &IfxAsclin7_TX_P22_1_OUT,
        &IfxAsclin7_TX_P22_3_OUT,
        &IfxAsclin7_TX_P23_3_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

/** \} */

#endif
