/**
 * \file IfxScu_PinMap_TC49xN_BGA436_STD.c
 * \brief SCU  details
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
#include "IfxScu_PinMap_TC49xN_BGA436_STD.h"

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IfxScu_Req_In IfxScu_REQ0A_P15_4_IN = {&MODULE_SCU, 0, {&MODULE_P15, 4}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ0B_P10_7_IN = {&MODULE_SCU, 0, {&MODULE_P10, 7}, Ifx_RxSel_b};

IfxScu_Req_In IfxScu_REQ0F_P02_7_IN = {&MODULE_SCU, 0, {&MODULE_P02, 7}, Ifx_RxSel_f};

IfxScu_Req_In IfxScu_REQ1A_P14_3_IN = {&MODULE_SCU, 1, {&MODULE_P14, 3}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ1B_P10_8_IN = {&MODULE_SCU, 1, {&MODULE_P10, 8}, Ifx_RxSel_b};

IfxScu_Req_In IfxScu_REQ2A_P10_2_IN = {&MODULE_SCU, 2, {&MODULE_P10, 2}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ2B_P02_1_IN = {&MODULE_SCU, 2, {&MODULE_P02, 1}, Ifx_RxSel_b};

IfxScu_Req_In IfxScu_REQ2C_P00_4_IN = {&MODULE_SCU, 2, {&MODULE_P00, 4}, Ifx_RxSel_c};

IfxScu_Req_In IfxScu_REQ3A_P10_3_IN = {&MODULE_SCU, 3, {&MODULE_P10, 3}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ3B_P14_1_IN = {&MODULE_SCU, 3, {&MODULE_P14, 1}, Ifx_RxSel_b};

IfxScu_Req_In IfxScu_REQ3C_P02_0_IN = {&MODULE_SCU, 3, {&MODULE_P02, 0}, Ifx_RxSel_c};

IfxScu_Req_In IfxScu_REQ4A_P33_7_IN = {&MODULE_SCU, 4, {&MODULE_P33, 7}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ4D_P15_5_IN = {&MODULE_SCU, 4, {&MODULE_P15, 5}, Ifx_RxSel_d};

IfxScu_Req_In IfxScu_REQ4G_P25_1_IN = {&MODULE_SCU, 4, {&MODULE_P25, 1}, Ifx_RxSel_g};

IfxScu_Req_In IfxScu_REQ5A_P15_8_IN = {&MODULE_SCU, 5, {&MODULE_P15, 8}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ5E_P22_4_IN = {&MODULE_SCU, 5, {&MODULE_P22, 4}, Ifx_RxSel_e};

IfxScu_Req_In IfxScu_REQ5G_P02_8_IN = {&MODULE_SCU, 5, {&MODULE_P02, 8}, Ifx_RxSel_g};

IfxScu_Req_In IfxScu_REQ6A_P20_0_IN = {&MODULE_SCU, 6, {&MODULE_P20, 0}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ6B_P11_10_IN = {&MODULE_SCU, 6, {&MODULE_P11, 10}, Ifx_RxSel_b};

IfxScu_Req_In IfxScu_REQ6F_P23_1_IN = {&MODULE_SCU, 6, {&MODULE_P23, 1}, Ifx_RxSel_f};

IfxScu_Req_In IfxScu_REQ7A_P20_9_IN = {&MODULE_SCU, 7, {&MODULE_P20, 9}, Ifx_RxSel_a};

IfxScu_Req_In IfxScu_REQ7B_P15_1_IN = {&MODULE_SCU, 7, {&MODULE_P15, 1}, Ifx_RxSel_b};

IfxScu_Req_In IfxScu_REQ7G_P02_11_IN = {&MODULE_SCU, 7, {&MODULE_P02, 11}, Ifx_RxSel_g};

/** \addtogroup IfxLld_Scu__PinTables
 * \{ */

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IFX_CONST IfxScu_Req_In *IfxScu_Req_In_pinTable[IFXSCU_PINMAP_NUM_MODULES][IFXSCU_PINMAP_NUM_REQUESTS][IFXSCU_PINMAP_REQ_IN_NUM_ITEMS] = {
    {
        {
            &IfxScu_REQ0A_P15_4_IN,
            &IfxScu_REQ0B_P10_7_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            &IfxScu_REQ0F_P02_7_IN,
            NULL_PTR,
        },
        {
            &IfxScu_REQ1A_P14_3_IN,
            &IfxScu_REQ1B_P10_8_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxScu_REQ2A_P10_2_IN,
            &IfxScu_REQ2B_P02_1_IN,
            &IfxScu_REQ2C_P00_4_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxScu_REQ3A_P10_3_IN,
            &IfxScu_REQ3B_P14_1_IN,
            &IfxScu_REQ3C_P02_0_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
        },
        {
            &IfxScu_REQ4A_P33_7_IN,
            NULL_PTR,
            NULL_PTR,
            &IfxScu_REQ4D_P15_5_IN,
            NULL_PTR,
            NULL_PTR,
            &IfxScu_REQ4G_P25_1_IN,
        },
        {
            &IfxScu_REQ5A_P15_8_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            &IfxScu_REQ5E_P22_4_IN,
            NULL_PTR,
            &IfxScu_REQ5G_P02_8_IN,
        },
        {
            &IfxScu_REQ6A_P20_0_IN,
            &IfxScu_REQ6B_P11_10_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            &IfxScu_REQ6F_P23_1_IN,
            NULL_PTR,
        },
        {
            &IfxScu_REQ7A_P20_9_IN,
            &IfxScu_REQ7B_P15_1_IN,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            NULL_PTR,
            &IfxScu_REQ7G_P02_11_IN,
        },
    },
};

/** \} */

#endif
