/**
 * \file IfxLeth_PinMap_TC49xN_BGA436_STD.h
 * \brief LETH  details
 * \ingroup IfxLld_Leth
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
 * \defgroup IfxLld_Leth_Pinmap Leth Pinmap Structure
 * \ingroup IfxLld_Leth
 * \defgroup IfxLld_Leth__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Leth_
 * \defgroup IfxLld_Leth__PinTables PinTables
 * \ingroup IfxLld_Leth_
 */

#ifndef IFXLETH_PINMAP_TC49XN_BGA436_STD_H
#define IFXLETH_PINMAP_TC49XN_BGA436_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxLeth_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXLETH0_PINMAP_NUM_PORTS                  3

#define IFXLETH0_PINMAP_NUM_GROUPS                 4

#define IFXLETH0_PINMAP_MII_TX_EN_OUT_NUM_ITEMS    3

#define IFXLETH0_PINMAP_MII_TX_ER_OUT_NUM_ITEMS    2

#define IFXLETH0_PINMAP_MII_TXD0_OUT_NUM_ITEMS     2

#define IFXLETH0_PINMAP_MII_TXD1_OUT_NUM_ITEMS     3

#define IFXLETH0_PINMAP_MII_TXD2_OUT_NUM_ITEMS     3

#define IFXLETH0_PINMAP_MII_TXD3_OUT_NUM_ITEMS     3

#define IFXLETH0_PINMAP_RMII_TX_EN_OUT_NUM_ITEMS   4

#define IFXLETH0_PINMAP_RMII_TXD0_OUT_NUM_ITEMS    4

#define IFXLETH0_PINMAP_RMII_TXD1_OUT_NUM_ITEMS    4

#define IFXLETH0_PINMAP_MII_COL_IN_NUM_ITEMS       4

#define IFXLETH0_PINMAP_MII_CRS_IN_NUM_ITEMS       4

#define IFXLETH0_PINMAP_MII_RMII_RXD0_IN_NUM_ITEMS 4

#define IFXLETH0_PINMAP_MII_RMII_RXD1_IN_NUM_ITEMS 4

#define IFXLETH0_PINMAP_MII_RX_CLK_IN_NUM_ITEMS    4

#define IFXLETH0_PINMAP_MII_RX_DV_IN_NUM_ITEMS     4

#define IFXLETH0_PINMAP_MII_RX_ER_IN_NUM_ITEMS     4

#define IFXLETH0_PINMAP_MII_RXD2_IN_NUM_ITEMS      4

#define IFXLETH0_PINMAP_MII_RXD3_IN_NUM_ITEMS      4

#define IFXLETH0_PINMAP_MII_TX_CLK_IN_NUM_ITEMS    4

#define IFXLETH0_PINMAP_MDC_OUT_NUM_ITEMS          4

#define IFXLETH0_PINMAP_MDC_OUTEN_NUM_ITEMS        8

#define IFXLETH0_PINMAP_MDIO_INOUT_NUM_ITEMS       8

#define IFXLETH0_PINMAP_P_IN_NUM_ITEMS             1

#define IFXLETH0_PINMAP_PPS_OUT_NUM_ITEMS          2

#define IFXLETH0_PINMAP_RMII_REF_CLK_IN_NUM_ITEMS  4

#define IFXLETH0_PINMAP_RMII_RX_CRSDV_IN_NUM_ITEMS 4

#define IFXLETH0_PINMAP_TC14_ED_IN_NUM_ITEMS       8

#define IFXLETH0_PINMAP_TC14_RXD_IN_NUM_ITEMS      8

#define IFXLETH0_PINMAP_TC14_TXD_OUT_NUM_ITEMS     10

#define IFXLETH1_PINMAP_NUM_PORTS                  1

#define IFXLETH1_PINMAP_NUM_GROUPS                 2

#define IFXLETH1_PINMAP_MII_TX_EN_OUT_NUM_ITEMS    3

#define IFXLETH1_PINMAP_MII_TX_ER_OUT_NUM_ITEMS    1

#define IFXLETH1_PINMAP_MII_TXD0_OUT_NUM_ITEMS     2

#define IFXLETH1_PINMAP_MII_TXD1_OUT_NUM_ITEMS     2

#define IFXLETH1_PINMAP_MII_TXD2_OUT_NUM_ITEMS     2

