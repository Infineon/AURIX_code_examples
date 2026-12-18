/**
 * \file IfxVmt_cfg_TC46x.h
 * \brief VMT on-chip implementation data
 * \ingroup IfxLld_Vmt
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
 * \defgroup IfxLld_Vmt Vmt
 * \ingroup IfxLld
 * \defgroup IfxLld_Vmt_Impl Implementation
 * \ingroup IfxLld_Vmt
 * \defgroup IfxLld_Vmt_Std Standard Driver
 * \ingroup IfxLld_Vmt
 */

#ifndef IFXVMT_CFG_TC46X_H
#define IFXVMT_CFG_TC46X_H 1

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "Cpu/Std/IfxCpu.h"
#include "_Impl/IfxSmu_cfg.h"

/******************************************************************************/
/*-----------------------------------Macros-----------------------------------*/
/******************************************************************************/

/** \brief Number of MBIST Table items
 */
#define IFXVMT_NUM_MBIST_TABLE_ITEMS (228)

/** \brief Maximum number of tracked SRAM addresses (ETTR)
 */
#define IFXVMT_MAX_TRACKED_ADDRESSES (5)

/** \brief Number of DMTUs
 */
#define IFXVMT_NUM_DMTU              (7)

/** \brief Derive fail position from rdbfls
 */
#define IFXVMT_GET_FAIL_POSITION              (FALSE)

/** \brief Vmt K1 Check
 */
#define IFXVMT_K1_CHECK                       (FALSE) 
       
/** \brief Vmt KX Test
 */
#define IFXVMT_KX_TEST                        (FALSE)

/** \brief Vmt KX Init
 */
#define IFXVMT_KX_INIT                        (FALSE)

/** \brief Vmt K3 Prepare Extract Store
 */
#define IFXVMT_K3_PREPARE_EXTRACT_STORE       (FALSE)

/******************************************************************************/
/*-------------------------------Enumerations---------------------------------*/
/******************************************************************************/

/** \brief MBIST Selection
 */

