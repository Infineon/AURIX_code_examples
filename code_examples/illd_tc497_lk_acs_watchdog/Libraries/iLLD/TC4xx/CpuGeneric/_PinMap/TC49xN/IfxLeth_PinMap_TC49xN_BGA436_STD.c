/**
 * \file IfxLeth_PinMap_TC49xN_BGA436_STD.c
 * \brief LETH  details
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
#include "IfxLeth_PinMap_TC49xN_BGA436_STD.h"

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IfxLeth_P_In    IfxLeth0_P0_AUX_P02_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 6}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_COLA_P11_15_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 15}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_COLB_P15_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 12}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_COLC_P21_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P0_COLD_P20_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 9}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P0_CRSA_P11_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 11}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_CRSB_P11_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 14}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_CRSC_P20_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P0_CRSD_P20_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 8}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P0_EDA_P14_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 9}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_EDB_P01_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P01, 3}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_EDC_P02_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 4}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P0_EDE_P12_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P12, 1}, Ifx_RxSel_e};

IfxLeth_P_In    IfxLeth0_P0_EDF_P15_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 11}, Ifx_RxSel_f};

IfxLeth_P_In    IfxLeth0_P0_EDG_P14_13_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 13}, Ifx_RxSel_g};

IfxLeth_P_In    IfxLeth0_P0_EDH_P21_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 2}, Ifx_RxSel_h};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P01_5_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P01, 5}, Ifx_TxEn_6};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P02_1_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 1}, Ifx_TxEn_2};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P11_9_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 9}, Ifx_TxEn_3};

IfxLeth_P_Out   IfxLeth0_P0_MDC_P12_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P12, 0}, IfxPort_OutputIdx_alt11};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P14_12_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 12}, Ifx_TxEn_7};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P14_1_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 1}, Ifx_TxEn_1};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P14_8_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 8}, Ifx_TxEn_0};

IfxLeth_P_OutEn IfxLeth0_P0_MDC_P15_12_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 12}, Ifx_TxEn_5};

IfxLeth_P_Out   IfxLeth0_P0_MDC_P20_12_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 12}, IfxPort_OutputIdx_alt7};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P01_3_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P01, 3}, Ifx_RxSel_b, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P02_4_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 4}, Ifx_RxSel_c, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P12_1_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P12, 1}, Ifx_RxSel_e, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P14_13_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 13}, Ifx_RxSel_g, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P14_9_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 9}, Ifx_RxSel_a, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P15_11_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 11}, Ifx_RxSel_f, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P0_MDIO_P21_2_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 2}, Ifx_RxSel_h, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD0_P11_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_alt6};

IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD1_P11_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 2}, IfxPort_OutputIdx_alt6};

IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD2_P11_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 1}, IfxPort_OutputIdx_alt6};

IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD3_P11_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 0}, IfxPort_OutputIdx_alt6};

IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXEN_P11_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 6}, IfxPort_OutputIdx_alt6};

IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXER_P11_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 4}, IfxPort_OutputIdx_alt6};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD0_P20_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD0_P20_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD1_P20_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD1_P20_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 9}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD1_P21_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 0}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD2_P20_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 0}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD3_P20_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD3_P20_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXEN_P20_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXEN_P21_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXEN_P21_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 5}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXER_P20_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXER_P21_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_alt10};

IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD0A_P11_10_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 10}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD0B_P20_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 12}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD1A_P11_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 9}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD1B_P20_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 11}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_MII_RXD2A_P11_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 8}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_MII_RXD2B_P20_13_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 13}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_MII_RXD3A_P11_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 7}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_MII_RXD3B_P20_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 14}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_MII_RXDVA_P11_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_MII_RXDVB_P20_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 8}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_MII_RXERA_P11_13_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 13}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_MII_RXERB_P20_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 0}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_MII_RXERC_P21_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 7}, Ifx_RxSel_c};

IfxLeth_P_Out   IfxLeth0_P0_PPS_P02_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 13}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P0_PPS_P14_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 2}, IfxPort_OutputIdx_alt13};

IfxLeth_P_In    IfxLeth0_P0_REFCLKA_P11_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 12}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_REFCLKB_P21_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 4}, Ifx_RxSel_b};

IfxLeth_P_Out   IfxLeth0_P0_RMIIA_TXD0_P11_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P0_RMIIA_TXD1_P11_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 2}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P0_RMIIA_TXEN_P11_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 6}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD0_P20_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD0_P20_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD1_P20_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD1_P20_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 9}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD1_P21_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 0}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXEN_P20_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXEN_P21_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRA_TXD0_P11_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRA_TXD1_P11_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 2}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRA_TXEN_P11_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 6}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXD0_P20_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXD1_P21_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 0}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXEN_P20_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXEN_P21_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_general};

IfxLeth_P_In    IfxLeth0_P0_RMII_CRSDVA_P11_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_RMII_CRSDVB_P20_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 8}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_RXCLKA_P11_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 12}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_RXCLKB_P21_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P21, 4}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_RXDA_P14_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 8}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_RXDB_P14_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 1}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P0_RXDC_P02_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 1}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P0_RXDD_P11_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 9}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P0_RXDE_P15_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 1}, Ifx_RxSel_e};

IfxLeth_P_In    IfxLeth0_P0_RXDF_P15_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 12}, Ifx_RxSel_f};

IfxLeth_P_In    IfxLeth0_P0_RXDG_P01_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P01, 5}, Ifx_RxSel_g};

IfxLeth_P_In    IfxLeth0_P0_RXDH_P14_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 12}, Ifx_RxSel_h};

IfxLeth_P_In    IfxLeth0_P0_TXCLKA_P11_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 5}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P0_TXCLKB_P20_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 3}, Ifx_RxSel_b};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P01_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P01, 4}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P02_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P02, 0}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P11_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_alt2};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P14_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 0}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P14_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P14, 10}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P15_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 0}, IfxPort_OutputIdx_alt8};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P15_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 13}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P15_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P15, 5}, IfxPort_OutputIdx_alt8};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P20_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P0_TXD_P20_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)0, {&MODULE_P20, 3}, IfxPort_OutputIdx_alt10};

IfxLeth_P_In    IfxLeth0_P1_COLA_P22_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 2}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_COLC_P22_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 8}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_COLD_P31_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P31, 2}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_CRSA_P15_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 12}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_CRSB_P22_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 6}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_CRSC_P24_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P24, 0}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_CRSD_P30_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 12}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_EDA_P11_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 11}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_EDB_P14_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 3}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_EDC_P02_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P02, 5}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_EDD_P11_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 6}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_EDE_P22_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 9}, Ifx_RxSel_e};

IfxLeth_P_In    IfxLeth0_P1_EDF_P30_12_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 12}, Ifx_RxSel_f};

IfxLeth_P_In    IfxLeth0_P1_EDG_P15_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 6}, Ifx_RxSel_g};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P02_3_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P02, 3}, Ifx_TxEn_2};

IfxLeth_P_Out   IfxLeth0_P1_MDC_P11_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 10}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P1_MDC_P11_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 9}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P1_MDC_P14_14_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 14}, IfxPort_OutputIdx_alt15};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P14_2_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 2}, Ifx_TxEn_3};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P14_4_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 4}, Ifx_TxEn_0};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P15_7_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 7}, Ifx_TxEn_1};

IfxLeth_P_Out   IfxLeth0_P1_MDC_P20_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P20, 0}, IfxPort_OutputIdx_alt12};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P22_4_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 4}, Ifx_TxEn_7};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P22_8_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 8}, Ifx_TxEn_4};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P23_1_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 1}, Ifx_TxEn_6};

IfxLeth_P_OutEn IfxLeth0_P1_MDC_P30_5_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 5}, Ifx_TxEn_5};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P02_5_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P02, 5}, Ifx_RxSel_c, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P11_11_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 11}, Ifx_RxSel_a, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P11_6_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 6}, Ifx_RxSel_d, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P14_3_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 3}, Ifx_RxSel_b, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P15_6_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 6}, Ifx_RxSel_g, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P22_9_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 9}, Ifx_RxSel_e, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P1_MDIO_P30_12_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 12}, Ifx_RxSel_f, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD0_P15_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 5}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD1_P15_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 7}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD2_P15_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 10}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD3_P15_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 11}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXEN_P15_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 4}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXER_P15_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 3}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD0_P23_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 5}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD1_P23_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 4}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD2_P23_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 3}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD3_P23_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 2}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXEN_P22_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 2}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXER_P23_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 0}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD0_P22_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 10}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD1_P22_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 9}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD2_P23_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 3}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD3_P23_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 2}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXEN_P22_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 11}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXER_P23_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 0}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD0_P30_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 9}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD1_P30_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 10}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD2_P30_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 6}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD3_P30_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 7}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIID_TXEN_P30_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 11}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_MIID_TXER_P30_8_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 8}, IfxPort_OutputIdx_alt11};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0A_P15_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 8}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0B_P22_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 3}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0C_P22_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 4}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0D_P30_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 5}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1A_P15_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 6}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1B_P23_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 1}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1C_P23_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 7}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1D_P30_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 4}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD2A_P15_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD2B_P23_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 6}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD2C_P23_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD2D_P30_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 3}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD3A_P15_15_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 15}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD3B_P22_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 11}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD3C_P23_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 5}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_MII_RXD3D_P30_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 2}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_MII_RXDVA_P15_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 1}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_MII_RXDVB_P22_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 0}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_MII_RXDVC_P22_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_MII_RXDVD_P30_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 1}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_MII_RXERA_P14_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 4}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_MII_RXERB_P32_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P32, 7}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_MII_RXERC_P22_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 2}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_MII_RXERD_P31_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P31, 6}, Ifx_RxSel_d};

IfxLeth_P_Out   IfxLeth0_P1_PPS_P21_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P21, 0}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_PPS_P32_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P32, 6}, IfxPort_OutputIdx_alt12};

IfxLeth_P_In    IfxLeth0_P1_REFCLKA_P15_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 0}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_REFCLKB_P22_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 1}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_REFCLKC_P22_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_REFCLKD_P30_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 0}, Ifx_RxSel_d};

IfxLeth_P_Out   IfxLeth0_P1_RMIIA_TXD0_P15_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 5}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P1_RMIIA_TXD1_P15_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 7}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P1_RMIIA_TXEN_P15_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 4}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P1_RMIIB_TXD0_P23_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 5}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P1_RMIIB_TXD1_P23_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 4}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P1_RMIIB_TXEN_P22_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 2}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P1_RMIIC_TXD0_P22_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 10}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_RMIIC_TXD1_P22_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 9}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_RMIIC_TXEN_P22_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 11}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_RMIID_TXD0_P30_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 9}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_RMIID_TXD1_P30_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 10}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_RMIID_TXEN_P30_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 11}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRB_TXD0_P23_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 5}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRB_TXD1_P23_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 4}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRB_TXEN_P22_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 2}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRC_TXD0_P22_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 10}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRC_TXD1_P22_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 9}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRC_TXEN_P22_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 11}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRD_TXD0_P30_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 9}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRD_TXD1_P30_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 10}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P1_RMIIRD_TXEN_P30_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 11}, IfxPort_OutputIdx_general};

IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVA_P15_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 1}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVB_P22_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 0}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVC_P22_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVD_P30_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 1}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_RXCLKA_P15_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 0}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_RXCLKB_P22_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 1}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_RXCLKC_P22_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_RXCLKD_P30_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 0}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_RXDA_P14_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 4}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_RXDB_P15_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 7}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_RXDC_P02_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P02, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_RXDD_P14_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 2}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P1_RXDE_P22_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 8}, Ifx_RxSel_e};

IfxLeth_P_In    IfxLeth0_P1_RXDF_P30_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 5}, Ifx_RxSel_f};

IfxLeth_P_In    IfxLeth0_P1_RXDG_P23_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 1}, Ifx_RxSel_g};

IfxLeth_P_In    IfxLeth0_P1_RXDH_P22_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 4}, Ifx_RxSel_h};

IfxLeth_P_In    IfxLeth0_P1_TXCLKA_P15_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 2}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P1_TXCLKB_P22_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 7}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P1_TXCLKC_P22_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 7}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P1_TXCLKD_P31_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P31, 7}, Ifx_RxSel_d};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P02_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P02, 2}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P11_12_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P11, 12}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P14_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 0}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P14_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 3}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P14_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P14, 5}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P15_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P15, 5}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P22_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P22, 10}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P23_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P23, 5}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P1_TXD_P30_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)1, {&MODULE_P30, 9}, IfxPort_OutputIdx_alt13};

IfxLeth_P_In    IfxLeth0_P2_COLA_P10_10_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 10}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_COLB_P01_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 11}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_COLC_P13_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 1}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_COLD_P01_13_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 13}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_CRSB_P10_4_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 4}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_CRSC_P13_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 2}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_CRSD_P02_10_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P02, 10}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_EDA_P01_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_EDB_P10_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 9}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_EDC_P14_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_EDE_P01_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 2}, Ifx_RxSel_e};

IfxLeth_P_In    IfxLeth0_P2_EDF_P10_15_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 15}, Ifx_RxSel_f};

IfxLeth_P_In    IfxLeth0_P2_EDH_P14_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 0}, Ifx_RxSel_h};

IfxLeth_P_OutEn IfxLeth0_P2_MDC_P01_1_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 1}, Ifx_TxEn_0};

IfxLeth_P_OutEn IfxLeth0_P2_MDC_P10_0_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 0}, Ifx_TxEn_5};

IfxLeth_P_OutEn IfxLeth0_P2_MDC_P10_11_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 11}, Ifx_TxEn_1};

IfxLeth_P_OutEn IfxLeth0_P2_MDC_P13_10_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 10}, Ifx_TxEn_6};

IfxLeth_P_OutEn IfxLeth0_P2_MDC_P14_7_OUTEN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 7}, Ifx_TxEn_2};

IfxLeth_P_InOut IfxLeth0_P2_MDIO_P01_14_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 14}, Ifx_RxSel_a, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P2_MDIO_P01_2_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 2}, Ifx_RxSel_e, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P2_MDIO_P10_15_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 15}, Ifx_RxSel_f, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P2_MDIO_P10_9_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 9}, Ifx_RxSel_b, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P2_MDIO_P14_0_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 0}, Ifx_RxSel_h, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth0_P2_MDIO_P14_6_INOUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 6}, Ifx_RxSel_c, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD0_P14_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 10}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD1_P14_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 9}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD2_P14_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 13}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD3_P13_3_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 3}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD3_P14_12_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 12}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD3_P14_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 4}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXEN_P14_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 7}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXER_P14_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 11}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD0_P14_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 10}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD1_P14_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 9}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD2_P13_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 0}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD2_P13_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 13}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD2_P14_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 13}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD3_P13_12_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 12}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD3_P14_12_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 12}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD3_P14_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 4}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXEN_P14_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 7}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXER_P13_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 11}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXER_P14_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 11}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD0_P10_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 10}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD0_P10_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 2}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD1_P10_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 13}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD1_P10_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 4}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD2_P10_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 10}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD2_P10_6_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 6}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD3_P10_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 13}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD3_P10_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 4}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXEN_P10_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 1}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXEN_P10_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 5}, IfxPort_OutputIdx_alt12};

IfxLeth_P_Out   IfxLeth0_P2_MIID_TXER_P10_14_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 14}, IfxPort_OutputIdx_alt13};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0A_P14_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 1}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0B_P10_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 0}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0C_P14_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 1}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0D_P10_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 0}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1A_P14_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 3}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1B_P10_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 8}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1C_P14_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1D_P10_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 8}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD2A_P14_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD2B_P10_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 2}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD2C_P14_6_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD2D_P10_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 11}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD3A_P14_15_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 15}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD3B_P10_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 1}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD3C_P14_5_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 5}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_MII_RXD3D_P10_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 9}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_MII_RXDVA_P15_13_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P15, 13}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_MII_RXDVC_P15_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P15, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_MII_RXDVD_P10_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 3}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_MII_RXERA_P14_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 2}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_MII_RXERC_P14_2_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 2}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_MII_RXERD_P01_9_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 9}, Ifx_RxSel_d};

IfxLeth_P_Out   IfxLeth0_P2_PPS_P01_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 2}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P2_PPS_P02_11_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P02, 11}, IfxPort_OutputIdx_alt10};

IfxLeth_P_In    IfxLeth0_P2_REFCLKA_P14_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 0}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_REFCLKB_P10_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 7}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_REFCLKC_P14_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 0}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_REFCLKD_P10_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 7}, Ifx_RxSel_d};

IfxLeth_P_Out   IfxLeth0_P2_RMIIA_TXD0_P14_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 10}, IfxPort_OutputIdx_alt8};

IfxLeth_P_Out   IfxLeth0_P2_RMIIA_TXD1_P14_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 9}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_RMIIA_TXEN_P14_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 7}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD0_P10_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 10}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD0_P10_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 2}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD1_P10_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 13}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD1_P10_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 4}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXEN_P10_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 1}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXEN_P10_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 5}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRA_TXD0_P14_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 10}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRA_TXD1_P14_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 9}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRA_TXEN_P14_7_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 7}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD0_P10_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 10}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD0_P10_2_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 2}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD1_P10_13_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 13}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD1_P10_4_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 4}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXEN_P10_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 1}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXEN_P10_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 5}, IfxPort_OutputIdx_general};

IfxLeth_P_In    IfxLeth0_P2_RMII_CRSDVA_P15_13_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P15, 13}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_RMII_CRSDVC_P15_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P15, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_RMII_CRSDVD_P10_3_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 3}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_RXCLKA_P14_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 0}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_RXCLKB_P10_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 7}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_RXCLKC_P14_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 0}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_RXCLKD_P10_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 7}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth0_P2_RXDA_P01_1_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 1}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_RXDB_P10_11_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 11}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_RXDC_P14_7_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 7}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_RXDF_P10_0_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 0}, Ifx_RxSel_f};

IfxLeth_P_In    IfxLeth0_P2_RXDG_P13_10_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 10}, Ifx_RxSel_g};

IfxLeth_P_In    IfxLeth0_P2_TXCLKA_P14_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 8}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth0_P2_TXCLKB_P10_14_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 14}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth0_P2_TXCLKC_P14_8_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 8}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth0_P2_TXCLKD_P10_15_IN = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 15}, Ifx_RxSel_d};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P01_0_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 0}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P01_12_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P01, 12}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P10_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 10}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P10_1_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P10, 1}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P13_9_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P13, 9}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P14_10_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 10}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth0_P2_TXD_P14_5_OUT = {&MODULE_LETH0, (IfxLeth_PortIndex)2, {&MODULE_P14, 5}, IfxPort_OutputIdx_alt11};

IfxLeth_P_In    IfxLeth1_P0_AUX_P02_0_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P02, 0}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_COLA_P11_15_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 15}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_COLB_P13_2_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P13, 2}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_COLC_P21_6_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 6}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth1_P0_CRSA_P11_11_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 11}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_CRSB_P11_14_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 14}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_CRSD_P20_8_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 8}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth1_P0_EDA_P12_0_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P12, 0}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_EDC_P13_1_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P13, 1}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth1_P0_EDE_P11_15_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 15}, Ifx_RxSel_e};

IfxLeth_P_OutEn IfxLeth1_P0_MDC_P11_10_OUTEN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 10}, Ifx_TxEn_3};

IfxLeth_P_Out   IfxLeth1_P0_MDC_P11_13_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 13}, IfxPort_OutputIdx_alt11};

IfxLeth_P_OutEn IfxLeth1_P0_MDC_P11_13_OUTEN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 13}, Ifx_TxEn_0};

IfxLeth_P_Out   IfxLeth1_P0_MDC_P11_9_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 9}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth1_P0_MDC_P12_0_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P12, 0}, IfxPort_OutputIdx_alt12};

IfxLeth_P_OutEn IfxLeth1_P0_MDC_P13_3_OUTEN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P13, 3}, Ifx_TxEn_2};

IfxLeth_P_InOut IfxLeth1_P0_MDIO_P10_2_INOUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P10, 2}, Ifx_RxSel_b, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth1_P0_MDIO_P11_15_INOUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 15}, Ifx_RxSel_e, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth1_P0_MDIO_P12_0_INOUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P12, 0}, Ifx_RxSel_a, IfxPort_OutputIdx_general};

IfxLeth_P_InOut IfxLeth1_P0_MDIO_P13_1_INOUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P13, 1}, Ifx_RxSel_c, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD0_P11_3_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD1_P11_2_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 2}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD2_P11_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 1}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD3_P11_0_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 0}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXEN_P11_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 6}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXER_P11_4_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 4}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD0_P20_10_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD0_P20_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD1_P20_7_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD1_P20_9_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 9}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD2_P20_0_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 0}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD2_P20_7_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt7};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD3_P20_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD3_P20_7_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXEN_P20_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXEN_P21_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXEN_P21_5_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 5}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXER_P20_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt10};

IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD0A_P11_10_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 10}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD0B_P20_12_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 12}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD1A_P11_9_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 9}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD1B_P20_11_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 11}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_MII_RXD2A_P11_8_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 8}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_MII_RXD2B_P20_13_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 13}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_MII_RXD3A_P11_7_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 7}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_MII_RXD3B_P20_14_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 14}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_MII_RXDVA_P11_14_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_MII_RXDVB_P20_8_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 8}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_MII_RXERA_P11_13_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 13}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_MII_RXERB_P20_0_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 0}, Ifx_RxSel_b};

IfxLeth_P_Out   IfxLeth1_P0_PPS0_P01_12_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P01, 12}, IfxPort_OutputIdx_alt10};

IfxLeth_P_Out   IfxLeth1_P0_PPS1_P02_3_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P02, 3}, IfxPort_OutputIdx_alt11};

IfxLeth_P_Out   IfxLeth1_P0_PPS1_P02_7_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P02, 7}, IfxPort_OutputIdx_alt11};

IfxLeth_P_In    IfxLeth1_P0_REFCLKA_P11_12_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 12}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_REFCLKB_P21_4_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 4}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_REFCLKC_P12_0_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P12, 0}, Ifx_RxSel_c};

IfxLeth_P_Out   IfxLeth1_P0_RMIIA_TXD0_P11_3_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_RMIIA_TXD1_P11_2_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 2}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_RMIIA_TXEN_P11_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 6}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD0_P20_10_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD0_P20_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD1_P20_7_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 7}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD1_P20_9_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 9}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXEN_P20_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXEN_P21_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_RMIIRA_TXD0_P11_3_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth1_P0_RMIIRA_TXD1_P11_2_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 2}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth1_P0_RMIIRA_TXEN_P11_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 6}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth1_P0_RMIIRB_TXD0_P20_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 1}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth1_P0_RMIIRB_TXEN_P20_6_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 6}, IfxPort_OutputIdx_general};

IfxLeth_P_Out   IfxLeth1_P0_RMIIRB_TXEN_P21_1_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 1}, IfxPort_OutputIdx_general};

IfxLeth_P_In    IfxLeth1_P0_RMII_CRSDVA_P11_14_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 14}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_RMII_CRSDVB_P20_8_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 8}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_RXCLKA_P11_12_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 12}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_RXCLKB_P21_4_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P21, 4}, Ifx_RxSel_b};

IfxLeth_P_In    IfxLeth1_P0_RXCLKC_P12_0_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P12, 0}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth1_P0_RXDA_P11_13_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 13}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_RXDC_P13_3_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P13, 3}, Ifx_RxSel_c};

IfxLeth_P_In    IfxLeth1_P0_RXDD_P11_10_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 10}, Ifx_RxSel_d};

IfxLeth_P_In    IfxLeth1_P0_TXCLKA_P11_5_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 5}, Ifx_RxSel_a};

IfxLeth_P_In    IfxLeth1_P0_TXCLKB_P20_3_IN = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 3}, Ifx_RxSel_b};

IfxLeth_P_Out   IfxLeth1_P0_TXD_P11_12_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 12}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_TXD_P11_3_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P11, 3}, IfxPort_OutputIdx_alt15};

IfxLeth_P_Out   IfxLeth1_P0_TXD_P13_2_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P13, 2}, IfxPort_OutputIdx_alt13};

IfxLeth_P_Out   IfxLeth1_P0_TXD_P15_13_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P15, 13}, IfxPort_OutputIdx_alt14};

IfxLeth_P_Out   IfxLeth1_P0_TXD_P20_10_OUT = {&MODULE_LETH1, (IfxLeth_PortIndex)0, {&MODULE_P20, 10}, IfxPort_OutputIdx_alt10};

/** \addtogroup IfxLld_Leth__PinTables
 * \{ */

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IFX_CONST IfxLeth_P_In    *IfxLeth0_Aux_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_P_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_AUX_P02_6_IN,
    },
    {
        NULL_PTR,
    },
    {
        NULL_PTR,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Col_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_COL_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_COLA_P11_15_IN,
        &IfxLeth0_P0_COLB_P15_12_IN,
        &IfxLeth0_P0_COLC_P21_6_IN,
        &IfxLeth0_P0_COLD_P20_9_IN,
    },
    {
        &IfxLeth0_P1_COLA_P22_2_IN,
        NULL_PTR,
        &IfxLeth0_P1_COLC_P22_8_IN,
        &IfxLeth0_P1_COLD_P31_2_IN,
    },
    {
        &IfxLeth0_P2_COLA_P10_10_IN,
        &IfxLeth0_P2_COLB_P01_11_IN,
        &IfxLeth0_P2_COLC_P13_1_IN,
        &IfxLeth0_P2_COLD_P01_13_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Crs_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_CRS_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_CRSA_P11_11_IN,
        &IfxLeth0_P0_CRSB_P11_14_IN,
        &IfxLeth0_P0_CRSC_P20_1_IN,
        &IfxLeth0_P0_CRSD_P20_8_IN,
    },
    {
        &IfxLeth0_P1_CRSA_P15_12_IN,
        &IfxLeth0_P1_CRSB_P22_6_IN,
        &IfxLeth0_P1_CRSC_P24_0_IN,
        &IfxLeth0_P1_CRSD_P30_12_IN,
    },
    {
        NULL_PTR,
        &IfxLeth0_P2_CRSB_P10_4_IN,
        &IfxLeth0_P2_CRSC_P13_2_IN,
        &IfxLeth0_P2_CRSD_P02_10_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_RMII_Rxd0_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RMII_RXD0_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MII_RMII_RXD0A_P11_10_IN,
        &IfxLeth0_P0_MII_RMII_RXD0B_P20_12_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MII_RMII_RXD0A_P15_8_IN,
        &IfxLeth0_P1_MII_RMII_RXD0B_P22_3_IN,
        &IfxLeth0_P1_MII_RMII_RXD0C_P22_4_IN,
        &IfxLeth0_P1_MII_RMII_RXD0D_P30_5_IN,
    },
    {
        &IfxLeth0_P2_MII_RMII_RXD0A_P14_1_IN,
        &IfxLeth0_P2_MII_RMII_RXD0B_P10_0_IN,
        &IfxLeth0_P2_MII_RMII_RXD0C_P14_1_IN,
        &IfxLeth0_P2_MII_RMII_RXD0D_P10_0_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_RMII_Rxd1_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RMII_RXD1_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MII_RMII_RXD1A_P11_9_IN,
        &IfxLeth0_P0_MII_RMII_RXD1B_P20_11_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MII_RMII_RXD1A_P15_6_IN,
        &IfxLeth0_P1_MII_RMII_RXD1B_P23_1_IN,
        &IfxLeth0_P1_MII_RMII_RXD1C_P23_7_IN,
        &IfxLeth0_P1_MII_RMII_RXD1D_P30_4_IN,
    },
    {
        &IfxLeth0_P2_MII_RMII_RXD1A_P14_3_IN,
        &IfxLeth0_P2_MII_RMII_RXD1B_P10_8_IN,
        &IfxLeth0_P2_MII_RMII_RXD1C_P14_3_IN,
        &IfxLeth0_P2_MII_RMII_RXD1D_P10_8_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rx_Clk_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RX_CLK_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_RXCLKA_P11_12_IN,
        &IfxLeth0_P0_RXCLKB_P21_4_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_RXCLKA_P15_0_IN,
        &IfxLeth0_P1_RXCLKB_P22_1_IN,
        &IfxLeth0_P1_RXCLKC_P22_3_IN,
        &IfxLeth0_P1_RXCLKD_P30_0_IN,
    },
    {
        &IfxLeth0_P2_RXCLKA_P14_0_IN,
        &IfxLeth0_P2_RXCLKB_P10_7_IN,
        &IfxLeth0_P2_RXCLKC_P14_0_IN,
        &IfxLeth0_P2_RXCLKD_P10_7_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rx_Dv_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RX_DV_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MII_RXDVA_P11_14_IN,
        &IfxLeth0_P0_MII_RXDVB_P20_8_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MII_RXDVA_P15_1_IN,
        &IfxLeth0_P1_MII_RXDVB_P22_0_IN,
        &IfxLeth0_P1_MII_RXDVC_P22_6_IN,
        &IfxLeth0_P1_MII_RXDVD_P30_1_IN,
    },
    {
        &IfxLeth0_P2_MII_RXDVA_P15_13_IN,
        NULL_PTR,
        &IfxLeth0_P2_MII_RXDVC_P15_3_IN,
        &IfxLeth0_P2_MII_RXDVD_P10_3_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rx_Er_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RX_ER_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MII_RXERA_P11_13_IN,
        &IfxLeth0_P0_MII_RXERB_P20_0_IN,
        &IfxLeth0_P0_MII_RXERC_P21_7_IN,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MII_RXERA_P14_4_IN,
        &IfxLeth0_P1_MII_RXERB_P32_7_IN,
        &IfxLeth0_P1_MII_RXERC_P22_2_IN,
        &IfxLeth0_P1_MII_RXERD_P31_6_IN,
    },
    {
        &IfxLeth0_P2_MII_RXERA_P14_2_IN,
        NULL_PTR,
        &IfxLeth0_P2_MII_RXERC_P14_2_IN,
        &IfxLeth0_P2_MII_RXERD_P01_9_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rxd2_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RXD2_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MII_RXD2A_P11_8_IN,
        &IfxLeth0_P0_MII_RXD2B_P20_13_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MII_RXD2A_P15_14_IN,
        &IfxLeth0_P1_MII_RXD2B_P23_6_IN,
        &IfxLeth0_P1_MII_RXD2C_P23_6_IN,
        &IfxLeth0_P1_MII_RXD2D_P30_3_IN,
    },
    {
        &IfxLeth0_P2_MII_RXD2A_P14_14_IN,
        &IfxLeth0_P2_MII_RXD2B_P10_2_IN,
        &IfxLeth0_P2_MII_RXD2C_P14_6_IN,
        &IfxLeth0_P2_MII_RXD2D_P10_11_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rxd3_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RXD3_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MII_RXD3A_P11_7_IN,
        &IfxLeth0_P0_MII_RXD3B_P20_14_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MII_RXD3A_P15_15_IN,
        &IfxLeth0_P1_MII_RXD3B_P22_11_IN,
        &IfxLeth0_P1_MII_RXD3C_P23_5_IN,
        &IfxLeth0_P1_MII_RXD3D_P30_2_IN,
    },
    {
        &IfxLeth0_P2_MII_RXD3A_P14_15_IN,
        &IfxLeth0_P2_MII_RXD3B_P10_1_IN,
        &IfxLeth0_P2_MII_RXD3C_P14_5_IN,
        &IfxLeth0_P2_MII_RXD3D_P10_9_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Tx_Clk_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_TX_CLK_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_TXCLKA_P11_5_IN,
        &IfxLeth0_P0_TXCLKB_P20_3_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_TXCLKA_P15_2_IN,
        &IfxLeth0_P1_TXCLKB_P22_7_IN,
        &IfxLeth0_P1_TXCLKC_P22_7_IN,
        &IfxLeth0_P1_TXCLKD_P31_7_IN,
    },
    {
        &IfxLeth0_P2_TXCLKA_P14_8_IN,
        &IfxLeth0_P2_TXCLKB_P10_14_IN,
        &IfxLeth0_P2_TXCLKC_P14_8_IN,
        &IfxLeth0_P2_TXCLKD_P10_15_IN,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Tx_En_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TX_EN_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_MIIA_TXEN_P11_6_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_MIIB_TXEN_P20_6_OUT,
            &IfxLeth0_P0_MIIB_TXEN_P21_1_OUT,
            &IfxLeth0_P0_MIIB_TXEN_P21_5_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_MIIA_TXEN_P15_4_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIB_TXEN_P22_2_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIC_TXEN_P22_11_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIID_TXEN_P30_11_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_MIIA_TXEN_P14_7_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIIC_TXEN_P14_7_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIID_TXEN_P10_1_OUT,
            &IfxLeth0_P2_MIID_TXEN_P10_5_OUT,
            NULL_PTR,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Tx_Er_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TX_ER_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_MIIA_TXER_P11_4_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_MIIB_TXER_P20_6_OUT,
            &IfxLeth0_P0_MIIB_TXER_P21_1_OUT,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P1_MIIA_TXER_P15_3_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIB_TXER_P23_0_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIC_TXER_P23_0_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIID_TXER_P30_8_OUT,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_MIIA_TXER_P14_11_OUT,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIIC_TXER_P13_11_OUT,
            &IfxLeth0_P2_MIIC_TXER_P14_11_OUT,
        },
        {
            &IfxLeth0_P2_MIID_TXER_P10_14_OUT,
            NULL_PTR,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd0_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD0_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_MIIA_TXD0_P11_3_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_MIIB_TXD0_P20_1_OUT,
            &IfxLeth0_P0_MIIB_TXD0_P20_10_OUT,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P1_MIIA_TXD0_P15_5_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIB_TXD0_P23_5_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIC_TXD0_P22_10_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIID_TXD0_P30_9_OUT,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_MIIA_TXD0_P14_10_OUT,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIIC_TXD0_P14_10_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIID_TXD0_P10_2_OUT,
            &IfxLeth0_P2_MIID_TXD0_P10_10_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd1_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD1_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_MIIA_TXD1_P11_2_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_MIIB_TXD1_P20_7_OUT,
            &IfxLeth0_P0_MIIB_TXD1_P20_9_OUT,
            &IfxLeth0_P0_MIIB_TXD1_P21_0_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_MIIA_TXD1_P15_7_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIB_TXD1_P23_4_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIC_TXD1_P22_9_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIID_TXD1_P30_10_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_MIIA_TXD1_P14_9_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIIC_TXD1_P14_9_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIID_TXD1_P10_4_OUT,
            &IfxLeth0_P2_MIID_TXD1_P10_13_OUT,
            NULL_PTR,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd2_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD2_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_MIIA_TXD2_P11_1_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_MIIB_TXD2_P20_0_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_MIIA_TXD2_P15_10_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIB_TXD2_P23_3_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIC_TXD2_P23_3_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIID_TXD2_P30_6_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_MIIA_TXD2_P14_13_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIIC_TXD2_P13_0_OUT,
            &IfxLeth0_P2_MIIC_TXD2_P13_13_OUT,
            &IfxLeth0_P2_MIIC_TXD2_P14_13_OUT,
        },
        {
            &IfxLeth0_P2_MIID_TXD2_P10_6_OUT,
            &IfxLeth0_P2_MIID_TXD2_P10_10_OUT,
            NULL_PTR,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd3_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD3_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_MIIA_TXD3_P11_0_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_MIIB_TXD3_P20_1_OUT,
            &IfxLeth0_P0_MIIB_TXD3_P20_7_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_MIIA_TXD3_P15_11_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIB_TXD3_P23_2_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIIC_TXD3_P23_2_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_MIID_TXD3_P30_7_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_MIIA_TXD3_P13_3_OUT,
            &IfxLeth0_P2_MIIA_TXD3_P14_4_OUT,
            &IfxLeth0_P2_MIIA_TXD3_P14_12_OUT,
        },
        {
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P2_MIIC_TXD3_P13_12_OUT,
            &IfxLeth0_P2_MIIC_TXD3_P14_4_OUT,
            &IfxLeth0_P2_MIIC_TXD3_P14_12_OUT,
        },
        {
            &IfxLeth0_P2_MIID_TXD3_P10_4_OUT,
            &IfxLeth0_P2_MIID_TXD3_P10_13_OUT,
            NULL_PTR,
        },
    },
};

