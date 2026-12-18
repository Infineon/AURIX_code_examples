/**
 * \file IfxGpt12_PinMap_TC46x_BGA436_STD.c
 * \brief GPT12  details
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
#if defined(DEVICE_TC46X) && defined(IFX_PIN_PACKAGE_BGA436_STD)
#include "IfxGpt12_PinMap_TC46x_BGA436_STD.h"

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IfxGpt12_Capin_In  IfxGpt120_CAPINA_P13_2_IN = {&MODULE_GPT120, {&MODULE_P13, 2}, Ifx_RxSel_a};

IfxGpt12_Capin_In  IfxGpt120_CAPINB3_P33_2_IN = {&MODULE_GPT120, {&MODULE_P33, 2}, Ifx_RxSel_h};

IfxGpt12_TxEud_In  IfxGpt120_T2EUDA_P02_14_IN = {&MODULE_GPT120, 2, {&MODULE_P02, 14}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt120_T2EUDB_P33_6_IN = {&MODULE_GPT120, 2, {&MODULE_P33, 6}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt120_T2INA_P00_7_IN = {&MODULE_GPT120, 2, {&MODULE_P00, 7}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt120_T2INB_P33_7_IN = {&MODULE_GPT120, 2, {&MODULE_P33, 7}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt120_T3EUDA_P02_7_IN = {&MODULE_GPT120, 3, {&MODULE_P02, 7}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt120_T3EUDB_P10_7_IN = {&MODULE_GPT120, 3, {&MODULE_P10, 7}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt120_T3INA_P02_6_IN = {&MODULE_GPT120, 3, {&MODULE_P02, 6}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt120_T3INB_P10_4_IN = {&MODULE_GPT120, 3, {&MODULE_P10, 4}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt120_T3OUT_P10_6_OUT = {&MODULE_GPT120, 3, {&MODULE_P10, 6}, IfxPort_OutputIdx_alt4};

IfxGpt12_TxOut_Out IfxGpt120_T3OUT_P21_6_OUT = {&MODULE_GPT120, 3, {&MODULE_P21, 6}, IfxPort_OutputIdx_alt7};

IfxGpt12_TxEud_In  IfxGpt120_T4EUDA_P00_9_IN = {&MODULE_GPT120, 4, {&MODULE_P00, 9}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt120_T4EUDB_P33_5_IN = {&MODULE_GPT120, 4, {&MODULE_P33, 5}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt120_T4INA_P02_8_IN = {&MODULE_GPT120, 4, {&MODULE_P02, 8}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt120_T4INB_P10_8_IN = {&MODULE_GPT120, 4, {&MODULE_P10, 8}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt120_T5EUDA_P21_6_IN = {&MODULE_GPT120, 5, {&MODULE_P21, 6}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt120_T5EUDB_P10_1_IN = {&MODULE_GPT120, 5, {&MODULE_P10, 1}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt120_T5INA_P21_7_IN = {&MODULE_GPT120, 5, {&MODULE_P21, 7}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt120_T5INB_P10_3_IN = {&MODULE_GPT120, 5, {&MODULE_P10, 3}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt120_T6EUDA_P20_0_IN = {&MODULE_GPT120, 6, {&MODULE_P20, 0}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt120_T6EUDB_P10_0_IN = {&MODULE_GPT120, 6, {&MODULE_P10, 0}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt120_T6INA_P20_3_IN = {&MODULE_GPT120, 6, {&MODULE_P20, 3}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt120_T6INB_P10_2_IN = {&MODULE_GPT120, 6, {&MODULE_P10, 2}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt120_T6OUT_P10_5_OUT = {&MODULE_GPT120, 6, {&MODULE_P10, 5}, IfxPort_OutputIdx_alt5};

IfxGpt12_TxOut_Out IfxGpt120_T6OUT_P21_7_OUT = {&MODULE_GPT120, 6, {&MODULE_P21, 7}, IfxPort_OutputIdx_alt7};

IfxGpt12_Capin_In  IfxGpt121_CAPINA_P00_0_IN = {&MODULE_GPT121, {&MODULE_P00, 0}, Ifx_RxSel_a};

IfxGpt12_Capin_In  IfxGpt121_CAPINB3_P02_1_IN = {&MODULE_GPT121, {&MODULE_P02, 1}, Ifx_RxSel_h};

IfxGpt12_TxEud_In  IfxGpt121_T2EUDA_P00_2_IN = {&MODULE_GPT121, 2, {&MODULE_P00, 2}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt121_T2EUDB_P11_11_IN = {&MODULE_GPT121, 2, {&MODULE_P11, 11}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt121_T2INA_P00_1_IN = {&MODULE_GPT121, 2, {&MODULE_P00, 1}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt121_T2INB_P11_10_IN = {&MODULE_GPT121, 2, {&MODULE_P11, 10}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt121_T3EUDA_P00_10_IN = {&MODULE_GPT121, 3, {&MODULE_P00, 10}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt121_T3EUDB_P11_3_IN = {&MODULE_GPT121, 3, {&MODULE_P11, 3}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt121_T3INA_P00_11_IN = {&MODULE_GPT121, 3, {&MODULE_P00, 11}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt121_T3INB_P11_2_IN = {&MODULE_GPT121, 3, {&MODULE_P11, 2}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt121_T3OUT_P00_6_OUT = {&MODULE_GPT121, 3, {&MODULE_P00, 6}, IfxPort_OutputIdx_alt7};

IfxGpt12_TxOut_Out IfxGpt121_T3OUT_P11_9_OUT = {&MODULE_GPT121, 3, {&MODULE_P11, 9}, IfxPort_OutputIdx_alt6};

IfxGpt12_TxEud_In  IfxGpt121_T4EUDA_P02_12_IN = {&MODULE_GPT121, 4, {&MODULE_P02, 12}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt121_T4EUDB_P11_12_IN = {&MODULE_GPT121, 4, {&MODULE_P11, 12}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt121_T4INA_P00_12_IN = {&MODULE_GPT121, 4, {&MODULE_P00, 12}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt121_T4INB_P11_6_IN = {&MODULE_GPT121, 4, {&MODULE_P11, 6}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt121_T5EUDA_P00_5_IN = {&MODULE_GPT121, 5, {&MODULE_P00, 5}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt121_T5EUDB_P11_9_IN = {&MODULE_GPT121, 5, {&MODULE_P11, 9}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt121_T5INA_P00_4_IN = {&MODULE_GPT121, 5, {&MODULE_P00, 4}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt121_T5INB_P11_8_IN = {&MODULE_GPT121, 5, {&MODULE_P11, 8}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt121_T6EUDA_P00_6_IN = {&MODULE_GPT121, 6, {&MODULE_P00, 6}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt121_T6EUDB_P13_2_IN = {&MODULE_GPT121, 6, {&MODULE_P13, 2}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt121_T6INA_P00_7_IN = {&MODULE_GPT121, 6, {&MODULE_P00, 7}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt121_T6INB_P13_0_IN = {&MODULE_GPT121, 6, {&MODULE_P13, 0}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt121_T6OUT_P00_9_OUT = {&MODULE_GPT121, 6, {&MODULE_P00, 9}, IfxPort_OutputIdx_alt7};

IfxGpt12_TxOut_Out IfxGpt121_T6OUT_P13_1_OUT = {&MODULE_GPT121, 6, {&MODULE_P13, 1}, IfxPort_OutputIdx_alt7};

IfxGpt12_Capin_In  IfxGpt122_CAPINA_P33_1_IN = {&MODULE_GPT122, {&MODULE_P33, 1}, Ifx_RxSel_a};

IfxGpt12_Capin_In  IfxGpt122_CAPINB3_P23_3_IN = {&MODULE_GPT122, {&MODULE_P23, 3}, Ifx_RxSel_h};

IfxGpt12_TxEud_In  IfxGpt122_T2EUDA_P33_7_IN = {&MODULE_GPT122, 2, {&MODULE_P33, 7}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt122_T2EUDB_P20_3_IN = {&MODULE_GPT122, 2, {&MODULE_P20, 3}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt122_T2INA_P33_6_IN = {&MODULE_GPT122, 2, {&MODULE_P33, 6}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt122_T2INB_P20_0_IN = {&MODULE_GPT122, 2, {&MODULE_P20, 0}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt122_T3EUDA_P34_2_IN = {&MODULE_GPT122, 3, {&MODULE_P34, 2}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt122_T3EUDB_P22_6_IN = {&MODULE_GPT122, 3, {&MODULE_P22, 6}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt122_T3INA_P34_1_IN = {&MODULE_GPT122, 3, {&MODULE_P34, 1}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt122_T3INB_P22_5_IN = {&MODULE_GPT122, 3, {&MODULE_P22, 5}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt122_T3OUT_P21_1_OUT = {&MODULE_GPT122, 3, {&MODULE_P21, 1}, IfxPort_OutputIdx_alt3};

IfxGpt12_TxOut_Out IfxGpt122_T3OUT_P33_2_OUT = {&MODULE_GPT122, 3, {&MODULE_P33, 2}, IfxPort_OutputIdx_alt12};

IfxGpt12_TxEud_In  IfxGpt122_T4EUDA_P33_9_IN = {&MODULE_GPT122, 4, {&MODULE_P33, 9}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt122_T4EUDB_P20_6_IN = {&MODULE_GPT122, 4, {&MODULE_P20, 6}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt122_T4INA_P34_3_IN = {&MODULE_GPT122, 4, {&MODULE_P34, 3}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt122_T4INB_P22_7_IN = {&MODULE_GPT122, 4, {&MODULE_P22, 7}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt122_T5EUDA_P33_12_IN = {&MODULE_GPT122, 5, {&MODULE_P33, 12}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt122_T5EUDB_P22_9_IN = {&MODULE_GPT122, 5, {&MODULE_P22, 9}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt122_T5INA_P33_11_IN = {&MODULE_GPT122, 5, {&MODULE_P33, 11}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt122_T5INB_P22_8_IN = {&MODULE_GPT122, 5, {&MODULE_P22, 8}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt122_T6EUDA_P33_13_IN = {&MODULE_GPT122, 6, {&MODULE_P33, 13}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt122_T6EUDB_P22_11_IN = {&MODULE_GPT122, 6, {&MODULE_P22, 11}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt122_T6INA_P33_0_IN = {&MODULE_GPT122, 6, {&MODULE_P33, 0}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt122_T6INB_P22_10_IN = {&MODULE_GPT122, 6, {&MODULE_P22, 10}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt122_T6OUT_P22_9_OUT = {&MODULE_GPT122, 6, {&MODULE_P22, 9}, IfxPort_OutputIdx_alt2};

IfxGpt12_TxOut_Out IfxGpt122_T6OUT_P33_3_OUT = {&MODULE_GPT122, 6, {&MODULE_P33, 3}, IfxPort_OutputIdx_alt12};

IfxGpt12_Capin_In  IfxGpt123_CAPINA_P23_1_IN = {&MODULE_GPT123, {&MODULE_P23, 1}, Ifx_RxSel_a};

IfxGpt12_Capin_In  IfxGpt123_CAPINB3_P15_7_IN = {&MODULE_GPT123, {&MODULE_P15, 7}, Ifx_RxSel_h};

IfxGpt12_TxEud_In  IfxGpt123_T2EUDA_P22_1_IN = {&MODULE_GPT123, 2, {&MODULE_P22, 1}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt123_T2EUDB_P15_1_IN = {&MODULE_GPT123, 2, {&MODULE_P15, 1}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt123_T2INA_P22_0_IN = {&MODULE_GPT123, 2, {&MODULE_P22, 0}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt123_T2INB_P15_0_IN = {&MODULE_GPT123, 2, {&MODULE_P15, 0}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt123_T3EUDA_P21_3_IN = {&MODULE_GPT123, 3, {&MODULE_P21, 3}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt123_T3EUDB_P14_8_IN = {&MODULE_GPT123, 3, {&MODULE_P14, 8}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt123_T3INA_P21_2_IN = {&MODULE_GPT123, 3, {&MODULE_P21, 2}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt123_T3INB_P14_6_IN = {&MODULE_GPT123, 3, {&MODULE_P14, 6}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt123_T3OUT_P10_4_OUT = {&MODULE_GPT123, 3, {&MODULE_P10, 4}, IfxPort_OutputIdx_alt10};

IfxGpt12_TxOut_Out IfxGpt123_T3OUT_P14_4_OUT = {&MODULE_GPT123, 3, {&MODULE_P14, 4}, IfxPort_OutputIdx_alt2};

IfxGpt12_TxOut_Out IfxGpt123_T3OUT_P21_5_OUT = {&MODULE_GPT123, 3, {&MODULE_P21, 5}, IfxPort_OutputIdx_alt10};

IfxGpt12_TxEud_In  IfxGpt123_T4EUDA_P22_2_IN = {&MODULE_GPT123, 4, {&MODULE_P22, 2}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt123_T4EUDB_P15_2_IN = {&MODULE_GPT123, 4, {&MODULE_P15, 2}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt123_T4INA_P21_4_IN = {&MODULE_GPT123, 4, {&MODULE_P21, 4}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt123_T4INB_P14_10_IN = {&MODULE_GPT123, 4, {&MODULE_P14, 10}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt123_T5EUDA_P22_4_IN = {&MODULE_GPT123, 5, {&MODULE_P22, 4}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt123_T5EUDB_P15_3_IN = {&MODULE_GPT123, 5, {&MODULE_P15, 3}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt123_T5INA_P22_3_IN = {&MODULE_GPT123, 5, {&MODULE_P22, 3}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt123_T5INB_P15_4_IN = {&MODULE_GPT123, 5, {&MODULE_P15, 4}, Ifx_RxSel_b};

IfxGpt12_TxEud_In  IfxGpt123_T6EUDA_P21_0_IN = {&MODULE_GPT123, 6, {&MODULE_P21, 0}, Ifx_RxSel_a};

IfxGpt12_TxEud_In  IfxGpt123_T6EUDB_P15_6_IN = {&MODULE_GPT123, 6, {&MODULE_P15, 6}, Ifx_RxSel_b};

IfxGpt12_TxIn_In   IfxGpt123_T6INA_P21_5_IN = {&MODULE_GPT123, 6, {&MODULE_P21, 5}, Ifx_RxSel_a};

IfxGpt12_TxIn_In   IfxGpt123_T6INB_P15_5_IN = {&MODULE_GPT123, 6, {&MODULE_P15, 5}, Ifx_RxSel_b};

IfxGpt12_TxOut_Out IfxGpt123_T6OUT_P15_8_OUT = {&MODULE_GPT123, 6, {&MODULE_P15, 8}, IfxPort_OutputIdx_alt10};

IfxGpt12_TxOut_Out IfxGpt123_T6OUT_P21_0_OUT = {&MODULE_GPT123, 6, {&MODULE_P21, 0}, IfxPort_OutputIdx_alt3};

/** \addtogroup IfxLld_Gpt12__PinTables
 * \{ */

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IFX_CONST IfxGpt12_Capin_In  *IfxGpt12_Capin_In_pinTable[IFXGPT12_PINMAP_NUM_MODULES][IFXGPT12_PINMAP_CAPIN_IN_NUM_ITEMS] = {
    {
        &IfxGpt120_CAPINA_P13_2_IN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        &IfxGpt120_CAPINB3_P33_2_IN,
    },
    {
        &IfxGpt121_CAPINA_P00_0_IN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        &IfxGpt121_CAPINB3_P02_1_IN,
    },
    {
        &IfxGpt122_CAPINA_P33_1_IN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        &IfxGpt122_CAPINB3_P23_3_IN,
    },
    {
        &IfxGpt123_CAPINA_P23_1_IN,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        NULL_PTR,
        &IfxGpt123_CAPINB3_P15_7_IN,
    },
};

