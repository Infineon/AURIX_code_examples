/**
 * \file IfxVmt_cfg_TC49xN.c
 * \brief Vmt on-chip implementation data
 *
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 *                                 IMPORTANT NOTICE
 *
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
 */

/******************************************************************************/
/*----------------------------------Includes----------------------------------*/
/******************************************************************************/

#include "Ifx_Cfg.h"
#if defined (__TASKING__)
#pragma warning 508		/* To suppress empty file warning */
#endif
#if defined (__ghs__)
#pragma diag_suppress 96		/* To suppress empty file warning */
#endif

#if defined(DEVICE_TC49XN)

#include "_Impl/IfxVmt_cfg.h"
#include "Vmt/Std/IfxVmt.h"

/******************************************************************************/
/*-----------------------Exported Variables/Constants-------------------------*/
/******************************************************************************/

IFX_CONST IfxVmt_SramItem IfxVmt_sramTable[IFXVMT_NUM_MBIST_TABLE_ITEMS] = {
    { 2 * 4, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu0Dspr0 */
    { 2 * 1, 25, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu0Dtag */
    { 1 * 2, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu0Pspr */
    { 2 * 1, 22, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu0Ptag */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu0DlmuStby */
    { 2 * 4, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu1Dspr0 */
    { 2 * 1, 25, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu1Dtag */
    { 1 * 2, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu1Pspr */
    { 2 * 1, 22, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu1Ptag */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu1DlmuStby */
    { 2 * 4, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu2Dspr */
    { 2 * 1, 25, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu2Dtag */
    { 1 * 2, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu2Pspr */
    { 2 * 1, 22, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu2Ptag */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu2DlmuStby */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_psi5 */
    { 1 * 4, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_dma0 */
    { 1 * 2,128, 0, 0, 1}, /**< \brief IfxVmt_MbistSel_mcds4pTbuf */
    { 1 * 4, 32, 0, 0, 1}, /**< \brief IfxVmt_MbistSel_mcds4pLut */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_lmu0 */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_lmu1 */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_lmu2 */
    { 1 * 1, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_cssKeyattr */
    { 1 * 4, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_cssKeystore */
    { 1 * 4, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_cssFifo0 */
    { 1 * 4, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_cssFifo1 */
    { 1 * 4, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_cssContext */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_lmu3 */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_lmu4 */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_lmu5 */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 1 * 4, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_dma1 */
    { 1 * 2,128, 0, 0, 1}, /**< \brief IfxVmt_MbistSel_mcds2pTbuf */
    { 1 * 2, 32, 0, 0, 1}, /**< \brief IfxVmt_MbistSel_mcds2pLut */
    { 1 * 2, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_eray0Obf */
    { 1 * 4, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_eray0IbfTbf */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_eray0Mbf */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 2 * 4, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu3Dspr */
    { 2 * 1, 25, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu3Dtag */
    { 1 * 2, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu3Pspr */
    { 2 * 1, 22, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu3Ptag */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu3Dlmu */
    { 2 * 4, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu4Dspr */
    { 2 * 1, 25, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu4Dtag */
    { 1 * 2, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu4Pspr */
    { 2 * 1, 22, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu4Ptag */
    { 2 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_cpu4Dlmu */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 2 * 4, 16, 6, 0, 1}, /**< \brief IfxVmt_MbistSel_csrmDspr */
    { 2 * 1, 25, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_csrmDtag */
    { 1 * 2, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_csrmPspr */
    { 2 * 1, 22, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_csrmPtag */
    { 1 * 2, 68, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_mod8 */
    { 2 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_mod9 */
    { 2 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_mod10 */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_canxl */
    { 1 * 1, 64, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_dreRam */
    { 1 * 2, 16, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_hsphyPcs0 */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_mcan0 */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_mcan1 */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_mcan2 */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_mcan3 */
    { 1 * 1, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_sdmmc */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port0TxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port1TxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port2TxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth1Port0TxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port0RxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port1RxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port2RxFifo */
    { 1 * 2, 35, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth1Port0RxFifo */
    { 1 * 2, 48, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port0RxParser */
    { 1 * 2, 48, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port1RxParser */
    { 1 * 2, 48, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port2RxParser */
    { 1 * 2, 48, 8, 0, 1}, /**< \brief IfxVmt_MbistSel_leth1Port0RxParser */
    { 1 * 1, 29, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port0Gcl */
    { 1 * 1, 29, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port1Gcl */
    { 1 * 1, 29, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth0Port2Gcl */
    { 1 * 1, 28, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_leth1Port0Gcl */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 4 * 1,  8, 0, 0, 1}, /**< \brief IfxVmt_MbistSel_scrXraml */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 1 * 4, 30, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuIctag */
    { 1 * 4, 80, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuIcdata */
    { 1 * 4, 28, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuDctag */
    { 1 * 4, 80, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuDcdata */
    { 1 * 2, 68, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuBc */
    { 1 * 2, 16, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuPt */
    { 1 * 1, 64, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuRttint */
    { 1 * 8, 24, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuVecmem0 */
    { 1 * 8, 24, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppuVecmem1 */
    { 1 * 8, 73, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_ppulmram */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 1 * 6, 39, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_cdsp6Data0 */
    { 2 * 6, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_cdsp6Prog0 */
    { 1 * 6, 39, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_cdsp6Data1 */
    { 2 * 6, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_cdsp6Prog1 */
    { 1 * 1, 24, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_gtmDpll1a */
    { 1 * 1, 24, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_gtmDpll1b */
    { 1 * 1, 24, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_gtmDpll2 */
    { 1 * 2, 29, 7, 0, 1}, /**< \brief IfxVmt_MbistSel_gtmFifo */
    { 1 * 7, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_gtmMcsP0 */
    { 1 * 7, 32, 7, 1, 4}, /**< \brief IfxVmt_MbistSel_gtmMcsD0 */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
    { 0 * 0,  0, 0, 0, 0}, /**< \brief IfxVmt_MbistSel_none */
};

#endif /* #if defined DEVICE_TC49XN */

#if defined (_TASKING_) || defined (_ghs_)
#pragma restore
#endif