IFX_CONST IfxLeth_P_OutEn *IfxLeth0_Mdc_OutEn_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MDC_OUTEN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MDC_P01_5_OUTEN,
        &IfxLeth0_P0_MDC_P02_1_OUTEN,
        &IfxLeth0_P0_MDC_P11_9_OUTEN,
        &IfxLeth0_P0_MDC_P14_1_OUTEN,
        &IfxLeth0_P0_MDC_P14_8_OUTEN,
        &IfxLeth0_P0_MDC_P14_12_OUTEN,
        &IfxLeth0_P0_MDC_P15_12_OUTEN,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MDC_P02_3_OUTEN,
        &IfxLeth0_P1_MDC_P14_2_OUTEN,
        &IfxLeth0_P1_MDC_P14_4_OUTEN,
        &IfxLeth0_P1_MDC_P15_7_OUTEN,
        &IfxLeth0_P1_MDC_P22_4_OUTEN,
        &IfxLeth0_P1_MDC_P22_8_OUTEN,
        &IfxLeth0_P1_MDC_P23_1_OUTEN,
        &IfxLeth0_P1_MDC_P30_5_OUTEN,
    },
    {
        &IfxLeth0_P2_MDC_P01_1_OUTEN,
        &IfxLeth0_P2_MDC_P10_0_OUTEN,
        &IfxLeth0_P2_MDC_P10_11_OUTEN,
        &IfxLeth0_P2_MDC_P13_10_OUTEN,
        &IfxLeth0_P2_MDC_P14_7_OUTEN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_Mdc_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MDC_OUT_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MDC_P12_0_OUT,
        &IfxLeth0_P0_MDC_P20_12_OUT,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_MDC_P11_9_OUT,
        &IfxLeth0_P1_MDC_P11_10_OUT,
        &IfxLeth0_P1_MDC_P14_14_OUT,
        &IfxLeth0_P1_MDC_P20_0_OUT,
    },
    {
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxLeth_P_InOut *IfxLeth0_Mdio_InOut_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MDIO_INOUT_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_MDIO_P14_9_INOUT,
        &IfxLeth0_P0_MDIO_P01_3_INOUT,
        &IfxLeth0_P0_MDIO_P02_4_INOUT,
        NULL_PTR,
        &IfxLeth0_P0_MDIO_P12_1_INOUT,
        &IfxLeth0_P0_MDIO_P15_11_INOUT,
        &IfxLeth0_P0_MDIO_P14_13_INOUT,
        &IfxLeth0_P0_MDIO_P21_2_INOUT,
    },
    {
        &IfxLeth0_P1_MDIO_P11_11_INOUT,
        &IfxLeth0_P1_MDIO_P14_3_INOUT,
        &IfxLeth0_P1_MDIO_P02_5_INOUT,
        &IfxLeth0_P1_MDIO_P11_6_INOUT,
        &IfxLeth0_P1_MDIO_P22_9_INOUT,
        &IfxLeth0_P1_MDIO_P30_12_INOUT,
        &IfxLeth0_P1_MDIO_P15_6_INOUT,
        NULL_PTR,
    },
    {
        &IfxLeth0_P2_MDIO_P01_14_INOUT,
        &IfxLeth0_P2_MDIO_P10_9_INOUT,
        &IfxLeth0_P2_MDIO_P14_6_INOUT,
        NULL_PTR,
        &IfxLeth0_P2_MDIO_P01_2_INOUT,
        &IfxLeth0_P2_MDIO_P10_15_INOUT,
        NULL_PTR,
        &IfxLeth0_P2_MDIO_P14_0_INOUT,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_Pps_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_PPS_OUT_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_PPS_P02_13_OUT,
        &IfxLeth0_P0_PPS_P14_2_OUT,
    },
    {
        &IfxLeth0_P1_PPS_P21_0_OUT,
        &IfxLeth0_P1_PPS_P32_6_OUT,
    },
    {
        &IfxLeth0_P2_PPS_P01_2_OUT,
        &IfxLeth0_P2_PPS_P02_11_OUT,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_RMII_Ref_Clk_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_RMII_REF_CLK_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_REFCLKA_P11_12_IN,
        &IfxLeth0_P0_REFCLKB_P21_4_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_REFCLKA_P15_0_IN,
        &IfxLeth0_P1_REFCLKB_P22_1_IN,
        &IfxLeth0_P1_REFCLKC_P22_3_IN,
        &IfxLeth0_P1_REFCLKD_P30_0_IN,
    },
    {
        &IfxLeth0_P2_REFCLKA_P14_0_IN,
        &IfxLeth0_P2_REFCLKB_P10_7_IN,
        &IfxLeth0_P2_REFCLKC_P14_0_IN,
        &IfxLeth0_P2_REFCLKD_P10_7_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_RMII_Rx_Crsdv_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_RMII_RX_CRSDV_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_RMII_CRSDVA_P11_14_IN,
        &IfxLeth0_P0_RMII_CRSDVB_P20_8_IN,
        NULL_PTR,
        NULL_PTR,
    },
    {
        &IfxLeth0_P1_RMII_CRSDVA_P15_1_IN,
        &IfxLeth0_P1_RMII_CRSDVB_P22_0_IN,
        &IfxLeth0_P1_RMII_CRSDVC_P22_6_IN,
        &IfxLeth0_P1_RMII_CRSDVD_P30_1_IN,
    },
    {
        &IfxLeth0_P2_RMII_CRSDVA_P15_13_IN,
        NULL_PTR,
        &IfxLeth0_P2_RMII_CRSDVC_P15_3_IN,
        &IfxLeth0_P2_RMII_CRSDVD_P10_3_IN,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_RMII_Tx_En_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_RMII_TX_EN_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_RMIIA_TXEN_P11_6_OUT,
            &IfxLeth0_P0_RMIIRA_TXEN_P11_6_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_RMIIB_TXEN_P20_6_OUT,
            &IfxLeth0_P0_RMIIRB_TXEN_P20_6_OUT,
            &IfxLeth0_P0_RMIIB_TXEN_P21_1_OUT,
            &IfxLeth0_P0_RMIIRB_TXEN_P21_1_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_RMIIA_TXEN_P15_4_OUT,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIIB_TXEN_P22_2_OUT,
            &IfxLeth0_P1_RMIIRB_TXEN_P22_2_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIIC_TXEN_P22_11_OUT,
            &IfxLeth0_P1_RMIIRC_TXEN_P22_11_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIID_TXEN_P30_11_OUT,
            &IfxLeth0_P1_RMIIRD_TXEN_P30_11_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_RMIIA_TXEN_P14_7_OUT,
            &IfxLeth0_P2_RMIIRA_TXEN_P14_7_OUT,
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
            &IfxLeth0_P2_RMIID_TXEN_P10_1_OUT,
            &IfxLeth0_P2_RMIIRD_TXEN_P10_1_OUT,
            &IfxLeth0_P2_RMIID_TXEN_P10_5_OUT,
            &IfxLeth0_P2_RMIIRD_TXEN_P10_5_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_RMII_Txd0_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_RMII_TXD0_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_RMIIA_TXD0_P11_3_OUT,
            &IfxLeth0_P0_RMIIRA_TXD0_P11_3_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_RMIIB_TXD0_P20_1_OUT,
            &IfxLeth0_P0_RMIIRB_TXD0_P20_1_OUT,
            &IfxLeth0_P0_RMIIB_TXD0_P20_10_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_RMIIA_TXD0_P15_5_OUT,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIIB_TXD0_P23_5_OUT,
            &IfxLeth0_P1_RMIIRB_TXD0_P23_5_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIIC_TXD0_P22_10_OUT,
            &IfxLeth0_P1_RMIIRC_TXD0_P22_10_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIID_TXD0_P30_9_OUT,
            &IfxLeth0_P1_RMIIRD_TXD0_P30_9_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_RMIIA_TXD0_P14_10_OUT,
            &IfxLeth0_P2_RMIIRA_TXD0_P14_10_OUT,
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
            &IfxLeth0_P2_RMIID_TXD0_P10_2_OUT,
            &IfxLeth0_P2_RMIIRD_TXD0_P10_2_OUT,
            &IfxLeth0_P2_RMIID_TXD0_P10_10_OUT,
            &IfxLeth0_P2_RMIIRD_TXD0_P10_10_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_RMII_Txd1_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_RMII_TXD1_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth0_P0_RMIIA_TXD1_P11_2_OUT,
            &IfxLeth0_P0_RMIIRA_TXD1_P11_2_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P0_RMIIB_TXD1_P20_7_OUT,
            &IfxLeth0_P0_RMIIB_TXD1_P20_9_OUT,
            &IfxLeth0_P0_RMIIB_TXD1_P21_0_OUT,
            &IfxLeth0_P0_RMIIRB_TXD1_P21_0_OUT,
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
    },
    {
        {
            &IfxLeth0_P1_RMIIA_TXD1_P15_7_OUT,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIIB_TXD1_P23_4_OUT,
            &IfxLeth0_P1_RMIIRB_TXD1_P23_4_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIIC_TXD1_P22_9_OUT,
            &IfxLeth0_P1_RMIIRC_TXD1_P22_9_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth0_P1_RMIID_TXD1_P30_10_OUT,
            &IfxLeth0_P1_RMIIRD_TXD1_P30_10_OUT,
            NULL_PTR,
            NULL_PTR,
        },
    },
    {
        {
            &IfxLeth0_P2_RMIIA_TXD1_P14_9_OUT,
            &IfxLeth0_P2_RMIIRA_TXD1_P14_9_OUT,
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
            &IfxLeth0_P2_RMIID_TXD1_P10_4_OUT,
            &IfxLeth0_P2_RMIIRD_TXD1_P10_4_OUT,
            &IfxLeth0_P2_RMIID_TXD1_P10_13_OUT,
            &IfxLeth0_P2_RMIIRD_TXD1_P10_13_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_TC14_Ed_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_TC14_ED_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_EDA_P14_9_IN,
        &IfxLeth0_P0_EDB_P01_3_IN,
        &IfxLeth0_P0_EDC_P02_4_IN,
        NULL_PTR,
        &IfxLeth0_P0_EDE_P12_1_IN,
        &IfxLeth0_P0_EDF_P15_11_IN,
        &IfxLeth0_P0_EDG_P14_13_IN,
        &IfxLeth0_P0_EDH_P21_2_IN,
    },
    {
        &IfxLeth0_P1_EDA_P11_11_IN,
        &IfxLeth0_P1_EDB_P14_3_IN,
        &IfxLeth0_P1_EDC_P02_5_IN,
        &IfxLeth0_P1_EDD_P11_6_IN,
        &IfxLeth0_P1_EDE_P22_9_IN,
        &IfxLeth0_P1_EDF_P30_12_IN,
        &IfxLeth0_P1_EDG_P15_6_IN,
        NULL_PTR,
    },
    {
        &IfxLeth0_P2_EDA_P01_14_IN,
        &IfxLeth0_P2_EDB_P10_9_IN,
        &IfxLeth0_P2_EDC_P14_6_IN,
        NULL_PTR,
        &IfxLeth0_P2_EDE_P01_2_IN,
        &IfxLeth0_P2_EDF_P10_15_IN,
        NULL_PTR,
        &IfxLeth0_P2_EDH_P14_0_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth0_TC14_Rxd_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_TC14_RXD_IN_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_RXDA_P14_8_IN,
        &IfxLeth0_P0_RXDB_P14_1_IN,
        &IfxLeth0_P0_RXDC_P02_1_IN,
        &IfxLeth0_P0_RXDD_P11_9_IN,
        &IfxLeth0_P0_RXDE_P15_1_IN,
        &IfxLeth0_P0_RXDF_P15_12_IN,
        &IfxLeth0_P0_RXDG_P01_5_IN,
        &IfxLeth0_P0_RXDH_P14_12_IN,
    },
    {
        &IfxLeth0_P1_RXDA_P14_4_IN,
        &IfxLeth0_P1_RXDB_P15_7_IN,
        &IfxLeth0_P1_RXDC_P02_3_IN,
        &IfxLeth0_P1_RXDD_P14_2_IN,
        &IfxLeth0_P1_RXDE_P22_8_IN,
        &IfxLeth0_P1_RXDF_P30_5_IN,
        &IfxLeth0_P1_RXDG_P23_1_IN,
        &IfxLeth0_P1_RXDH_P22_4_IN,
    },
    {
        &IfxLeth0_P2_RXDA_P01_1_IN,
        &IfxLeth0_P2_RXDB_P10_11_IN,
        &IfxLeth0_P2_RXDC_P14_7_IN,
        NULL_PTR,
        NULL_PTR,
        &IfxLeth0_P2_RXDF_P10_0_IN,
        &IfxLeth0_P2_RXDG_P13_10_IN,
        NULL_PTR,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth0_TC14_Txd_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_TC14_TXD_OUT_NUM_ITEMS] = {
    {
        &IfxLeth0_P0_TXD_P01_4_OUT,
        &IfxLeth0_P0_TXD_P02_0_OUT,
        &IfxLeth0_P0_TXD_P11_3_OUT,
        &IfxLeth0_P0_TXD_P14_0_OUT,
        &IfxLeth0_P0_TXD_P14_10_OUT,
        &IfxLeth0_P0_TXD_P15_0_OUT,
        &IfxLeth0_P0_TXD_P15_5_OUT,
        &IfxLeth0_P0_TXD_P15_13_OUT,
        &IfxLeth0_P0_TXD_P20_3_OUT,
        &IfxLeth0_P0_TXD_P20_10_OUT,
    },
    {
        &IfxLeth0_P1_TXD_P02_2_OUT,
        &IfxLeth0_P1_TXD_P11_12_OUT,
        &IfxLeth0_P1_TXD_P14_0_OUT,
        &IfxLeth0_P1_TXD_P14_3_OUT,
        &IfxLeth0_P1_TXD_P14_5_OUT,
        &IfxLeth0_P1_TXD_P15_5_OUT,
        &IfxLeth0_P1_TXD_P22_10_OUT,
        &IfxLeth0_P1_TXD_P23_5_OUT,
        &IfxLeth0_P1_TXD_P30_9_OUT,
        NULL_PTR,
    },
    {
        &IfxLeth0_P2_TXD_P01_0_OUT,
        &IfxLeth0_P2_TXD_P01_12_OUT,
        &IfxLeth0_P2_TXD_P10_1_OUT,
        &IfxLeth0_P2_TXD_P10_10_OUT,
        &IfxLeth0_P2_TXD_P13_9_OUT,
        &IfxLeth0_P2_TXD_P14_5_OUT,
        &IfxLeth0_P2_TXD_P14_10_OUT,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_Aux_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_P_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_AUX_P02_0_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Col_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_COL_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_COLA_P11_15_IN,
        &IfxLeth1_P0_COLB_P13_2_IN,
        &IfxLeth1_P0_COLC_P21_6_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Crs_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_CRS_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_CRSA_P11_11_IN,
        &IfxLeth1_P0_CRSB_P11_14_IN,
        NULL_PTR,
        &IfxLeth1_P0_CRSD_P20_8_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_RMII_Rxd0_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RMII_RXD0_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MII_RMII_RXD0A_P11_10_IN,
        &IfxLeth1_P0_MII_RMII_RXD0B_P20_12_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_RMII_Rxd1_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RMII_RXD1_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MII_RMII_RXD1A_P11_9_IN,
        &IfxLeth1_P0_MII_RMII_RXD1B_P20_11_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rx_Clk_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RX_CLK_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_RXCLKA_P11_12_IN,
        &IfxLeth1_P0_RXCLKB_P21_4_IN,
        &IfxLeth1_P0_RXCLKC_P12_0_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rx_Dv_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RX_DV_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MII_RXDVA_P11_14_IN,
        &IfxLeth1_P0_MII_RXDVB_P20_8_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rx_Er_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RX_ER_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MII_RXERA_P11_13_IN,
        &IfxLeth1_P0_MII_RXERB_P20_0_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rxd2_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RXD2_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MII_RXD2A_P11_8_IN,
        &IfxLeth1_P0_MII_RXD2B_P20_13_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rxd3_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RXD3_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MII_RXD3A_P11_7_IN,
        &IfxLeth1_P0_MII_RXD3B_P20_14_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Tx_Clk_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_TX_CLK_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_TXCLKA_P11_5_IN,
        &IfxLeth1_P0_TXCLKB_P20_3_IN,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Tx_En_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TX_EN_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_MIIA_TXEN_P11_6_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_MIIB_TXEN_P20_6_OUT,
            &IfxLeth1_P0_MIIB_TXEN_P21_1_OUT,
            &IfxLeth1_P0_MIIB_TXEN_P21_5_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Tx_Er_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TX_ER_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_MIIA_TXER_P11_4_OUT,
        },
        {
            &IfxLeth1_P0_MIIB_TXER_P20_6_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd0_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD0_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_MIIA_TXD0_P11_3_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_MIIB_TXD0_P20_1_OUT,
            &IfxLeth1_P0_MIIB_TXD0_P20_10_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd1_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD1_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_MIIA_TXD1_P11_2_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_MIIB_TXD1_P20_7_OUT,
            &IfxLeth1_P0_MIIB_TXD1_P20_9_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd2_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD2_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_MIIA_TXD2_P11_1_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_MIIB_TXD2_P20_0_OUT,
            &IfxLeth1_P0_MIIB_TXD2_P20_7_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd3_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD3_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_MIIA_TXD3_P11_0_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_MIIB_TXD3_P20_1_OUT,
            &IfxLeth1_P0_MIIB_TXD3_P20_7_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_OutEn *IfxLeth1_Mdc_OutEn_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MDC_OUTEN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MDC_P11_10_OUTEN,
        &IfxLeth1_P0_MDC_P11_13_OUTEN,
        &IfxLeth1_P0_MDC_P13_3_OUTEN,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_Mdc_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MDC_OUT_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MDC_P11_9_OUT,
        &IfxLeth1_P0_MDC_P11_13_OUT,
        &IfxLeth1_P0_MDC_P12_0_OUT,
    },
};

IFX_CONST IfxLeth_P_InOut *IfxLeth1_Mdio_InOut_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MDIO_INOUT_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_MDIO_P12_0_INOUT,
        &IfxLeth1_P0_MDIO_P10_2_INOUT,
        &IfxLeth1_P0_MDIO_P13_1_INOUT,
        NULL_PTR,
        &IfxLeth1_P0_MDIO_P11_15_INOUT,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_Pps_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_PPS_OUT_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_PPS0_P01_12_OUT,
        &IfxLeth1_P0_PPS1_P02_3_OUT,
        &IfxLeth1_P0_PPS1_P02_7_OUT,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_RMII_Ref_Clk_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_RMII_REF_CLK_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_REFCLKA_P11_12_IN,
        &IfxLeth1_P0_REFCLKB_P21_4_IN,
        &IfxLeth1_P0_REFCLKC_P12_0_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_RMII_Rx_Crsdv_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_RMII_RX_CRSDV_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_RMII_CRSDVA_P11_14_IN,
        &IfxLeth1_P0_RMII_CRSDVB_P20_8_IN,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_RMII_Tx_En_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_RMII_TX_EN_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_RMIIA_TXEN_P11_6_OUT,
            &IfxLeth1_P0_RMIIRA_TXEN_P11_6_OUT,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_RMIIB_TXEN_P20_6_OUT,
            &IfxLeth1_P0_RMIIRB_TXEN_P20_6_OUT,
            &IfxLeth1_P0_RMIIB_TXEN_P21_1_OUT,
            &IfxLeth1_P0_RMIIRB_TXEN_P21_1_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_RMII_Txd0_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_RMII_TXD0_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_RMIIA_TXD0_P11_3_OUT,
            &IfxLeth1_P0_RMIIRA_TXD0_P11_3_OUT,
            NULL_PTR,
        },
        {
            &IfxLeth1_P0_RMIIB_TXD0_P20_1_OUT,
            &IfxLeth1_P0_RMIIRB_TXD0_P20_1_OUT,
            &IfxLeth1_P0_RMIIB_TXD0_P20_10_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_RMII_Txd1_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_RMII_TXD1_OUT_NUM_ITEMS] = {
    {
        {
            &IfxLeth1_P0_RMIIA_TXD1_P11_2_OUT,
            &IfxLeth1_P0_RMIIRA_TXD1_P11_2_OUT,
        },
        {
            &IfxLeth1_P0_RMIIB_TXD1_P20_7_OUT,
            &IfxLeth1_P0_RMIIB_TXD1_P20_9_OUT,
        },
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_TC14_Ed_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_TC14_ED_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_EDA_P12_0_IN,
        NULL_PTR,
        &IfxLeth1_P0_EDC_P13_1_IN,
        NULL_PTR,
        &IfxLeth1_P0_EDE_P11_15_IN,
    },
};

IFX_CONST IfxLeth_P_In    *IfxLeth1_TC14_Rxd_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_TC14_RXD_IN_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_RXDA_P11_13_IN,
        NULL_PTR,
        &IfxLeth1_P0_RXDC_P13_3_IN,
        &IfxLeth1_P0_RXDD_P11_10_IN,
    },
};

IFX_CONST IfxLeth_P_Out   *IfxLeth1_TC14_Txd_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_TC14_TXD_OUT_NUM_ITEMS] = {
    {
        &IfxLeth1_P0_TXD_P11_3_OUT,
        &IfxLeth1_P0_TXD_P11_12_OUT,
        &IfxLeth1_P0_TXD_P13_2_OUT,
        &IfxLeth1_P0_TXD_P15_13_OUT,
        &IfxLeth1_P0_TXD_P20_10_OUT,
    },
};

/** \} */

#endif