#define IFXLETH1_PINMAP_MII_TXD3_OUT_NUM_ITEMS     2

#define IFXLETH1_PINMAP_RMII_TX_EN_OUT_NUM_ITEMS   4

#define IFXLETH1_PINMAP_RMII_TXD0_OUT_NUM_ITEMS    3

#define IFXLETH1_PINMAP_RMII_TXD1_OUT_NUM_ITEMS    2

#define IFXLETH1_PINMAP_MII_COL_IN_NUM_ITEMS       3

#define IFXLETH1_PINMAP_MII_CRS_IN_NUM_ITEMS       4

#define IFXLETH1_PINMAP_MII_RMII_RXD0_IN_NUM_ITEMS 2

#define IFXLETH1_PINMAP_MII_RMII_RXD1_IN_NUM_ITEMS 2

#define IFXLETH1_PINMAP_MII_RX_CLK_IN_NUM_ITEMS    3

#define IFXLETH1_PINMAP_MII_RX_DV_IN_NUM_ITEMS     2

#define IFXLETH1_PINMAP_MII_RX_ER_IN_NUM_ITEMS     2

#define IFXLETH1_PINMAP_MII_RXD2_IN_NUM_ITEMS      2

#define IFXLETH1_PINMAP_MII_RXD3_IN_NUM_ITEMS      2

#define IFXLETH1_PINMAP_MII_TX_CLK_IN_NUM_ITEMS    2

#define IFXLETH1_PINMAP_MDC_OUT_NUM_ITEMS          3

#define IFXLETH1_PINMAP_MDC_OUTEN_NUM_ITEMS        3

#define IFXLETH1_PINMAP_MDIO_INOUT_NUM_ITEMS       5

#define IFXLETH1_PINMAP_P_IN_NUM_ITEMS             1

#define IFXLETH1_PINMAP_PPS_OUT_NUM_ITEMS          3

#define IFXLETH1_PINMAP_RMII_REF_CLK_IN_NUM_ITEMS  3

#define IFXLETH1_PINMAP_RMII_RX_CRSDV_IN_NUM_ITEMS 2

#define IFXLETH1_PINMAP_TC14_ED_IN_NUM_ITEMS       5

#define IFXLETH1_PINMAP_TC14_RXD_IN_NUM_ITEMS      4

#define IFXLETH1_PINMAP_TC14_TXD_OUT_NUM_ITEMS     5

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief PortX Auxilary Snapshot Signal
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_AUX_P02_6_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_COLA_P11_15_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_COLB_P15_12_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_COLC_P21_6_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_COLD_P20_9_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_CRSA_P11_11_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_CRSB_P11_14_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_CRSC_P20_1_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_CRSD_P20_8_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDA_P14_9_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDB_P01_3_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDC_P02_4_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDE_P12_1_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDF_P15_11_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDG_P14_13_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_EDH_P21_2_IN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P01_5_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P02_1_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P11_9_OUTEN;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MDC_P12_0_OUT;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P14_12_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P14_1_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P14_8_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P0_MDC_P15_12_OUTEN;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MDC_P20_12_OUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P01_3_INOUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P02_4_INOUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P12_1_INOUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P14_13_INOUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P14_9_INOUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P15_11_INOUT;