IFX_CONST IfxGpt12_TxEud_In  *IfxGpt12_TxEud_In_pinTable[IFXGPT12_PINMAP_NUM_MODULES][IFXGPT12_PINMAP_NUM_TIMERS][IFXGPT12_PINMAP_TXEUD_IN_NUM_ITEMS] = {
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt120_T2EUDA_P02_14_IN,
            &IfxGpt120_T2EUDB_P33_6_IN,
        },
        {
            &IfxGpt120_T3EUDA_P02_7_IN,
            &IfxGpt120_T3EUDB_P10_7_IN,
        },
        {
            &IfxGpt120_T4EUDA_P00_9_IN,
            &IfxGpt120_T4EUDB_P33_5_IN,
        },
        {
            &IfxGpt120_T5EUDA_P21_6_IN,
            &IfxGpt120_T5EUDB_P10_1_IN,
        },
        {
            &IfxGpt120_T6EUDA_P20_0_IN,
            &IfxGpt120_T6EUDB_P10_0_IN,
        },
    },
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt121_T2EUDA_P00_2_IN,
            &IfxGpt121_T2EUDB_P11_11_IN,
        },
        {
            &IfxGpt121_T3EUDA_P00_10_IN,
            &IfxGpt121_T3EUDB_P11_3_IN,
        },
        {
            &IfxGpt121_T4EUDA_P02_12_IN,
            &IfxGpt121_T4EUDB_P11_12_IN,
        },
        {
            &IfxGpt121_T5EUDA_P00_5_IN,
            &IfxGpt121_T5EUDB_P11_9_IN,
        },
        {
            &IfxGpt121_T6EUDA_P00_6_IN,
            &IfxGpt121_T6EUDB_P13_2_IN,
        },
    },
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt122_T2EUDA_P33_7_IN,
            &IfxGpt122_T2EUDB_P20_3_IN,
        },
        {
            &IfxGpt122_T3EUDA_P34_2_IN,
            &IfxGpt122_T3EUDB_P22_6_IN,
        },
        {
            &IfxGpt122_T4EUDA_P33_9_IN,
            &IfxGpt122_T4EUDB_P20_6_IN,
        },
        {
            &IfxGpt122_T5EUDA_P33_12_IN,
            &IfxGpt122_T5EUDB_P22_9_IN,
        },
        {
            &IfxGpt122_T6EUDA_P33_13_IN,
            &IfxGpt122_T6EUDB_P22_11_IN,
        },
    },
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt123_T2EUDA_P22_1_IN,
            &IfxGpt123_T2EUDB_P15_1_IN,
        },
        {
            &IfxGpt123_T3EUDA_P21_3_IN,
            &IfxGpt123_T3EUDB_P14_8_IN,
        },
        {
            &IfxGpt123_T4EUDA_P22_2_IN,
            &IfxGpt123_T4EUDB_P15_2_IN,
        },
        {
            &IfxGpt123_T5EUDA_P22_4_IN,
            &IfxGpt123_T5EUDB_P15_3_IN,
        },
        {
            &IfxGpt123_T6EUDA_P21_0_IN,
            &IfxGpt123_T6EUDB_P15_6_IN,
        },
    },
};

