/**********************************************************************************************************************
 * \file kit_tc497n_lite.h
 * \copyright Copyright (C) 2026 Infineon Technologies AG. All rights reserved.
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
 *********************************************************************************************************************/

/* Board definitions of KIT_TC497N_LITE */

#ifndef KIT_TC497N_LITE_H
#define KIT_TC497N_LITE_H

#include "board.h"

#define IFX_PIN_PACKAGE_BGA292_COM

#include "_PinMap/IfxPort_PinMap.h"
#include "_PinMap/IfxAsclin_PinMap.h"
#include "_PinMap/IfxLeth_PinMap.h"
#include "_PinMap/IfxCan_PinMap.h"
#include "_PinMap/IfxScu_PinMap.h"
#include "_PinMap/IfxI2c_PinMap.h"
#include "_PinMap/IfxQspi_PinMap.h"
#include "_PinMap/IfxAdc_PinMap.h"
#include "_PinMap/IfxEgtm_PinMap.h"

#define BOARD_USER_LED_1        IfxPort_P22_7
#define BOARD_USER_LED_2        IfxPort_P22_6
#define BOARD_USER_LED_3        IfxPort_P34_1

#define BOARD_USER_BUTTON_1     IfxPort_P22_8

/* LED aliases */
#define LED_1                   BOARD_USER_LED_1
#define LED_2                   BOARD_USER_LED_2
#define LED_3                   BOARD_USER_LED_3
#define BOARD_USER_LED          BOARD_USER_LED_1

/* BUTTON aliases */
#define BUTTON_1                BOARD_USER_BUTTON_1
#define BOARD_USER_BUTTON       BOARD_USER_BUTTON_1

#define BOARD_POTI              IfxAdc_Tmadc_TMADC0CH0_AN0_IN

#define BOARD_DEBUG_UART_RX     IfxAsclin0_RXA_F_P14_1_IN
#define BOARD_DEBUG_UART_TX     IfxAsclin0_TX_F_P14_0_OUT

#define BOARD_LETH0_P0_PHYADR   0
#define BOARD_LETH0_P0_INTB     IfxScu_REQ4A_P33_7_IN
#define BOARD_LETH0_P0_CSRDV    IfxLeth0_P0_RMII_CRSDVA_P11_14_IN
#define BOARD_LETH0_P0_RXD0     IfxLeth0_P0_MII_RMII_RXD0A_P11_10_IN
#define BOARD_LETH0_P0_RXD1     IfxLeth0_P0_MII_RMII_RXD1A_P11_9_IN
#define BOARD_LETH0_P0_REFCLK   IfxLeth0_P0_REFCLKA_P11_12_IN
#define BOARD_LETH0_P0_TXEN     IfxLeth0_P0_RMIIA_TXEN_P11_6_OUT
#define BOARD_LETH0_P0_TXD0     IfxLeth0_P0_RMIIA_TXD0_P11_3_OUT
#define BOARD_LETH0_P0_TXD1     IfxLeth0_P0_RMIIA_TXD1_P11_2_OUT
#define BOARD_LETH0_P0_MDC      IfxLeth0_P0_MDC_P12_0_OUT
#define BOARD_LETH0_P0_MDIO     IfxLeth0_P0_MDIO_P12_1_INOUT

#define BOARD_CAN0_N1_TXD       IfxCan_TXD01_P01_3_OUT
#define BOARD_CAN0_N1_RXD       IfxCan_RXD01C_P01_4_IN
#define BOARD_CAN0_N1_STB       IfxPort_P22_11

#define BOARD_I2C_SCL           IfxI2c0_SCL_P13_1_INOUT
#define BOARD_I2C_SDA           IfxI2c0_SDA_P13_2_INOUT
#define BOARD_SPI_SCLK          IfxQspi2_SCLK_P03_1_OUT
#define BOARD_SPI_MTSR          IfxQspi2_MTSR_P03_2_OUT
#define BOARD_SPI_MRST          IfxQspi2_MRSTB_P03_0_IN
#define BOARD_SPI_CS            IfxQspi2_SLSO0_P15_2_OUT
#define BOARD_TXD               IfxAsclin0_TX_P15_2_OUT
#define BOARD_RXD               IfxAsclin0_RXB_P15_3_IN