/** \brief LETH PortX MDIO interface data output combined with energy detection input (ED) of TC14 interface and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P0_MDIO_P21_2_INOUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD0_P11_3_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD1_P11_2_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD2_P11_1_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXD3_P11_0_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXEN_P11_6_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIA_TXER_P11_4_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD0_P20_10_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD0_P20_1_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD1_P20_7_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD1_P20_9_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD1_P21_0_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD2_P20_0_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD3_P20_1_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXD3_P20_7_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXEN_P20_6_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXEN_P21_1_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXEN_P21_5_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXER_P20_6_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_MIIB_TXER_P21_1_OUT;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD0A_P11_10_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD0B_P20_12_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD1A_P11_9_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RMII_RXD1B_P20_11_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXD2A_P11_8_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXD2B_P20_13_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXD3A_P11_7_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXD3B_P20_14_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXDVA_P11_14_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXDVB_P20_8_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXERA_P11_13_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXERB_P20_0_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_MII_RXERC_P21_7_IN;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_PPS_P02_13_OUT;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_PPS_P14_2_OUT;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_REFCLKA_P11_12_IN;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_REFCLKB_P21_4_IN;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIA_TXD0_P11_3_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIA_TXD1_P11_2_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIA_TXEN_P11_6_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD0_P20_10_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD0_P20_1_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD1_P20_7_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD1_P20_9_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXD1_P21_0_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXEN_P20_6_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIB_TXEN_P21_1_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRA_TXD0_P11_3_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRA_TXD1_P11_2_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRA_TXEN_P11_6_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXD0_P20_1_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXD1_P21_0_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXEN_P20_6_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_RMIIRB_TXEN_P21_1_OUT;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RMII_CRSDVA_P11_14_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RMII_CRSDVB_P20_8_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXCLKA_P11_12_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXCLKB_P21_4_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDA_P14_8_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDB_P14_1_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDC_P02_1_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDD_P11_9_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDE_P15_1_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDF_P15_12_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDG_P01_5_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_RXDH_P14_12_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_TXCLKA_P11_5_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P0_TXCLKB_P20_3_IN;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P01_4_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P02_0_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P11_3_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P14_0_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P14_10_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P15_0_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P15_13_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P15_5_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P20_10_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P0_TXD_P20_3_OUT;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_COLA_P22_2_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_COLC_P22_8_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_COLD_P31_2_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_CRSA_P15_12_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_CRSB_P22_6_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_CRSC_P24_0_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_CRSD_P30_12_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDA_P11_11_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDB_P14_3_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDC_P02_5_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDD_P11_6_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDE_P22_9_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDF_P30_12_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_EDG_P15_6_IN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P02_3_OUTEN;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MDC_P11_10_OUT;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MDC_P11_9_OUT;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MDC_P14_14_OUT;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P14_2_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P14_4_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P15_7_OUTEN;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MDC_P20_0_OUT;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P22_4_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P22_8_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P23_1_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P1_MDC_P30_5_OUTEN;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P02_5_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P11_11_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P11_6_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P14_3_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P15_6_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P22_9_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P1_MDIO_P30_12_INOUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD0_P15_5_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD1_P15_7_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD2_P15_10_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXD3_P15_11_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXEN_P15_4_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIA_TXER_P15_3_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD0_P23_5_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD1_P23_4_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD2_P23_3_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXD3_P23_2_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXEN_P22_2_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIB_TXER_P23_0_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD0_P22_10_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD1_P22_9_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD2_P23_3_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXD3_P23_2_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXEN_P22_11_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIIC_TXER_P23_0_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD0_P30_9_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD1_P30_10_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD2_P30_6_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIID_TXD3_P30_7_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIID_TXEN_P30_11_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_MIID_TXER_P30_8_OUT;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0A_P15_8_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0B_P22_3_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0C_P22_4_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD0D_P30_5_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1A_P15_6_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1B_P23_1_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1C_P23_7_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RMII_RXD1D_P30_4_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD2A_P15_14_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD2B_P23_6_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD2C_P23_6_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD2D_P30_3_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD3A_P15_15_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD3B_P22_11_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD3C_P23_5_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXD3D_P30_2_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXDVA_P15_1_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXDVB_P22_0_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXDVC_P22_6_IN;

/** \brief
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXDVD_P30_1_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXERA_P14_4_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXERB_P32_7_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXERC_P22_2_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_MII_RXERD_P31_6_IN;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_PPS_P21_0_OUT;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_PPS_P32_6_OUT;

/** \brief PortX Reference Clock REFCLK RMII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_REFCLKA_P15_0_IN;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_REFCLKB_P22_1_IN;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_REFCLKC_P22_3_IN;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_REFCLKD_P30_0_IN;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIA_TXD0_P15_5_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIA_TXD1_P15_7_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIA_TXEN_P15_4_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIB_TXD0_P23_5_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIB_TXD1_P23_4_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIB_TXEN_P22_2_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIC_TXD0_P22_10_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIC_TXD1_P22_9_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIC_TXEN_P22_11_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIID_TXD0_P30_9_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIID_TXD1_P30_10_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIID_TXEN_P30_11_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRB_TXD0_P23_5_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRB_TXD1_P23_4_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRB_TXEN_P22_2_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRC_TXD0_P22_10_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRC_TXD1_P22_9_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRC_TXEN_P22_11_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRD_TXD0_P30_9_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRD_TXD1_P30_10_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_RMIIRD_TXEN_P30_11_OUT;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVA_P15_1_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVB_P22_0_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVC_P22_6_IN;

/** \brief
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RMII_CRSDVD_P30_1_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXCLKA_P15_0_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXCLKB_P22_1_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXCLKC_P22_3_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXCLKD_P30_0_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDA_P14_4_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDB_P15_7_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDC_P02_3_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDD_P14_2_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDE_P22_8_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDF_P30_5_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDG_P23_1_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_RXDH_P22_4_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_TXCLKA_P15_2_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_TXCLKB_P22_7_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_TXCLKC_P22_7_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P1_TXCLKD_P31_7_IN;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P02_2_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P11_12_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P14_0_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P14_3_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P14_5_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P15_5_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P22_10_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P23_5_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P1_TXD_P30_9_OUT;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_COLA_P10_10_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_COLB_P01_11_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_COLC_P13_1_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_COLD_P01_13_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_CRSB_P10_4_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_CRSC_P13_2_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_CRSD_P02_10_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_EDA_P01_14_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_EDB_P10_9_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_EDC_P14_6_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_EDE_P01_2_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_EDF_P10_15_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_EDH_P14_0_IN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P2_MDC_P01_1_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P2_MDC_P10_0_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P2_MDC_P10_11_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P2_MDC_P13_10_OUTEN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth0_P2_MDC_P14_7_OUTEN;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P2_MDIO_P01_14_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P2_MDIO_P01_2_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P2_MDIO_P10_15_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P2_MDIO_P10_9_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P2_MDIO_P14_0_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth0_P2_MDIO_P14_6_INOUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD0_P14_10_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD1_P14_9_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD2_P14_13_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD3_P13_3_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD3_P14_12_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXD3_P14_4_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXEN_P14_7_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIA_TXER_P14_11_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD0_P14_10_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD1_P14_9_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD2_P13_0_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD2_P13_13_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD2_P14_13_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD3_P13_12_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD3_P14_12_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXD3_P14_4_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXEN_P14_7_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXER_P13_11_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIIC_TXER_P14_11_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD0_P10_10_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD0_P10_2_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD1_P10_13_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD1_P10_4_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD2_P10_10_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD2_P10_6_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD3_P10_13_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXD3_P10_4_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXEN_P10_1_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXEN_P10_5_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_MIID_TXER_P10_14_OUT;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0A_P14_1_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0B_P10_0_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0C_P14_1_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD0D_P10_0_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1A_P14_3_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1B_P10_8_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1C_P14_3_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RMII_RXD1D_P10_8_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD2A_P14_14_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD2B_P10_2_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD2C_P14_6_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD2D_P10_11_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD3A_P14_15_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD3B_P10_1_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD3C_P14_5_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXD3D_P10_9_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXDVA_P15_13_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXDVC_P15_3_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXDVD_P10_3_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXERA_P14_2_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXERC_P14_2_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_MII_RXERD_P01_9_IN;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_PPS_P01_2_OUT;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_PPS_P02_11_OUT;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_REFCLKA_P14_0_IN;

/** \brief PortX Reference Clock REFCLK RMII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_REFCLKB_P10_7_IN;

/** \brief PortX Reference Clock REFCLK RMII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_REFCLKC_P14_0_IN;

/** \brief RMII Reference Clock from Port11
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_REFCLKD_P10_7_IN;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIA_TXD0_P14_10_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIA_TXD1_P14_9_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIA_TXEN_P14_7_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD0_P10_10_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD0_P10_2_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD1_P10_13_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXD1_P10_4_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXEN_P10_1_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIID_TXEN_P10_5_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRA_TXD0_P14_10_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRA_TXD1_P14_9_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRA_TXEN_P14_7_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD0_P10_10_OUT;

/** \brief RMII TXD0 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD0_P10_2_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD1_P10_13_OUT;

/** \brief RMII TXD1 control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXD1_P10_4_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXEN_P10_1_OUT;

/** \brief RMII TXEN control to PAD
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_RMIIRD_TXEN_P10_5_OUT;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RMII_CRSDVA_P15_13_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RMII_CRSDVC_P15_3_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RMII_CRSDVD_P10_3_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXCLKA_P14_0_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXCLKB_P10_7_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXCLKC_P14_0_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXCLKD_P10_7_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXDA_P01_1_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXDB_P10_11_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXDC_P14_7_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXDF_P10_0_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_RXDG_P13_10_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_TXCLKA_P14_8_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_TXCLKB_P10_14_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_TXCLKC_P14_8_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth0_P2_TXCLKD_P10_15_IN;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P01_0_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P01_12_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P10_10_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P10_1_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P13_9_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P14_10_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth0_P2_TXD_P14_5_OUT;

/** \brief PortX Auxilary Snapshot Signal
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_AUX_P02_0_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_COLA_P11_15_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_COLB_P13_2_IN;

/** \brief PortX Collision MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_COLC_P21_6_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_CRSA_P11_11_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_CRSB_P11_14_IN;

/** \brief PortX Carrier Sense MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_CRSD_P20_8_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_EDA_P12_0_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_EDC_P13_1_IN;

/** \brief PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_EDE_P11_15_IN;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth1_P0_MDC_P11_10_OUTEN;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MDC_P11_13_OUT;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth1_P0_MDC_P11_13_OUTEN;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MDC_P11_9_OUT;

/** \brief PortX MDIO Interface Clock MDC and "RXD Out" of TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MDC_P12_0_OUT;

/** \brief PortX MDC Output Enable for TC14 (RXD and MDC Share a bidrectional PIN)
 */