IFX_CONST IfxGpt12_TxIn_In   *IfxGpt12_TxIn_In_pinTable[IFXGPT12_PINMAP_NUM_MODULES][IFXGPT12_PINMAP_NUM_TIMERS][IFXGPT12_PINMAP_TXIN_IN_NUM_ITEMS] = {
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt120_T2INA_P00_7_IN,
            &IfxGpt120_T2INB_P33_7_IN,
        },
        {
            &IfxGpt120_T3INA_P02_6_IN,
            &IfxGpt120_T3INB_P10_4_IN,
        },
        {
            &IfxGpt120_T4INA_P02_8_IN,
            &IfxGpt120_T4INB_P10_8_IN,
        },
        {
            &IfxGpt120_T5INA_P21_7_IN,
            &IfxGpt120_T5INB_P10_3_IN,
        },
        {
            &IfxGpt120_T6INA_P20_3_IN,
            &IfxGpt120_T6INB_P10_2_IN,
        },
    },
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt121_T2INA_P00_1_IN,
            &IfxGpt121_T2INB_P11_10_IN,
        },
        {
            &IfxGpt121_T3INA_P00_11_IN,
            &IfxGpt121_T3INB_P11_2_IN,
        },
        {
            &IfxGpt121_T4INA_P00_12_IN,
            &IfxGpt121_T4INB_P11_6_IN,
        },
        {
            &IfxGpt121_T5INA_P00_4_IN,
            &IfxGpt121_T5INB_P11_8_IN,
        },
        {
            &IfxGpt121_T6INA_P00_7_IN,
            &IfxGpt121_T6INB_P13_0_IN,
        },
    },
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt122_T2INA_P33_6_IN,
            &IfxGpt122_T2INB_P20_0_IN,
        },
        {
            &IfxGpt122_T3INA_P34_1_IN,
            &IfxGpt122_T3INB_P22_5_IN,
        },
        {
            &IfxGpt122_T4INA_P34_3_IN,
            &IfxGpt122_T4INB_P22_7_IN,
        },
        {
            &IfxGpt122_T5INA_P33_11_IN,
            &IfxGpt122_T5INB_P22_8_IN,
        },
        {
            &IfxGpt122_T6INA_P33_0_IN,
            &IfxGpt122_T6INB_P22_10_IN,
        },
    },
    {
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxGpt123_T2INA_P22_0_IN,
            &IfxGpt123_T2INB_P15_0_IN,
        },
        {
            &IfxGpt123_T3INA_P21_2_IN,
            &IfxGpt123_T3INB_P14_6_IN,
        },
        {
            &IfxGpt123_T4INA_P21_4_IN,
            &IfxGpt123_T4INB_P14_10_IN,
        },
        {
            &IfxGpt123_T5INA_P22_3_IN,
            &IfxGpt123_T5INB_P15_4_IN,
        },
        {
            &IfxGpt123_T6INA_P21_5_IN,
            &IfxGpt123_T6INB_P15_5_IN,
        },
    },
};

