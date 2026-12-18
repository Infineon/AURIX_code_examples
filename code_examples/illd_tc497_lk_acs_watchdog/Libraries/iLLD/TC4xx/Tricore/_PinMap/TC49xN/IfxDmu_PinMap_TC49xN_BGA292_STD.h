/**
 * \file IfxDmu_PinMap_TC49xN_BGA292_STD.h
 * \brief DMU  details
 * \ingroup IfxLld_Dmu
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
 * \defgroup IfxLld_Dmu_Pinmap Dmu Pinmap Structure
 * \ingroup IfxLld_Dmu
 * \defgroup IfxLld_Dmu__Pinmap Variables Pinmap Variables
 * \ingroup IfxLld_Dmu_
 * \defgroup IfxLld_Dmu__PinTables PinTables
 * \ingroup IfxLld_Dmu_
 */

#ifndef IFXDMU_PINMAP_TC49XN_BGA292_STD_H
#define IFXDMU_PINMAP_TC49XN_BGA292_STD_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "IfxDmu_PinMap.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

#define IFXDMU_PINMAP_NUM_MODULES        1

#define IFXDMU_PINMAP_FDEST_IN_NUM_ITEMS 1

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief FDEST for NVM
 */
IFX_EXTERN IfxDmu_Fdest_In IfxDmu_FDEST_P21_0_IN;

/** \addtogroup IfxLld_Dmu__PinTables
 * \{ */

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/
/** \brief IfxDmu_Fdest_In Table
 */
IFX_EXTERN IFX_CONST IfxDmu_Fdest_In *IfxDmu_Fdest_In_pinTable[IFXDMU_PINMAP_NUM_MODULES][IFXDMU_PINMAP_FDEST_IN_NUM_ITEMS];

/** \} */

#endif /* IFXDMU_PINMAP_TC49XN_BGA292_STD_H */