IFX_EXTERN IfxLeth_P_OutEn IfxLeth1_P0_MDC_P13_3_OUTEN;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth1_P0_MDIO_P10_2_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth1_P0_MDIO_P11_15_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth1_P0_MDIO_P12_0_INOUT;

/** \brief PortX MDIO Data Output (and TC14 ED Output) and PortX MDIO Data Input and TC14 ED (Input)
 */
IFX_EXTERN IfxLeth_P_InOut IfxLeth1_P0_MDIO_P13_1_INOUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD0_P11_3_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD1_P11_2_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD2_P11_1_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXD3_P11_0_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXEN_P11_6_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIA_TXER_P11_4_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD0_P20_10_OUT;

/** \brief LETH PortX MII transmit data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD0_P20_1_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD1_P20_7_OUT;

/** \brief LETH PortX MII transmit data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD1_P20_9_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD2_P20_0_OUT;

/** \brief LETH PortX MII transmit data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD2_P20_7_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD3_P20_1_OUT;

/** \brief LETH PortX MII transmit data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXD3_P20_7_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXEN_P20_6_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXEN_P21_1_OUT;

/** \brief LETH PortX MII transmit enable pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXEN_P21_5_OUT;

/** \brief LETH PortX MII transmit error pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_MIIB_TXER_P20_6_OUT;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD0A_P11_10_IN;

/** \brief LETH PortX MII and RMII receive data bit 0 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD0B_P20_12_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD1A_P11_9_IN;

/** \brief LETH PortX MII and RMII receive data bit 1 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RMII_RXD1B_P20_11_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXD2A_P11_8_IN;

/** \brief LETH PortX MII and RMII receive data bit 2 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXD2B_P20_13_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXD3A_P11_7_IN;

/** \brief LETH PortX MII and RMII receive data bit 3 pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXD3B_P20_14_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXDVA_P11_14_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXDVB_P20_8_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXERA_P11_13_IN;

/** \brief LETH PortX MII receive error pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_MII_RXERB_P20_0_IN;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_PPS0_P01_12_OUT;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_PPS1_P02_3_OUT;

/** \brief PortX Pulse Per Second Signal from Precision Time Protocol
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_PPS1_P02_7_OUT;

/** \brief PortX Reference Clock REFCLK RMII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_REFCLKA_P11_12_IN;

/** \brief PortX Reference Clock REFCLK RMII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_REFCLKB_P21_4_IN;

/** \brief PortX Reference Clock REFCLK RMII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_REFCLKC_P12_0_IN;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIA_TXD0_P11_3_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIA_TXD1_P11_2_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIA_TXEN_P11_6_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD0_P20_10_OUT;

/** \brief RMII TXD0 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD0_P20_1_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD1_P20_7_OUT;

/** \brief RMII TXD1 Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXD1_P20_9_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXEN_P20_6_OUT;

/** \brief RMII TXEN Pipelined
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIB_TXEN_P21_1_OUT;

/** \brief
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIRA_TXD0_P11_3_OUT;

/** \brief
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIRA_TXD1_P11_2_OUT;

/** \brief
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIRA_TXEN_P11_6_OUT;

/** \brief
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIRB_TXD0_P20_1_OUT;

/** \brief
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIRB_TXEN_P20_6_OUT;

/** \brief
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_RMIIRB_TXEN_P21_1_OUT;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RMII_CRSDVA_P11_14_IN;

/** \brief MII RXDV and RMII CRSDV Pipelined
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RMII_CRSDVB_P20_8_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RXCLKA_P11_12_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RXCLKB_P21_4_IN;

/** \brief PortX Receive Clock RXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RXCLKC_P12_0_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RXDA_P11_13_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RXDC_P13_3_IN;

/** \brief PortX Receive Data - RX TC14
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_RXDD_P11_10_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_TXCLKA_P11_5_IN;

/** \brief PortX Transmit Clock Output TXCLK MII
 */