typedef enum
{
    IfxVmt_MbistSel_none               = -1,
    IfxVmt_MbistSel_cpu0Dspr           = 0,
    IfxVmt_MbistSel_cpu0Dtag           = 1,
    IfxVmt_MbistSel_cpu0Pspr           = 2,
    IfxVmt_MbistSel_cpu0Ptag           = 3,
    IfxVmt_MbistSel_cpu0DlmuStby       = 4,
    IfxVmt_MbistSel_cpu2Dspr           = 5,
    IfxVmt_MbistSel_cpu2Dtag           = 6,
    IfxVmt_MbistSel_cpu2Pspr           = 7,
    IfxVmt_MbistSel_cpu2Ptag           = 8,
    IfxVmt_MbistSel_cpu2DlmuStby       = 9,
    IfxVmt_MbistSel_cssKeyattr         = 268,
    IfxVmt_MbistSel_cssKeystore        = 269,
    IfxVmt_MbistSel_cssFifo0           = 270,
    IfxVmt_MbistSel_cssFifo1           = 271,
    IfxVmt_MbistSel_cssContext         = 272,
    IfxVmt_MbistSel_cpu3Dspr           = 32,
    IfxVmt_MbistSel_cpu3Dtag           = 33,
    IfxVmt_MbistSel_cpu3Pspr           = 34,
    IfxVmt_MbistSel_cpu3Ptag           = 35,
    IfxVmt_MbistSel_cpu3Dlmu           = 36,
    IfxVmt_MbistSel_mod8               = 325,
    IfxVmt_MbistSel_canxl              = 71,
    IfxVmt_MbistSel_dreRam             = 72,
    IfxVmt_MbistSel_hsphyPcs0          = 73,
    IfxVmt_MbistSel_mcan0              = 74,
    IfxVmt_MbistSel_mcan1              = 75,
    IfxVmt_MbistSel_sdmmc              = 78,
    IfxVmt_MbistSel_leth0Port0TxFifo   = 79,
    IfxVmt_MbistSel_leth0Port1TxFifo   = 80,
    IfxVmt_MbistSel_leth0Port2TxFifo   = 81,
    IfxVmt_MbistSel_leth1Port0TxFifo   = 82,
    IfxVmt_MbistSel_leth0Port0RxFifo   = 83,
    IfxVmt_MbistSel_leth0Port1RxFifo   = 84,
    IfxVmt_MbistSel_leth0Port2RxFifo   = 85,
    IfxVmt_MbistSel_leth1Port0RxFifo   = 86,
    IfxVmt_MbistSel_leth0Port0RxParser = 87,
    IfxVmt_MbistSel_leth0Port1RxParser = 88,
    IfxVmt_MbistSel_leth0Port2RxParser = 89,
    IfxVmt_MbistSel_leth1Port0RxParser = 90,
    IfxVmt_MbistSel_leth0Port0Gcl      = 91,
    IfxVmt_MbistSel_leth0Port1Gcl      = 92,
    IfxVmt_MbistSel_leth0Port2Gcl      = 93,
    IfxVmt_MbistSel_leth1Port0Gcl      = 94,
    IfxVmt_MbistSel_scrXraml           = 96,
    IfxVmt_MbistSel_cpu1Dspr           = 128,
    IfxVmt_MbistSel_cpu1Dtag           = 129,
    IfxVmt_MbistSel_cpu1Pspr           = 130,
    IfxVmt_MbistSel_cpu1Ptag           = 131,
    IfxVmt_MbistSel_cpu1DlmuStby       = 132,
    IfxVmt_MbistSel_csrmDspr           = 389,
    IfxVmt_MbistSel_csrmDtag           = 390,
    IfxVmt_MbistSel_csrmPspr           = 391,
    IfxVmt_MbistSel_csrmPtag           = 392,
    IfxVmt_MbistSel_dma                = 139,
    IfxVmt_MbistSel_lmu0               = 140,
    IfxVmt_MbistSel_mcds4pTbuf         = 141,
    IfxVmt_MbistSel_mcds4pLut          = 142,
    IfxVmt_MbistSel_cdsp6Data0         = 160,
    IfxVmt_MbistSel_cdsp6Prog0         = 161,
    IfxVmt_MbistSel_cdsp6Data1         = 162,
    IfxVmt_MbistSel_cdsp6Prog1         = 163,
    IfxVmt_MbistSel_psi5               = 168,
    IfxVmt_MbistSel_eray0Obf           = 169,
    IfxVmt_MbistSel_eray0IbfTbf        = 170,
    IfxVmt_MbistSel_eray0Mbf           = 171,
    IfxVmt_MbistSel_ppuIctag           = 192,
    IfxVmt_MbistSel_ppuIcdata          = 193,
    IfxVmt_MbistSel_ppuDctag           = 194,
    IfxVmt_MbistSel_ppuDcdata          = 195,
    IfxVmt_MbistSel_ppuBc              = 196,
    IfxVmt_MbistSel_ppuPt              = 197,
    IfxVmt_MbistSel_ppuRttint          = 198,
    IfxVmt_MbistSel_ppuVecmem0         = 199,
    IfxVmt_MbistSel_ppuVecmem1         = 200,
    IfxVmt_MbistSel_ppulmram           = 201,
    IfxVmt_MbistSel_gtmDpll1a          = 204,
    IfxVmt_MbistSel_gtmDpll1b          = 205,
    IfxVmt_MbistSel_gtmDpll2           = 206,
    IfxVmt_MbistSel_gtmFifo            = 207,
    IfxVmt_MbistSel_gtmMcsP0           = 208,
    IfxVmt_MbistSel_gtmMcsD0           = 209,
}IfxVmt_MbistSel;

/******************************************************************************/
/*-----------------------------Data Structures--------------------------------*/
/******************************************************************************/

/** \brief Describes physical parameters of a SRAM memory
 */
typedef struct
{
    uint8  numBlocks;      /**< \brief number of SRAM blocks */
    uint16 dataSize;       /**< \brief Data Size of each memory block */
    uint8  eccSize;        /**< \brief ECC Size of each memory block */
    uint8  eccInvPos0;     /**< \brief First ECC bit which needs to be inverted */
    uint8  eccInvPos1;     /**< \brief Second ECC bit which needs to be inverted */
} IfxVmt_SramItem;

/** \brief Describes SSH Selection Config
 */
typedef struct
{
    uint32          vmtId;    /**< \brief DMTU instance */
    IfxVmt_MbistSel mc;       /**< \brief SSH Instance */
} IfxVmt_SshSelectionConfig;

/** \brief Describes number of SSH
 */
typedef struct
{
    uint8 nosshConfig;            /**< \brief number of SSH instance */
} IfxVmt_NumberOfSsh;

/******************************************************************************/
/*-------------------Global Exported Variables/Constants----------------------*/
/******************************************************************************/

IFX_EXTERN IFX_CONST IfxVmt_SramItem IfxVmt_sramTable[IFXVMT_NUM_MBIST_TABLE_ITEMS];

#endif /* IFXVMT_CFG_TC46X_H */