IFX_CONST IfxGpt12_TxOut_Out *IfxGpt12_TxOut_Out_pinTable[IFXGPT12_PINMAP_NUM_MODULES][IFXGPT12_PINMAP_NUM_TIMERS][IFXGPT12_PINMAP_TXOUT_OUT_NUM_ITEMS] = {
    {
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
            &IfxGpt120_T3OUT_P10_6_OUT,
            &IfxGpt120_T3OUT_P21_6_OUT,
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
            &IfxGpt120_T6OUT_P10_5_OUT,
            &IfxGpt120_T6OUT_P21_7_OUT,
            NULL_PTR,
        },
    },
    {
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
            &IfxGpt121_T3OUT_P00_6_OUT,
            &IfxGpt121_T3OUT_P11_9_OUT,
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
            &IfxGpt121_T6OUT_P00_9_OUT,
            &IfxGpt121_T6OUT_P13_1_OUT,
            NULL_PTR,
        },
    },
    {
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
            &IfxGpt122_T3OUT_P21_1_OUT,
            &IfxGpt122_T3OUT_P33_2_OUT,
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
            &IfxGpt122_T6OUT_P22_9_OUT,
            &IfxGpt122_T6OUT_P33_3_OUT,
            NULL_PTR,
        },
    },
    {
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
            &IfxGpt123_T3OUT_P10_4_OUT,
            &IfxGpt123_T3OUT_P14_4_OUT,
            &IfxGpt123_T3OUT_P21_5_OUT,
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
            &IfxGpt123_T6OUT_P15_8_OUT,
            &IfxGpt123_T6OUT_P21_0_OUT,
            NULL_PTR,
        },
    },
};

/** \} */

#endif