IFX_EXTERN IfxLeth_P_In    IfxLeth1_P0_TXCLKB_P20_3_IN;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_TXD_P11_12_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_TXD_P11_3_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_TXD_P13_2_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_TXD_P15_13_OUT;

/** \brief PortX Transmit Data TXD TC14
 */
IFX_EXTERN IfxLeth_P_Out   IfxLeth1_P0_TXD_P20_10_OUT;

/** \addtogroup IfxLld_Leth__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxLeth0_Aux_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_Aux_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_P_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Col_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Col_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_COL_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Crs_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Crs_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_CRS_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_RMII_Rxd0_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_RMII_Rxd0_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RMII_RXD0_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_RMII_Rxd1_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_RMII_Rxd1_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RMII_RXD1_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Rx_Clk_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rx_Clk_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RX_CLK_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Rx_Dv_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rx_Dv_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RX_DV_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Rx_Er_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rx_Er_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RX_ER_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Rxd2_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rxd2_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RXD2_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Rxd3_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Rxd3_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_RXD3_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Tx_Clk_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_MII_Tx_Clk_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MII_TX_CLK_IN_NUM_ITEMS];

/** \brief IfxLeth0_MII_Tx_En_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Tx_En_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TX_EN_OUT_NUM_ITEMS];

/** \brief IfxLeth0_MII_Tx_Er_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Tx_Er_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TX_ER_OUT_NUM_ITEMS];

/** \brief IfxLeth0_MII_Txd0_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd0_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD0_OUT_NUM_ITEMS];

/** \brief IfxLeth0_MII_Txd1_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd1_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD1_OUT_NUM_ITEMS];

/** \brief IfxLeth0_MII_Txd2_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd2_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD2_OUT_NUM_ITEMS];

/** \brief IfxLeth0_MII_Txd3_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_MII_Txd3_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_MII_TXD3_OUT_NUM_ITEMS];

/** \brief IfxLeth0_Mdc_OutEn Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_OutEn *IfxLeth0_Mdc_OutEn_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MDC_OUTEN_NUM_ITEMS];

/** \brief IfxLeth0_Mdc_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_Mdc_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MDC_OUT_NUM_ITEMS];

/** \brief IfxLeth0_Mdio_InOut Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_InOut *IfxLeth0_Mdio_InOut_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_MDIO_INOUT_NUM_ITEMS];

/** \brief IfxLeth0_Pps_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_Pps_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_PPS_OUT_NUM_ITEMS];

/** \brief IfxLeth0_RMII_Ref_Clk_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_RMII_Ref_Clk_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_RMII_REF_CLK_IN_NUM_ITEMS];

/** \brief IfxLeth0_RMII_Rx_Crsdv_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_RMII_Rx_Crsdv_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_RMII_RX_CRSDV_IN_NUM_ITEMS];

/** \brief IfxLeth0_RMII_Tx_En_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_RMII_Tx_En_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_RMII_TX_EN_OUT_NUM_ITEMS];

/** \brief IfxLeth0_RMII_Txd0_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_RMII_Txd0_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_RMII_TXD0_OUT_NUM_ITEMS];

/** \brief IfxLeth0_RMII_Txd1_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_RMII_Txd1_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_NUM_GROUPS][IFXLETH0_PINMAP_RMII_TXD1_OUT_NUM_ITEMS];

/** \brief IfxLeth0_TC14_Ed_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_TC14_Ed_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_TC14_ED_IN_NUM_ITEMS];

/** \brief IfxLeth0_TC14_Rxd_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth0_TC14_Rxd_In_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_TC14_RXD_IN_NUM_ITEMS];

/** \brief IfxLeth0_TC14_Txd_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth0_TC14_Txd_Out_pinTable[IFXLETH0_PINMAP_NUM_PORTS][IFXLETH0_PINMAP_TC14_TXD_OUT_NUM_ITEMS];

/** \brief IfxLeth1_Aux_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_Aux_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_P_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Col_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Col_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_COL_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Crs_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Crs_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_CRS_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_RMII_Rxd0_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_RMII_Rxd0_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RMII_RXD0_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_RMII_Rxd1_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_RMII_Rxd1_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RMII_RXD1_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Rx_Clk_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rx_Clk_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RX_CLK_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Rx_Dv_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rx_Dv_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RX_DV_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Rx_Er_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rx_Er_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RX_ER_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Rxd2_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rxd2_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RXD2_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Rxd3_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Rxd3_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_RXD3_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Tx_Clk_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_MII_Tx_Clk_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MII_TX_CLK_IN_NUM_ITEMS];

/** \brief IfxLeth1_MII_Tx_En_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Tx_En_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TX_EN_OUT_NUM_ITEMS];

/** \brief IfxLeth1_MII_Tx_Er_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Tx_Er_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TX_ER_OUT_NUM_ITEMS];

/** \brief IfxLeth1_MII_Txd0_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd0_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD0_OUT_NUM_ITEMS];

/** \brief IfxLeth1_MII_Txd1_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd1_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD1_OUT_NUM_ITEMS];

/** \brief IfxLeth1_MII_Txd2_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd2_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD2_OUT_NUM_ITEMS];

/** \brief IfxLeth1_MII_Txd3_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_MII_Txd3_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_MII_TXD3_OUT_NUM_ITEMS];

/** \brief IfxLeth1_Mdc_OutEn Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_OutEn *IfxLeth1_Mdc_OutEn_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MDC_OUTEN_NUM_ITEMS];

/** \brief IfxLeth1_Mdc_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_Mdc_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MDC_OUT_NUM_ITEMS];

/** \brief IfxLeth1_Mdio_InOut Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_InOut *IfxLeth1_Mdio_InOut_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_MDIO_INOUT_NUM_ITEMS];

/** \brief IfxLeth1_Pps_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_Pps_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_PPS_OUT_NUM_ITEMS];

/** \brief IfxLeth1_RMII_Ref_Clk_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_RMII_Ref_Clk_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_RMII_REF_CLK_IN_NUM_ITEMS];

/** \brief IfxLeth1_RMII_Rx_Crsdv_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_RMII_Rx_Crsdv_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_RMII_RX_CRSDV_IN_NUM_ITEMS];

/** \brief IfxLeth1_RMII_Tx_En_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_RMII_Tx_En_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_RMII_TX_EN_OUT_NUM_ITEMS];

/** \brief IfxLeth1_RMII_Txd0_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_RMII_Txd0_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_RMII_TXD0_OUT_NUM_ITEMS];

/** \brief IfxLeth1_RMII_Txd1_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_RMII_Txd1_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_NUM_GROUPS][IFXLETH1_PINMAP_RMII_TXD1_OUT_NUM_ITEMS];

/** \brief IfxLeth1_TC14_Ed_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_TC14_Ed_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_TC14_ED_IN_NUM_ITEMS];

/** \brief IfxLeth1_TC14_Rxd_In Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_In    *IfxLeth1_TC14_Rxd_In_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_TC14_RXD_IN_NUM_ITEMS];

/** \brief IfxLeth1_TC14_Txd_Out Table
 */
IFX_EXTERN IFX_CONST IfxLeth_P_Out   *IfxLeth1_TC14_Txd_Out_pinTable[IFXLETH1_PINMAP_NUM_PORTS][IFXLETH1_PINMAP_TC14_TXD_OUT_NUM_ITEMS];

/** \} */

#endif /* IFXLETH_PINMAP_TC49XN_BGA436_STD_H */