#define BOARD_ADC0              IfxAdc_Tmadc_TMADC2CH11_P00_1_IN
#define BOARD_ADC1              IfxAdc_Tmadc_TMADC2CH10_P00_2_IN
#define BOARD_ADC2              IfxAdc_Tmadc_TMADC2CH9_P00_3_IN
#define BOARD_ADC3              IfxAdc_Tmadc_TMADC2CH8_P00_4_IN
#define BOARD_ADC4              IfxAdc_Tmadc_TMADC2CH7_P00_5_IN
#define BOARD_ADC5              IfxAdc_Tmadc_TMADC2CH6_P00_6_IN

#define BOARD_I2C_SCL_S2G       BOARD_I2C_SCL
#define BOARD_I2C_SDA_S2G       BOARD_I2C_SDA
#define BOARD_SPI_SCLK_S2G      IfxQspi3_SCLK_P01_7_OUT
#define BOARD_SPI_MTSR_S2G      IfxQspi3_MTSR_P01_6_OUT
#define BOARD_SPI_MRST_S2G      IfxQspi3_MRSTC_P01_5_IN
#define BOARD_SPI_CS_S2G        IfxQspi3_SLSO0_P03_4_OUT

#define BOARD_AN1_S2G1          IfxAdc_Tmadc_TMADC1CH4_AN16_IN
#define BOARD_AN2_S2G1          IfxAdc_Tmadc_TMADC1CH5_P40_10_IN
#define BOARD_INT_S2G1          IfxScu_REQ3A_P10_3_IN
#define BOARD_PWM_S2G1
#define BOARD_RXD_S2G1          IfxAsclin2_RXC_P02_10_IN
#define BOARD_TXD_S2G1          IfxAsclin2_TX_P02_9_OUT
#define BOARD_RST_S2G1          IfxPort_P23_4
#define BOARD_GPIO1_S2G1        IfxPort_P32_2
#define BOARD_SPI_CS_S2G1       IfxQspi3_SLSO3_F_P02_2_OUT

#define BOARD_AN1_S2G2          IfxAdc_Tmadc_TMADC1CH6_P40_11_IN
#define BOARD_AN2_S2G2          IfxAdc_Tmadc_TMADC1CH6_P40_12_IN
#define BOARD_INT_S2G2          IfxScu_REQ1B_P10_8_IN
#define BOARD_PWM_S2G2
#define BOARD_RXD_S2G2          IfxAsclin3_RXC_F_P20_3_IN
#define BOARD_TXD_S2G2          IfxAsclin3_TX_F_P20_0_OUT
#define BOARD_RST_S2G2          IfxPort_P02_11
#define BOARD_GPIO1_S2G2        IfxPort_P32_5
#define BOARD_SPI_CS_S2G2       IfxQspi3_SLSO6_P00_8_OUT

#define BOARD_AN_MB             IfxAdc_Tmadc_TMADC0CH10_AN10_IN
#define BOARD_RST_MB            IfxPort_P10_6
#define BOARD_PWM_MB
#define BOARD_INT_MB            IfxScu_REQ0B_P10_7_IN
#define BOARD_TXD_MB            IfxAsclin1_TX_F_P15_0_OUT
#define BOARD_RXD_MB            IfxAsclin1_RXA_F_P15_1_IN
#define BOARD_SPI_SCLK_MB       IfxQspi2_SCLK_P15_8_OUT
#define BOARD_SPI_MTSR_MB       IfxQspi2_MTSR_P15_6_OUT
#define BOARD_SPI_MRST_MB       IfxQspi2_MRSTB_P15_7_IN
#define BOARD_SPI_CS_MB         IfxQspi2_SLSO0_P14_7_OUT

#endif
