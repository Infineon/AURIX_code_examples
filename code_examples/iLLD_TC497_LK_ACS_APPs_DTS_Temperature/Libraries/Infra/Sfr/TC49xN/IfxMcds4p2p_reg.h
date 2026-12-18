/**
 * \file IfxMcds4p2p_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_MCDS/V0.3.1.1.2
 * Specification: latest @ 2026-08-04 instance sheet @ MC_A3G_HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V7.3.1.1.1
 * MAY BE CHANGED BY USER [yes/no]: No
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
 * \defgroup IfxSfr_Mcds4p2p_Registers_Cfg Mcds4p2p address
 * \ingroup IfxSfr_Mcds4p2p_Registers
 * 
 * \defgroup IfxSfr_Mcds4p2p_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Mcds4p2p_Registers_Cfg
 *
 * \defgroup IfxSfr_Mcds4p2p_Registers_Cfg_Mcds2p 2-MCDS2P
 * \ingroup IfxSfr_Mcds4p2p_Registers_Cfg
 *
 * \defgroup IfxSfr_Mcds4p2p_Registers_Cfg_Mcds4p 2-MCDS4P
 * \ingroup IfxSfr_Mcds4p2p_Registers_Cfg
 *
 *
 */
#ifndef IFXMCDS4P2P_REG_H
#define IFXMCDS4P2P_REG_H 1
/******************************************************************************/
#include "IfxMcds4p2p_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Mcds4p2p_Registers_Cfg_BaseAddress
 * \{  */

/** \brief MCDS4P2P object */
#define MODULE_MCDS2P /*lint --e(923, 9078)*/ ((*(Ifx_MCDS4P2P*)0xFA040000u))
#define MODULE_MCDS4P /*lint --e(923, 9078)*/ ((*(Ifx_MCDS4P2P*)0xFA000000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Mcds4p2p_Registers_Cfg_Mcds2p
 * \{  */
/** \brief 0, Clock Control Register */
#define MCDS2P_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_CLC*)0xFA040000u)

/** \brief 4, OCDS Control and Status Register */
#define MCDS2P_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_OCS*)0xFA040004u)

/** \brief 8, Module Identification Register */
#define MCDS2P_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ID*)0xFA040008u)

/** \brief 14, TMUX Trace Source Control */
#define MCDS2P_MUX /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MUX*)0xFA040014u)

/** \brief 20, TCMUX and SRI Trace Source Control */
#define MCDS2P_MUXTCRC /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MUXTCRC*)0xFA040020u)

/** \brief 24, Trace source selection lock  */
#define MCDS2P_MUXLOCK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MUXLOCK*)0xFA040024u)

/** \brief 30, PAL timer */
#define MCDS2P_PALTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_PALTIMER*)0xFA040030u)

/** \brief C0, Write access enable register A */
#define MCDS2P_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_WRA*)0xFA0400C0u)

/** \brief C4, Write access enable register B */
#define MCDS2P_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_WRB_FPI*)0xFA0400C4u)

/** \brief C8, Read access enable register A */
#define MCDS2P_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_RDA*)0xFA0400C8u)

/** \brief CC, Read access enable register B */
#define MCDS2P_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_RDB_FPI*)0xFA0400CCu)

/** \brief D0, VM access enable register */
#define MCDS2P_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_VM*)0xFA0400D0u)

/** \brief D4, PRS access enable register */
#define MCDS2P_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_PRS*)0xFA0400D4u)

/** \brief E0, PROT Register Safe Endinit */
#define MCDS2P_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_PROT*)0xFA0400E0u)

/** \brief F0, Reset Control Register A */
#define MCDS2P_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_RST_CTRLA*)0xFA0400F0u)

/** \brief F4, Reset Control Register B */
#define MCDS2P_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_RST_CTRLB*)0xFA0400F4u)

/** \brief F8, Reset Status Register */
#define MCDS2P_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_RST_STAT*)0xFA0400F8u)

/** \brief 200, Trace memory Write Pointer */
#define MCDS2P_FIFONOW /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFONOW*)0xFA040200u)

/** \brief 204, Trace Buffer Bottom Register */
#define MCDS2P_FIFOBOT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOBOT*)0xFA040204u)

/** \brief 208, Trace Buffer PRE/POST Register */
#define MCDS2P_FIFOPRE /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOPRE*)0xFA040208u)

/** \brief 20C, Trace Buffer Top Register */
#define MCDS2P_FIFOTOP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOTOP*)0xFA04020Cu)

/** \brief 210, Trace Buffer Control Register */
#define MCDS2P_FIFOCTL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOCTL*)0xFA040210u)

/** \brief 21C, FIFO Overflow Counter Register */
#define MCDS2P_FIFOOVRCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOOVRCNT*)0xFA04021Cu)

/** \brief 224, Trace Buffer Fill Level  */
#define MCDS2P_TBUFFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TBUFFLV*)0xFA040224u)

/** \brief 228, TBUF watermark level */
#define MCDS2P_TBUFWMLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TBUFWMLV*)0xFA040228u)

/** \brief 22C, Trace Buffer Read Pointer  */
#define MCDS2P_TBUFRDNOW /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TBUFRDNOW*)0xFA04022Cu)

/** \brief 400, Reference Clock Counter Register */
#define MCDS2P_TSUREFCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TSUREFCNT*)0xFA040400u)

/** \brief 404, Clock Prescaler Register */
#define MCDS2P_TSUPRSCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TSUPRSCL*)0xFA040404u)

/** \brief 408, MCDS Clock Counter Register */
#define MCDS2P_TSUEMUCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TSUEMUCNT*)0xFA040408u)

/** \brief 800, MCX EVT Event Definition Register 0 */
#define MCDS2P_MCXEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040800u)

/** \brief 804, MCX EVT Event Definition Register 1 */
#define MCDS2P_MCXEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040804u)

/** \brief 808, MCX EVT Event Definition Register 2 */
#define MCDS2P_MCXEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040808u)

/** \brief 80C, MCX EVT Event Definition Register 3 */
#define MCDS2P_MCXEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA04080Cu)

/** \brief 810, MCX EVT Event Definition Register 4 */
#define MCDS2P_MCXEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040810u)

/** \brief 814, MCX EVT Event Definition Register 5 */
#define MCDS2P_MCXEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040814u)

/** \brief 818, MCX EVT Event Definition Register 6 */
#define MCDS2P_MCXEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040818u)

/** \brief 81C, MCX EVT Event Definition Register 7 */
#define MCDS2P_MCXEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA04081Cu)

/** \brief 820, MCX EVT Event Definition Register 8 */
#define MCDS2P_MCXEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040820u)

/** \brief 824, MCX EVT Event Definition Register 9 */
#define MCDS2P_MCXEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040824u)

/** \brief 828, MCX EVT Event Definition Register 10 */
#define MCDS2P_MCXEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040828u)

/** \brief 82C, MCX EVT Event Definition Register 11 */
#define MCDS2P_MCXEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA04082Cu)

/** \brief 830, MCX EVT Event Definition Register 12 */
#define MCDS2P_MCXEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040830u)

/** \brief 834, MCX EVT Event Definition Register 13 */
#define MCDS2P_MCXEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040834u)

/** \brief 838, MCX EVT Event Definition Register 14 */
#define MCDS2P_MCXEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040838u)

/** \brief 83C, MCX EVT Event Definition Register 15 */
#define MCDS2P_MCXEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA04083Cu)

/** \brief 840, MCX EVT Event Definition Register 16 */
#define MCDS2P_MCXEVT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040840u)

/** \brief 844, MCX EVT Event Definition Register 17 */
#define MCDS2P_MCXEVT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040844u)

/** \brief 848, MCX EVT Event Definition Register 18 */
#define MCDS2P_MCXEVT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040848u)

/** \brief 84C, MCX EVT Event Definition Register 19 */
#define MCDS2P_MCXEVT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA04084Cu)

/** \brief 850, MCX EVT Event Definition Register 20 */
#define MCDS2P_MCXEVT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040850u)

/** \brief 854, MCX EVT Event Definition Register 21 */
#define MCDS2P_MCXEVT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040854u)

/** \brief 858, MCX EVT Event Definition Register 22 */
#define MCDS2P_MCXEVT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA040858u)

/** \brief 85C, MCX EVT Event Definition Register 23 */
#define MCDS2P_MCXEVT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA04085Cu)

/** \brief 880, MCX ACT Action Definition Register 0 */
#define MCDS2P_MCXACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040880u)

/** \brief 884, MCX ACT Action Definition Register 1 */
#define MCDS2P_MCXACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040884u)

/** \brief 888, MCX ACT Action Definition Register 2 */
#define MCDS2P_MCXACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040888u)

/** \brief 88C, MCX ACT Action Definition Register 3 */
#define MCDS2P_MCXACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04088Cu)

/** \brief 890, MCX ACT Action Definition Register 4 */
#define MCDS2P_MCXACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040890u)

/** \brief 894, MCX ACT Action Definition Register 5 */
#define MCDS2P_MCXACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040894u)

/** \brief 898, MCX ACT Action Definition Register 6 */
#define MCDS2P_MCXACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040898u)

/** \brief 89C, MCX ACT Action Definition Register 7 */
#define MCDS2P_MCXACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04089Cu)

/** \brief 8A0, MCX ACT Action Definition Register 8 */
#define MCDS2P_MCXACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408A0u)

/** \brief 8A4, MCX ACT Action Definition Register 9 */
#define MCDS2P_MCXACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408A4u)

/** \brief 8A8, MCX ACT Action Definition Register 10 */
#define MCDS2P_MCXACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408A8u)

/** \brief 8AC, MCX ACT Action Definition Register 11 */
#define MCDS2P_MCXACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408ACu)

/** \brief 8B0, MCX ACT Action Definition Register 12 */
#define MCDS2P_MCXACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408B0u)

/** \brief 8B4, MCX ACT Action Definition Register 13 */
#define MCDS2P_MCXACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408B4u)

/** \brief 8B8, MCX ACT Action Definition Register 14 */
#define MCDS2P_MCXACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408B8u)

/** \brief 8BC, MCX ACT Action Definition Register 15 */
#define MCDS2P_MCXACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408BCu)

/** \brief 8C0, MCX ACT Action Definition Register 16 */
#define MCDS2P_MCXACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408C0u)

/** \brief 8C4, MCX ACT Action Definition Register 17 */
#define MCDS2P_MCXACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408C4u)

/** \brief 8C8, MCX ACT Action Definition Register 18 */
#define MCDS2P_MCXACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408C8u)

/** \brief 8CC, MCX ACT Action Definition Register 19 */
#define MCDS2P_MCXACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408CCu)

/** \brief 8D0, MCX ACT Action Definition Register 20 */
#define MCDS2P_MCXACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408D0u)

/** \brief 8D4, MCX ACT Action Definition Register 21 */
#define MCDS2P_MCXACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408D4u)

/** \brief 8D8, MCX ACT Action Definition Register 22 */
#define MCDS2P_MCXACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408D8u)

/** \brief 8DC, MCX ACT Action Definition Register 23 */
#define MCDS2P_MCXACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408DCu)

/** \brief 8E0, MCX ACT Action Definition Register 24 */
#define MCDS2P_MCXACT24 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408E0u)

/** \brief 8E4, MCX ACT Action Definition Register 25 */
#define MCDS2P_MCXACT25 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408E4u)

/** \brief 8E8, MCX ACT Action Definition Register 26 */
#define MCDS2P_MCXACT26 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408E8u)

/** \brief 8EC, MCX ACT Action Definition Register 27 */
#define MCDS2P_MCXACT27 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408ECu)

/** \brief 8F0, MCX ACT Action Definition Register 28 */
#define MCDS2P_MCXACT28 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408F0u)

/** \brief 8F4, MCX ACT Action Definition Register 29 */
#define MCDS2P_MCXACT29 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408F4u)

/** \brief 8F8, MCX ACT Action Definition Register 30 */
#define MCDS2P_MCXACT30 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408F8u)

/** \brief 8FC, MCX ACT Action Definition Register 31 */
#define MCDS2P_MCXACT31 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0408FCu)

/** \brief 900, MCX ACT Action Definition Register 32 */
#define MCDS2P_MCXACT32 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040900u)

/** \brief 904, MCX ACT Action Definition Register 33 */
#define MCDS2P_MCXACT33 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040904u)

/** \brief 908, MCX ACT Action Definition Register 34 */
#define MCDS2P_MCXACT34 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040908u)

/** \brief 90C, MCX ACT Action Definition Register 35 */
#define MCDS2P_MCXACT35 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04090Cu)

/** \brief 910, MCX ACT Action Definition Register 36 */
#define MCDS2P_MCXACT36 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040910u)

/** \brief 914, MCX ACT Action Definition Register 37 */
#define MCDS2P_MCXACT37 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040914u)

/** \brief 918, MCX ACT Action Definition Register 38 */
#define MCDS2P_MCXACT38 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040918u)

/** \brief 91C, MCX ACT Action Definition Register 39 */
#define MCDS2P_MCXACT39 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04091Cu)

/** \brief 920, MCX ACT Action Definition Register 40 */
#define MCDS2P_MCXACT40 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040920u)

/** \brief 924, MCX ACT Action Definition Register 41 */
#define MCDS2P_MCXACT41 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040924u)

/** \brief 928, MCX ACT Action Definition Register 42 */
#define MCDS2P_MCXACT42 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040928u)

/** \brief 92C, MCX ACT Action Definition Register 43 */
#define MCDS2P_MCXACT43 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04092Cu)

/** \brief 930, MCX ACT Action Definition Register 44 */
#define MCDS2P_MCXACT44 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040930u)

/** \brief 934, MCX ACT Action Definition Register 45 */
#define MCDS2P_MCXACT45 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040934u)

/** \brief 938, MCX ACT Action Definition Register 46 */
#define MCDS2P_MCXACT46 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040938u)

/** \brief 93C, MCX ACT Action Definition Register 47 */
#define MCDS2P_MCXACT47 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04093Cu)

/** \brief 940, MCX ACT Action Definition Register 48 */
#define MCDS2P_MCXACT48 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040940u)

/** \brief 944, MCX ACT Action Definition Register 49 */
#define MCDS2P_MCXACT49 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040944u)

/** \brief 948, MCX ACT Action Definition Register 50 */
#define MCDS2P_MCXACT50 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040948u)

/** \brief 94C, MCX ACT Action Definition Register 51 */
#define MCDS2P_MCXACT51 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04094Cu)

/** \brief 950, MCX ACT Action Definition Register 52 */
#define MCDS2P_MCXACT52 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040950u)

/** \brief 954, MCX ACT Action Definition Register 53 */
#define MCDS2P_MCXACT53 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040954u)

/** \brief 958, MCX ACT Action Definition Register 54 */
#define MCDS2P_MCXACT54 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040958u)

/** \brief 95C, MCX ACT Action Definition Register 55 */
#define MCDS2P_MCXACT55 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04095Cu)

/** \brief 960, MCX ACT Action Definition Register 56 */
#define MCDS2P_MCXACT56 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040960u)

/** \brief 964, MCX ACT Action Definition Register 57 */
#define MCDS2P_MCXACT57 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040964u)

/** \brief 968, MCX ACT Action Definition Register 58 */
#define MCDS2P_MCXACT58 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040968u)

/** \brief 96C, MCX ACT Action Definition Register 59 */
#define MCDS2P_MCXACT59 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04096Cu)

/** \brief 970, MCX ACT Action Definition Register 60 */
#define MCDS2P_MCXACT60 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040970u)

/** \brief 974, MCX ACT Action Definition Register 61 */
#define MCDS2P_MCXACT61 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040974u)

/** \brief 978, MCX ACT Action Definition Register 62 */
#define MCDS2P_MCXACT62 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040978u)

/** \brief 97C, MCX ACT Action Definition Register 63 */
#define MCDS2P_MCXACT63 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04097Cu)

/** \brief 980, MCX ACT Action Definition Register 64 */
#define MCDS2P_MCXACT64 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040980u)

/** \brief 984, MCX ACT Action Definition Register 65 */
#define MCDS2P_MCXACT65 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040984u)

/** \brief 988, MCX ACT Action Definition Register 66 */
#define MCDS2P_MCXACT66 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040988u)

/** \brief 98C, MCX ACT Action Definition Register 67 */
#define MCDS2P_MCXACT67 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04098Cu)

/** \brief 990, MCX ACT Action Definition Register 68 */
#define MCDS2P_MCXACT68 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040990u)

/** \brief 994, MCX ACT Action Definition Register 69 */
#define MCDS2P_MCXACT69 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040994u)

/** \brief 998, MCX ACT Action Definition Register 70 */
#define MCDS2P_MCXACT70 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA040998u)

/** \brief 99C, MCX ACT Action Definition Register 71 */
#define MCDS2P_MCXACT71 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA04099Cu)

/** \brief 9A0, MCX ACT Action Definition Register 72 */
#define MCDS2P_MCXACT72 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409A0u)

/** \brief 9A4, MCX ACT Action Definition Register 73 */
#define MCDS2P_MCXACT73 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409A4u)

/** \brief 9A8, MCX ACT Action Definition Register 74 */
#define MCDS2P_MCXACT74 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409A8u)

/** \brief 9AC, MCX ACT Action Definition Register 75 */
#define MCDS2P_MCXACT75 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409ACu)

/** \brief 9B0, MCX ACT Action Definition Register 76 */
#define MCDS2P_MCXACT76 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409B0u)

/** \brief 9B4, MCX ACT Action Definition Register 77 */
#define MCDS2P_MCXACT77 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409B4u)

/** \brief 9B8, MCX ACT Action Definition Register 78 */
#define MCDS2P_MCXACT78 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409B8u)

/** \brief 9BC, MCX ACT Action Definition Register 79 */
#define MCDS2P_MCXACT79 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409BCu)

/** \brief 9C0, MCX ACT Action Definition Register 80 */
#define MCDS2P_MCXACT80 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409C0u)

/** \brief 9C4, MCX ACT Action Definition Register 81 */
#define MCDS2P_MCXACT81 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409C4u)

/** \brief 9C8, MCX ACT Action Definition Register 82 */
#define MCDS2P_MCXACT82 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409C8u)

/** \brief 9CC, MCX ACT Action Definition Register 83 */
#define MCDS2P_MCXACT83 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409CCu)

/** \brief 9D0, MCX ACT Action Definition Register 84 */
#define MCDS2P_MCXACT84 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0409D0u)

/** \brief A00, MCX CCL Counter Control Register 0 */
#define MCDS2P_MCX0_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A00u)
/** Alias (User Manual Name) for MCDS2P_MCX0_CCL */
#define MCDS2P_MCXCCL0 (MCDS2P_MCX0_CCL)

/** \brief A04, MCX LMT Counter Limit Register 0 */
#define MCDS2P_MCX0_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A04u)
/** Alias (User Manual Name) for MCDS2P_MCX0_LMT */
#define MCDS2P_MCXLMT0 (MCDS2P_MCX0_LMT)

/** \brief A08, MCX CNT Current Count Register 0 */
#define MCDS2P_MCX0_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A08u)
/** Alias (User Manual Name) for MCDS2P_MCX0_CNT */
#define MCDS2P_MCXCNT0 (MCDS2P_MCX0_CNT)

/** \brief A10, MCX CCL Counter Control Register 1 */
#define MCDS2P_MCX1_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A10u)
/** Alias (User Manual Name) for MCDS2P_MCX1_CCL */
#define MCDS2P_MCXCCL1 (MCDS2P_MCX1_CCL)

/** \brief A14, MCX LMT Counter Limit Register 1 */
#define MCDS2P_MCX1_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A14u)
/** Alias (User Manual Name) for MCDS2P_MCX1_LMT */
#define MCDS2P_MCXLMT1 (MCDS2P_MCX1_LMT)

/** \brief A18, MCX CNT Current Count Register 1 */
#define MCDS2P_MCX1_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A18u)
/** Alias (User Manual Name) for MCDS2P_MCX1_CNT */
#define MCDS2P_MCXCNT1 (MCDS2P_MCX1_CNT)

/** \brief A20, MCX CCL Counter Control Register 2 */
#define MCDS2P_MCX2_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A20u)
/** Alias (User Manual Name) for MCDS2P_MCX2_CCL */
#define MCDS2P_MCXCCL2 (MCDS2P_MCX2_CCL)

/** \brief A24, MCX LMT Counter Limit Register 2 */
#define MCDS2P_MCX2_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A24u)
/** Alias (User Manual Name) for MCDS2P_MCX2_LMT */
#define MCDS2P_MCXLMT2 (MCDS2P_MCX2_LMT)

/** \brief A28, MCX CNT Current Count Register 2 */
#define MCDS2P_MCX2_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A28u)
/** Alias (User Manual Name) for MCDS2P_MCX2_CNT */
#define MCDS2P_MCXCNT2 (MCDS2P_MCX2_CNT)

/** \brief A30, MCX CCL Counter Control Register 3 */
#define MCDS2P_MCX3_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A30u)
/** Alias (User Manual Name) for MCDS2P_MCX3_CCL */
#define MCDS2P_MCXCCL3 (MCDS2P_MCX3_CCL)

/** \brief A34, MCX LMT Counter Limit Register 3 */
#define MCDS2P_MCX3_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A34u)
/** Alias (User Manual Name) for MCDS2P_MCX3_LMT */
#define MCDS2P_MCXLMT3 (MCDS2P_MCX3_LMT)

/** \brief A38, MCX CNT Current Count Register 3 */
#define MCDS2P_MCX3_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A38u)
/** Alias (User Manual Name) for MCDS2P_MCX3_CNT */
#define MCDS2P_MCXCNT3 (MCDS2P_MCX3_CNT)

/** \brief A40, MCX CCL Counter Control Register 4 */
#define MCDS2P_MCX4_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A40u)
/** Alias (User Manual Name) for MCDS2P_MCX4_CCL */
#define MCDS2P_MCXCCL4 (MCDS2P_MCX4_CCL)

/** \brief A44, MCX LMT Counter Limit Register 4 */
#define MCDS2P_MCX4_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A44u)
/** Alias (User Manual Name) for MCDS2P_MCX4_LMT */
#define MCDS2P_MCXLMT4 (MCDS2P_MCX4_LMT)

/** \brief A48, MCX CNT Current Count Register 4 */
#define MCDS2P_MCX4_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A48u)
/** Alias (User Manual Name) for MCDS2P_MCX4_CNT */
#define MCDS2P_MCXCNT4 (MCDS2P_MCX4_CNT)

/** \brief A50, MCX CCL Counter Control Register 5 */
#define MCDS2P_MCX5_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A50u)
/** Alias (User Manual Name) for MCDS2P_MCX5_CCL */
#define MCDS2P_MCXCCL5 (MCDS2P_MCX5_CCL)

/** \brief A54, MCX LMT Counter Limit Register 5 */
#define MCDS2P_MCX5_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A54u)
/** Alias (User Manual Name) for MCDS2P_MCX5_LMT */
#define MCDS2P_MCXLMT5 (MCDS2P_MCX5_LMT)

/** \brief A58, MCX CNT Current Count Register 5 */
#define MCDS2P_MCX5_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A58u)
/** Alias (User Manual Name) for MCDS2P_MCX5_CNT */
#define MCDS2P_MCXCNT5 (MCDS2P_MCX5_CNT)

/** \brief A60, MCX CCL Counter Control Register 6 */
#define MCDS2P_MCX6_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A60u)
/** Alias (User Manual Name) for MCDS2P_MCX6_CCL */
#define MCDS2P_MCXCCL6 (MCDS2P_MCX6_CCL)

/** \brief A64, MCX LMT Counter Limit Register 6 */
#define MCDS2P_MCX6_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A64u)
/** Alias (User Manual Name) for MCDS2P_MCX6_LMT */
#define MCDS2P_MCXLMT6 (MCDS2P_MCX6_LMT)

/** \brief A68, MCX CNT Current Count Register 6 */
#define MCDS2P_MCX6_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A68u)
/** Alias (User Manual Name) for MCDS2P_MCX6_CNT */
#define MCDS2P_MCXCNT6 (MCDS2P_MCX6_CNT)

/** \brief A70, MCX CCL Counter Control Register 7 */
#define MCDS2P_MCX7_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A70u)
/** Alias (User Manual Name) for MCDS2P_MCX7_CCL */
#define MCDS2P_MCXCCL7 (MCDS2P_MCX7_CCL)

/** \brief A74, MCX LMT Counter Limit Register 7 */
#define MCDS2P_MCX7_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A74u)
/** Alias (User Manual Name) for MCDS2P_MCX7_LMT */
#define MCDS2P_MCXLMT7 (MCDS2P_MCX7_LMT)

/** \brief A78, MCX CNT Current Count Register 7 */
#define MCDS2P_MCX7_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A78u)
/** Alias (User Manual Name) for MCDS2P_MCX7_CNT */
#define MCDS2P_MCXCNT7 (MCDS2P_MCX7_CNT)

/** \brief A80, MCX CCL Counter Control Register 8 */
#define MCDS2P_MCX8_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A80u)
/** Alias (User Manual Name) for MCDS2P_MCX8_CCL */
#define MCDS2P_MCXCCL8 (MCDS2P_MCX8_CCL)

/** \brief A84, MCX LMT Counter Limit Register 8 */
#define MCDS2P_MCX8_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A84u)
/** Alias (User Manual Name) for MCDS2P_MCX8_LMT */
#define MCDS2P_MCXLMT8 (MCDS2P_MCX8_LMT)

/** \brief A88, MCX CNT Current Count Register 8 */
#define MCDS2P_MCX8_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A88u)
/** Alias (User Manual Name) for MCDS2P_MCX8_CNT */
#define MCDS2P_MCXCNT8 (MCDS2P_MCX8_CNT)

/** \brief A90, MCX CCL Counter Control Register 9 */
#define MCDS2P_MCX9_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040A90u)
/** Alias (User Manual Name) for MCDS2P_MCX9_CCL */
#define MCDS2P_MCXCCL9 (MCDS2P_MCX9_CCL)

/** \brief A94, MCX LMT Counter Limit Register 9 */
#define MCDS2P_MCX9_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040A94u)
/** Alias (User Manual Name) for MCDS2P_MCX9_LMT */
#define MCDS2P_MCXLMT9 (MCDS2P_MCX9_LMT)

/** \brief A98, MCX CNT Current Count Register 9 */
#define MCDS2P_MCX9_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040A98u)
/** Alias (User Manual Name) for MCDS2P_MCX9_CNT */
#define MCDS2P_MCXCNT9 (MCDS2P_MCX9_CNT)

/** \brief AA0, MCX CCL Counter Control Register 10 */
#define MCDS2P_MCX10_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040AA0u)
/** Alias (User Manual Name) for MCDS2P_MCX10_CCL */
#define MCDS2P_MCXCCL10 (MCDS2P_MCX10_CCL)

/** \brief AA4, MCX LMT Counter Limit Register 10 */
#define MCDS2P_MCX10_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040AA4u)
/** Alias (User Manual Name) for MCDS2P_MCX10_LMT */
#define MCDS2P_MCXLMT10 (MCDS2P_MCX10_LMT)

/** \brief AA8, MCX CNT Current Count Register 10 */
#define MCDS2P_MCX10_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040AA8u)
/** Alias (User Manual Name) for MCDS2P_MCX10_CNT */
#define MCDS2P_MCXCNT10 (MCDS2P_MCX10_CNT)

/** \brief AB0, MCX CCL Counter Control Register 11 */
#define MCDS2P_MCX11_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040AB0u)
/** Alias (User Manual Name) for MCDS2P_MCX11_CCL */
#define MCDS2P_MCXCCL11 (MCDS2P_MCX11_CCL)

/** \brief AB4, MCX LMT Counter Limit Register 11 */
#define MCDS2P_MCX11_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040AB4u)
/** Alias (User Manual Name) for MCDS2P_MCX11_LMT */
#define MCDS2P_MCXLMT11 (MCDS2P_MCX11_LMT)

/** \brief AB8, MCX CNT Current Count Register 11 */
#define MCDS2P_MCX11_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040AB8u)
/** Alias (User Manual Name) for MCDS2P_MCX11_CNT */
#define MCDS2P_MCXCNT11 (MCDS2P_MCX11_CNT)

/** \brief AC0, MCX CCL Counter Control Register 12 */
#define MCDS2P_MCX12_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040AC0u)
/** Alias (User Manual Name) for MCDS2P_MCX12_CCL */
#define MCDS2P_MCXCCL12 (MCDS2P_MCX12_CCL)

/** \brief AC4, MCX LMT Counter Limit Register 12 */
#define MCDS2P_MCX12_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040AC4u)
/** Alias (User Manual Name) for MCDS2P_MCX12_LMT */
#define MCDS2P_MCXLMT12 (MCDS2P_MCX12_LMT)

/** \brief AC8, MCX CNT Current Count Register 12 */
#define MCDS2P_MCX12_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040AC8u)
/** Alias (User Manual Name) for MCDS2P_MCX12_CNT */
#define MCDS2P_MCXCNT12 (MCDS2P_MCX12_CNT)

/** \brief AD0, MCX CCL Counter Control Register 13 */
#define MCDS2P_MCX13_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040AD0u)
/** Alias (User Manual Name) for MCDS2P_MCX13_CCL */
#define MCDS2P_MCXCCL13 (MCDS2P_MCX13_CCL)

/** \brief AD4, MCX LMT Counter Limit Register 13 */
#define MCDS2P_MCX13_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040AD4u)
/** Alias (User Manual Name) for MCDS2P_MCX13_LMT */
#define MCDS2P_MCXLMT13 (MCDS2P_MCX13_LMT)

/** \brief AD8, MCX CNT Current Count Register 13 */
#define MCDS2P_MCX13_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040AD8u)
/** Alias (User Manual Name) for MCDS2P_MCX13_CNT */
#define MCDS2P_MCXCNT13 (MCDS2P_MCX13_CNT)

/** \brief AE0, MCX CCL Counter Control Register 14 */
#define MCDS2P_MCX14_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040AE0u)
/** Alias (User Manual Name) for MCDS2P_MCX14_CCL */
#define MCDS2P_MCXCCL14 (MCDS2P_MCX14_CCL)

/** \brief AE4, MCX LMT Counter Limit Register 14 */
#define MCDS2P_MCX14_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040AE4u)
/** Alias (User Manual Name) for MCDS2P_MCX14_LMT */
#define MCDS2P_MCXLMT14 (MCDS2P_MCX14_LMT)

/** \brief AE8, MCX CNT Current Count Register 14 */
#define MCDS2P_MCX14_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040AE8u)
/** Alias (User Manual Name) for MCDS2P_MCX14_CNT */
#define MCDS2P_MCXCNT14 (MCDS2P_MCX14_CNT)

/** \brief AF0, MCX CCL Counter Control Register 15 */
#define MCDS2P_MCX15_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040AF0u)
/** Alias (User Manual Name) for MCDS2P_MCX15_CCL */
#define MCDS2P_MCXCCL15 (MCDS2P_MCX15_CCL)

/** \brief AF4, MCX LMT Counter Limit Register 15 */
#define MCDS2P_MCX15_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040AF4u)
/** Alias (User Manual Name) for MCDS2P_MCX15_LMT */
#define MCDS2P_MCXLMT15 (MCDS2P_MCX15_LMT)

/** \brief AF8, MCX CNT Current Count Register 15 */
#define MCDS2P_MCX15_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040AF8u)
/** Alias (User Manual Name) for MCDS2P_MCX15_CNT */
#define MCDS2P_MCXCNT15 (MCDS2P_MCX15_CNT)

/** \brief B00, MCX CCL Counter Control Register 16 */
#define MCDS2P_MCX16_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B00u)
/** Alias (User Manual Name) for MCDS2P_MCX16_CCL */
#define MCDS2P_MCXCCL16 (MCDS2P_MCX16_CCL)

/** \brief B04, MCX LMT Counter Limit Register 16 */
#define MCDS2P_MCX16_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B04u)
/** Alias (User Manual Name) for MCDS2P_MCX16_LMT */
#define MCDS2P_MCXLMT16 (MCDS2P_MCX16_LMT)

/** \brief B08, MCX CNT Current Count Register 16 */
#define MCDS2P_MCX16_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B08u)
/** Alias (User Manual Name) for MCDS2P_MCX16_CNT */
#define MCDS2P_MCXCNT16 (MCDS2P_MCX16_CNT)

/** \brief B10, MCX CCL Counter Control Register 17 */
#define MCDS2P_MCX17_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B10u)
/** Alias (User Manual Name) for MCDS2P_MCX17_CCL */
#define MCDS2P_MCXCCL17 (MCDS2P_MCX17_CCL)

/** \brief B14, MCX LMT Counter Limit Register 17 */
#define MCDS2P_MCX17_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B14u)
/** Alias (User Manual Name) for MCDS2P_MCX17_LMT */
#define MCDS2P_MCXLMT17 (MCDS2P_MCX17_LMT)

/** \brief B18, MCX CNT Current Count Register 17 */
#define MCDS2P_MCX17_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B18u)
/** Alias (User Manual Name) for MCDS2P_MCX17_CNT */
#define MCDS2P_MCXCNT17 (MCDS2P_MCX17_CNT)

/** \brief B20, MCX CCL Counter Control Register 18 */
#define MCDS2P_MCX18_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B20u)
/** Alias (User Manual Name) for MCDS2P_MCX18_CCL */
#define MCDS2P_MCXCCL18 (MCDS2P_MCX18_CCL)

/** \brief B24, MCX LMT Counter Limit Register 18 */
#define MCDS2P_MCX18_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B24u)
/** Alias (User Manual Name) for MCDS2P_MCX18_LMT */
#define MCDS2P_MCXLMT18 (MCDS2P_MCX18_LMT)

/** \brief B28, MCX CNT Current Count Register 18 */
#define MCDS2P_MCX18_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B28u)
/** Alias (User Manual Name) for MCDS2P_MCX18_CNT */
#define MCDS2P_MCXCNT18 (MCDS2P_MCX18_CNT)

/** \brief B30, MCX CCL Counter Control Register 19 */
#define MCDS2P_MCX19_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B30u)
/** Alias (User Manual Name) for MCDS2P_MCX19_CCL */
#define MCDS2P_MCXCCL19 (MCDS2P_MCX19_CCL)

/** \brief B34, MCX LMT Counter Limit Register 19 */
#define MCDS2P_MCX19_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B34u)
/** Alias (User Manual Name) for MCDS2P_MCX19_LMT */
#define MCDS2P_MCXLMT19 (MCDS2P_MCX19_LMT)

/** \brief B38, MCX CNT Current Count Register 19 */
#define MCDS2P_MCX19_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B38u)
/** Alias (User Manual Name) for MCDS2P_MCX19_CNT */
#define MCDS2P_MCXCNT19 (MCDS2P_MCX19_CNT)

/** \brief B40, MCX CCL Counter Control Register 20 */
#define MCDS2P_MCX20_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B40u)
/** Alias (User Manual Name) for MCDS2P_MCX20_CCL */
#define MCDS2P_MCXCCL20 (MCDS2P_MCX20_CCL)

/** \brief B44, MCX LMT Counter Limit Register 20 */
#define MCDS2P_MCX20_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B44u)
/** Alias (User Manual Name) for MCDS2P_MCX20_LMT */
#define MCDS2P_MCXLMT20 (MCDS2P_MCX20_LMT)

/** \brief B48, MCX CNT Current Count Register 20 */
#define MCDS2P_MCX20_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B48u)
/** Alias (User Manual Name) for MCDS2P_MCX20_CNT */
#define MCDS2P_MCXCNT20 (MCDS2P_MCX20_CNT)

/** \brief B50, MCX CCL Counter Control Register 21 */
#define MCDS2P_MCX21_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B50u)
/** Alias (User Manual Name) for MCDS2P_MCX21_CCL */
#define MCDS2P_MCXCCL21 (MCDS2P_MCX21_CCL)

/** \brief B54, MCX LMT Counter Limit Register 21 */
#define MCDS2P_MCX21_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B54u)
/** Alias (User Manual Name) for MCDS2P_MCX21_LMT */
#define MCDS2P_MCXLMT21 (MCDS2P_MCX21_LMT)

/** \brief B58, MCX CNT Current Count Register 21 */
#define MCDS2P_MCX21_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B58u)
/** Alias (User Manual Name) for MCDS2P_MCX21_CNT */
#define MCDS2P_MCXCNT21 (MCDS2P_MCX21_CNT)

/** \brief B60, MCX CCL Counter Control Register 22 */
#define MCDS2P_MCX22_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B60u)
/** Alias (User Manual Name) for MCDS2P_MCX22_CCL */
#define MCDS2P_MCXCCL22 (MCDS2P_MCX22_CCL)

/** \brief B64, MCX LMT Counter Limit Register 22 */
#define MCDS2P_MCX22_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B64u)
/** Alias (User Manual Name) for MCDS2P_MCX22_LMT */
#define MCDS2P_MCXLMT22 (MCDS2P_MCX22_LMT)

/** \brief B68, MCX CNT Current Count Register 22 */
#define MCDS2P_MCX22_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B68u)
/** Alias (User Manual Name) for MCDS2P_MCX22_CNT */
#define MCDS2P_MCXCNT22 (MCDS2P_MCX22_CNT)

/** \brief B70, MCX CCL Counter Control Register 23 */
#define MCDS2P_MCX23_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B70u)
/** Alias (User Manual Name) for MCDS2P_MCX23_CCL */
#define MCDS2P_MCXCCL23 (MCDS2P_MCX23_CCL)

/** \brief B74, MCX LMT Counter Limit Register 23 */
#define MCDS2P_MCX23_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B74u)
/** Alias (User Manual Name) for MCDS2P_MCX23_LMT */
#define MCDS2P_MCXLMT23 (MCDS2P_MCX23_LMT)

/** \brief B78, MCX CNT Current Count Register 23 */
#define MCDS2P_MCX23_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B78u)
/** Alias (User Manual Name) for MCDS2P_MCX23_CNT */
#define MCDS2P_MCXCNT23 (MCDS2P_MCX23_CNT)

/** \brief B80, MCX CCL Counter Control Register 24 */
#define MCDS2P_MCX24_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B80u)
/** Alias (User Manual Name) for MCDS2P_MCX24_CCL */
#define MCDS2P_MCXCCL24 (MCDS2P_MCX24_CCL)

/** \brief B84, MCX LMT Counter Limit Register 24 */
#define MCDS2P_MCX24_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B84u)
/** Alias (User Manual Name) for MCDS2P_MCX24_LMT */
#define MCDS2P_MCXLMT24 (MCDS2P_MCX24_LMT)

/** \brief B88, MCX CNT Current Count Register 24 */
#define MCDS2P_MCX24_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B88u)
/** Alias (User Manual Name) for MCDS2P_MCX24_CNT */
#define MCDS2P_MCXCNT24 (MCDS2P_MCX24_CNT)

/** \brief B90, MCX CCL Counter Control Register 25 */
#define MCDS2P_MCX25_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040B90u)
/** Alias (User Manual Name) for MCDS2P_MCX25_CCL */
#define MCDS2P_MCXCCL25 (MCDS2P_MCX25_CCL)

/** \brief B94, MCX LMT Counter Limit Register 25 */
#define MCDS2P_MCX25_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040B94u)
/** Alias (User Manual Name) for MCDS2P_MCX25_LMT */
#define MCDS2P_MCXLMT25 (MCDS2P_MCX25_LMT)

/** \brief B98, MCX CNT Current Count Register 25 */
#define MCDS2P_MCX25_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040B98u)
/** Alias (User Manual Name) for MCDS2P_MCX25_CNT */
#define MCDS2P_MCXCNT25 (MCDS2P_MCX25_CNT)

/** \brief BA0, MCX CCL Counter Control Register 26 */
#define MCDS2P_MCX26_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040BA0u)
/** Alias (User Manual Name) for MCDS2P_MCX26_CCL */
#define MCDS2P_MCXCCL26 (MCDS2P_MCX26_CCL)

/** \brief BA4, MCX LMT Counter Limit Register 26 */
#define MCDS2P_MCX26_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040BA4u)
/** Alias (User Manual Name) for MCDS2P_MCX26_LMT */
#define MCDS2P_MCXLMT26 (MCDS2P_MCX26_LMT)

/** \brief BA8, MCX CNT Current Count Register 26 */
#define MCDS2P_MCX26_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040BA8u)
/** Alias (User Manual Name) for MCDS2P_MCX26_CNT */
#define MCDS2P_MCXCNT26 (MCDS2P_MCX26_CNT)

/** \brief BB0, MCX CCL Counter Control Register 27 */
#define MCDS2P_MCX27_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040BB0u)
/** Alias (User Manual Name) for MCDS2P_MCX27_CCL */
#define MCDS2P_MCXCCL27 (MCDS2P_MCX27_CCL)

/** \brief BB4, MCX LMT Counter Limit Register 27 */
#define MCDS2P_MCX27_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040BB4u)
/** Alias (User Manual Name) for MCDS2P_MCX27_LMT */
#define MCDS2P_MCXLMT27 (MCDS2P_MCX27_LMT)

/** \brief BB8, MCX CNT Current Count Register 27 */
#define MCDS2P_MCX27_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040BB8u)
/** Alias (User Manual Name) for MCDS2P_MCX27_CNT */
#define MCDS2P_MCXCNT27 (MCDS2P_MCX27_CNT)

/** \brief BC0, MCX CCL Counter Control Register 28 */
#define MCDS2P_MCX28_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040BC0u)
/** Alias (User Manual Name) for MCDS2P_MCX28_CCL */
#define MCDS2P_MCXCCL28 (MCDS2P_MCX28_CCL)

/** \brief BC4, MCX LMT Counter Limit Register 28 */
#define MCDS2P_MCX28_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040BC4u)
/** Alias (User Manual Name) for MCDS2P_MCX28_LMT */
#define MCDS2P_MCXLMT28 (MCDS2P_MCX28_LMT)

/** \brief BC8, MCX CNT Current Count Register 28 */
#define MCDS2P_MCX28_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040BC8u)
/** Alias (User Manual Name) for MCDS2P_MCX28_CNT */
#define MCDS2P_MCXCNT28 (MCDS2P_MCX28_CNT)

/** \brief BD0, MCX CCL Counter Control Register 29 */
#define MCDS2P_MCX29_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040BD0u)
/** Alias (User Manual Name) for MCDS2P_MCX29_CCL */
#define MCDS2P_MCXCCL29 (MCDS2P_MCX29_CCL)

/** \brief BD4, MCX LMT Counter Limit Register 29 */
#define MCDS2P_MCX29_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040BD4u)
/** Alias (User Manual Name) for MCDS2P_MCX29_LMT */
#define MCDS2P_MCXLMT29 (MCDS2P_MCX29_LMT)

/** \brief BD8, MCX CNT Current Count Register 29 */
#define MCDS2P_MCX29_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040BD8u)
/** Alias (User Manual Name) for MCDS2P_MCX29_CNT */
#define MCDS2P_MCXCNT29 (MCDS2P_MCX29_CNT)

/** \brief BE0, MCX CCL Counter Control Register 30 */
#define MCDS2P_MCX30_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040BE0u)
/** Alias (User Manual Name) for MCDS2P_MCX30_CCL */
#define MCDS2P_MCXCCL30 (MCDS2P_MCX30_CCL)

/** \brief BE4, MCX LMT Counter Limit Register 30 */
#define MCDS2P_MCX30_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040BE4u)
/** Alias (User Manual Name) for MCDS2P_MCX30_LMT */
#define MCDS2P_MCXLMT30 (MCDS2P_MCX30_LMT)

/** \brief BE8, MCX CNT Current Count Register 30 */
#define MCDS2P_MCX30_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040BE8u)
/** Alias (User Manual Name) for MCDS2P_MCX30_CNT */
#define MCDS2P_MCXCNT30 (MCDS2P_MCX30_CNT)

/** \brief BF0, MCX CCL Counter Control Register 31 */
#define MCDS2P_MCX31_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA040BF0u)
/** Alias (User Manual Name) for MCDS2P_MCX31_CCL */
#define MCDS2P_MCXCCL31 (MCDS2P_MCX31_CCL)

/** \brief BF4, MCX LMT Counter Limit Register 31 */
#define MCDS2P_MCX31_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA040BF4u)
/** Alias (User Manual Name) for MCDS2P_MCX31_LMT */
#define MCDS2P_MCXLMT31 (MCDS2P_MCX31_LMT)

/** \brief BF8, MCX CNT Current Count Register 31 */
#define MCDS2P_MCX31_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA040BF8u)
/** Alias (User Manual Name) for MCDS2P_MCX31_CNT */
#define MCDS2P_MCXCNT31 (MCDS2P_MCX31_CNT)

/** \brief 2000, POB DCSTS Debug Status Register */
#define MCDS2P_TCXDCSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCTS*)0xFA042000u)

/** \brief 2008, POB CIP Current Instruction Pointer */
#define MCDS2P_TCXCIP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCIP*)0xFA042008u)

/** \brief 200C, POB CFT Compact Function Trace Register */
#define MCDS2P_TCXCFT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCFT*)0xFA04200Cu)

/** \brief 2010, POB Address Alias Register */
#define MCDS2P_TCXADRALIAS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCADRALIAS*)0xFA042010u)

/** \brief 2020, POB DCUBND Comparator Bound Register 0 */
#define MCDS2P_TCXDCU0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA042020u)
/** Alias (User Manual Name) for MCDS2P_TCXDCU0_BND */
#define MCDS2P_TCXDCUBND0 (MCDS2P_TCXDCU0_BND)

/** \brief 2024, POB DCURNG Comparator Range Register 0 */
#define MCDS2P_TCXDCU0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA042024u)
/** Alias (User Manual Name) for MCDS2P_TCXDCU0_RNG */
#define MCDS2P_TCXDCURNG0 (MCDS2P_TCXDCU0_RNG)

/** \brief 2028, POB DCUMSK Comparator Mask Register 0 */
#define MCDS2P_TCXDCU0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA042028u)
/** Alias (User Manual Name) for MCDS2P_TCXDCU0_MSK */
#define MCDS2P_TCXDCUMSK0 (MCDS2P_TCXDCU0_MSK)

/** \brief 2030, POB DCUBND Comparator Bound Register 1 */
#define MCDS2P_TCXDCU1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA042030u)
/** Alias (User Manual Name) for MCDS2P_TCXDCU1_BND */
#define MCDS2P_TCXDCUBND1 (MCDS2P_TCXDCU1_BND)

/** \brief 2034, POB DCURNG Comparator Range Register 1 */
#define MCDS2P_TCXDCU1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA042034u)
/** Alias (User Manual Name) for MCDS2P_TCXDCU1_RNG */
#define MCDS2P_TCXDCURNG1 (MCDS2P_TCXDCU1_RNG)

/** \brief 2038, POB DCUMSK Comparator Mask Register 1 */
#define MCDS2P_TCXDCU1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA042038u)
/** Alias (User Manual Name) for MCDS2P_TCXDCU1_MSK */
#define MCDS2P_TCXDCUMSK1 (MCDS2P_TCXDCU1_MSK)

/** \brief 2210, POB PALBND Lookup Table Base Register 0 */
#define MCDS2P_TCXPAL0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042210u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL0_BND */
#define MCDS2P_TCXPALBND0 (MCDS2P_TCXPAL0_BND)

/** \brief 2214, POB PALRNG Lookup Table Range Register 0 */
#define MCDS2P_TCXPAL0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042214u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL0_RNG */
#define MCDS2P_TCXPALRNG0 (MCDS2P_TCXPAL0_RNG)

/** \brief 2218, POB PALMAP Lookup Table Mapping Register 0 */
#define MCDS2P_TCXPAL0_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042218u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL0_MAP */
#define MCDS2P_TCXPALMAP0 (MCDS2P_TCXPAL0_MAP)

/** \brief 2220, POB PALBND Lookup Table Base Register 1 */
#define MCDS2P_TCXPAL1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042220u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL1_BND */
#define MCDS2P_TCXPALBND1 (MCDS2P_TCXPAL1_BND)

/** \brief 2224, POB PALRNG Lookup Table Range Register 1 */
#define MCDS2P_TCXPAL1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042224u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL1_RNG */
#define MCDS2P_TCXPALRNG1 (MCDS2P_TCXPAL1_RNG)

/** \brief 2228, POB PALMAP Lookup Table Mapping Register 1 */
#define MCDS2P_TCXPAL1_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042228u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL1_MAP */
#define MCDS2P_TCXPALMAP1 (MCDS2P_TCXPAL1_MAP)

/** \brief 2230, POB PALBND Lookup Table Base Register 2 */
#define MCDS2P_TCXPAL2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042230u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL2_BND */
#define MCDS2P_TCXPALBND2 (MCDS2P_TCXPAL2_BND)

/** \brief 2234, POB PALRNG Lookup Table Range Register 2 */
#define MCDS2P_TCXPAL2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042234u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL2_RNG */
#define MCDS2P_TCXPALRNG2 (MCDS2P_TCXPAL2_RNG)

/** \brief 2238, POB PALMAP Lookup Table Mapping Register 2 */
#define MCDS2P_TCXPAL2_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042238u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL2_MAP */
#define MCDS2P_TCXPALMAP2 (MCDS2P_TCXPAL2_MAP)

/** \brief 2240, POB PALBND Lookup Table Base Register 3 */
#define MCDS2P_TCXPAL3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042240u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL3_BND */
#define MCDS2P_TCXPALBND3 (MCDS2P_TCXPAL3_BND)

/** \brief 2244, POB PALRNG Lookup Table Range Register 3 */
#define MCDS2P_TCXPAL3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042244u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL3_RNG */
#define MCDS2P_TCXPALRNG3 (MCDS2P_TCXPAL3_RNG)

/** \brief 2248, POB PALMAP Lookup Table Mapping Register 3 */
#define MCDS2P_TCXPAL3_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042248u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL3_MAP */
#define MCDS2P_TCXPALMAP3 (MCDS2P_TCXPAL3_MAP)

/** \brief 2250, POB PALBND Lookup Table Base Register 4 */
#define MCDS2P_TCXPAL4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042250u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL4_BND */
#define MCDS2P_TCXPALBND4 (MCDS2P_TCXPAL4_BND)

/** \brief 2254, POB PALRNG Lookup Table Range Register 4 */
#define MCDS2P_TCXPAL4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042254u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL4_RNG */
#define MCDS2P_TCXPALRNG4 (MCDS2P_TCXPAL4_RNG)

/** \brief 2258, POB PALMAP Lookup Table Mapping Register 4 */
#define MCDS2P_TCXPAL4_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042258u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL4_MAP */
#define MCDS2P_TCXPALMAP4 (MCDS2P_TCXPAL4_MAP)

/** \brief 2260, POB PALBND Lookup Table Base Register 5 */
#define MCDS2P_TCXPAL5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042260u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL5_BND */
#define MCDS2P_TCXPALBND5 (MCDS2P_TCXPAL5_BND)

/** \brief 2264, POB PALRNG Lookup Table Range Register 5 */
#define MCDS2P_TCXPAL5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042264u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL5_RNG */
#define MCDS2P_TCXPALRNG5 (MCDS2P_TCXPAL5_RNG)

/** \brief 2268, POB PALMAP Lookup Table Mapping Register 5 */
#define MCDS2P_TCXPAL5_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042268u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL5_MAP */
#define MCDS2P_TCXPALMAP5 (MCDS2P_TCXPAL5_MAP)

/** \brief 2270, POB PALBND Lookup Table Base Register 6 */
#define MCDS2P_TCXPAL6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042270u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL6_BND */
#define MCDS2P_TCXPALBND6 (MCDS2P_TCXPAL6_BND)

/** \brief 2274, POB PALRNG Lookup Table Range Register 6 */
#define MCDS2P_TCXPAL6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042274u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL6_RNG */
#define MCDS2P_TCXPALRNG6 (MCDS2P_TCXPAL6_RNG)

/** \brief 2278, POB PALMAP Lookup Table Mapping Register 6 */
#define MCDS2P_TCXPAL6_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042278u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL6_MAP */
#define MCDS2P_TCXPALMAP6 (MCDS2P_TCXPAL6_MAP)

/** \brief 2280, POB PALBND Lookup Table Base Register 7 */
#define MCDS2P_TCXPAL7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA042280u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL7_BND */
#define MCDS2P_TCXPALBND7 (MCDS2P_TCXPAL7_BND)

/** \brief 2284, POB PALRNG Lookup Table Range Register 7 */
#define MCDS2P_TCXPAL7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA042284u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL7_RNG */
#define MCDS2P_TCXPALRNG7 (MCDS2P_TCXPAL7_RNG)

/** \brief 2288, POB PALMAP Lookup Table Mapping Register 7 */
#define MCDS2P_TCXPAL7_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA042288u)
/** Alias (User Manual Name) for MCDS2P_TCXPAL7_MAP */
#define MCDS2P_TCXPALMAP7 (MCDS2P_TCXPAL7_MAP)

/** \brief 2400, POB EABND Comparator Bound Register 0 */
#define MCDS2P_TCXEA0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042400u)
/** Alias (User Manual Name) for MCDS2P_TCXEA0_BND */
#define MCDS2P_TCXEABND0 (MCDS2P_TCXEA0_BND)

/** \brief 2404, POB EARNG Comparator Range Register 0 */
#define MCDS2P_TCXEA0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042404u)
/** Alias (User Manual Name) for MCDS2P_TCXEA0_RNG */
#define MCDS2P_TCXEARNG0 (MCDS2P_TCXEA0_RNG)

/** \brief 2410, POB EABND Comparator Bound Register 1 */
#define MCDS2P_TCXEA1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042410u)
/** Alias (User Manual Name) for MCDS2P_TCXEA1_BND */
#define MCDS2P_TCXEABND1 (MCDS2P_TCXEA1_BND)

/** \brief 2414, POB EARNG Comparator Range Register 1 */
#define MCDS2P_TCXEA1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042414u)
/** Alias (User Manual Name) for MCDS2P_TCXEA1_RNG */
#define MCDS2P_TCXEARNG1 (MCDS2P_TCXEA1_RNG)

/** \brief 2420, POB EABND Comparator Bound Register 2 */
#define MCDS2P_TCXEA2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042420u)
/** Alias (User Manual Name) for MCDS2P_TCXEA2_BND */
#define MCDS2P_TCXEABND2 (MCDS2P_TCXEA2_BND)

/** \brief 2424, POB EARNG Comparator Range Register 2 */
#define MCDS2P_TCXEA2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042424u)
/** Alias (User Manual Name) for MCDS2P_TCXEA2_RNG */
#define MCDS2P_TCXEARNG2 (MCDS2P_TCXEA2_RNG)

/** \brief 2430, POB EABND Comparator Bound Register 3 */
#define MCDS2P_TCXEA3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042430u)
/** Alias (User Manual Name) for MCDS2P_TCXEA3_BND */
#define MCDS2P_TCXEABND3 (MCDS2P_TCXEA3_BND)

/** \brief 2434, POB EARNG Comparator Range Register 3 */
#define MCDS2P_TCXEA3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042434u)
/** Alias (User Manual Name) for MCDS2P_TCXEA3_RNG */
#define MCDS2P_TCXEARNG3 (MCDS2P_TCXEA3_RNG)

/** \brief 2440, POB EABND Comparator Bound Register 4 */
#define MCDS2P_TCXEA4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042440u)
/** Alias (User Manual Name) for MCDS2P_TCXEA4_BND */
#define MCDS2P_TCXEABND4 (MCDS2P_TCXEA4_BND)

/** \brief 2444, POB EARNG Comparator Range Register 4 */
#define MCDS2P_TCXEA4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042444u)
/** Alias (User Manual Name) for MCDS2P_TCXEA4_RNG */
#define MCDS2P_TCXEARNG4 (MCDS2P_TCXEA4_RNG)

/** \brief 2450, POB EABND Comparator Bound Register 5 */
#define MCDS2P_TCXEA5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042450u)
/** Alias (User Manual Name) for MCDS2P_TCXEA5_BND */
#define MCDS2P_TCXEABND5 (MCDS2P_TCXEA5_BND)

/** \brief 2454, POB EARNG Comparator Range Register 5 */
#define MCDS2P_TCXEA5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042454u)
/** Alias (User Manual Name) for MCDS2P_TCXEA5_RNG */
#define MCDS2P_TCXEARNG5 (MCDS2P_TCXEA5_RNG)

/** \brief 2460, POB EABND Comparator Bound Register 6 */
#define MCDS2P_TCXEA6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042460u)
/** Alias (User Manual Name) for MCDS2P_TCXEA6_BND */
#define MCDS2P_TCXEABND6 (MCDS2P_TCXEA6_BND)

/** \brief 2464, POB EARNG Comparator Range Register 6 */
#define MCDS2P_TCXEA6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042464u)
/** Alias (User Manual Name) for MCDS2P_TCXEA6_RNG */
#define MCDS2P_TCXEARNG6 (MCDS2P_TCXEA6_RNG)

/** \brief 2470, POB EABND Comparator Bound Register 7 */
#define MCDS2P_TCXEA7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA042470u)
/** Alias (User Manual Name) for MCDS2P_TCXEA7_BND */
#define MCDS2P_TCXEABND7 (MCDS2P_TCXEA7_BND)

/** \brief 2474, POB EARNG Comparator Range Register 7 */
#define MCDS2P_TCXEA7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA042474u)
/** Alias (User Manual Name) for MCDS2P_TCXEA7_RNG */
#define MCDS2P_TCXEARNG7 (MCDS2P_TCXEA7_RNG)

/** \brief 2480, POB WDBND Comparator Bound Register 0 */
#define MCDS2P_TCXWD0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA042480u)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_BND */
#define MCDS2P_TCXWDBND0 (MCDS2P_TCXWD0_BND)

/** \brief 2484, POB WDHBND Comparator Bound Register 0 */
#define MCDS2P_TCXWD0_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA042484u)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_HBND */
#define MCDS2P_TCXWDHBND0 (MCDS2P_TCXWD0_HBND)

/** \brief 2488, POB WDRNG Comparator Range Register 0 */
#define MCDS2P_TCXWD0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA042488u)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_RNG */
#define MCDS2P_TCXWDRNG0 (MCDS2P_TCXWD0_RNG)

/** \brief 248C, POB WDHRNG Comparator Range Register 0 */
#define MCDS2P_TCXWD0_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA04248Cu)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_HRNG */
#define MCDS2P_TCXWDHRNG0 (MCDS2P_TCXWD0_HRNG)

/** \brief 2490, POB WDMSK Comparator Mask Register 0 */
#define MCDS2P_TCXWD0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA042490u)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_MSK */
#define MCDS2P_TCXWDMSK0 (MCDS2P_TCXWD0_MSK)

/** \brief 2494, POB WDHMSK Comparator Mask Register 0 */
#define MCDS2P_TCXWD0_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA042494u)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_HMSK */
#define MCDS2P_TCXWDHMSK0 (MCDS2P_TCXWD0_HMSK)

/** \brief 249C, POB WDSGN Comparator Sign Register 0 */
#define MCDS2P_TCXWD0_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA04249Cu)
/** Alias (User Manual Name) for MCDS2P_TCXWD0_SGN */
#define MCDS2P_TCXWDSGN0 (MCDS2P_TCXWD0_SGN)

/** \brief 24A0, POB WDBND Comparator Bound Register 1 */
#define MCDS2P_TCXWD1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0424A0u)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_BND */
#define MCDS2P_TCXWDBND1 (MCDS2P_TCXWD1_BND)

/** \brief 24A4, POB WDHBND Comparator Bound Register 1 */
#define MCDS2P_TCXWD1_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0424A4u)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_HBND */
#define MCDS2P_TCXWDHBND1 (MCDS2P_TCXWD1_HBND)

/** \brief 24A8, POB WDRNG Comparator Range Register 1 */
#define MCDS2P_TCXWD1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0424A8u)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_RNG */
#define MCDS2P_TCXWDRNG1 (MCDS2P_TCXWD1_RNG)

/** \brief 24AC, POB WDHRNG Comparator Range Register 1 */
#define MCDS2P_TCXWD1_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0424ACu)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_HRNG */
#define MCDS2P_TCXWDHRNG1 (MCDS2P_TCXWD1_HRNG)

/** \brief 24B0, POB WDMSK Comparator Mask Register 1 */
#define MCDS2P_TCXWD1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0424B0u)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_MSK */
#define MCDS2P_TCXWDMSK1 (MCDS2P_TCXWD1_MSK)

/** \brief 24B4, POB WDHMSK Comparator Mask Register 1 */
#define MCDS2P_TCXWD1_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0424B4u)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_HMSK */
#define MCDS2P_TCXWDHMSK1 (MCDS2P_TCXWD1_HMSK)

/** \brief 24BC, POB WDSGN Comparator Sign Register 1 */
#define MCDS2P_TCXWD1_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0424BCu)
/** Alias (User Manual Name) for MCDS2P_TCXWD1_SGN */
#define MCDS2P_TCXWDSGN1 (MCDS2P_TCXWD1_SGN)

/** \brief 24C0, POB WDBND Comparator Bound Register 2 */
#define MCDS2P_TCXWD2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0424C0u)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_BND */
#define MCDS2P_TCXWDBND2 (MCDS2P_TCXWD2_BND)

/** \brief 24C4, POB WDHBND Comparator Bound Register 2 */
#define MCDS2P_TCXWD2_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0424C4u)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_HBND */
#define MCDS2P_TCXWDHBND2 (MCDS2P_TCXWD2_HBND)

/** \brief 24C8, POB WDRNG Comparator Range Register 2 */
#define MCDS2P_TCXWD2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0424C8u)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_RNG */
#define MCDS2P_TCXWDRNG2 (MCDS2P_TCXWD2_RNG)

/** \brief 24CC, POB WDHRNG Comparator Range Register 2 */
#define MCDS2P_TCXWD2_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0424CCu)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_HRNG */
#define MCDS2P_TCXWDHRNG2 (MCDS2P_TCXWD2_HRNG)

/** \brief 24D0, POB WDMSK Comparator Mask Register 2 */
#define MCDS2P_TCXWD2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0424D0u)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_MSK */
#define MCDS2P_TCXWDMSK2 (MCDS2P_TCXWD2_MSK)

/** \brief 24D4, POB WDHMSK Comparator Mask Register 2 */
#define MCDS2P_TCXWD2_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0424D4u)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_HMSK */
#define MCDS2P_TCXWDHMSK2 (MCDS2P_TCXWD2_HMSK)

/** \brief 24DC, POB WDSGN Comparator Sign Register 2 */
#define MCDS2P_TCXWD2_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0424DCu)
/** Alias (User Manual Name) for MCDS2P_TCXWD2_SGN */
#define MCDS2P_TCXWDSGN2 (MCDS2P_TCXWD2_SGN)

/** \brief 24E0, POB WDBND Comparator Bound Register 3 */
#define MCDS2P_TCXWD3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0424E0u)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_BND */
#define MCDS2P_TCXWDBND3 (MCDS2P_TCXWD3_BND)

/** \brief 24E4, POB WDHBND Comparator Bound Register 3 */
#define MCDS2P_TCXWD3_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0424E4u)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_HBND */
#define MCDS2P_TCXWDHBND3 (MCDS2P_TCXWD3_HBND)

/** \brief 24E8, POB WDRNG Comparator Range Register 3 */
#define MCDS2P_TCXWD3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0424E8u)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_RNG */
#define MCDS2P_TCXWDRNG3 (MCDS2P_TCXWD3_RNG)

/** \brief 24EC, POB WDHRNG Comparator Range Register 3 */
#define MCDS2P_TCXWD3_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0424ECu)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_HRNG */
#define MCDS2P_TCXWDHRNG3 (MCDS2P_TCXWD3_HRNG)

/** \brief 24F0, POB WDMSK Comparator Mask Register 3 */
#define MCDS2P_TCXWD3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0424F0u)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_MSK */
#define MCDS2P_TCXWDMSK3 (MCDS2P_TCXWD3_MSK)

/** \brief 24F4, POB WDHMSK Comparator Mask Register 3 */
#define MCDS2P_TCXWD3_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0424F4u)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_HMSK */
#define MCDS2P_TCXWDHMSK3 (MCDS2P_TCXWD3_HMSK)

/** \brief 24FC, POB WDSGN Comparator Sign Register 3 */
#define MCDS2P_TCXWD3_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0424FCu)
/** Alias (User Manual Name) for MCDS2P_TCXWD3_SGN */
#define MCDS2P_TCXWDSGN3 (MCDS2P_TCXWD3_SGN)

/** \brief 2500, POB ACBND Comparator Bound Register 0 */
#define MCDS2P_TCXAC0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA042500u)
/** Alias (User Manual Name) for MCDS2P_TCXAC0_BND */
#define MCDS2P_TCXACBND0 (MCDS2P_TCXAC0_BND)

/** \brief 2504, POB ACRNG Comparator Range Register 0 */
#define MCDS2P_TCXAC0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA042504u)
/** Alias (User Manual Name) for MCDS2P_TCXAC0_RNG */
#define MCDS2P_TCXACRNG0 (MCDS2P_TCXAC0_RNG)

/** \brief 2508, POB ACMSK Comparator Mask Register 0 */
#define MCDS2P_TCXAC0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA042508u)
/** Alias (User Manual Name) for MCDS2P_TCXAC0_MSK */
#define MCDS2P_TCXACMSK0 (MCDS2P_TCXAC0_MSK)

/** \brief 2510, POB ACBND Comparator Bound Register 1 */
#define MCDS2P_TCXAC1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA042510u)
/** Alias (User Manual Name) for MCDS2P_TCXAC1_BND */
#define MCDS2P_TCXACBND1 (MCDS2P_TCXAC1_BND)

/** \brief 2514, POB ACRNG Comparator Range Register 1 */
#define MCDS2P_TCXAC1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA042514u)
/** Alias (User Manual Name) for MCDS2P_TCXAC1_RNG */
#define MCDS2P_TCXACRNG1 (MCDS2P_TCXAC1_RNG)

/** \brief 2518, POB ACMSK Comparator Mask Register 1 */
#define MCDS2P_TCXAC1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA042518u)
/** Alias (User Manual Name) for MCDS2P_TCXAC1_MSK */
#define MCDS2P_TCXACMSK1 (MCDS2P_TCXAC1_MSK)

/** \brief 2520, POB ACBND Comparator Bound Register 2 */
#define MCDS2P_TCXAC2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA042520u)
/** Alias (User Manual Name) for MCDS2P_TCXAC2_BND */
#define MCDS2P_TCXACBND2 (MCDS2P_TCXAC2_BND)

/** \brief 2524, POB ACRNG Comparator Range Register 2 */
#define MCDS2P_TCXAC2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA042524u)
/** Alias (User Manual Name) for MCDS2P_TCXAC2_RNG */
#define MCDS2P_TCXACRNG2 (MCDS2P_TCXAC2_RNG)

/** \brief 2528, POB ACMSK Comparator Mask Register 2 */
#define MCDS2P_TCXAC2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA042528u)
/** Alias (User Manual Name) for MCDS2P_TCXAC2_MSK */
#define MCDS2P_TCXACMSK2 (MCDS2P_TCXAC2_MSK)

/** \brief 2530, POB ACBND Comparator Bound Register 3 */
#define MCDS2P_TCXAC3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA042530u)
/** Alias (User Manual Name) for MCDS2P_TCXAC3_BND */
#define MCDS2P_TCXACBND3 (MCDS2P_TCXAC3_BND)

/** \brief 2534, POB ACRNG Comparator Range Register 3 */
#define MCDS2P_TCXAC3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA042534u)
/** Alias (User Manual Name) for MCDS2P_TCXAC3_RNG */
#define MCDS2P_TCXACRNG3 (MCDS2P_TCXAC3_RNG)

/** \brief 2538, POB ACMSK Comparator Mask Register 3 */
#define MCDS2P_TCXAC3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA042538u)
/** Alias (User Manual Name) for MCDS2P_TCXAC3_MSK */
#define MCDS2P_TCXACMSK3 (MCDS2P_TCXAC3_MSK)

/** \brief 2580, POB DTU FIFOs Fill Level */
#define MCDS2P_TCXDTUFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDTUFLV*)0xFA042580u)

/** \brief 2800, POB EVT Event Definition Register 0 */
#define MCDS2P_TCXEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042800u)

/** \brief 2804, POB EVT Event Definition Register 1 */
#define MCDS2P_TCXEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042804u)

/** \brief 2808, POB EVT Event Definition Register 2 */
#define MCDS2P_TCXEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042808u)

/** \brief 280C, POB EVT Event Definition Register 3 */
#define MCDS2P_TCXEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04280Cu)

/** \brief 2810, POB EVT Event Definition Register 4 */
#define MCDS2P_TCXEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042810u)

/** \brief 2814, POB EVT Event Definition Register 5 */
#define MCDS2P_TCXEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042814u)

/** \brief 2818, POB EVT Event Definition Register 6 */
#define MCDS2P_TCXEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042818u)

/** \brief 281C, POB EVT Event Definition Register 7 */
#define MCDS2P_TCXEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04281Cu)

/** \brief 2820, POB EVT Event Definition Register 8 */
#define MCDS2P_TCXEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042820u)

/** \brief 2824, POB EVT Event Definition Register 9 */
#define MCDS2P_TCXEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042824u)

/** \brief 2828, POB EVT Event Definition Register 10 */
#define MCDS2P_TCXEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042828u)

/** \brief 282C, POB EVT Event Definition Register 11 */
#define MCDS2P_TCXEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04282Cu)

/** \brief 2830, POB EVT Event Definition Register 12 */
#define MCDS2P_TCXEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042830u)

/** \brief 2834, POB EVT Event Definition Register 13 */
#define MCDS2P_TCXEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042834u)

/** \brief 2838, POB EVT Event Definition Register 14 */
#define MCDS2P_TCXEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA042838u)

/** \brief 283C, POB EVT Event Definition Register 15 */
#define MCDS2P_TCXEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04283Cu)

/** \brief 2880, POB ACT Action Definition Register 0 */
#define MCDS2P_TCXACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA042880u)

/** \brief 2884, POB ACT Action Definition Register 1 */
#define MCDS2P_TCXACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA042884u)

/** \brief 2888, POB ACT Action Definition Register 2 */
#define MCDS2P_TCXACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA042888u)

/** \brief 288C, POB ACT Action Definition Register 3 */
#define MCDS2P_TCXACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA04288Cu)

/** \brief 2890, POB ACT Action Definition Register 4 */
#define MCDS2P_TCXACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA042890u)

/** \brief 2894, POB ACT Action Definition Register 5 */
#define MCDS2P_TCXACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA042894u)

/** \brief 2898, POB ACT Action Definition Register 6 */
#define MCDS2P_TCXACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA042898u)

/** \brief 289C, POB ACT Action Definition Register 7 */
#define MCDS2P_TCXACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA04289Cu)

/** \brief 28A0, POB ACT Action Definition Register 8 */
#define MCDS2P_TCXACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428A0u)

/** \brief 28A4, POB ACT Action Definition Register 9 */
#define MCDS2P_TCXACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428A4u)

/** \brief 28A8, POB ACT Action Definition Register 10 */
#define MCDS2P_TCXACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428A8u)

/** \brief 28AC, POB ACT Action Definition Register 11 */
#define MCDS2P_TCXACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428ACu)

/** \brief 28B0, POB ACT Action Definition Register 12 */
#define MCDS2P_TCXACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428B0u)

/** \brief 28B4, POB ACT Action Definition Register 13 */
#define MCDS2P_TCXACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428B4u)

/** \brief 28B8, POB ACT Action Definition Register 14 */
#define MCDS2P_TCXACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428B8u)

/** \brief 28BC, POB ACT Action Definition Register 15 */
#define MCDS2P_TCXACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428BCu)

/** \brief 28C0, POB ACT Action Definition Register 16 */
#define MCDS2P_TCXACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428C0u)

/** \brief 28C4, POB ACT Action Definition Register 17 */
#define MCDS2P_TCXACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428C4u)

/** \brief 28C8, POB ACT Action Definition Register 18 */
#define MCDS2P_TCXACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428C8u)

/** \brief 28CC, POB ACT Action Definition Register 19 */
#define MCDS2P_TCXACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428CCu)

/** \brief 28D0, POB ACT Action Definition Register 20 */
#define MCDS2P_TCXACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428D0u)

/** \brief 28D4, POB ACT Action Definition Register 21 */
#define MCDS2P_TCXACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428D4u)

/** \brief 28D8, POB ACT Action Definition Register 22 */
#define MCDS2P_TCXACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428D8u)

/** \brief 28DC, POB ACT Action Definition Register 23 */
#define MCDS2P_TCXACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0428DCu)

/** \brief 3000, POB IPBND Comparator Bound Register 0 */
#define MCDS2P_TCXIP0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA043000u)
/** Alias (User Manual Name) for MCDS2P_TCXIP0_BND */
#define MCDS2P_TCXIPBND0 (MCDS2P_TCXIP0_BND)

/** \brief 3004, POB IPRNG Comparator Range Register 0 */
#define MCDS2P_TCXIP0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA043004u)
/** Alias (User Manual Name) for MCDS2P_TCXIP0_RNG */
#define MCDS2P_TCXIPRNG0 (MCDS2P_TCXIP0_RNG)

/** \brief 3010, POB IPBND Comparator Bound Register 1 */
#define MCDS2P_TCXIP1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA043010u)
/** Alias (User Manual Name) for MCDS2P_TCXIP1_BND */
#define MCDS2P_TCXIPBND1 (MCDS2P_TCXIP1_BND)

/** \brief 3014, POB IPRNG Comparator Range Register 1 */
#define MCDS2P_TCXIP1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA043014u)
/** Alias (User Manual Name) for MCDS2P_TCXIP1_RNG */
#define MCDS2P_TCXIPRNG1 (MCDS2P_TCXIP1_RNG)

/** \brief 3020, POB IPBND Comparator Bound Register 2 */
#define MCDS2P_TCXIP2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA043020u)
/** Alias (User Manual Name) for MCDS2P_TCXIP2_BND */
#define MCDS2P_TCXIPBND2 (MCDS2P_TCXIP2_BND)

/** \brief 3024, POB IPRNG Comparator Range Register 2 */
#define MCDS2P_TCXIP2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA043024u)
/** Alias (User Manual Name) for MCDS2P_TCXIP2_RNG */
#define MCDS2P_TCXIPRNG2 (MCDS2P_TCXIP2_RNG)

/** \brief 3030, POB IPBND Comparator Bound Register 3 */
#define MCDS2P_TCXIP3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA043030u)
/** Alias (User Manual Name) for MCDS2P_TCXIP3_BND */
#define MCDS2P_TCXIPBND3 (MCDS2P_TCXIP3_BND)

/** \brief 3034, POB IPRNG Comparator Range Register 3 */
#define MCDS2P_TCXIP3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA043034u)
/** Alias (User Manual Name) for MCDS2P_TCXIP3_RNG */
#define MCDS2P_TCXIPRNG3 (MCDS2P_TCXIP3_RNG)

/** \brief 3040, POB IPBND Comparator Bound Register 4 */
#define MCDS2P_TCXIP4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA043040u)
/** Alias (User Manual Name) for MCDS2P_TCXIP4_BND */
#define MCDS2P_TCXIPBND4 (MCDS2P_TCXIP4_BND)

/** \brief 3044, POB IPRNG Comparator Range Register 4 */
#define MCDS2P_TCXIP4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA043044u)
/** Alias (User Manual Name) for MCDS2P_TCXIP4_RNG */
#define MCDS2P_TCXIPRNG4 (MCDS2P_TCXIP4_RNG)

/** \brief 3050, POB IPBND Comparator Bound Register 5 */
#define MCDS2P_TCXIP5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA043050u)
/** Alias (User Manual Name) for MCDS2P_TCXIP5_BND */
#define MCDS2P_TCXIPBND5 (MCDS2P_TCXIP5_BND)

/** \brief 3054, POB IPRNG Comparator Range Register 5 */
#define MCDS2P_TCXIP5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA043054u)
/** Alias (User Manual Name) for MCDS2P_TCXIP5_RNG */
#define MCDS2P_TCXIPRNG5 (MCDS2P_TCXIP5_RNG)

/** \brief 6000, POB DCSTS Debug Status Register */
#define MCDS2P_TCWDCSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCTS*)0xFA046000u)

/** \brief 6008, POB CIP Current Instruction Pointer */
#define MCDS2P_TCWCIP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCIP*)0xFA046008u)

/** \brief 600C, POB CFT Compact Function Trace Register */
#define MCDS2P_TCWCFT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCFT*)0xFA04600Cu)

/** \brief 6010, POB Address Alias Register */
#define MCDS2P_TCWADRALIAS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCADRALIAS*)0xFA046010u)

/** \brief 6020, POB DCUBND Comparator Bound Register 0 */
#define MCDS2P_TCWDCU0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA046020u)
/** Alias (User Manual Name) for MCDS2P_TCWDCU0_BND */
#define MCDS2P_TCWDCUBND0 (MCDS2P_TCWDCU0_BND)

/** \brief 6024, POB DCURNG Comparator Range Register 0 */
#define MCDS2P_TCWDCU0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA046024u)
/** Alias (User Manual Name) for MCDS2P_TCWDCU0_RNG */
#define MCDS2P_TCWDCURNG0 (MCDS2P_TCWDCU0_RNG)

/** \brief 6028, POB DCUMSK Comparator Mask Register 0 */
#define MCDS2P_TCWDCU0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA046028u)
/** Alias (User Manual Name) for MCDS2P_TCWDCU0_MSK */
#define MCDS2P_TCWDCUMSK0 (MCDS2P_TCWDCU0_MSK)

/** \brief 6030, POB DCUBND Comparator Bound Register 1 */
#define MCDS2P_TCWDCU1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA046030u)
/** Alias (User Manual Name) for MCDS2P_TCWDCU1_BND */
#define MCDS2P_TCWDCUBND1 (MCDS2P_TCWDCU1_BND)

/** \brief 6034, POB DCURNG Comparator Range Register 1 */
#define MCDS2P_TCWDCU1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA046034u)
/** Alias (User Manual Name) for MCDS2P_TCWDCU1_RNG */
#define MCDS2P_TCWDCURNG1 (MCDS2P_TCWDCU1_RNG)

/** \brief 6038, POB DCUMSK Comparator Mask Register 1 */
#define MCDS2P_TCWDCU1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA046038u)
/** Alias (User Manual Name) for MCDS2P_TCWDCU1_MSK */
#define MCDS2P_TCWDCUMSK1 (MCDS2P_TCWDCU1_MSK)

/** \brief 6210, POB PALBND Lookup Table Base Register 0 */
#define MCDS2P_TCWPAL0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046210u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL0_BND */
#define MCDS2P_TCWPALBND0 (MCDS2P_TCWPAL0_BND)

/** \brief 6214, POB PALRNG Lookup Table Range Register 0 */
#define MCDS2P_TCWPAL0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046214u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL0_RNG */
#define MCDS2P_TCWPALRNG0 (MCDS2P_TCWPAL0_RNG)

/** \brief 6218, POB PALMAP Lookup Table Mapping Register 0 */
#define MCDS2P_TCWPAL0_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046218u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL0_MAP */
#define MCDS2P_TCWPALMAP0 (MCDS2P_TCWPAL0_MAP)

/** \brief 6220, POB PALBND Lookup Table Base Register 1 */
#define MCDS2P_TCWPAL1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046220u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL1_BND */
#define MCDS2P_TCWPALBND1 (MCDS2P_TCWPAL1_BND)

/** \brief 6224, POB PALRNG Lookup Table Range Register 1 */
#define MCDS2P_TCWPAL1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046224u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL1_RNG */
#define MCDS2P_TCWPALRNG1 (MCDS2P_TCWPAL1_RNG)

/** \brief 6228, POB PALMAP Lookup Table Mapping Register 1 */
#define MCDS2P_TCWPAL1_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046228u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL1_MAP */
#define MCDS2P_TCWPALMAP1 (MCDS2P_TCWPAL1_MAP)

/** \brief 6230, POB PALBND Lookup Table Base Register 2 */
#define MCDS2P_TCWPAL2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046230u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL2_BND */
#define MCDS2P_TCWPALBND2 (MCDS2P_TCWPAL2_BND)

/** \brief 6234, POB PALRNG Lookup Table Range Register 2 */
#define MCDS2P_TCWPAL2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046234u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL2_RNG */
#define MCDS2P_TCWPALRNG2 (MCDS2P_TCWPAL2_RNG)

/** \brief 6238, POB PALMAP Lookup Table Mapping Register 2 */
#define MCDS2P_TCWPAL2_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046238u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL2_MAP */
#define MCDS2P_TCWPALMAP2 (MCDS2P_TCWPAL2_MAP)

/** \brief 6240, POB PALBND Lookup Table Base Register 3 */
#define MCDS2P_TCWPAL3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046240u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL3_BND */
#define MCDS2P_TCWPALBND3 (MCDS2P_TCWPAL3_BND)

/** \brief 6244, POB PALRNG Lookup Table Range Register 3 */
#define MCDS2P_TCWPAL3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046244u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL3_RNG */
#define MCDS2P_TCWPALRNG3 (MCDS2P_TCWPAL3_RNG)

/** \brief 6248, POB PALMAP Lookup Table Mapping Register 3 */
#define MCDS2P_TCWPAL3_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046248u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL3_MAP */
#define MCDS2P_TCWPALMAP3 (MCDS2P_TCWPAL3_MAP)

/** \brief 6250, POB PALBND Lookup Table Base Register 4 */
#define MCDS2P_TCWPAL4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046250u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL4_BND */
#define MCDS2P_TCWPALBND4 (MCDS2P_TCWPAL4_BND)

/** \brief 6254, POB PALRNG Lookup Table Range Register 4 */
#define MCDS2P_TCWPAL4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046254u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL4_RNG */
#define MCDS2P_TCWPALRNG4 (MCDS2P_TCWPAL4_RNG)

/** \brief 6258, POB PALMAP Lookup Table Mapping Register 4 */
#define MCDS2P_TCWPAL4_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046258u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL4_MAP */
#define MCDS2P_TCWPALMAP4 (MCDS2P_TCWPAL4_MAP)

/** \brief 6260, POB PALBND Lookup Table Base Register 5 */
#define MCDS2P_TCWPAL5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046260u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL5_BND */
#define MCDS2P_TCWPALBND5 (MCDS2P_TCWPAL5_BND)

/** \brief 6264, POB PALRNG Lookup Table Range Register 5 */
#define MCDS2P_TCWPAL5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046264u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL5_RNG */
#define MCDS2P_TCWPALRNG5 (MCDS2P_TCWPAL5_RNG)

/** \brief 6268, POB PALMAP Lookup Table Mapping Register 5 */
#define MCDS2P_TCWPAL5_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046268u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL5_MAP */
#define MCDS2P_TCWPALMAP5 (MCDS2P_TCWPAL5_MAP)

/** \brief 6270, POB PALBND Lookup Table Base Register 6 */
#define MCDS2P_TCWPAL6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046270u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL6_BND */
#define MCDS2P_TCWPALBND6 (MCDS2P_TCWPAL6_BND)

/** \brief 6274, POB PALRNG Lookup Table Range Register 6 */
#define MCDS2P_TCWPAL6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046274u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL6_RNG */
#define MCDS2P_TCWPALRNG6 (MCDS2P_TCWPAL6_RNG)

/** \brief 6278, POB PALMAP Lookup Table Mapping Register 6 */
#define MCDS2P_TCWPAL6_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046278u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL6_MAP */
#define MCDS2P_TCWPALMAP6 (MCDS2P_TCWPAL6_MAP)

/** \brief 6280, POB PALBND Lookup Table Base Register 7 */
#define MCDS2P_TCWPAL7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA046280u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL7_BND */
#define MCDS2P_TCWPALBND7 (MCDS2P_TCWPAL7_BND)

/** \brief 6284, POB PALRNG Lookup Table Range Register 7 */
#define MCDS2P_TCWPAL7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA046284u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL7_RNG */
#define MCDS2P_TCWPALRNG7 (MCDS2P_TCWPAL7_RNG)

/** \brief 6288, POB PALMAP Lookup Table Mapping Register 7 */
#define MCDS2P_TCWPAL7_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA046288u)
/** Alias (User Manual Name) for MCDS2P_TCWPAL7_MAP */
#define MCDS2P_TCWPALMAP7 (MCDS2P_TCWPAL7_MAP)

/** \brief 6400, POB EABND Comparator Bound Register 0 */
#define MCDS2P_TCWEA0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046400u)
/** Alias (User Manual Name) for MCDS2P_TCWEA0_BND */
#define MCDS2P_TCWEABND0 (MCDS2P_TCWEA0_BND)

/** \brief 6404, POB EARNG Comparator Range Register 0 */
#define MCDS2P_TCWEA0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046404u)
/** Alias (User Manual Name) for MCDS2P_TCWEA0_RNG */
#define MCDS2P_TCWEARNG0 (MCDS2P_TCWEA0_RNG)

/** \brief 6410, POB EABND Comparator Bound Register 1 */
#define MCDS2P_TCWEA1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046410u)
/** Alias (User Manual Name) for MCDS2P_TCWEA1_BND */
#define MCDS2P_TCWEABND1 (MCDS2P_TCWEA1_BND)

/** \brief 6414, POB EARNG Comparator Range Register 1 */
#define MCDS2P_TCWEA1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046414u)
/** Alias (User Manual Name) for MCDS2P_TCWEA1_RNG */
#define MCDS2P_TCWEARNG1 (MCDS2P_TCWEA1_RNG)

/** \brief 6420, POB EABND Comparator Bound Register 2 */
#define MCDS2P_TCWEA2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046420u)
/** Alias (User Manual Name) for MCDS2P_TCWEA2_BND */
#define MCDS2P_TCWEABND2 (MCDS2P_TCWEA2_BND)

/** \brief 6424, POB EARNG Comparator Range Register 2 */
#define MCDS2P_TCWEA2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046424u)
/** Alias (User Manual Name) for MCDS2P_TCWEA2_RNG */
#define MCDS2P_TCWEARNG2 (MCDS2P_TCWEA2_RNG)

/** \brief 6430, POB EABND Comparator Bound Register 3 */
#define MCDS2P_TCWEA3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046430u)
/** Alias (User Manual Name) for MCDS2P_TCWEA3_BND */
#define MCDS2P_TCWEABND3 (MCDS2P_TCWEA3_BND)

/** \brief 6434, POB EARNG Comparator Range Register 3 */
#define MCDS2P_TCWEA3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046434u)
/** Alias (User Manual Name) for MCDS2P_TCWEA3_RNG */
#define MCDS2P_TCWEARNG3 (MCDS2P_TCWEA3_RNG)

/** \brief 6440, POB EABND Comparator Bound Register 4 */
#define MCDS2P_TCWEA4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046440u)
/** Alias (User Manual Name) for MCDS2P_TCWEA4_BND */
#define MCDS2P_TCWEABND4 (MCDS2P_TCWEA4_BND)

/** \brief 6444, POB EARNG Comparator Range Register 4 */
#define MCDS2P_TCWEA4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046444u)
/** Alias (User Manual Name) for MCDS2P_TCWEA4_RNG */
#define MCDS2P_TCWEARNG4 (MCDS2P_TCWEA4_RNG)

/** \brief 6450, POB EABND Comparator Bound Register 5 */
#define MCDS2P_TCWEA5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046450u)
/** Alias (User Manual Name) for MCDS2P_TCWEA5_BND */
#define MCDS2P_TCWEABND5 (MCDS2P_TCWEA5_BND)

/** \brief 6454, POB EARNG Comparator Range Register 5 */
#define MCDS2P_TCWEA5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046454u)
/** Alias (User Manual Name) for MCDS2P_TCWEA5_RNG */
#define MCDS2P_TCWEARNG5 (MCDS2P_TCWEA5_RNG)

/** \brief 6460, POB EABND Comparator Bound Register 6 */
#define MCDS2P_TCWEA6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046460u)
/** Alias (User Manual Name) for MCDS2P_TCWEA6_BND */
#define MCDS2P_TCWEABND6 (MCDS2P_TCWEA6_BND)

/** \brief 6464, POB EARNG Comparator Range Register 6 */
#define MCDS2P_TCWEA6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046464u)
/** Alias (User Manual Name) for MCDS2P_TCWEA6_RNG */
#define MCDS2P_TCWEARNG6 (MCDS2P_TCWEA6_RNG)

/** \brief 6470, POB EABND Comparator Bound Register 7 */
#define MCDS2P_TCWEA7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA046470u)
/** Alias (User Manual Name) for MCDS2P_TCWEA7_BND */
#define MCDS2P_TCWEABND7 (MCDS2P_TCWEA7_BND)

/** \brief 6474, POB EARNG Comparator Range Register 7 */
#define MCDS2P_TCWEA7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA046474u)
/** Alias (User Manual Name) for MCDS2P_TCWEA7_RNG */
#define MCDS2P_TCWEARNG7 (MCDS2P_TCWEA7_RNG)

/** \brief 6480, POB WDBND Comparator Bound Register 0 */
#define MCDS2P_TCWWD0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA046480u)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_BND */
#define MCDS2P_TCWWDBND0 (MCDS2P_TCWWD0_BND)

/** \brief 6484, POB WDHBND Comparator Bound Register 0 */
#define MCDS2P_TCWWD0_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA046484u)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_HBND */
#define MCDS2P_TCWWDHBND0 (MCDS2P_TCWWD0_HBND)

/** \brief 6488, POB WDRNG Comparator Range Register 0 */
#define MCDS2P_TCWWD0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA046488u)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_RNG */
#define MCDS2P_TCWWDRNG0 (MCDS2P_TCWWD0_RNG)

/** \brief 648C, POB WDHRNG Comparator Range Register 0 */
#define MCDS2P_TCWWD0_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA04648Cu)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_HRNG */
#define MCDS2P_TCWWDHRNG0 (MCDS2P_TCWWD0_HRNG)

/** \brief 6490, POB WDMSK Comparator Mask Register 0 */
#define MCDS2P_TCWWD0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA046490u)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_MSK */
#define MCDS2P_TCWWDMSK0 (MCDS2P_TCWWD0_MSK)

/** \brief 6494, POB WDHMSK Comparator Mask Register 0 */
#define MCDS2P_TCWWD0_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA046494u)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_HMSK */
#define MCDS2P_TCWWDHMSK0 (MCDS2P_TCWWD0_HMSK)

/** \brief 649C, POB WDSGN Comparator Sign Register 0 */
#define MCDS2P_TCWWD0_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA04649Cu)
/** Alias (User Manual Name) for MCDS2P_TCWWD0_SGN */
#define MCDS2P_TCWWDSGN0 (MCDS2P_TCWWD0_SGN)

/** \brief 64A0, POB WDBND Comparator Bound Register 1 */
#define MCDS2P_TCWWD1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0464A0u)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_BND */
#define MCDS2P_TCWWDBND1 (MCDS2P_TCWWD1_BND)

/** \brief 64A4, POB WDHBND Comparator Bound Register 1 */
#define MCDS2P_TCWWD1_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0464A4u)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_HBND */
#define MCDS2P_TCWWDHBND1 (MCDS2P_TCWWD1_HBND)

/** \brief 64A8, POB WDRNG Comparator Range Register 1 */
#define MCDS2P_TCWWD1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0464A8u)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_RNG */
#define MCDS2P_TCWWDRNG1 (MCDS2P_TCWWD1_RNG)

/** \brief 64AC, POB WDHRNG Comparator Range Register 1 */
#define MCDS2P_TCWWD1_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0464ACu)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_HRNG */
#define MCDS2P_TCWWDHRNG1 (MCDS2P_TCWWD1_HRNG)

/** \brief 64B0, POB WDMSK Comparator Mask Register 1 */
#define MCDS2P_TCWWD1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0464B0u)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_MSK */
#define MCDS2P_TCWWDMSK1 (MCDS2P_TCWWD1_MSK)

/** \brief 64B4, POB WDHMSK Comparator Mask Register 1 */
#define MCDS2P_TCWWD1_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0464B4u)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_HMSK */
#define MCDS2P_TCWWDHMSK1 (MCDS2P_TCWWD1_HMSK)

/** \brief 64BC, POB WDSGN Comparator Sign Register 1 */
#define MCDS2P_TCWWD1_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0464BCu)
/** Alias (User Manual Name) for MCDS2P_TCWWD1_SGN */
#define MCDS2P_TCWWDSGN1 (MCDS2P_TCWWD1_SGN)

/** \brief 64C0, POB WDBND Comparator Bound Register 2 */
#define MCDS2P_TCWWD2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0464C0u)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_BND */
#define MCDS2P_TCWWDBND2 (MCDS2P_TCWWD2_BND)

/** \brief 64C4, POB WDHBND Comparator Bound Register 2 */
#define MCDS2P_TCWWD2_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0464C4u)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_HBND */
#define MCDS2P_TCWWDHBND2 (MCDS2P_TCWWD2_HBND)

/** \brief 64C8, POB WDRNG Comparator Range Register 2 */
#define MCDS2P_TCWWD2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0464C8u)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_RNG */
#define MCDS2P_TCWWDRNG2 (MCDS2P_TCWWD2_RNG)

/** \brief 64CC, POB WDHRNG Comparator Range Register 2 */
#define MCDS2P_TCWWD2_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0464CCu)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_HRNG */
#define MCDS2P_TCWWDHRNG2 (MCDS2P_TCWWD2_HRNG)

/** \brief 64D0, POB WDMSK Comparator Mask Register 2 */
#define MCDS2P_TCWWD2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0464D0u)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_MSK */
#define MCDS2P_TCWWDMSK2 (MCDS2P_TCWWD2_MSK)

/** \brief 64D4, POB WDHMSK Comparator Mask Register 2 */
#define MCDS2P_TCWWD2_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0464D4u)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_HMSK */
#define MCDS2P_TCWWDHMSK2 (MCDS2P_TCWWD2_HMSK)

/** \brief 64DC, POB WDSGN Comparator Sign Register 2 */
#define MCDS2P_TCWWD2_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0464DCu)
/** Alias (User Manual Name) for MCDS2P_TCWWD2_SGN */
#define MCDS2P_TCWWDSGN2 (MCDS2P_TCWWD2_SGN)

/** \brief 64E0, POB WDBND Comparator Bound Register 3 */
#define MCDS2P_TCWWD3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0464E0u)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_BND */
#define MCDS2P_TCWWDBND3 (MCDS2P_TCWWD3_BND)

/** \brief 64E4, POB WDHBND Comparator Bound Register 3 */
#define MCDS2P_TCWWD3_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0464E4u)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_HBND */
#define MCDS2P_TCWWDHBND3 (MCDS2P_TCWWD3_HBND)

/** \brief 64E8, POB WDRNG Comparator Range Register 3 */
#define MCDS2P_TCWWD3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0464E8u)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_RNG */
#define MCDS2P_TCWWDRNG3 (MCDS2P_TCWWD3_RNG)

/** \brief 64EC, POB WDHRNG Comparator Range Register 3 */
#define MCDS2P_TCWWD3_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0464ECu)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_HRNG */
#define MCDS2P_TCWWDHRNG3 (MCDS2P_TCWWD3_HRNG)

/** \brief 64F0, POB WDMSK Comparator Mask Register 3 */
#define MCDS2P_TCWWD3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0464F0u)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_MSK */
#define MCDS2P_TCWWDMSK3 (MCDS2P_TCWWD3_MSK)

/** \brief 64F4, POB WDHMSK Comparator Mask Register 3 */
#define MCDS2P_TCWWD3_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0464F4u)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_HMSK */
#define MCDS2P_TCWWDHMSK3 (MCDS2P_TCWWD3_HMSK)

/** \brief 64FC, POB WDSGN Comparator Sign Register 3 */
#define MCDS2P_TCWWD3_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0464FCu)
/** Alias (User Manual Name) for MCDS2P_TCWWD3_SGN */
#define MCDS2P_TCWWDSGN3 (MCDS2P_TCWWD3_SGN)

/** \brief 6500, POB ACBND Comparator Bound Register 0 */
#define MCDS2P_TCWAC0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA046500u)
/** Alias (User Manual Name) for MCDS2P_TCWAC0_BND */
#define MCDS2P_TCWACBND0 (MCDS2P_TCWAC0_BND)

/** \brief 6504, POB ACRNG Comparator Range Register 0 */
#define MCDS2P_TCWAC0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA046504u)
/** Alias (User Manual Name) for MCDS2P_TCWAC0_RNG */
#define MCDS2P_TCWACRNG0 (MCDS2P_TCWAC0_RNG)

/** \brief 6508, POB ACMSK Comparator Mask Register 0 */
#define MCDS2P_TCWAC0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA046508u)
/** Alias (User Manual Name) for MCDS2P_TCWAC0_MSK */
#define MCDS2P_TCWACMSK0 (MCDS2P_TCWAC0_MSK)

/** \brief 6510, POB ACBND Comparator Bound Register 1 */
#define MCDS2P_TCWAC1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA046510u)
/** Alias (User Manual Name) for MCDS2P_TCWAC1_BND */
#define MCDS2P_TCWACBND1 (MCDS2P_TCWAC1_BND)

/** \brief 6514, POB ACRNG Comparator Range Register 1 */
#define MCDS2P_TCWAC1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA046514u)
/** Alias (User Manual Name) for MCDS2P_TCWAC1_RNG */
#define MCDS2P_TCWACRNG1 (MCDS2P_TCWAC1_RNG)

/** \brief 6518, POB ACMSK Comparator Mask Register 1 */
#define MCDS2P_TCWAC1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA046518u)
/** Alias (User Manual Name) for MCDS2P_TCWAC1_MSK */
#define MCDS2P_TCWACMSK1 (MCDS2P_TCWAC1_MSK)

/** \brief 6520, POB ACBND Comparator Bound Register 2 */
#define MCDS2P_TCWAC2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA046520u)
/** Alias (User Manual Name) for MCDS2P_TCWAC2_BND */
#define MCDS2P_TCWACBND2 (MCDS2P_TCWAC2_BND)

/** \brief 6524, POB ACRNG Comparator Range Register 2 */
#define MCDS2P_TCWAC2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA046524u)
/** Alias (User Manual Name) for MCDS2P_TCWAC2_RNG */
#define MCDS2P_TCWACRNG2 (MCDS2P_TCWAC2_RNG)

/** \brief 6528, POB ACMSK Comparator Mask Register 2 */
#define MCDS2P_TCWAC2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA046528u)
/** Alias (User Manual Name) for MCDS2P_TCWAC2_MSK */
#define MCDS2P_TCWACMSK2 (MCDS2P_TCWAC2_MSK)

/** \brief 6530, POB ACBND Comparator Bound Register 3 */
#define MCDS2P_TCWAC3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA046530u)
/** Alias (User Manual Name) for MCDS2P_TCWAC3_BND */
#define MCDS2P_TCWACBND3 (MCDS2P_TCWAC3_BND)

/** \brief 6534, POB ACRNG Comparator Range Register 3 */
#define MCDS2P_TCWAC3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA046534u)
/** Alias (User Manual Name) for MCDS2P_TCWAC3_RNG */
#define MCDS2P_TCWACRNG3 (MCDS2P_TCWAC3_RNG)

/** \brief 6538, POB ACMSK Comparator Mask Register 3 */
#define MCDS2P_TCWAC3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA046538u)
/** Alias (User Manual Name) for MCDS2P_TCWAC3_MSK */
#define MCDS2P_TCWACMSK3 (MCDS2P_TCWAC3_MSK)

/** \brief 6580, POB DTU FIFOs Fill Level */
#define MCDS2P_TCWDTUFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDTUFLV*)0xFA046580u)

/** \brief 6800, POB EVT Event Definition Register 0 */
#define MCDS2P_TCWEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046800u)

/** \brief 6804, POB EVT Event Definition Register 1 */
#define MCDS2P_TCWEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046804u)

/** \brief 6808, POB EVT Event Definition Register 2 */
#define MCDS2P_TCWEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046808u)

/** \brief 680C, POB EVT Event Definition Register 3 */
#define MCDS2P_TCWEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04680Cu)

/** \brief 6810, POB EVT Event Definition Register 4 */
#define MCDS2P_TCWEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046810u)

/** \brief 6814, POB EVT Event Definition Register 5 */
#define MCDS2P_TCWEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046814u)

/** \brief 6818, POB EVT Event Definition Register 6 */
#define MCDS2P_TCWEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046818u)

/** \brief 681C, POB EVT Event Definition Register 7 */
#define MCDS2P_TCWEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04681Cu)

/** \brief 6820, POB EVT Event Definition Register 8 */
#define MCDS2P_TCWEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046820u)

/** \brief 6824, POB EVT Event Definition Register 9 */
#define MCDS2P_TCWEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046824u)

/** \brief 6828, POB EVT Event Definition Register 10 */
#define MCDS2P_TCWEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046828u)

/** \brief 682C, POB EVT Event Definition Register 11 */
#define MCDS2P_TCWEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04682Cu)

/** \brief 6830, POB EVT Event Definition Register 12 */
#define MCDS2P_TCWEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046830u)

/** \brief 6834, POB EVT Event Definition Register 13 */
#define MCDS2P_TCWEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046834u)

/** \brief 6838, POB EVT Event Definition Register 14 */
#define MCDS2P_TCWEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA046838u)

/** \brief 683C, POB EVT Event Definition Register 15 */
#define MCDS2P_TCWEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA04683Cu)

/** \brief 6880, POB ACT Action Definition Register 0 */
#define MCDS2P_TCWACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA046880u)

/** \brief 6884, POB ACT Action Definition Register 1 */
#define MCDS2P_TCWACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA046884u)

/** \brief 6888, POB ACT Action Definition Register 2 */
#define MCDS2P_TCWACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA046888u)

/** \brief 688C, POB ACT Action Definition Register 3 */
#define MCDS2P_TCWACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA04688Cu)

/** \brief 6890, POB ACT Action Definition Register 4 */
#define MCDS2P_TCWACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA046890u)

/** \brief 6894, POB ACT Action Definition Register 5 */
#define MCDS2P_TCWACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA046894u)

/** \brief 6898, POB ACT Action Definition Register 6 */
#define MCDS2P_TCWACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA046898u)

/** \brief 689C, POB ACT Action Definition Register 7 */
#define MCDS2P_TCWACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA04689Cu)

/** \brief 68A0, POB ACT Action Definition Register 8 */
#define MCDS2P_TCWACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468A0u)

/** \brief 68A4, POB ACT Action Definition Register 9 */
#define MCDS2P_TCWACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468A4u)

/** \brief 68A8, POB ACT Action Definition Register 10 */
#define MCDS2P_TCWACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468A8u)

/** \brief 68AC, POB ACT Action Definition Register 11 */
#define MCDS2P_TCWACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468ACu)

/** \brief 68B0, POB ACT Action Definition Register 12 */
#define MCDS2P_TCWACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468B0u)

/** \brief 68B4, POB ACT Action Definition Register 13 */
#define MCDS2P_TCWACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468B4u)

/** \brief 68B8, POB ACT Action Definition Register 14 */
#define MCDS2P_TCWACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468B8u)

/** \brief 68BC, POB ACT Action Definition Register 15 */
#define MCDS2P_TCWACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468BCu)

/** \brief 68C0, POB ACT Action Definition Register 16 */
#define MCDS2P_TCWACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468C0u)

/** \brief 68C4, POB ACT Action Definition Register 17 */
#define MCDS2P_TCWACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468C4u)

/** \brief 68C8, POB ACT Action Definition Register 18 */
#define MCDS2P_TCWACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468C8u)

/** \brief 68CC, POB ACT Action Definition Register 19 */
#define MCDS2P_TCWACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468CCu)

/** \brief 68D0, POB ACT Action Definition Register 20 */
#define MCDS2P_TCWACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468D0u)

/** \brief 68D4, POB ACT Action Definition Register 21 */
#define MCDS2P_TCWACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468D4u)

/** \brief 68D8, POB ACT Action Definition Register 22 */
#define MCDS2P_TCWACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468D8u)

/** \brief 68DC, POB ACT Action Definition Register 23 */
#define MCDS2P_TCWACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0468DCu)

/** \brief 7000, POB IPBND Comparator Bound Register 0 */
#define MCDS2P_TCWIP0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA047000u)
/** Alias (User Manual Name) for MCDS2P_TCWIP0_BND */
#define MCDS2P_TCWIPBND0 (MCDS2P_TCWIP0_BND)

/** \brief 7004, POB IPRNG Comparator Range Register 0 */
#define MCDS2P_TCWIP0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA047004u)
/** Alias (User Manual Name) for MCDS2P_TCWIP0_RNG */
#define MCDS2P_TCWIPRNG0 (MCDS2P_TCWIP0_RNG)

/** \brief 7010, POB IPBND Comparator Bound Register 1 */
#define MCDS2P_TCWIP1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA047010u)
/** Alias (User Manual Name) for MCDS2P_TCWIP1_BND */
#define MCDS2P_TCWIPBND1 (MCDS2P_TCWIP1_BND)

/** \brief 7014, POB IPRNG Comparator Range Register 1 */
#define MCDS2P_TCWIP1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA047014u)
/** Alias (User Manual Name) for MCDS2P_TCWIP1_RNG */
#define MCDS2P_TCWIPRNG1 (MCDS2P_TCWIP1_RNG)

/** \brief 7020, POB IPBND Comparator Bound Register 2 */
#define MCDS2P_TCWIP2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA047020u)
/** Alias (User Manual Name) for MCDS2P_TCWIP2_BND */
#define MCDS2P_TCWIPBND2 (MCDS2P_TCWIP2_BND)

/** \brief 7024, POB IPRNG Comparator Range Register 2 */
#define MCDS2P_TCWIP2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA047024u)
/** Alias (User Manual Name) for MCDS2P_TCWIP2_RNG */
#define MCDS2P_TCWIPRNG2 (MCDS2P_TCWIP2_RNG)

/** \brief 7030, POB IPBND Comparator Bound Register 3 */
#define MCDS2P_TCWIP3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA047030u)
/** Alias (User Manual Name) for MCDS2P_TCWIP3_BND */
#define MCDS2P_TCWIPBND3 (MCDS2P_TCWIP3_BND)

/** \brief 7034, POB IPRNG Comparator Range Register 3 */
#define MCDS2P_TCWIP3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA047034u)
/** Alias (User Manual Name) for MCDS2P_TCWIP3_RNG */
#define MCDS2P_TCWIPRNG3 (MCDS2P_TCWIP3_RNG)

/** \brief 7040, POB IPBND Comparator Bound Register 4 */
#define MCDS2P_TCWIP4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA047040u)
/** Alias (User Manual Name) for MCDS2P_TCWIP4_BND */
#define MCDS2P_TCWIPBND4 (MCDS2P_TCWIP4_BND)

/** \brief 7044, POB IPRNG Comparator Range Register 4 */
#define MCDS2P_TCWIP4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA047044u)
/** Alias (User Manual Name) for MCDS2P_TCWIP4_RNG */
#define MCDS2P_TCWIPRNG4 (MCDS2P_TCWIP4_RNG)

/** \brief 7050, POB IPBND Comparator Bound Register 5 */
#define MCDS2P_TCWIP5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA047050u)
/** Alias (User Manual Name) for MCDS2P_TCWIP5_BND */
#define MCDS2P_TCWIPBND5 (MCDS2P_TCWIP5_BND)

/** \brief 7054, POB IPRNG Comparator Range Register 5 */
#define MCDS2P_TCWIP5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA047054u)
/** Alias (User Manual Name) for MCDS2P_TCWIP5_RNG */
#define MCDS2P_TCWIPRNG5 (MCDS2P_TCWIP5_RNG)

/** \brief C000, FGAC Lookup Table RAM register 0 */
#define MCDS2P_FGACLUT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C000u)

/** \brief C004, FGAC Lookup Table RAM register 1 */
#define MCDS2P_FGACLUT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C004u)

/** \brief C008, FGAC Lookup Table RAM register 2 */
#define MCDS2P_FGACLUT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C008u)

/** \brief C00C, FGAC Lookup Table RAM register 3 */
#define MCDS2P_FGACLUT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C00Cu)

/** \brief C010, FGAC Lookup Table RAM register 4 */
#define MCDS2P_FGACLUT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C010u)

/** \brief C014, FGAC Lookup Table RAM register 5 */
#define MCDS2P_FGACLUT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C014u)

/** \brief C018, FGAC Lookup Table RAM register 6 */
#define MCDS2P_FGACLUT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C018u)

/** \brief C01C, FGAC Lookup Table RAM register 7 */
#define MCDS2P_FGACLUT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C01Cu)

/** \brief C020, FGAC Lookup Table RAM register 8 */
#define MCDS2P_FGACLUT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C020u)

/** \brief C024, FGAC Lookup Table RAM register 9 */
#define MCDS2P_FGACLUT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C024u)

/** \brief C028, FGAC Lookup Table RAM register 10 */
#define MCDS2P_FGACLUT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C028u)

/** \brief C02C, FGAC Lookup Table RAM register 11 */
#define MCDS2P_FGACLUT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C02Cu)

/** \brief C030, FGAC Lookup Table RAM register 12 */
#define MCDS2P_FGACLUT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C030u)

/** \brief C034, FGAC Lookup Table RAM register 13 */
#define MCDS2P_FGACLUT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C034u)

/** \brief C038, FGAC Lookup Table RAM register 14 */
#define MCDS2P_FGACLUT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C038u)

/** \brief C03C, FGAC Lookup Table RAM register 15 */
#define MCDS2P_FGACLUT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C03Cu)

/** \brief C040, FGAC Lookup Table RAM register 16 */
#define MCDS2P_FGACLUT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C040u)

/** \brief C044, FGAC Lookup Table RAM register 17 */
#define MCDS2P_FGACLUT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C044u)

/** \brief C048, FGAC Lookup Table RAM register 18 */
#define MCDS2P_FGACLUT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C048u)

/** \brief C04C, FGAC Lookup Table RAM register 19 */
#define MCDS2P_FGACLUT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C04Cu)

/** \brief C050, FGAC Lookup Table RAM register 20 */
#define MCDS2P_FGACLUT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C050u)

/** \brief C054, FGAC Lookup Table RAM register 21 */
#define MCDS2P_FGACLUT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C054u)

/** \brief C058, FGAC Lookup Table RAM register 22 */
#define MCDS2P_FGACLUT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C058u)

/** \brief C05C, FGAC Lookup Table RAM register 23 */
#define MCDS2P_FGACLUT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C05Cu)

/** \brief C060, FGAC Lookup Table RAM register 24 */
#define MCDS2P_FGACLUT24 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C060u)

/** \brief C064, FGAC Lookup Table RAM register 25 */
#define MCDS2P_FGACLUT25 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C064u)

/** \brief C068, FGAC Lookup Table RAM register 26 */
#define MCDS2P_FGACLUT26 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C068u)

/** \brief C06C, FGAC Lookup Table RAM register 27 */
#define MCDS2P_FGACLUT27 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C06Cu)

/** \brief C070, FGAC Lookup Table RAM register 28 */
#define MCDS2P_FGACLUT28 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C070u)

/** \brief C074, FGAC Lookup Table RAM register 29 */
#define MCDS2P_FGACLUT29 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C074u)

/** \brief C078, FGAC Lookup Table RAM register 30 */
#define MCDS2P_FGACLUT30 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C078u)

/** \brief C07C, FGAC Lookup Table RAM register 31 */
#define MCDS2P_FGACLUT31 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C07Cu)

/** \brief C080, FGAC Lookup Table RAM register 32 */
#define MCDS2P_FGACLUT32 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C080u)

/** \brief C084, FGAC Lookup Table RAM register 33 */
#define MCDS2P_FGACLUT33 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C084u)

/** \brief C088, FGAC Lookup Table RAM register 34 */
#define MCDS2P_FGACLUT34 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C088u)

/** \brief C08C, FGAC Lookup Table RAM register 35 */
#define MCDS2P_FGACLUT35 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C08Cu)

/** \brief C090, FGAC Lookup Table RAM register 36 */
#define MCDS2P_FGACLUT36 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C090u)

/** \brief C094, FGAC Lookup Table RAM register 37 */
#define MCDS2P_FGACLUT37 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C094u)

/** \brief C098, FGAC Lookup Table RAM register 38 */
#define MCDS2P_FGACLUT38 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C098u)

/** \brief C09C, FGAC Lookup Table RAM register 39 */
#define MCDS2P_FGACLUT39 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C09Cu)

/** \brief C0A0, FGAC Lookup Table RAM register 40 */
#define MCDS2P_FGACLUT40 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0A0u)

/** \brief C0A4, FGAC Lookup Table RAM register 41 */
#define MCDS2P_FGACLUT41 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0A4u)

/** \brief C0A8, FGAC Lookup Table RAM register 42 */
#define MCDS2P_FGACLUT42 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0A8u)

/** \brief C0AC, FGAC Lookup Table RAM register 43 */
#define MCDS2P_FGACLUT43 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0ACu)

/** \brief C0B0, FGAC Lookup Table RAM register 44 */
#define MCDS2P_FGACLUT44 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0B0u)

/** \brief C0B4, FGAC Lookup Table RAM register 45 */
#define MCDS2P_FGACLUT45 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0B4u)

/** \brief C0B8, FGAC Lookup Table RAM register 46 */
#define MCDS2P_FGACLUT46 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0B8u)

/** \brief C0BC, FGAC Lookup Table RAM register 47 */
#define MCDS2P_FGACLUT47 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0BCu)

/** \brief C0C0, FGAC Lookup Table RAM register 48 */
#define MCDS2P_FGACLUT48 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0C0u)

/** \brief C0C4, FGAC Lookup Table RAM register 49 */
#define MCDS2P_FGACLUT49 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0C4u)

/** \brief C0C8, FGAC Lookup Table RAM register 50 */
#define MCDS2P_FGACLUT50 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0C8u)

/** \brief C0CC, FGAC Lookup Table RAM register 51 */
#define MCDS2P_FGACLUT51 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0CCu)

/** \brief C0D0, FGAC Lookup Table RAM register 52 */
#define MCDS2P_FGACLUT52 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0D0u)

/** \brief C0D4, FGAC Lookup Table RAM register 53 */
#define MCDS2P_FGACLUT53 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0D4u)

/** \brief C0D8, FGAC Lookup Table RAM register 54 */
#define MCDS2P_FGACLUT54 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0D8u)

/** \brief C0DC, FGAC Lookup Table RAM register 55 */
#define MCDS2P_FGACLUT55 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0DCu)

/** \brief C0E0, FGAC Lookup Table RAM register 56 */
#define MCDS2P_FGACLUT56 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0E0u)

/** \brief C0E4, FGAC Lookup Table RAM register 57 */
#define MCDS2P_FGACLUT57 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0E4u)

/** \brief C0E8, FGAC Lookup Table RAM register 58 */
#define MCDS2P_FGACLUT58 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0E8u)

/** \brief C0EC, FGAC Lookup Table RAM register 59 */
#define MCDS2P_FGACLUT59 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0ECu)

/** \brief C0F0, FGAC Lookup Table RAM register 60 */
#define MCDS2P_FGACLUT60 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0F0u)

/** \brief C0F4, FGAC Lookup Table RAM register 61 */
#define MCDS2P_FGACLUT61 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0F4u)

/** \brief C0F8, FGAC Lookup Table RAM register 62 */
#define MCDS2P_FGACLUT62 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0F8u)

/** \brief C0FC, FGAC Lookup Table RAM register 63 */
#define MCDS2P_FGACLUT63 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C0FCu)

/** \brief C100, FGAC Lookup Table RAM register 64 */
#define MCDS2P_FGACLUT64 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C100u)

/** \brief C104, FGAC Lookup Table RAM register 65 */
#define MCDS2P_FGACLUT65 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C104u)

/** \brief C108, FGAC Lookup Table RAM register 66 */
#define MCDS2P_FGACLUT66 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C108u)

/** \brief C10C, FGAC Lookup Table RAM register 67 */
#define MCDS2P_FGACLUT67 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C10Cu)

/** \brief C110, FGAC Lookup Table RAM register 68 */
#define MCDS2P_FGACLUT68 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C110u)

/** \brief C114, FGAC Lookup Table RAM register 69 */
#define MCDS2P_FGACLUT69 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C114u)

/** \brief C118, FGAC Lookup Table RAM register 70 */
#define MCDS2P_FGACLUT70 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C118u)

/** \brief C11C, FGAC Lookup Table RAM register 71 */
#define MCDS2P_FGACLUT71 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C11Cu)

/** \brief C120, FGAC Lookup Table RAM register 72 */
#define MCDS2P_FGACLUT72 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C120u)

/** \brief C124, FGAC Lookup Table RAM register 73 */
#define MCDS2P_FGACLUT73 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C124u)

/** \brief C128, FGAC Lookup Table RAM register 74 */
#define MCDS2P_FGACLUT74 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C128u)

/** \brief C12C, FGAC Lookup Table RAM register 75 */
#define MCDS2P_FGACLUT75 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C12Cu)

/** \brief C130, FGAC Lookup Table RAM register 76 */
#define MCDS2P_FGACLUT76 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C130u)

/** \brief C134, FGAC Lookup Table RAM register 77 */
#define MCDS2P_FGACLUT77 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C134u)

/** \brief C138, FGAC Lookup Table RAM register 78 */
#define MCDS2P_FGACLUT78 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C138u)

/** \brief C13C, FGAC Lookup Table RAM register 79 */
#define MCDS2P_FGACLUT79 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C13Cu)

/** \brief C140, FGAC Lookup Table RAM register 80 */
#define MCDS2P_FGACLUT80 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C140u)

/** \brief C144, FGAC Lookup Table RAM register 81 */
#define MCDS2P_FGACLUT81 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C144u)

/** \brief C148, FGAC Lookup Table RAM register 82 */
#define MCDS2P_FGACLUT82 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C148u)

/** \brief C14C, FGAC Lookup Table RAM register 83 */
#define MCDS2P_FGACLUT83 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C14Cu)

/** \brief C150, FGAC Lookup Table RAM register 84 */
#define MCDS2P_FGACLUT84 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C150u)

/** \brief C154, FGAC Lookup Table RAM register 85 */
#define MCDS2P_FGACLUT85 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C154u)

/** \brief C158, FGAC Lookup Table RAM register 86 */
#define MCDS2P_FGACLUT86 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C158u)

/** \brief C15C, FGAC Lookup Table RAM register 87 */
#define MCDS2P_FGACLUT87 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C15Cu)

/** \brief C160, FGAC Lookup Table RAM register 88 */
#define MCDS2P_FGACLUT88 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C160u)

/** \brief C164, FGAC Lookup Table RAM register 89 */
#define MCDS2P_FGACLUT89 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C164u)

/** \brief C168, FGAC Lookup Table RAM register 90 */
#define MCDS2P_FGACLUT90 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C168u)

/** \brief C16C, FGAC Lookup Table RAM register 91 */
#define MCDS2P_FGACLUT91 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C16Cu)

/** \brief C170, FGAC Lookup Table RAM register 92 */
#define MCDS2P_FGACLUT92 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C170u)

/** \brief C174, FGAC Lookup Table RAM register 93 */
#define MCDS2P_FGACLUT93 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C174u)

/** \brief C178, FGAC Lookup Table RAM register 94 */
#define MCDS2P_FGACLUT94 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C178u)

/** \brief C17C, FGAC Lookup Table RAM register 95 */
#define MCDS2P_FGACLUT95 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C17Cu)

/** \brief C180, FGAC Lookup Table RAM register 96 */
#define MCDS2P_FGACLUT96 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C180u)

/** \brief C184, FGAC Lookup Table RAM register 97 */
#define MCDS2P_FGACLUT97 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C184u)

/** \brief C188, FGAC Lookup Table RAM register 98 */
#define MCDS2P_FGACLUT98 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C188u)

/** \brief C18C, FGAC Lookup Table RAM register 99 */
#define MCDS2P_FGACLUT99 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C18Cu)

/** \brief C190, FGAC Lookup Table RAM register 100 */
#define MCDS2P_FGACLUT100 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C190u)

/** \brief C194, FGAC Lookup Table RAM register 101 */
#define MCDS2P_FGACLUT101 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C194u)

/** \brief C198, FGAC Lookup Table RAM register 102 */
#define MCDS2P_FGACLUT102 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C198u)

/** \brief C19C, FGAC Lookup Table RAM register 103 */
#define MCDS2P_FGACLUT103 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C19Cu)

/** \brief C1A0, FGAC Lookup Table RAM register 104 */
#define MCDS2P_FGACLUT104 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1A0u)

/** \brief C1A4, FGAC Lookup Table RAM register 105 */
#define MCDS2P_FGACLUT105 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1A4u)

/** \brief C1A8, FGAC Lookup Table RAM register 106 */
#define MCDS2P_FGACLUT106 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1A8u)

/** \brief C1AC, FGAC Lookup Table RAM register 107 */
#define MCDS2P_FGACLUT107 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1ACu)

/** \brief C1B0, FGAC Lookup Table RAM register 108 */
#define MCDS2P_FGACLUT108 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1B0u)

/** \brief C1B4, FGAC Lookup Table RAM register 109 */
#define MCDS2P_FGACLUT109 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1B4u)

/** \brief C1B8, FGAC Lookup Table RAM register 110 */
#define MCDS2P_FGACLUT110 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1B8u)

/** \brief C1BC, FGAC Lookup Table RAM register 111 */
#define MCDS2P_FGACLUT111 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1BCu)

/** \brief C1C0, FGAC Lookup Table RAM register 112 */
#define MCDS2P_FGACLUT112 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1C0u)

/** \brief C1C4, FGAC Lookup Table RAM register 113 */
#define MCDS2P_FGACLUT113 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1C4u)

/** \brief C1C8, FGAC Lookup Table RAM register 114 */
#define MCDS2P_FGACLUT114 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1C8u)

/** \brief C1CC, FGAC Lookup Table RAM register 115 */
#define MCDS2P_FGACLUT115 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1CCu)

/** \brief C1D0, FGAC Lookup Table RAM register 116 */
#define MCDS2P_FGACLUT116 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1D0u)

/** \brief C1D4, FGAC Lookup Table RAM register 117 */
#define MCDS2P_FGACLUT117 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1D4u)

/** \brief C1D8, FGAC Lookup Table RAM register 118 */
#define MCDS2P_FGACLUT118 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1D8u)

/** \brief C1DC, FGAC Lookup Table RAM register 119 */
#define MCDS2P_FGACLUT119 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1DCu)

/** \brief C1E0, FGAC Lookup Table RAM register 120 */
#define MCDS2P_FGACLUT120 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1E0u)

/** \brief C1E4, FGAC Lookup Table RAM register 121 */
#define MCDS2P_FGACLUT121 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1E4u)

/** \brief C1E8, FGAC Lookup Table RAM register 122 */
#define MCDS2P_FGACLUT122 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1E8u)

/** \brief C1EC, FGAC Lookup Table RAM register 123 */
#define MCDS2P_FGACLUT123 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1ECu)

/** \brief C1F0, FGAC Lookup Table RAM register 124 */
#define MCDS2P_FGACLUT124 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1F0u)

/** \brief C1F4, FGAC Lookup Table RAM register 125 */
#define MCDS2P_FGACLUT125 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1F4u)

/** \brief C1F8, FGAC Lookup Table RAM register 126 */
#define MCDS2P_FGACLUT126 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1F8u)

/** \brief C1FC, FGAC Lookup Table RAM register 127 */
#define MCDS2P_FGACLUT127 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C1FCu)

/** \brief C200, FGAC Lookup Table RAM register 128 */
#define MCDS2P_FGACLUT128 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C200u)

/** \brief C204, FGAC Lookup Table RAM register 129 */
#define MCDS2P_FGACLUT129 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C204u)

/** \brief C208, FGAC Lookup Table RAM register 130 */
#define MCDS2P_FGACLUT130 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C208u)

/** \brief C20C, FGAC Lookup Table RAM register 131 */
#define MCDS2P_FGACLUT131 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C20Cu)

/** \brief C210, FGAC Lookup Table RAM register 132 */
#define MCDS2P_FGACLUT132 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C210u)

/** \brief C214, FGAC Lookup Table RAM register 133 */
#define MCDS2P_FGACLUT133 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C214u)

/** \brief C218, FGAC Lookup Table RAM register 134 */
#define MCDS2P_FGACLUT134 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C218u)

/** \brief C21C, FGAC Lookup Table RAM register 135 */
#define MCDS2P_FGACLUT135 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C21Cu)

/** \brief C220, FGAC Lookup Table RAM register 136 */
#define MCDS2P_FGACLUT136 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C220u)

/** \brief C224, FGAC Lookup Table RAM register 137 */
#define MCDS2P_FGACLUT137 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C224u)

/** \brief C228, FGAC Lookup Table RAM register 138 */
#define MCDS2P_FGACLUT138 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C228u)

/** \brief C22C, FGAC Lookup Table RAM register 139 */
#define MCDS2P_FGACLUT139 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C22Cu)

/** \brief C230, FGAC Lookup Table RAM register 140 */
#define MCDS2P_FGACLUT140 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C230u)

/** \brief C234, FGAC Lookup Table RAM register 141 */
#define MCDS2P_FGACLUT141 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C234u)

/** \brief C238, FGAC Lookup Table RAM register 142 */
#define MCDS2P_FGACLUT142 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C238u)

/** \brief C23C, FGAC Lookup Table RAM register 143 */
#define MCDS2P_FGACLUT143 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C23Cu)

/** \brief C240, FGAC Lookup Table RAM register 144 */
#define MCDS2P_FGACLUT144 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C240u)

/** \brief C244, FGAC Lookup Table RAM register 145 */
#define MCDS2P_FGACLUT145 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C244u)

/** \brief C248, FGAC Lookup Table RAM register 146 */
#define MCDS2P_FGACLUT146 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C248u)

/** \brief C24C, FGAC Lookup Table RAM register 147 */
#define MCDS2P_FGACLUT147 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C24Cu)

/** \brief C250, FGAC Lookup Table RAM register 148 */
#define MCDS2P_FGACLUT148 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C250u)

/** \brief C254, FGAC Lookup Table RAM register 149 */
#define MCDS2P_FGACLUT149 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C254u)

/** \brief C258, FGAC Lookup Table RAM register 150 */
#define MCDS2P_FGACLUT150 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C258u)

/** \brief C25C, FGAC Lookup Table RAM register 151 */
#define MCDS2P_FGACLUT151 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C25Cu)

/** \brief C260, FGAC Lookup Table RAM register 152 */
#define MCDS2P_FGACLUT152 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C260u)

/** \brief C264, FGAC Lookup Table RAM register 153 */
#define MCDS2P_FGACLUT153 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C264u)

/** \brief C268, FGAC Lookup Table RAM register 154 */
#define MCDS2P_FGACLUT154 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C268u)

/** \brief C26C, FGAC Lookup Table RAM register 155 */
#define MCDS2P_FGACLUT155 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C26Cu)

/** \brief C270, FGAC Lookup Table RAM register 156 */
#define MCDS2P_FGACLUT156 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C270u)

/** \brief C274, FGAC Lookup Table RAM register 157 */
#define MCDS2P_FGACLUT157 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C274u)

/** \brief C278, FGAC Lookup Table RAM register 158 */
#define MCDS2P_FGACLUT158 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C278u)

/** \brief C27C, FGAC Lookup Table RAM register 159 */
#define MCDS2P_FGACLUT159 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C27Cu)

/** \brief C280, FGAC Lookup Table RAM register 160 */
#define MCDS2P_FGACLUT160 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C280u)

/** \brief C284, FGAC Lookup Table RAM register 161 */
#define MCDS2P_FGACLUT161 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C284u)

/** \brief C288, FGAC Lookup Table RAM register 162 */
#define MCDS2P_FGACLUT162 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C288u)

/** \brief C28C, FGAC Lookup Table RAM register 163 */
#define MCDS2P_FGACLUT163 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C28Cu)

/** \brief C290, FGAC Lookup Table RAM register 164 */
#define MCDS2P_FGACLUT164 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C290u)

/** \brief C294, FGAC Lookup Table RAM register 165 */
#define MCDS2P_FGACLUT165 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C294u)

/** \brief C298, FGAC Lookup Table RAM register 166 */
#define MCDS2P_FGACLUT166 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C298u)

/** \brief C29C, FGAC Lookup Table RAM register 167 */
#define MCDS2P_FGACLUT167 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C29Cu)

/** \brief C2A0, FGAC Lookup Table RAM register 168 */
#define MCDS2P_FGACLUT168 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2A0u)

/** \brief C2A4, FGAC Lookup Table RAM register 169 */
#define MCDS2P_FGACLUT169 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2A4u)

/** \brief C2A8, FGAC Lookup Table RAM register 170 */
#define MCDS2P_FGACLUT170 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2A8u)

/** \brief C2AC, FGAC Lookup Table RAM register 171 */
#define MCDS2P_FGACLUT171 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2ACu)

/** \brief C2B0, FGAC Lookup Table RAM register 172 */
#define MCDS2P_FGACLUT172 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2B0u)

/** \brief C2B4, FGAC Lookup Table RAM register 173 */
#define MCDS2P_FGACLUT173 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2B4u)

/** \brief C2B8, FGAC Lookup Table RAM register 174 */
#define MCDS2P_FGACLUT174 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2B8u)

/** \brief C2BC, FGAC Lookup Table RAM register 175 */
#define MCDS2P_FGACLUT175 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2BCu)

/** \brief C2C0, FGAC Lookup Table RAM register 176 */
#define MCDS2P_FGACLUT176 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2C0u)

/** \brief C2C4, FGAC Lookup Table RAM register 177 */
#define MCDS2P_FGACLUT177 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2C4u)

/** \brief C2C8, FGAC Lookup Table RAM register 178 */
#define MCDS2P_FGACLUT178 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2C8u)

/** \brief C2CC, FGAC Lookup Table RAM register 179 */
#define MCDS2P_FGACLUT179 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2CCu)

/** \brief C2D0, FGAC Lookup Table RAM register 180 */
#define MCDS2P_FGACLUT180 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2D0u)

/** \brief C2D4, FGAC Lookup Table RAM register 181 */
#define MCDS2P_FGACLUT181 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2D4u)

/** \brief C2D8, FGAC Lookup Table RAM register 182 */
#define MCDS2P_FGACLUT182 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2D8u)

/** \brief C2DC, FGAC Lookup Table RAM register 183 */
#define MCDS2P_FGACLUT183 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2DCu)

/** \brief C2E0, FGAC Lookup Table RAM register 184 */
#define MCDS2P_FGACLUT184 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2E0u)

/** \brief C2E4, FGAC Lookup Table RAM register 185 */
#define MCDS2P_FGACLUT185 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2E4u)

/** \brief C2E8, FGAC Lookup Table RAM register 186 */
#define MCDS2P_FGACLUT186 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2E8u)

/** \brief C2EC, FGAC Lookup Table RAM register 187 */
#define MCDS2P_FGACLUT187 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2ECu)

/** \brief C2F0, FGAC Lookup Table RAM register 188 */
#define MCDS2P_FGACLUT188 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2F0u)

/** \brief C2F4, FGAC Lookup Table RAM register 189 */
#define MCDS2P_FGACLUT189 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2F4u)

/** \brief C2F8, FGAC Lookup Table RAM register 190 */
#define MCDS2P_FGACLUT190 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2F8u)

/** \brief C2FC, FGAC Lookup Table RAM register 191 */
#define MCDS2P_FGACLUT191 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C2FCu)

/** \brief C300, FGAC Lookup Table RAM register 192 */
#define MCDS2P_FGACLUT192 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C300u)

/** \brief C304, FGAC Lookup Table RAM register 193 */
#define MCDS2P_FGACLUT193 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C304u)

/** \brief C308, FGAC Lookup Table RAM register 194 */
#define MCDS2P_FGACLUT194 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C308u)

/** \brief C30C, FGAC Lookup Table RAM register 195 */
#define MCDS2P_FGACLUT195 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C30Cu)

/** \brief C310, FGAC Lookup Table RAM register 196 */
#define MCDS2P_FGACLUT196 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C310u)

/** \brief C314, FGAC Lookup Table RAM register 197 */
#define MCDS2P_FGACLUT197 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C314u)

/** \brief C318, FGAC Lookup Table RAM register 198 */
#define MCDS2P_FGACLUT198 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C318u)

/** \brief C31C, FGAC Lookup Table RAM register 199 */
#define MCDS2P_FGACLUT199 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C31Cu)

/** \brief C320, FGAC Lookup Table RAM register 200 */
#define MCDS2P_FGACLUT200 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C320u)

/** \brief C324, FGAC Lookup Table RAM register 201 */
#define MCDS2P_FGACLUT201 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C324u)

/** \brief C328, FGAC Lookup Table RAM register 202 */
#define MCDS2P_FGACLUT202 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C328u)

/** \brief C32C, FGAC Lookup Table RAM register 203 */
#define MCDS2P_FGACLUT203 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C32Cu)

/** \brief C330, FGAC Lookup Table RAM register 204 */
#define MCDS2P_FGACLUT204 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C330u)

/** \brief C334, FGAC Lookup Table RAM register 205 */
#define MCDS2P_FGACLUT205 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C334u)

/** \brief C338, FGAC Lookup Table RAM register 206 */
#define MCDS2P_FGACLUT206 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C338u)

/** \brief C33C, FGAC Lookup Table RAM register 207 */
#define MCDS2P_FGACLUT207 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C33Cu)

/** \brief C340, FGAC Lookup Table RAM register 208 */
#define MCDS2P_FGACLUT208 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C340u)

/** \brief C344, FGAC Lookup Table RAM register 209 */
#define MCDS2P_FGACLUT209 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C344u)

/** \brief C348, FGAC Lookup Table RAM register 210 */
#define MCDS2P_FGACLUT210 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C348u)

/** \brief C34C, FGAC Lookup Table RAM register 211 */
#define MCDS2P_FGACLUT211 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C34Cu)

/** \brief C350, FGAC Lookup Table RAM register 212 */
#define MCDS2P_FGACLUT212 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C350u)

/** \brief C354, FGAC Lookup Table RAM register 213 */
#define MCDS2P_FGACLUT213 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C354u)

/** \brief C358, FGAC Lookup Table RAM register 214 */
#define MCDS2P_FGACLUT214 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C358u)

/** \brief C35C, FGAC Lookup Table RAM register 215 */
#define MCDS2P_FGACLUT215 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C35Cu)

/** \brief C360, FGAC Lookup Table RAM register 216 */
#define MCDS2P_FGACLUT216 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C360u)

/** \brief C364, FGAC Lookup Table RAM register 217 */
#define MCDS2P_FGACLUT217 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C364u)

/** \brief C368, FGAC Lookup Table RAM register 218 */
#define MCDS2P_FGACLUT218 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C368u)

/** \brief C36C, FGAC Lookup Table RAM register 219 */
#define MCDS2P_FGACLUT219 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C36Cu)

/** \brief C370, FGAC Lookup Table RAM register 220 */
#define MCDS2P_FGACLUT220 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C370u)

/** \brief C374, FGAC Lookup Table RAM register 221 */
#define MCDS2P_FGACLUT221 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C374u)

/** \brief C378, FGAC Lookup Table RAM register 222 */
#define MCDS2P_FGACLUT222 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C378u)

/** \brief C37C, FGAC Lookup Table RAM register 223 */
#define MCDS2P_FGACLUT223 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C37Cu)

/** \brief C380, FGAC Lookup Table RAM register 224 */
#define MCDS2P_FGACLUT224 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C380u)

/** \brief C384, FGAC Lookup Table RAM register 225 */
#define MCDS2P_FGACLUT225 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C384u)

/** \brief C388, FGAC Lookup Table RAM register 226 */
#define MCDS2P_FGACLUT226 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C388u)

/** \brief C38C, FGAC Lookup Table RAM register 227 */
#define MCDS2P_FGACLUT227 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C38Cu)

/** \brief C390, FGAC Lookup Table RAM register 228 */
#define MCDS2P_FGACLUT228 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C390u)

/** \brief C394, FGAC Lookup Table RAM register 229 */
#define MCDS2P_FGACLUT229 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C394u)

/** \brief C398, FGAC Lookup Table RAM register 230 */
#define MCDS2P_FGACLUT230 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C398u)

/** \brief C39C, FGAC Lookup Table RAM register 231 */
#define MCDS2P_FGACLUT231 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C39Cu)

/** \brief C3A0, FGAC Lookup Table RAM register 232 */
#define MCDS2P_FGACLUT232 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3A0u)

/** \brief C3A4, FGAC Lookup Table RAM register 233 */
#define MCDS2P_FGACLUT233 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3A4u)

/** \brief C3A8, FGAC Lookup Table RAM register 234 */
#define MCDS2P_FGACLUT234 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3A8u)

/** \brief C3AC, FGAC Lookup Table RAM register 235 */
#define MCDS2P_FGACLUT235 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3ACu)

/** \brief C3B0, FGAC Lookup Table RAM register 236 */
#define MCDS2P_FGACLUT236 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3B0u)

/** \brief C3B4, FGAC Lookup Table RAM register 237 */
#define MCDS2P_FGACLUT237 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3B4u)

/** \brief C3B8, FGAC Lookup Table RAM register 238 */
#define MCDS2P_FGACLUT238 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3B8u)

/** \brief C3BC, FGAC Lookup Table RAM register 239 */
#define MCDS2P_FGACLUT239 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3BCu)

/** \brief C3C0, FGAC Lookup Table RAM register 240 */
#define MCDS2P_FGACLUT240 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3C0u)

/** \brief C3C4, FGAC Lookup Table RAM register 241 */
#define MCDS2P_FGACLUT241 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3C4u)

/** \brief C3C8, FGAC Lookup Table RAM register 242 */
#define MCDS2P_FGACLUT242 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3C8u)

/** \brief C3CC, FGAC Lookup Table RAM register 243 */
#define MCDS2P_FGACLUT243 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3CCu)

/** \brief C3D0, FGAC Lookup Table RAM register 244 */
#define MCDS2P_FGACLUT244 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3D0u)

/** \brief C3D4, FGAC Lookup Table RAM register 245 */
#define MCDS2P_FGACLUT245 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3D4u)

/** \brief C3D8, FGAC Lookup Table RAM register 246 */
#define MCDS2P_FGACLUT246 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3D8u)

/** \brief C3DC, FGAC Lookup Table RAM register 247 */
#define MCDS2P_FGACLUT247 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3DCu)

/** \brief C3E0, FGAC Lookup Table RAM register 248 */
#define MCDS2P_FGACLUT248 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3E0u)

/** \brief C3E4, FGAC Lookup Table RAM register 249 */
#define MCDS2P_FGACLUT249 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3E4u)

/** \brief C3E8, FGAC Lookup Table RAM register 250 */
#define MCDS2P_FGACLUT250 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3E8u)

/** \brief C3EC, FGAC Lookup Table RAM register 251 */
#define MCDS2P_FGACLUT251 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3ECu)

/** \brief C3F0, FGAC Lookup Table RAM register 252 */
#define MCDS2P_FGACLUT252 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3F0u)

/** \brief C3F4, FGAC Lookup Table RAM register 253 */
#define MCDS2P_FGACLUT253 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3F4u)

/** \brief C3F8, FGAC Lookup Table RAM register 254 */
#define MCDS2P_FGACLUT254 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3F8u)

/** \brief C3FC, FGAC Lookup Table RAM register 255 */
#define MCDS2P_FGACLUT255 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C3FCu)

/** \brief C400, FGAC Lookup Table RAM register 256 */
#define MCDS2P_FGACLUT256 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C400u)

/** \brief C404, FGAC Lookup Table RAM register 257 */
#define MCDS2P_FGACLUT257 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C404u)

/** \brief C408, FGAC Lookup Table RAM register 258 */
#define MCDS2P_FGACLUT258 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C408u)

/** \brief C40C, FGAC Lookup Table RAM register 259 */
#define MCDS2P_FGACLUT259 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C40Cu)

/** \brief C410, FGAC Lookup Table RAM register 260 */
#define MCDS2P_FGACLUT260 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C410u)

/** \brief C414, FGAC Lookup Table RAM register 261 */
#define MCDS2P_FGACLUT261 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C414u)

/** \brief C418, FGAC Lookup Table RAM register 262 */
#define MCDS2P_FGACLUT262 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C418u)

/** \brief C41C, FGAC Lookup Table RAM register 263 */
#define MCDS2P_FGACLUT263 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C41Cu)

/** \brief C420, FGAC Lookup Table RAM register 264 */
#define MCDS2P_FGACLUT264 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C420u)

/** \brief C424, FGAC Lookup Table RAM register 265 */
#define MCDS2P_FGACLUT265 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C424u)

/** \brief C428, FGAC Lookup Table RAM register 266 */
#define MCDS2P_FGACLUT266 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C428u)

/** \brief C42C, FGAC Lookup Table RAM register 267 */
#define MCDS2P_FGACLUT267 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C42Cu)

/** \brief C430, FGAC Lookup Table RAM register 268 */
#define MCDS2P_FGACLUT268 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C430u)

/** \brief C434, FGAC Lookup Table RAM register 269 */
#define MCDS2P_FGACLUT269 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C434u)

/** \brief C438, FGAC Lookup Table RAM register 270 */
#define MCDS2P_FGACLUT270 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C438u)

/** \brief C43C, FGAC Lookup Table RAM register 271 */
#define MCDS2P_FGACLUT271 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C43Cu)

/** \brief C440, FGAC Lookup Table RAM register 272 */
#define MCDS2P_FGACLUT272 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C440u)

/** \brief C444, FGAC Lookup Table RAM register 273 */
#define MCDS2P_FGACLUT273 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C444u)

/** \brief C448, FGAC Lookup Table RAM register 274 */
#define MCDS2P_FGACLUT274 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C448u)

/** \brief C44C, FGAC Lookup Table RAM register 275 */
#define MCDS2P_FGACLUT275 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C44Cu)

/** \brief C450, FGAC Lookup Table RAM register 276 */
#define MCDS2P_FGACLUT276 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C450u)

/** \brief C454, FGAC Lookup Table RAM register 277 */
#define MCDS2P_FGACLUT277 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C454u)

/** \brief C458, FGAC Lookup Table RAM register 278 */
#define MCDS2P_FGACLUT278 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C458u)

/** \brief C45C, FGAC Lookup Table RAM register 279 */
#define MCDS2P_FGACLUT279 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C45Cu)

/** \brief C460, FGAC Lookup Table RAM register 280 */
#define MCDS2P_FGACLUT280 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C460u)

/** \brief C464, FGAC Lookup Table RAM register 281 */
#define MCDS2P_FGACLUT281 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C464u)

/** \brief C468, FGAC Lookup Table RAM register 282 */
#define MCDS2P_FGACLUT282 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C468u)

/** \brief C46C, FGAC Lookup Table RAM register 283 */
#define MCDS2P_FGACLUT283 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C46Cu)

/** \brief C470, FGAC Lookup Table RAM register 284 */
#define MCDS2P_FGACLUT284 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C470u)

/** \brief C474, FGAC Lookup Table RAM register 285 */
#define MCDS2P_FGACLUT285 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C474u)

/** \brief C478, FGAC Lookup Table RAM register 286 */
#define MCDS2P_FGACLUT286 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C478u)

/** \brief C47C, FGAC Lookup Table RAM register 287 */
#define MCDS2P_FGACLUT287 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C47Cu)

/** \brief C480, FGAC Lookup Table RAM register 288 */
#define MCDS2P_FGACLUT288 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C480u)

/** \brief C484, FGAC Lookup Table RAM register 289 */
#define MCDS2P_FGACLUT289 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C484u)

/** \brief C488, FGAC Lookup Table RAM register 290 */
#define MCDS2P_FGACLUT290 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C488u)

/** \brief C48C, FGAC Lookup Table RAM register 291 */
#define MCDS2P_FGACLUT291 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C48Cu)

/** \brief C490, FGAC Lookup Table RAM register 292 */
#define MCDS2P_FGACLUT292 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C490u)

/** \brief C494, FGAC Lookup Table RAM register 293 */
#define MCDS2P_FGACLUT293 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C494u)

/** \brief C498, FGAC Lookup Table RAM register 294 */
#define MCDS2P_FGACLUT294 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C498u)

/** \brief C49C, FGAC Lookup Table RAM register 295 */
#define MCDS2P_FGACLUT295 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C49Cu)

/** \brief C4A0, FGAC Lookup Table RAM register 296 */
#define MCDS2P_FGACLUT296 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4A0u)

/** \brief C4A4, FGAC Lookup Table RAM register 297 */
#define MCDS2P_FGACLUT297 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4A4u)

/** \brief C4A8, FGAC Lookup Table RAM register 298 */
#define MCDS2P_FGACLUT298 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4A8u)

/** \brief C4AC, FGAC Lookup Table RAM register 299 */
#define MCDS2P_FGACLUT299 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4ACu)

/** \brief C4B0, FGAC Lookup Table RAM register 300 */
#define MCDS2P_FGACLUT300 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4B0u)

/** \brief C4B4, FGAC Lookup Table RAM register 301 */
#define MCDS2P_FGACLUT301 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4B4u)

/** \brief C4B8, FGAC Lookup Table RAM register 302 */
#define MCDS2P_FGACLUT302 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4B8u)

/** \brief C4BC, FGAC Lookup Table RAM register 303 */
#define MCDS2P_FGACLUT303 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4BCu)

/** \brief C4C0, FGAC Lookup Table RAM register 304 */
#define MCDS2P_FGACLUT304 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4C0u)

/** \brief C4C4, FGAC Lookup Table RAM register 305 */
#define MCDS2P_FGACLUT305 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4C4u)

/** \brief C4C8, FGAC Lookup Table RAM register 306 */
#define MCDS2P_FGACLUT306 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4C8u)

/** \brief C4CC, FGAC Lookup Table RAM register 307 */
#define MCDS2P_FGACLUT307 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4CCu)

/** \brief C4D0, FGAC Lookup Table RAM register 308 */
#define MCDS2P_FGACLUT308 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4D0u)

/** \brief C4D4, FGAC Lookup Table RAM register 309 */
#define MCDS2P_FGACLUT309 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4D4u)

/** \brief C4D8, FGAC Lookup Table RAM register 310 */
#define MCDS2P_FGACLUT310 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4D8u)

/** \brief C4DC, FGAC Lookup Table RAM register 311 */
#define MCDS2P_FGACLUT311 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4DCu)

/** \brief C4E0, FGAC Lookup Table RAM register 312 */
#define MCDS2P_FGACLUT312 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4E0u)

/** \brief C4E4, FGAC Lookup Table RAM register 313 */
#define MCDS2P_FGACLUT313 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4E4u)

/** \brief C4E8, FGAC Lookup Table RAM register 314 */
#define MCDS2P_FGACLUT314 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4E8u)

/** \brief C4EC, FGAC Lookup Table RAM register 315 */
#define MCDS2P_FGACLUT315 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4ECu)

/** \brief C4F0, FGAC Lookup Table RAM register 316 */
#define MCDS2P_FGACLUT316 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4F0u)

/** \brief C4F4, FGAC Lookup Table RAM register 317 */
#define MCDS2P_FGACLUT317 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4F4u)

/** \brief C4F8, FGAC Lookup Table RAM register 318 */
#define MCDS2P_FGACLUT318 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4F8u)

/** \brief C4FC, FGAC Lookup Table RAM register 319 */
#define MCDS2P_FGACLUT319 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C4FCu)

/** \brief C500, FGAC Lookup Table RAM register 320 */
#define MCDS2P_FGACLUT320 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C500u)

/** \brief C504, FGAC Lookup Table RAM register 321 */
#define MCDS2P_FGACLUT321 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C504u)

/** \brief C508, FGAC Lookup Table RAM register 322 */
#define MCDS2P_FGACLUT322 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C508u)

/** \brief C50C, FGAC Lookup Table RAM register 323 */
#define MCDS2P_FGACLUT323 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C50Cu)

/** \brief C510, FGAC Lookup Table RAM register 324 */
#define MCDS2P_FGACLUT324 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C510u)

/** \brief C514, FGAC Lookup Table RAM register 325 */
#define MCDS2P_FGACLUT325 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C514u)

/** \brief C518, FGAC Lookup Table RAM register 326 */
#define MCDS2P_FGACLUT326 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C518u)

/** \brief C51C, FGAC Lookup Table RAM register 327 */
#define MCDS2P_FGACLUT327 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C51Cu)

/** \brief C520, FGAC Lookup Table RAM register 328 */
#define MCDS2P_FGACLUT328 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C520u)

/** \brief C524, FGAC Lookup Table RAM register 329 */
#define MCDS2P_FGACLUT329 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C524u)

/** \brief C528, FGAC Lookup Table RAM register 330 */
#define MCDS2P_FGACLUT330 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C528u)

/** \brief C52C, FGAC Lookup Table RAM register 331 */
#define MCDS2P_FGACLUT331 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C52Cu)

/** \brief C530, FGAC Lookup Table RAM register 332 */
#define MCDS2P_FGACLUT332 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C530u)

/** \brief C534, FGAC Lookup Table RAM register 333 */
#define MCDS2P_FGACLUT333 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C534u)

/** \brief C538, FGAC Lookup Table RAM register 334 */
#define MCDS2P_FGACLUT334 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C538u)

/** \brief C53C, FGAC Lookup Table RAM register 335 */
#define MCDS2P_FGACLUT335 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C53Cu)

/** \brief C540, FGAC Lookup Table RAM register 336 */
#define MCDS2P_FGACLUT336 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C540u)

/** \brief C544, FGAC Lookup Table RAM register 337 */
#define MCDS2P_FGACLUT337 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C544u)

/** \brief C548, FGAC Lookup Table RAM register 338 */
#define MCDS2P_FGACLUT338 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C548u)

/** \brief C54C, FGAC Lookup Table RAM register 339 */
#define MCDS2P_FGACLUT339 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C54Cu)

/** \brief C550, FGAC Lookup Table RAM register 340 */
#define MCDS2P_FGACLUT340 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C550u)

/** \brief C554, FGAC Lookup Table RAM register 341 */
#define MCDS2P_FGACLUT341 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C554u)

/** \brief C558, FGAC Lookup Table RAM register 342 */
#define MCDS2P_FGACLUT342 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C558u)

/** \brief C55C, FGAC Lookup Table RAM register 343 */
#define MCDS2P_FGACLUT343 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C55Cu)

/** \brief C560, FGAC Lookup Table RAM register 344 */
#define MCDS2P_FGACLUT344 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C560u)

/** \brief C564, FGAC Lookup Table RAM register 345 */
#define MCDS2P_FGACLUT345 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C564u)

/** \brief C568, FGAC Lookup Table RAM register 346 */
#define MCDS2P_FGACLUT346 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C568u)

/** \brief C56C, FGAC Lookup Table RAM register 347 */
#define MCDS2P_FGACLUT347 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C56Cu)

/** \brief C570, FGAC Lookup Table RAM register 348 */
#define MCDS2P_FGACLUT348 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C570u)

/** \brief C574, FGAC Lookup Table RAM register 349 */
#define MCDS2P_FGACLUT349 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C574u)

/** \brief C578, FGAC Lookup Table RAM register 350 */
#define MCDS2P_FGACLUT350 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C578u)

/** \brief C57C, FGAC Lookup Table RAM register 351 */
#define MCDS2P_FGACLUT351 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C57Cu)

/** \brief C580, FGAC Lookup Table RAM register 352 */
#define MCDS2P_FGACLUT352 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C580u)

/** \brief C584, FGAC Lookup Table RAM register 353 */
#define MCDS2P_FGACLUT353 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C584u)

/** \brief C588, FGAC Lookup Table RAM register 354 */
#define MCDS2P_FGACLUT354 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C588u)

/** \brief C58C, FGAC Lookup Table RAM register 355 */
#define MCDS2P_FGACLUT355 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C58Cu)

/** \brief C590, FGAC Lookup Table RAM register 356 */
#define MCDS2P_FGACLUT356 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C590u)

/** \brief C594, FGAC Lookup Table RAM register 357 */
#define MCDS2P_FGACLUT357 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C594u)

/** \brief C598, FGAC Lookup Table RAM register 358 */
#define MCDS2P_FGACLUT358 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C598u)

/** \brief C59C, FGAC Lookup Table RAM register 359 */
#define MCDS2P_FGACLUT359 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C59Cu)

/** \brief C5A0, FGAC Lookup Table RAM register 360 */
#define MCDS2P_FGACLUT360 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5A0u)

/** \brief C5A4, FGAC Lookup Table RAM register 361 */
#define MCDS2P_FGACLUT361 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5A4u)

/** \brief C5A8, FGAC Lookup Table RAM register 362 */
#define MCDS2P_FGACLUT362 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5A8u)

/** \brief C5AC, FGAC Lookup Table RAM register 363 */
#define MCDS2P_FGACLUT363 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5ACu)

/** \brief C5B0, FGAC Lookup Table RAM register 364 */
#define MCDS2P_FGACLUT364 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5B0u)

/** \brief C5B4, FGAC Lookup Table RAM register 365 */
#define MCDS2P_FGACLUT365 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5B4u)

/** \brief C5B8, FGAC Lookup Table RAM register 366 */
#define MCDS2P_FGACLUT366 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5B8u)

/** \brief C5BC, FGAC Lookup Table RAM register 367 */
#define MCDS2P_FGACLUT367 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5BCu)

/** \brief C5C0, FGAC Lookup Table RAM register 368 */
#define MCDS2P_FGACLUT368 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5C0u)

/** \brief C5C4, FGAC Lookup Table RAM register 369 */
#define MCDS2P_FGACLUT369 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5C4u)

/** \brief C5C8, FGAC Lookup Table RAM register 370 */
#define MCDS2P_FGACLUT370 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5C8u)

/** \brief C5CC, FGAC Lookup Table RAM register 371 */
#define MCDS2P_FGACLUT371 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5CCu)

/** \brief C5D0, FGAC Lookup Table RAM register 372 */
#define MCDS2P_FGACLUT372 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5D0u)

/** \brief C5D4, FGAC Lookup Table RAM register 373 */
#define MCDS2P_FGACLUT373 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5D4u)

/** \brief C5D8, FGAC Lookup Table RAM register 374 */
#define MCDS2P_FGACLUT374 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5D8u)

/** \brief C5DC, FGAC Lookup Table RAM register 375 */
#define MCDS2P_FGACLUT375 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5DCu)

/** \brief C5E0, FGAC Lookup Table RAM register 376 */
#define MCDS2P_FGACLUT376 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5E0u)

/** \brief C5E4, FGAC Lookup Table RAM register 377 */
#define MCDS2P_FGACLUT377 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5E4u)

/** \brief C5E8, FGAC Lookup Table RAM register 378 */
#define MCDS2P_FGACLUT378 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5E8u)

/** \brief C5EC, FGAC Lookup Table RAM register 379 */
#define MCDS2P_FGACLUT379 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5ECu)

/** \brief C5F0, FGAC Lookup Table RAM register 380 */
#define MCDS2P_FGACLUT380 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5F0u)

/** \brief C5F4, FGAC Lookup Table RAM register 381 */
#define MCDS2P_FGACLUT381 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5F4u)

/** \brief C5F8, FGAC Lookup Table RAM register 382 */
#define MCDS2P_FGACLUT382 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5F8u)

/** \brief C5FC, FGAC Lookup Table RAM register 383 */
#define MCDS2P_FGACLUT383 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C5FCu)

/** \brief C600, FGAC Lookup Table RAM register 384 */
#define MCDS2P_FGACLUT384 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C600u)

/** \brief C604, FGAC Lookup Table RAM register 385 */
#define MCDS2P_FGACLUT385 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C604u)

/** \brief C608, FGAC Lookup Table RAM register 386 */
#define MCDS2P_FGACLUT386 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C608u)

/** \brief C60C, FGAC Lookup Table RAM register 387 */
#define MCDS2P_FGACLUT387 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C60Cu)

/** \brief C610, FGAC Lookup Table RAM register 388 */
#define MCDS2P_FGACLUT388 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C610u)

/** \brief C614, FGAC Lookup Table RAM register 389 */
#define MCDS2P_FGACLUT389 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C614u)

/** \brief C618, FGAC Lookup Table RAM register 390 */
#define MCDS2P_FGACLUT390 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C618u)

/** \brief C61C, FGAC Lookup Table RAM register 391 */
#define MCDS2P_FGACLUT391 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C61Cu)

/** \brief C620, FGAC Lookup Table RAM register 392 */
#define MCDS2P_FGACLUT392 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C620u)

/** \brief C624, FGAC Lookup Table RAM register 393 */
#define MCDS2P_FGACLUT393 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C624u)

/** \brief C628, FGAC Lookup Table RAM register 394 */
#define MCDS2P_FGACLUT394 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C628u)

/** \brief C62C, FGAC Lookup Table RAM register 395 */
#define MCDS2P_FGACLUT395 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C62Cu)

/** \brief C630, FGAC Lookup Table RAM register 396 */
#define MCDS2P_FGACLUT396 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C630u)

/** \brief C634, FGAC Lookup Table RAM register 397 */
#define MCDS2P_FGACLUT397 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C634u)

/** \brief C638, FGAC Lookup Table RAM register 398 */
#define MCDS2P_FGACLUT398 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C638u)

/** \brief C63C, FGAC Lookup Table RAM register 399 */
#define MCDS2P_FGACLUT399 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C63Cu)

/** \brief C640, FGAC Lookup Table RAM register 400 */
#define MCDS2P_FGACLUT400 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C640u)

/** \brief C644, FGAC Lookup Table RAM register 401 */
#define MCDS2P_FGACLUT401 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C644u)

/** \brief C648, FGAC Lookup Table RAM register 402 */
#define MCDS2P_FGACLUT402 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C648u)

/** \brief C64C, FGAC Lookup Table RAM register 403 */
#define MCDS2P_FGACLUT403 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C64Cu)

/** \brief C650, FGAC Lookup Table RAM register 404 */
#define MCDS2P_FGACLUT404 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C650u)

/** \brief C654, FGAC Lookup Table RAM register 405 */
#define MCDS2P_FGACLUT405 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C654u)

/** \brief C658, FGAC Lookup Table RAM register 406 */
#define MCDS2P_FGACLUT406 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C658u)

/** \brief C65C, FGAC Lookup Table RAM register 407 */
#define MCDS2P_FGACLUT407 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C65Cu)

/** \brief C660, FGAC Lookup Table RAM register 408 */
#define MCDS2P_FGACLUT408 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C660u)

/** \brief C664, FGAC Lookup Table RAM register 409 */
#define MCDS2P_FGACLUT409 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C664u)

/** \brief C668, FGAC Lookup Table RAM register 410 */
#define MCDS2P_FGACLUT410 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C668u)

/** \brief C66C, FGAC Lookup Table RAM register 411 */
#define MCDS2P_FGACLUT411 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C66Cu)

/** \brief C670, FGAC Lookup Table RAM register 412 */
#define MCDS2P_FGACLUT412 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C670u)

/** \brief C674, FGAC Lookup Table RAM register 413 */
#define MCDS2P_FGACLUT413 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C674u)

/** \brief C678, FGAC Lookup Table RAM register 414 */
#define MCDS2P_FGACLUT414 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C678u)

/** \brief C67C, FGAC Lookup Table RAM register 415 */
#define MCDS2P_FGACLUT415 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C67Cu)

/** \brief C680, FGAC Lookup Table RAM register 416 */
#define MCDS2P_FGACLUT416 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C680u)

/** \brief C684, FGAC Lookup Table RAM register 417 */
#define MCDS2P_FGACLUT417 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C684u)

/** \brief C688, FGAC Lookup Table RAM register 418 */
#define MCDS2P_FGACLUT418 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C688u)

/** \brief C68C, FGAC Lookup Table RAM register 419 */
#define MCDS2P_FGACLUT419 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C68Cu)

/** \brief C690, FGAC Lookup Table RAM register 420 */
#define MCDS2P_FGACLUT420 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C690u)

/** \brief C694, FGAC Lookup Table RAM register 421 */
#define MCDS2P_FGACLUT421 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C694u)

/** \brief C698, FGAC Lookup Table RAM register 422 */
#define MCDS2P_FGACLUT422 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C698u)

/** \brief C69C, FGAC Lookup Table RAM register 423 */
#define MCDS2P_FGACLUT423 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C69Cu)

/** \brief C6A0, FGAC Lookup Table RAM register 424 */
#define MCDS2P_FGACLUT424 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6A0u)

/** \brief C6A4, FGAC Lookup Table RAM register 425 */
#define MCDS2P_FGACLUT425 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6A4u)

/** \brief C6A8, FGAC Lookup Table RAM register 426 */
#define MCDS2P_FGACLUT426 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6A8u)

/** \brief C6AC, FGAC Lookup Table RAM register 427 */
#define MCDS2P_FGACLUT427 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6ACu)

/** \brief C6B0, FGAC Lookup Table RAM register 428 */
#define MCDS2P_FGACLUT428 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6B0u)

/** \brief C6B4, FGAC Lookup Table RAM register 429 */
#define MCDS2P_FGACLUT429 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6B4u)

/** \brief C6B8, FGAC Lookup Table RAM register 430 */
#define MCDS2P_FGACLUT430 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6B8u)

/** \brief C6BC, FGAC Lookup Table RAM register 431 */
#define MCDS2P_FGACLUT431 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6BCu)

/** \brief C6C0, FGAC Lookup Table RAM register 432 */
#define MCDS2P_FGACLUT432 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6C0u)

/** \brief C6C4, FGAC Lookup Table RAM register 433 */
#define MCDS2P_FGACLUT433 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6C4u)

/** \brief C6C8, FGAC Lookup Table RAM register 434 */
#define MCDS2P_FGACLUT434 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6C8u)

/** \brief C6CC, FGAC Lookup Table RAM register 435 */
#define MCDS2P_FGACLUT435 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6CCu)

/** \brief C6D0, FGAC Lookup Table RAM register 436 */
#define MCDS2P_FGACLUT436 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6D0u)

/** \brief C6D4, FGAC Lookup Table RAM register 437 */
#define MCDS2P_FGACLUT437 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6D4u)

/** \brief C6D8, FGAC Lookup Table RAM register 438 */
#define MCDS2P_FGACLUT438 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6D8u)

/** \brief C6DC, FGAC Lookup Table RAM register 439 */
#define MCDS2P_FGACLUT439 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6DCu)

/** \brief C6E0, FGAC Lookup Table RAM register 440 */
#define MCDS2P_FGACLUT440 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6E0u)

/** \brief C6E4, FGAC Lookup Table RAM register 441 */
#define MCDS2P_FGACLUT441 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6E4u)

/** \brief C6E8, FGAC Lookup Table RAM register 442 */
#define MCDS2P_FGACLUT442 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6E8u)

/** \brief C6EC, FGAC Lookup Table RAM register 443 */
#define MCDS2P_FGACLUT443 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6ECu)

/** \brief C6F0, FGAC Lookup Table RAM register 444 */
#define MCDS2P_FGACLUT444 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6F0u)

/** \brief C6F4, FGAC Lookup Table RAM register 445 */
#define MCDS2P_FGACLUT445 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6F4u)

/** \brief C6F8, FGAC Lookup Table RAM register 446 */
#define MCDS2P_FGACLUT446 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6F8u)

/** \brief C6FC, FGAC Lookup Table RAM register 447 */
#define MCDS2P_FGACLUT447 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C6FCu)

/** \brief C700, FGAC Lookup Table RAM register 448 */
#define MCDS2P_FGACLUT448 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C700u)

/** \brief C704, FGAC Lookup Table RAM register 449 */
#define MCDS2P_FGACLUT449 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C704u)

/** \brief C708, FGAC Lookup Table RAM register 450 */
#define MCDS2P_FGACLUT450 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C708u)

/** \brief C70C, FGAC Lookup Table RAM register 451 */
#define MCDS2P_FGACLUT451 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C70Cu)

/** \brief C710, FGAC Lookup Table RAM register 452 */
#define MCDS2P_FGACLUT452 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C710u)

/** \brief C714, FGAC Lookup Table RAM register 453 */
#define MCDS2P_FGACLUT453 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C714u)

/** \brief C718, FGAC Lookup Table RAM register 454 */
#define MCDS2P_FGACLUT454 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C718u)

/** \brief C71C, FGAC Lookup Table RAM register 455 */
#define MCDS2P_FGACLUT455 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C71Cu)

/** \brief C720, FGAC Lookup Table RAM register 456 */
#define MCDS2P_FGACLUT456 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C720u)

/** \brief C724, FGAC Lookup Table RAM register 457 */
#define MCDS2P_FGACLUT457 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C724u)

/** \brief C728, FGAC Lookup Table RAM register 458 */
#define MCDS2P_FGACLUT458 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C728u)

/** \brief C72C, FGAC Lookup Table RAM register 459 */
#define MCDS2P_FGACLUT459 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C72Cu)

/** \brief C730, FGAC Lookup Table RAM register 460 */
#define MCDS2P_FGACLUT460 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C730u)

/** \brief C734, FGAC Lookup Table RAM register 461 */
#define MCDS2P_FGACLUT461 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C734u)

/** \brief C738, FGAC Lookup Table RAM register 462 */
#define MCDS2P_FGACLUT462 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C738u)

/** \brief C73C, FGAC Lookup Table RAM register 463 */
#define MCDS2P_FGACLUT463 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C73Cu)

/** \brief C740, FGAC Lookup Table RAM register 464 */
#define MCDS2P_FGACLUT464 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C740u)

/** \brief C744, FGAC Lookup Table RAM register 465 */
#define MCDS2P_FGACLUT465 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C744u)

/** \brief C748, FGAC Lookup Table RAM register 466 */
#define MCDS2P_FGACLUT466 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C748u)

/** \brief C74C, FGAC Lookup Table RAM register 467 */
#define MCDS2P_FGACLUT467 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C74Cu)

/** \brief C750, FGAC Lookup Table RAM register 468 */
#define MCDS2P_FGACLUT468 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C750u)

/** \brief C754, FGAC Lookup Table RAM register 469 */
#define MCDS2P_FGACLUT469 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C754u)

/** \brief C758, FGAC Lookup Table RAM register 470 */
#define MCDS2P_FGACLUT470 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C758u)

/** \brief C75C, FGAC Lookup Table RAM register 471 */
#define MCDS2P_FGACLUT471 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C75Cu)

/** \brief C760, FGAC Lookup Table RAM register 472 */
#define MCDS2P_FGACLUT472 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C760u)

/** \brief C764, FGAC Lookup Table RAM register 473 */
#define MCDS2P_FGACLUT473 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C764u)

/** \brief C768, FGAC Lookup Table RAM register 474 */
#define MCDS2P_FGACLUT474 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C768u)

/** \brief C76C, FGAC Lookup Table RAM register 475 */
#define MCDS2P_FGACLUT475 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C76Cu)

/** \brief C770, FGAC Lookup Table RAM register 476 */
#define MCDS2P_FGACLUT476 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C770u)

/** \brief C774, FGAC Lookup Table RAM register 477 */
#define MCDS2P_FGACLUT477 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C774u)

/** \brief C778, FGAC Lookup Table RAM register 478 */
#define MCDS2P_FGACLUT478 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C778u)

/** \brief C77C, FGAC Lookup Table RAM register 479 */
#define MCDS2P_FGACLUT479 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C77Cu)

/** \brief C780, FGAC Lookup Table RAM register 480 */
#define MCDS2P_FGACLUT480 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C780u)

/** \brief C784, FGAC Lookup Table RAM register 481 */
#define MCDS2P_FGACLUT481 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C784u)

/** \brief C788, FGAC Lookup Table RAM register 482 */
#define MCDS2P_FGACLUT482 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C788u)

/** \brief C78C, FGAC Lookup Table RAM register 483 */
#define MCDS2P_FGACLUT483 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C78Cu)

/** \brief C790, FGAC Lookup Table RAM register 484 */
#define MCDS2P_FGACLUT484 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C790u)

/** \brief C794, FGAC Lookup Table RAM register 485 */
#define MCDS2P_FGACLUT485 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C794u)

/** \brief C798, FGAC Lookup Table RAM register 486 */
#define MCDS2P_FGACLUT486 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C798u)

/** \brief C79C, FGAC Lookup Table RAM register 487 */
#define MCDS2P_FGACLUT487 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C79Cu)

/** \brief C7A0, FGAC Lookup Table RAM register 488 */
#define MCDS2P_FGACLUT488 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7A0u)

/** \brief C7A4, FGAC Lookup Table RAM register 489 */
#define MCDS2P_FGACLUT489 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7A4u)

/** \brief C7A8, FGAC Lookup Table RAM register 490 */
#define MCDS2P_FGACLUT490 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7A8u)

/** \brief C7AC, FGAC Lookup Table RAM register 491 */
#define MCDS2P_FGACLUT491 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7ACu)

/** \brief C7B0, FGAC Lookup Table RAM register 492 */
#define MCDS2P_FGACLUT492 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7B0u)

/** \brief C7B4, FGAC Lookup Table RAM register 493 */
#define MCDS2P_FGACLUT493 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7B4u)

/** \brief C7B8, FGAC Lookup Table RAM register 494 */
#define MCDS2P_FGACLUT494 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7B8u)

/** \brief C7BC, FGAC Lookup Table RAM register 495 */
#define MCDS2P_FGACLUT495 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7BCu)

/** \brief C7C0, FGAC Lookup Table RAM register 496 */
#define MCDS2P_FGACLUT496 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7C0u)

/** \brief C7C4, FGAC Lookup Table RAM register 497 */
#define MCDS2P_FGACLUT497 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7C4u)

/** \brief C7C8, FGAC Lookup Table RAM register 498 */
#define MCDS2P_FGACLUT498 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7C8u)

/** \brief C7CC, FGAC Lookup Table RAM register 499 */
#define MCDS2P_FGACLUT499 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7CCu)

/** \brief C7D0, FGAC Lookup Table RAM register 500 */
#define MCDS2P_FGACLUT500 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7D0u)

/** \brief C7D4, FGAC Lookup Table RAM register 501 */
#define MCDS2P_FGACLUT501 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7D4u)

/** \brief C7D8, FGAC Lookup Table RAM register 502 */
#define MCDS2P_FGACLUT502 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7D8u)

/** \brief C7DC, FGAC Lookup Table RAM register 503 */
#define MCDS2P_FGACLUT503 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7DCu)

/** \brief C7E0, FGAC Lookup Table RAM register 504 */
#define MCDS2P_FGACLUT504 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7E0u)

/** \brief C7E4, FGAC Lookup Table RAM register 505 */
#define MCDS2P_FGACLUT505 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7E4u)

/** \brief C7E8, FGAC Lookup Table RAM register 506 */
#define MCDS2P_FGACLUT506 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7E8u)

/** \brief C7EC, FGAC Lookup Table RAM register 507 */
#define MCDS2P_FGACLUT507 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7ECu)

/** \brief C7F0, FGAC Lookup Table RAM register 508 */
#define MCDS2P_FGACLUT508 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7F0u)

/** \brief C7F4, FGAC Lookup Table RAM register 509 */
#define MCDS2P_FGACLUT509 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7F4u)

/** \brief C7F8, FGAC Lookup Table RAM register 510 */
#define MCDS2P_FGACLUT510 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7F8u)

/** \brief C7FC, FGAC Lookup Table RAM register 511 */
#define MCDS2P_FGACLUT511 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C7FCu)

/** \brief C800, FGAC Lookup Table RAM register 512 */
#define MCDS2P_FGACLUT512 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C800u)

/** \brief C804, FGAC Lookup Table RAM register 513 */
#define MCDS2P_FGACLUT513 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C804u)

/** \brief C808, FGAC Lookup Table RAM register 514 */
#define MCDS2P_FGACLUT514 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C808u)

/** \brief C80C, FGAC Lookup Table RAM register 515 */
#define MCDS2P_FGACLUT515 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C80Cu)

/** \brief C810, FGAC Lookup Table RAM register 516 */
#define MCDS2P_FGACLUT516 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C810u)

/** \brief C814, FGAC Lookup Table RAM register 517 */
#define MCDS2P_FGACLUT517 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C814u)

/** \brief C818, FGAC Lookup Table RAM register 518 */
#define MCDS2P_FGACLUT518 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C818u)

/** \brief C81C, FGAC Lookup Table RAM register 519 */
#define MCDS2P_FGACLUT519 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C81Cu)

/** \brief C820, FGAC Lookup Table RAM register 520 */
#define MCDS2P_FGACLUT520 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C820u)

/** \brief C824, FGAC Lookup Table RAM register 521 */
#define MCDS2P_FGACLUT521 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C824u)

/** \brief C828, FGAC Lookup Table RAM register 522 */
#define MCDS2P_FGACLUT522 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C828u)

/** \brief C82C, FGAC Lookup Table RAM register 523 */
#define MCDS2P_FGACLUT523 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C82Cu)

/** \brief C830, FGAC Lookup Table RAM register 524 */
#define MCDS2P_FGACLUT524 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C830u)

/** \brief C834, FGAC Lookup Table RAM register 525 */
#define MCDS2P_FGACLUT525 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C834u)

/** \brief C838, FGAC Lookup Table RAM register 526 */
#define MCDS2P_FGACLUT526 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C838u)

/** \brief C83C, FGAC Lookup Table RAM register 527 */
#define MCDS2P_FGACLUT527 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C83Cu)

/** \brief C840, FGAC Lookup Table RAM register 528 */
#define MCDS2P_FGACLUT528 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C840u)

/** \brief C844, FGAC Lookup Table RAM register 529 */
#define MCDS2P_FGACLUT529 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C844u)

/** \brief C848, FGAC Lookup Table RAM register 530 */
#define MCDS2P_FGACLUT530 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C848u)

/** \brief C84C, FGAC Lookup Table RAM register 531 */
#define MCDS2P_FGACLUT531 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C84Cu)

/** \brief C850, FGAC Lookup Table RAM register 532 */
#define MCDS2P_FGACLUT532 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C850u)

/** \brief C854, FGAC Lookup Table RAM register 533 */
#define MCDS2P_FGACLUT533 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C854u)

/** \brief C858, FGAC Lookup Table RAM register 534 */
#define MCDS2P_FGACLUT534 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C858u)

/** \brief C85C, FGAC Lookup Table RAM register 535 */
#define MCDS2P_FGACLUT535 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C85Cu)

/** \brief C860, FGAC Lookup Table RAM register 536 */
#define MCDS2P_FGACLUT536 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C860u)

/** \brief C864, FGAC Lookup Table RAM register 537 */
#define MCDS2P_FGACLUT537 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C864u)

/** \brief C868, FGAC Lookup Table RAM register 538 */
#define MCDS2P_FGACLUT538 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C868u)

/** \brief C86C, FGAC Lookup Table RAM register 539 */
#define MCDS2P_FGACLUT539 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C86Cu)

/** \brief C870, FGAC Lookup Table RAM register 540 */
#define MCDS2P_FGACLUT540 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C870u)

/** \brief C874, FGAC Lookup Table RAM register 541 */
#define MCDS2P_FGACLUT541 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C874u)

/** \brief C878, FGAC Lookup Table RAM register 542 */
#define MCDS2P_FGACLUT542 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C878u)

/** \brief C87C, FGAC Lookup Table RAM register 543 */
#define MCDS2P_FGACLUT543 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C87Cu)

/** \brief C880, FGAC Lookup Table RAM register 544 */
#define MCDS2P_FGACLUT544 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C880u)

/** \brief C884, FGAC Lookup Table RAM register 545 */
#define MCDS2P_FGACLUT545 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C884u)

/** \brief C888, FGAC Lookup Table RAM register 546 */
#define MCDS2P_FGACLUT546 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C888u)

/** \brief C88C, FGAC Lookup Table RAM register 547 */
#define MCDS2P_FGACLUT547 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C88Cu)

/** \brief C890, FGAC Lookup Table RAM register 548 */
#define MCDS2P_FGACLUT548 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C890u)

/** \brief C894, FGAC Lookup Table RAM register 549 */
#define MCDS2P_FGACLUT549 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C894u)

/** \brief C898, FGAC Lookup Table RAM register 550 */
#define MCDS2P_FGACLUT550 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C898u)

/** \brief C89C, FGAC Lookup Table RAM register 551 */
#define MCDS2P_FGACLUT551 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C89Cu)

/** \brief C8A0, FGAC Lookup Table RAM register 552 */
#define MCDS2P_FGACLUT552 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8A0u)

/** \brief C8A4, FGAC Lookup Table RAM register 553 */
#define MCDS2P_FGACLUT553 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8A4u)

/** \brief C8A8, FGAC Lookup Table RAM register 554 */
#define MCDS2P_FGACLUT554 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8A8u)

/** \brief C8AC, FGAC Lookup Table RAM register 555 */
#define MCDS2P_FGACLUT555 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8ACu)

/** \brief C8B0, FGAC Lookup Table RAM register 556 */
#define MCDS2P_FGACLUT556 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8B0u)

/** \brief C8B4, FGAC Lookup Table RAM register 557 */
#define MCDS2P_FGACLUT557 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8B4u)

/** \brief C8B8, FGAC Lookup Table RAM register 558 */
#define MCDS2P_FGACLUT558 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8B8u)

/** \brief C8BC, FGAC Lookup Table RAM register 559 */
#define MCDS2P_FGACLUT559 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8BCu)

/** \brief C8C0, FGAC Lookup Table RAM register 560 */
#define MCDS2P_FGACLUT560 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8C0u)

/** \brief C8C4, FGAC Lookup Table RAM register 561 */
#define MCDS2P_FGACLUT561 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8C4u)

/** \brief C8C8, FGAC Lookup Table RAM register 562 */
#define MCDS2P_FGACLUT562 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8C8u)

/** \brief C8CC, FGAC Lookup Table RAM register 563 */
#define MCDS2P_FGACLUT563 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8CCu)

/** \brief C8D0, FGAC Lookup Table RAM register 564 */
#define MCDS2P_FGACLUT564 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8D0u)

/** \brief C8D4, FGAC Lookup Table RAM register 565 */
#define MCDS2P_FGACLUT565 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8D4u)

/** \brief C8D8, FGAC Lookup Table RAM register 566 */
#define MCDS2P_FGACLUT566 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8D8u)

/** \brief C8DC, FGAC Lookup Table RAM register 567 */
#define MCDS2P_FGACLUT567 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8DCu)

/** \brief C8E0, FGAC Lookup Table RAM register 568 */
#define MCDS2P_FGACLUT568 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8E0u)

/** \brief C8E4, FGAC Lookup Table RAM register 569 */
#define MCDS2P_FGACLUT569 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8E4u)

/** \brief C8E8, FGAC Lookup Table RAM register 570 */
#define MCDS2P_FGACLUT570 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8E8u)

/** \brief C8EC, FGAC Lookup Table RAM register 571 */
#define MCDS2P_FGACLUT571 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8ECu)

/** \brief C8F0, FGAC Lookup Table RAM register 572 */
#define MCDS2P_FGACLUT572 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8F0u)

/** \brief C8F4, FGAC Lookup Table RAM register 573 */
#define MCDS2P_FGACLUT573 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8F4u)

/** \brief C8F8, FGAC Lookup Table RAM register 574 */
#define MCDS2P_FGACLUT574 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8F8u)

/** \brief C8FC, FGAC Lookup Table RAM register 575 */
#define MCDS2P_FGACLUT575 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C8FCu)

/** \brief C900, FGAC Lookup Table RAM register 576 */
#define MCDS2P_FGACLUT576 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C900u)

/** \brief C904, FGAC Lookup Table RAM register 577 */
#define MCDS2P_FGACLUT577 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C904u)

/** \brief C908, FGAC Lookup Table RAM register 578 */
#define MCDS2P_FGACLUT578 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C908u)

/** \brief C90C, FGAC Lookup Table RAM register 579 */
#define MCDS2P_FGACLUT579 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C90Cu)

/** \brief C910, FGAC Lookup Table RAM register 580 */
#define MCDS2P_FGACLUT580 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C910u)

/** \brief C914, FGAC Lookup Table RAM register 581 */
#define MCDS2P_FGACLUT581 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C914u)

/** \brief C918, FGAC Lookup Table RAM register 582 */
#define MCDS2P_FGACLUT582 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C918u)

/** \brief C91C, FGAC Lookup Table RAM register 583 */
#define MCDS2P_FGACLUT583 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C91Cu)

/** \brief C920, FGAC Lookup Table RAM register 584 */
#define MCDS2P_FGACLUT584 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C920u)

/** \brief C924, FGAC Lookup Table RAM register 585 */
#define MCDS2P_FGACLUT585 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C924u)

/** \brief C928, FGAC Lookup Table RAM register 586 */
#define MCDS2P_FGACLUT586 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C928u)

/** \brief C92C, FGAC Lookup Table RAM register 587 */
#define MCDS2P_FGACLUT587 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C92Cu)

/** \brief C930, FGAC Lookup Table RAM register 588 */
#define MCDS2P_FGACLUT588 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C930u)

/** \brief C934, FGAC Lookup Table RAM register 589 */
#define MCDS2P_FGACLUT589 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C934u)

/** \brief C938, FGAC Lookup Table RAM register 590 */
#define MCDS2P_FGACLUT590 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C938u)

/** \brief C93C, FGAC Lookup Table RAM register 591 */
#define MCDS2P_FGACLUT591 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C93Cu)

/** \brief C940, FGAC Lookup Table RAM register 592 */
#define MCDS2P_FGACLUT592 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C940u)

/** \brief C944, FGAC Lookup Table RAM register 593 */
#define MCDS2P_FGACLUT593 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C944u)

/** \brief C948, FGAC Lookup Table RAM register 594 */
#define MCDS2P_FGACLUT594 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C948u)

/** \brief C94C, FGAC Lookup Table RAM register 595 */
#define MCDS2P_FGACLUT595 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C94Cu)

/** \brief C950, FGAC Lookup Table RAM register 596 */
#define MCDS2P_FGACLUT596 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C950u)

/** \brief C954, FGAC Lookup Table RAM register 597 */
#define MCDS2P_FGACLUT597 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C954u)

/** \brief C958, FGAC Lookup Table RAM register 598 */
#define MCDS2P_FGACLUT598 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C958u)

/** \brief C95C, FGAC Lookup Table RAM register 599 */
#define MCDS2P_FGACLUT599 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C95Cu)

/** \brief C960, FGAC Lookup Table RAM register 600 */
#define MCDS2P_FGACLUT600 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C960u)

/** \brief C964, FGAC Lookup Table RAM register 601 */
#define MCDS2P_FGACLUT601 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C964u)

/** \brief C968, FGAC Lookup Table RAM register 602 */
#define MCDS2P_FGACLUT602 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C968u)

/** \brief C96C, FGAC Lookup Table RAM register 603 */
#define MCDS2P_FGACLUT603 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C96Cu)

/** \brief C970, FGAC Lookup Table RAM register 604 */
#define MCDS2P_FGACLUT604 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C970u)

/** \brief C974, FGAC Lookup Table RAM register 605 */
#define MCDS2P_FGACLUT605 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C974u)

/** \brief C978, FGAC Lookup Table RAM register 606 */
#define MCDS2P_FGACLUT606 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C978u)

/** \brief C97C, FGAC Lookup Table RAM register 607 */
#define MCDS2P_FGACLUT607 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C97Cu)

/** \brief C980, FGAC Lookup Table RAM register 608 */
#define MCDS2P_FGACLUT608 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C980u)

/** \brief C984, FGAC Lookup Table RAM register 609 */
#define MCDS2P_FGACLUT609 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C984u)

/** \brief C988, FGAC Lookup Table RAM register 610 */
#define MCDS2P_FGACLUT610 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C988u)

/** \brief C98C, FGAC Lookup Table RAM register 611 */
#define MCDS2P_FGACLUT611 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C98Cu)

/** \brief C990, FGAC Lookup Table RAM register 612 */
#define MCDS2P_FGACLUT612 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C990u)

/** \brief C994, FGAC Lookup Table RAM register 613 */
#define MCDS2P_FGACLUT613 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C994u)

/** \brief C998, FGAC Lookup Table RAM register 614 */
#define MCDS2P_FGACLUT614 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C998u)

/** \brief C99C, FGAC Lookup Table RAM register 615 */
#define MCDS2P_FGACLUT615 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C99Cu)

/** \brief C9A0, FGAC Lookup Table RAM register 616 */
#define MCDS2P_FGACLUT616 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9A0u)

/** \brief C9A4, FGAC Lookup Table RAM register 617 */
#define MCDS2P_FGACLUT617 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9A4u)

/** \brief C9A8, FGAC Lookup Table RAM register 618 */
#define MCDS2P_FGACLUT618 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9A8u)

/** \brief C9AC, FGAC Lookup Table RAM register 619 */
#define MCDS2P_FGACLUT619 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9ACu)

/** \brief C9B0, FGAC Lookup Table RAM register 620 */
#define MCDS2P_FGACLUT620 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9B0u)

/** \brief C9B4, FGAC Lookup Table RAM register 621 */
#define MCDS2P_FGACLUT621 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9B4u)

/** \brief C9B8, FGAC Lookup Table RAM register 622 */
#define MCDS2P_FGACLUT622 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9B8u)

/** \brief C9BC, FGAC Lookup Table RAM register 623 */
#define MCDS2P_FGACLUT623 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9BCu)

/** \brief C9C0, FGAC Lookup Table RAM register 624 */
#define MCDS2P_FGACLUT624 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9C0u)

/** \brief C9C4, FGAC Lookup Table RAM register 625 */
#define MCDS2P_FGACLUT625 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9C4u)

/** \brief C9C8, FGAC Lookup Table RAM register 626 */
#define MCDS2P_FGACLUT626 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9C8u)

/** \brief C9CC, FGAC Lookup Table RAM register 627 */
#define MCDS2P_FGACLUT627 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9CCu)

/** \brief C9D0, FGAC Lookup Table RAM register 628 */
#define MCDS2P_FGACLUT628 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9D0u)

/** \brief C9D4, FGAC Lookup Table RAM register 629 */
#define MCDS2P_FGACLUT629 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9D4u)

/** \brief C9D8, FGAC Lookup Table RAM register 630 */
#define MCDS2P_FGACLUT630 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9D8u)

/** \brief C9DC, FGAC Lookup Table RAM register 631 */
#define MCDS2P_FGACLUT631 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9DCu)

/** \brief C9E0, FGAC Lookup Table RAM register 632 */
#define MCDS2P_FGACLUT632 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9E0u)

/** \brief C9E4, FGAC Lookup Table RAM register 633 */
#define MCDS2P_FGACLUT633 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9E4u)

/** \brief C9E8, FGAC Lookup Table RAM register 634 */
#define MCDS2P_FGACLUT634 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9E8u)

/** \brief C9EC, FGAC Lookup Table RAM register 635 */
#define MCDS2P_FGACLUT635 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9ECu)

/** \brief C9F0, FGAC Lookup Table RAM register 636 */
#define MCDS2P_FGACLUT636 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9F0u)

/** \brief C9F4, FGAC Lookup Table RAM register 637 */
#define MCDS2P_FGACLUT637 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9F4u)

/** \brief C9F8, FGAC Lookup Table RAM register 638 */
#define MCDS2P_FGACLUT638 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9F8u)

/** \brief C9FC, FGAC Lookup Table RAM register 639 */
#define MCDS2P_FGACLUT639 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04C9FCu)

/** \brief CA00, FGAC Lookup Table RAM register 640 */
#define MCDS2P_FGACLUT640 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA00u)

/** \brief CA04, FGAC Lookup Table RAM register 641 */
#define MCDS2P_FGACLUT641 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA04u)

/** \brief CA08, FGAC Lookup Table RAM register 642 */
#define MCDS2P_FGACLUT642 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA08u)

/** \brief CA0C, FGAC Lookup Table RAM register 643 */
#define MCDS2P_FGACLUT643 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA0Cu)

/** \brief CA10, FGAC Lookup Table RAM register 644 */
#define MCDS2P_FGACLUT644 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA10u)

/** \brief CA14, FGAC Lookup Table RAM register 645 */
#define MCDS2P_FGACLUT645 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA14u)

/** \brief CA18, FGAC Lookup Table RAM register 646 */
#define MCDS2P_FGACLUT646 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA18u)

/** \brief CA1C, FGAC Lookup Table RAM register 647 */
#define MCDS2P_FGACLUT647 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA1Cu)

/** \brief CA20, FGAC Lookup Table RAM register 648 */
#define MCDS2P_FGACLUT648 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA20u)

/** \brief CA24, FGAC Lookup Table RAM register 649 */
#define MCDS2P_FGACLUT649 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA24u)

/** \brief CA28, FGAC Lookup Table RAM register 650 */
#define MCDS2P_FGACLUT650 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA28u)

/** \brief CA2C, FGAC Lookup Table RAM register 651 */
#define MCDS2P_FGACLUT651 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA2Cu)

/** \brief CA30, FGAC Lookup Table RAM register 652 */
#define MCDS2P_FGACLUT652 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA30u)

/** \brief CA34, FGAC Lookup Table RAM register 653 */
#define MCDS2P_FGACLUT653 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA34u)

/** \brief CA38, FGAC Lookup Table RAM register 654 */
#define MCDS2P_FGACLUT654 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA38u)

/** \brief CA3C, FGAC Lookup Table RAM register 655 */
#define MCDS2P_FGACLUT655 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA3Cu)

/** \brief CA40, FGAC Lookup Table RAM register 656 */
#define MCDS2P_FGACLUT656 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA40u)

/** \brief CA44, FGAC Lookup Table RAM register 657 */
#define MCDS2P_FGACLUT657 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA44u)

/** \brief CA48, FGAC Lookup Table RAM register 658 */
#define MCDS2P_FGACLUT658 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA48u)

/** \brief CA4C, FGAC Lookup Table RAM register 659 */
#define MCDS2P_FGACLUT659 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA4Cu)

/** \brief CA50, FGAC Lookup Table RAM register 660 */
#define MCDS2P_FGACLUT660 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA50u)

/** \brief CA54, FGAC Lookup Table RAM register 661 */
#define MCDS2P_FGACLUT661 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA54u)

/** \brief CA58, FGAC Lookup Table RAM register 662 */
#define MCDS2P_FGACLUT662 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA58u)

/** \brief CA5C, FGAC Lookup Table RAM register 663 */
#define MCDS2P_FGACLUT663 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA5Cu)

/** \brief CA60, FGAC Lookup Table RAM register 664 */
#define MCDS2P_FGACLUT664 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA60u)

/** \brief CA64, FGAC Lookup Table RAM register 665 */
#define MCDS2P_FGACLUT665 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA64u)

/** \brief CA68, FGAC Lookup Table RAM register 666 */
#define MCDS2P_FGACLUT666 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA68u)

/** \brief CA6C, FGAC Lookup Table RAM register 667 */
#define MCDS2P_FGACLUT667 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA6Cu)

/** \brief CA70, FGAC Lookup Table RAM register 668 */
#define MCDS2P_FGACLUT668 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA70u)

/** \brief CA74, FGAC Lookup Table RAM register 669 */
#define MCDS2P_FGACLUT669 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA74u)

/** \brief CA78, FGAC Lookup Table RAM register 670 */
#define MCDS2P_FGACLUT670 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA78u)

/** \brief CA7C, FGAC Lookup Table RAM register 671 */
#define MCDS2P_FGACLUT671 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA7Cu)

/** \brief CA80, FGAC Lookup Table RAM register 672 */
#define MCDS2P_FGACLUT672 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA80u)

/** \brief CA84, FGAC Lookup Table RAM register 673 */
#define MCDS2P_FGACLUT673 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA84u)

/** \brief CA88, FGAC Lookup Table RAM register 674 */
#define MCDS2P_FGACLUT674 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA88u)

/** \brief CA8C, FGAC Lookup Table RAM register 675 */
#define MCDS2P_FGACLUT675 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA8Cu)

/** \brief CA90, FGAC Lookup Table RAM register 676 */
#define MCDS2P_FGACLUT676 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA90u)

/** \brief CA94, FGAC Lookup Table RAM register 677 */
#define MCDS2P_FGACLUT677 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA94u)

/** \brief CA98, FGAC Lookup Table RAM register 678 */
#define MCDS2P_FGACLUT678 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA98u)

/** \brief CA9C, FGAC Lookup Table RAM register 679 */
#define MCDS2P_FGACLUT679 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CA9Cu)

/** \brief CAA0, FGAC Lookup Table RAM register 680 */
#define MCDS2P_FGACLUT680 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAA0u)

/** \brief CAA4, FGAC Lookup Table RAM register 681 */
#define MCDS2P_FGACLUT681 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAA4u)

/** \brief CAA8, FGAC Lookup Table RAM register 682 */
#define MCDS2P_FGACLUT682 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAA8u)

/** \brief CAAC, FGAC Lookup Table RAM register 683 */
#define MCDS2P_FGACLUT683 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAACu)

/** \brief CAB0, FGAC Lookup Table RAM register 684 */
#define MCDS2P_FGACLUT684 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAB0u)

/** \brief CAB4, FGAC Lookup Table RAM register 685 */
#define MCDS2P_FGACLUT685 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAB4u)

/** \brief CAB8, FGAC Lookup Table RAM register 686 */
#define MCDS2P_FGACLUT686 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAB8u)

/** \brief CABC, FGAC Lookup Table RAM register 687 */
#define MCDS2P_FGACLUT687 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CABCu)

/** \brief CAC0, FGAC Lookup Table RAM register 688 */
#define MCDS2P_FGACLUT688 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAC0u)

/** \brief CAC4, FGAC Lookup Table RAM register 689 */
#define MCDS2P_FGACLUT689 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAC4u)

/** \brief CAC8, FGAC Lookup Table RAM register 690 */
#define MCDS2P_FGACLUT690 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAC8u)

/** \brief CACC, FGAC Lookup Table RAM register 691 */
#define MCDS2P_FGACLUT691 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CACCu)

/** \brief CAD0, FGAC Lookup Table RAM register 692 */
#define MCDS2P_FGACLUT692 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAD0u)

/** \brief CAD4, FGAC Lookup Table RAM register 693 */
#define MCDS2P_FGACLUT693 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAD4u)

/** \brief CAD8, FGAC Lookup Table RAM register 694 */
#define MCDS2P_FGACLUT694 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAD8u)

/** \brief CADC, FGAC Lookup Table RAM register 695 */
#define MCDS2P_FGACLUT695 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CADCu)

/** \brief CAE0, FGAC Lookup Table RAM register 696 */
#define MCDS2P_FGACLUT696 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAE0u)

/** \brief CAE4, FGAC Lookup Table RAM register 697 */
#define MCDS2P_FGACLUT697 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAE4u)

/** \brief CAE8, FGAC Lookup Table RAM register 698 */
#define MCDS2P_FGACLUT698 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAE8u)

/** \brief CAEC, FGAC Lookup Table RAM register 699 */
#define MCDS2P_FGACLUT699 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAECu)

/** \brief CAF0, FGAC Lookup Table RAM register 700 */
#define MCDS2P_FGACLUT700 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAF0u)

/** \brief CAF4, FGAC Lookup Table RAM register 701 */
#define MCDS2P_FGACLUT701 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAF4u)

/** \brief CAF8, FGAC Lookup Table RAM register 702 */
#define MCDS2P_FGACLUT702 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAF8u)

/** \brief CAFC, FGAC Lookup Table RAM register 703 */
#define MCDS2P_FGACLUT703 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CAFCu)

/** \brief CB00, FGAC Lookup Table RAM register 704 */
#define MCDS2P_FGACLUT704 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB00u)

/** \brief CB04, FGAC Lookup Table RAM register 705 */
#define MCDS2P_FGACLUT705 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB04u)

/** \brief CB08, FGAC Lookup Table RAM register 706 */
#define MCDS2P_FGACLUT706 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB08u)

/** \brief CB0C, FGAC Lookup Table RAM register 707 */
#define MCDS2P_FGACLUT707 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB0Cu)

/** \brief CB10, FGAC Lookup Table RAM register 708 */
#define MCDS2P_FGACLUT708 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB10u)

/** \brief CB14, FGAC Lookup Table RAM register 709 */
#define MCDS2P_FGACLUT709 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB14u)

/** \brief CB18, FGAC Lookup Table RAM register 710 */
#define MCDS2P_FGACLUT710 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB18u)

/** \brief CB1C, FGAC Lookup Table RAM register 711 */
#define MCDS2P_FGACLUT711 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB1Cu)

/** \brief CB20, FGAC Lookup Table RAM register 712 */
#define MCDS2P_FGACLUT712 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB20u)

/** \brief CB24, FGAC Lookup Table RAM register 713 */
#define MCDS2P_FGACLUT713 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB24u)

/** \brief CB28, FGAC Lookup Table RAM register 714 */
#define MCDS2P_FGACLUT714 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB28u)

/** \brief CB2C, FGAC Lookup Table RAM register 715 */
#define MCDS2P_FGACLUT715 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB2Cu)

/** \brief CB30, FGAC Lookup Table RAM register 716 */
#define MCDS2P_FGACLUT716 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB30u)

/** \brief CB34, FGAC Lookup Table RAM register 717 */
#define MCDS2P_FGACLUT717 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB34u)

/** \brief CB38, FGAC Lookup Table RAM register 718 */
#define MCDS2P_FGACLUT718 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB38u)

/** \brief CB3C, FGAC Lookup Table RAM register 719 */
#define MCDS2P_FGACLUT719 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB3Cu)

/** \brief CB40, FGAC Lookup Table RAM register 720 */
#define MCDS2P_FGACLUT720 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB40u)

/** \brief CB44, FGAC Lookup Table RAM register 721 */
#define MCDS2P_FGACLUT721 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB44u)

/** \brief CB48, FGAC Lookup Table RAM register 722 */
#define MCDS2P_FGACLUT722 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB48u)

/** \brief CB4C, FGAC Lookup Table RAM register 723 */
#define MCDS2P_FGACLUT723 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB4Cu)

/** \brief CB50, FGAC Lookup Table RAM register 724 */
#define MCDS2P_FGACLUT724 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB50u)

/** \brief CB54, FGAC Lookup Table RAM register 725 */
#define MCDS2P_FGACLUT725 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB54u)

/** \brief CB58, FGAC Lookup Table RAM register 726 */
#define MCDS2P_FGACLUT726 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB58u)

/** \brief CB5C, FGAC Lookup Table RAM register 727 */
#define MCDS2P_FGACLUT727 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB5Cu)

/** \brief CB60, FGAC Lookup Table RAM register 728 */
#define MCDS2P_FGACLUT728 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB60u)

/** \brief CB64, FGAC Lookup Table RAM register 729 */
#define MCDS2P_FGACLUT729 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB64u)

/** \brief CB68, FGAC Lookup Table RAM register 730 */
#define MCDS2P_FGACLUT730 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB68u)

/** \brief CB6C, FGAC Lookup Table RAM register 731 */
#define MCDS2P_FGACLUT731 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB6Cu)

/** \brief CB70, FGAC Lookup Table RAM register 732 */
#define MCDS2P_FGACLUT732 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB70u)

/** \brief CB74, FGAC Lookup Table RAM register 733 */
#define MCDS2P_FGACLUT733 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB74u)

/** \brief CB78, FGAC Lookup Table RAM register 734 */
#define MCDS2P_FGACLUT734 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB78u)

/** \brief CB7C, FGAC Lookup Table RAM register 735 */
#define MCDS2P_FGACLUT735 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB7Cu)

/** \brief CB80, FGAC Lookup Table RAM register 736 */
#define MCDS2P_FGACLUT736 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB80u)

/** \brief CB84, FGAC Lookup Table RAM register 737 */
#define MCDS2P_FGACLUT737 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB84u)

/** \brief CB88, FGAC Lookup Table RAM register 738 */
#define MCDS2P_FGACLUT738 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB88u)

/** \brief CB8C, FGAC Lookup Table RAM register 739 */
#define MCDS2P_FGACLUT739 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB8Cu)

/** \brief CB90, FGAC Lookup Table RAM register 740 */
#define MCDS2P_FGACLUT740 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB90u)

/** \brief CB94, FGAC Lookup Table RAM register 741 */
#define MCDS2P_FGACLUT741 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB94u)

/** \brief CB98, FGAC Lookup Table RAM register 742 */
#define MCDS2P_FGACLUT742 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB98u)

/** \brief CB9C, FGAC Lookup Table RAM register 743 */
#define MCDS2P_FGACLUT743 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CB9Cu)

/** \brief CBA0, FGAC Lookup Table RAM register 744 */
#define MCDS2P_FGACLUT744 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBA0u)

/** \brief CBA4, FGAC Lookup Table RAM register 745 */
#define MCDS2P_FGACLUT745 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBA4u)

/** \brief CBA8, FGAC Lookup Table RAM register 746 */
#define MCDS2P_FGACLUT746 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBA8u)

/** \brief CBAC, FGAC Lookup Table RAM register 747 */
#define MCDS2P_FGACLUT747 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBACu)

/** \brief CBB0, FGAC Lookup Table RAM register 748 */
#define MCDS2P_FGACLUT748 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBB0u)

/** \brief CBB4, FGAC Lookup Table RAM register 749 */
#define MCDS2P_FGACLUT749 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBB4u)

/** \brief CBB8, FGAC Lookup Table RAM register 750 */
#define MCDS2P_FGACLUT750 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBB8u)

/** \brief CBBC, FGAC Lookup Table RAM register 751 */
#define MCDS2P_FGACLUT751 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBBCu)

/** \brief CBC0, FGAC Lookup Table RAM register 752 */
#define MCDS2P_FGACLUT752 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBC0u)

/** \brief CBC4, FGAC Lookup Table RAM register 753 */
#define MCDS2P_FGACLUT753 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBC4u)

/** \brief CBC8, FGAC Lookup Table RAM register 754 */
#define MCDS2P_FGACLUT754 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBC8u)

/** \brief CBCC, FGAC Lookup Table RAM register 755 */
#define MCDS2P_FGACLUT755 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBCCu)

/** \brief CBD0, FGAC Lookup Table RAM register 756 */
#define MCDS2P_FGACLUT756 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBD0u)

/** \brief CBD4, FGAC Lookup Table RAM register 757 */
#define MCDS2P_FGACLUT757 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBD4u)

/** \brief CBD8, FGAC Lookup Table RAM register 758 */
#define MCDS2P_FGACLUT758 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBD8u)

/** \brief CBDC, FGAC Lookup Table RAM register 759 */
#define MCDS2P_FGACLUT759 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBDCu)

/** \brief CBE0, FGAC Lookup Table RAM register 760 */
#define MCDS2P_FGACLUT760 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBE0u)

/** \brief CBE4, FGAC Lookup Table RAM register 761 */
#define MCDS2P_FGACLUT761 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBE4u)

/** \brief CBE8, FGAC Lookup Table RAM register 762 */
#define MCDS2P_FGACLUT762 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBE8u)

/** \brief CBEC, FGAC Lookup Table RAM register 763 */
#define MCDS2P_FGACLUT763 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBECu)

/** \brief CBF0, FGAC Lookup Table RAM register 764 */
#define MCDS2P_FGACLUT764 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBF0u)

/** \brief CBF4, FGAC Lookup Table RAM register 765 */
#define MCDS2P_FGACLUT765 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBF4u)

/** \brief CBF8, FGAC Lookup Table RAM register 766 */
#define MCDS2P_FGACLUT766 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBF8u)

/** \brief CBFC, FGAC Lookup Table RAM register 767 */
#define MCDS2P_FGACLUT767 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CBFCu)

/** \brief CC00, FGAC Lookup Table RAM register 768 */
#define MCDS2P_FGACLUT768 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC00u)

/** \brief CC04, FGAC Lookup Table RAM register 769 */
#define MCDS2P_FGACLUT769 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC04u)

/** \brief CC08, FGAC Lookup Table RAM register 770 */
#define MCDS2P_FGACLUT770 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC08u)

/** \brief CC0C, FGAC Lookup Table RAM register 771 */
#define MCDS2P_FGACLUT771 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC0Cu)

/** \brief CC10, FGAC Lookup Table RAM register 772 */
#define MCDS2P_FGACLUT772 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC10u)

/** \brief CC14, FGAC Lookup Table RAM register 773 */
#define MCDS2P_FGACLUT773 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC14u)

/** \brief CC18, FGAC Lookup Table RAM register 774 */
#define MCDS2P_FGACLUT774 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC18u)

/** \brief CC1C, FGAC Lookup Table RAM register 775 */
#define MCDS2P_FGACLUT775 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC1Cu)

/** \brief CC20, FGAC Lookup Table RAM register 776 */
#define MCDS2P_FGACLUT776 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC20u)

/** \brief CC24, FGAC Lookup Table RAM register 777 */
#define MCDS2P_FGACLUT777 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC24u)

/** \brief CC28, FGAC Lookup Table RAM register 778 */
#define MCDS2P_FGACLUT778 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC28u)

/** \brief CC2C, FGAC Lookup Table RAM register 779 */
#define MCDS2P_FGACLUT779 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC2Cu)

/** \brief CC30, FGAC Lookup Table RAM register 780 */
#define MCDS2P_FGACLUT780 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC30u)

/** \brief CC34, FGAC Lookup Table RAM register 781 */
#define MCDS2P_FGACLUT781 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC34u)

/** \brief CC38, FGAC Lookup Table RAM register 782 */
#define MCDS2P_FGACLUT782 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC38u)

/** \brief CC3C, FGAC Lookup Table RAM register 783 */
#define MCDS2P_FGACLUT783 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC3Cu)

/** \brief CC40, FGAC Lookup Table RAM register 784 */
#define MCDS2P_FGACLUT784 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC40u)

/** \brief CC44, FGAC Lookup Table RAM register 785 */
#define MCDS2P_FGACLUT785 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC44u)

/** \brief CC48, FGAC Lookup Table RAM register 786 */
#define MCDS2P_FGACLUT786 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC48u)

/** \brief CC4C, FGAC Lookup Table RAM register 787 */
#define MCDS2P_FGACLUT787 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC4Cu)

/** \brief CC50, FGAC Lookup Table RAM register 788 */
#define MCDS2P_FGACLUT788 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC50u)

/** \brief CC54, FGAC Lookup Table RAM register 789 */
#define MCDS2P_FGACLUT789 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC54u)

/** \brief CC58, FGAC Lookup Table RAM register 790 */
#define MCDS2P_FGACLUT790 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC58u)

/** \brief CC5C, FGAC Lookup Table RAM register 791 */
#define MCDS2P_FGACLUT791 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC5Cu)

/** \brief CC60, FGAC Lookup Table RAM register 792 */
#define MCDS2P_FGACLUT792 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC60u)

/** \brief CC64, FGAC Lookup Table RAM register 793 */
#define MCDS2P_FGACLUT793 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC64u)

/** \brief CC68, FGAC Lookup Table RAM register 794 */
#define MCDS2P_FGACLUT794 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC68u)

/** \brief CC6C, FGAC Lookup Table RAM register 795 */
#define MCDS2P_FGACLUT795 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC6Cu)

/** \brief CC70, FGAC Lookup Table RAM register 796 */
#define MCDS2P_FGACLUT796 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC70u)

/** \brief CC74, FGAC Lookup Table RAM register 797 */
#define MCDS2P_FGACLUT797 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC74u)

/** \brief CC78, FGAC Lookup Table RAM register 798 */
#define MCDS2P_FGACLUT798 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC78u)

/** \brief CC7C, FGAC Lookup Table RAM register 799 */
#define MCDS2P_FGACLUT799 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC7Cu)

/** \brief CC80, FGAC Lookup Table RAM register 800 */
#define MCDS2P_FGACLUT800 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC80u)

/** \brief CC84, FGAC Lookup Table RAM register 801 */
#define MCDS2P_FGACLUT801 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC84u)

/** \brief CC88, FGAC Lookup Table RAM register 802 */
#define MCDS2P_FGACLUT802 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC88u)

/** \brief CC8C, FGAC Lookup Table RAM register 803 */
#define MCDS2P_FGACLUT803 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC8Cu)

/** \brief CC90, FGAC Lookup Table RAM register 804 */
#define MCDS2P_FGACLUT804 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC90u)

/** \brief CC94, FGAC Lookup Table RAM register 805 */
#define MCDS2P_FGACLUT805 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC94u)

/** \brief CC98, FGAC Lookup Table RAM register 806 */
#define MCDS2P_FGACLUT806 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC98u)

/** \brief CC9C, FGAC Lookup Table RAM register 807 */
#define MCDS2P_FGACLUT807 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CC9Cu)

/** \brief CCA0, FGAC Lookup Table RAM register 808 */
#define MCDS2P_FGACLUT808 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCA0u)

/** \brief CCA4, FGAC Lookup Table RAM register 809 */
#define MCDS2P_FGACLUT809 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCA4u)

/** \brief CCA8, FGAC Lookup Table RAM register 810 */
#define MCDS2P_FGACLUT810 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCA8u)

/** \brief CCAC, FGAC Lookup Table RAM register 811 */
#define MCDS2P_FGACLUT811 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCACu)

/** \brief CCB0, FGAC Lookup Table RAM register 812 */
#define MCDS2P_FGACLUT812 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCB0u)

/** \brief CCB4, FGAC Lookup Table RAM register 813 */
#define MCDS2P_FGACLUT813 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCB4u)

/** \brief CCB8, FGAC Lookup Table RAM register 814 */
#define MCDS2P_FGACLUT814 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCB8u)

/** \brief CCBC, FGAC Lookup Table RAM register 815 */
#define MCDS2P_FGACLUT815 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCBCu)

/** \brief CCC0, FGAC Lookup Table RAM register 816 */
#define MCDS2P_FGACLUT816 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCC0u)

/** \brief CCC4, FGAC Lookup Table RAM register 817 */
#define MCDS2P_FGACLUT817 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCC4u)

/** \brief CCC8, FGAC Lookup Table RAM register 818 */
#define MCDS2P_FGACLUT818 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCC8u)

/** \brief CCCC, FGAC Lookup Table RAM register 819 */
#define MCDS2P_FGACLUT819 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCCCu)

/** \brief CCD0, FGAC Lookup Table RAM register 820 */
#define MCDS2P_FGACLUT820 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCD0u)

/** \brief CCD4, FGAC Lookup Table RAM register 821 */
#define MCDS2P_FGACLUT821 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCD4u)

/** \brief CCD8, FGAC Lookup Table RAM register 822 */
#define MCDS2P_FGACLUT822 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCD8u)

/** \brief CCDC, FGAC Lookup Table RAM register 823 */
#define MCDS2P_FGACLUT823 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCDCu)

/** \brief CCE0, FGAC Lookup Table RAM register 824 */
#define MCDS2P_FGACLUT824 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCE0u)

/** \brief CCE4, FGAC Lookup Table RAM register 825 */
#define MCDS2P_FGACLUT825 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCE4u)

/** \brief CCE8, FGAC Lookup Table RAM register 826 */
#define MCDS2P_FGACLUT826 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCE8u)

/** \brief CCEC, FGAC Lookup Table RAM register 827 */
#define MCDS2P_FGACLUT827 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCECu)

/** \brief CCF0, FGAC Lookup Table RAM register 828 */
#define MCDS2P_FGACLUT828 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCF0u)

/** \brief CCF4, FGAC Lookup Table RAM register 829 */
#define MCDS2P_FGACLUT829 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCF4u)

/** \brief CCF8, FGAC Lookup Table RAM register 830 */
#define MCDS2P_FGACLUT830 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCF8u)

/** \brief CCFC, FGAC Lookup Table RAM register 831 */
#define MCDS2P_FGACLUT831 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CCFCu)

/** \brief CD00, FGAC Lookup Table RAM register 832 */
#define MCDS2P_FGACLUT832 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD00u)

/** \brief CD04, FGAC Lookup Table RAM register 833 */
#define MCDS2P_FGACLUT833 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD04u)

/** \brief CD08, FGAC Lookup Table RAM register 834 */
#define MCDS2P_FGACLUT834 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD08u)

/** \brief CD0C, FGAC Lookup Table RAM register 835 */
#define MCDS2P_FGACLUT835 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD0Cu)

/** \brief CD10, FGAC Lookup Table RAM register 836 */
#define MCDS2P_FGACLUT836 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD10u)

/** \brief CD14, FGAC Lookup Table RAM register 837 */
#define MCDS2P_FGACLUT837 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD14u)

/** \brief CD18, FGAC Lookup Table RAM register 838 */
#define MCDS2P_FGACLUT838 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD18u)

/** \brief CD1C, FGAC Lookup Table RAM register 839 */
#define MCDS2P_FGACLUT839 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD1Cu)

/** \brief CD20, FGAC Lookup Table RAM register 840 */
#define MCDS2P_FGACLUT840 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD20u)

/** \brief CD24, FGAC Lookup Table RAM register 841 */
#define MCDS2P_FGACLUT841 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD24u)

/** \brief CD28, FGAC Lookup Table RAM register 842 */
#define MCDS2P_FGACLUT842 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD28u)

/** \brief CD2C, FGAC Lookup Table RAM register 843 */
#define MCDS2P_FGACLUT843 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD2Cu)

/** \brief CD30, FGAC Lookup Table RAM register 844 */
#define MCDS2P_FGACLUT844 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD30u)

/** \brief CD34, FGAC Lookup Table RAM register 845 */
#define MCDS2P_FGACLUT845 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD34u)

/** \brief CD38, FGAC Lookup Table RAM register 846 */
#define MCDS2P_FGACLUT846 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD38u)

/** \brief CD3C, FGAC Lookup Table RAM register 847 */
#define MCDS2P_FGACLUT847 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD3Cu)

/** \brief CD40, FGAC Lookup Table RAM register 848 */
#define MCDS2P_FGACLUT848 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD40u)

/** \brief CD44, FGAC Lookup Table RAM register 849 */
#define MCDS2P_FGACLUT849 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD44u)

/** \brief CD48, FGAC Lookup Table RAM register 850 */
#define MCDS2P_FGACLUT850 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD48u)

/** \brief CD4C, FGAC Lookup Table RAM register 851 */
#define MCDS2P_FGACLUT851 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD4Cu)

/** \brief CD50, FGAC Lookup Table RAM register 852 */
#define MCDS2P_FGACLUT852 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD50u)

/** \brief CD54, FGAC Lookup Table RAM register 853 */
#define MCDS2P_FGACLUT853 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD54u)

/** \brief CD58, FGAC Lookup Table RAM register 854 */
#define MCDS2P_FGACLUT854 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD58u)

/** \brief CD5C, FGAC Lookup Table RAM register 855 */
#define MCDS2P_FGACLUT855 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD5Cu)

/** \brief CD60, FGAC Lookup Table RAM register 856 */
#define MCDS2P_FGACLUT856 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD60u)

/** \brief CD64, FGAC Lookup Table RAM register 857 */
#define MCDS2P_FGACLUT857 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD64u)

/** \brief CD68, FGAC Lookup Table RAM register 858 */
#define MCDS2P_FGACLUT858 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD68u)

/** \brief CD6C, FGAC Lookup Table RAM register 859 */
#define MCDS2P_FGACLUT859 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD6Cu)

/** \brief CD70, FGAC Lookup Table RAM register 860 */
#define MCDS2P_FGACLUT860 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD70u)

/** \brief CD74, FGAC Lookup Table RAM register 861 */
#define MCDS2P_FGACLUT861 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD74u)

/** \brief CD78, FGAC Lookup Table RAM register 862 */
#define MCDS2P_FGACLUT862 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD78u)

/** \brief CD7C, FGAC Lookup Table RAM register 863 */
#define MCDS2P_FGACLUT863 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD7Cu)

/** \brief CD80, FGAC Lookup Table RAM register 864 */
#define MCDS2P_FGACLUT864 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD80u)

/** \brief CD84, FGAC Lookup Table RAM register 865 */
#define MCDS2P_FGACLUT865 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD84u)

/** \brief CD88, FGAC Lookup Table RAM register 866 */
#define MCDS2P_FGACLUT866 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD88u)

/** \brief CD8C, FGAC Lookup Table RAM register 867 */
#define MCDS2P_FGACLUT867 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD8Cu)

/** \brief CD90, FGAC Lookup Table RAM register 868 */
#define MCDS2P_FGACLUT868 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD90u)

/** \brief CD94, FGAC Lookup Table RAM register 869 */
#define MCDS2P_FGACLUT869 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD94u)

/** \brief CD98, FGAC Lookup Table RAM register 870 */
#define MCDS2P_FGACLUT870 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD98u)

/** \brief CD9C, FGAC Lookup Table RAM register 871 */
#define MCDS2P_FGACLUT871 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CD9Cu)

/** \brief CDA0, FGAC Lookup Table RAM register 872 */
#define MCDS2P_FGACLUT872 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDA0u)

/** \brief CDA4, FGAC Lookup Table RAM register 873 */
#define MCDS2P_FGACLUT873 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDA4u)

/** \brief CDA8, FGAC Lookup Table RAM register 874 */
#define MCDS2P_FGACLUT874 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDA8u)

/** \brief CDAC, FGAC Lookup Table RAM register 875 */
#define MCDS2P_FGACLUT875 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDACu)

/** \brief CDB0, FGAC Lookup Table RAM register 876 */
#define MCDS2P_FGACLUT876 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDB0u)

/** \brief CDB4, FGAC Lookup Table RAM register 877 */
#define MCDS2P_FGACLUT877 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDB4u)

/** \brief CDB8, FGAC Lookup Table RAM register 878 */
#define MCDS2P_FGACLUT878 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDB8u)

/** \brief CDBC, FGAC Lookup Table RAM register 879 */
#define MCDS2P_FGACLUT879 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDBCu)

/** \brief CDC0, FGAC Lookup Table RAM register 880 */
#define MCDS2P_FGACLUT880 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDC0u)

/** \brief CDC4, FGAC Lookup Table RAM register 881 */
#define MCDS2P_FGACLUT881 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDC4u)

/** \brief CDC8, FGAC Lookup Table RAM register 882 */
#define MCDS2P_FGACLUT882 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDC8u)

/** \brief CDCC, FGAC Lookup Table RAM register 883 */
#define MCDS2P_FGACLUT883 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDCCu)

/** \brief CDD0, FGAC Lookup Table RAM register 884 */
#define MCDS2P_FGACLUT884 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDD0u)

/** \brief CDD4, FGAC Lookup Table RAM register 885 */
#define MCDS2P_FGACLUT885 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDD4u)

/** \brief CDD8, FGAC Lookup Table RAM register 886 */
#define MCDS2P_FGACLUT886 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDD8u)

/** \brief CDDC, FGAC Lookup Table RAM register 887 */
#define MCDS2P_FGACLUT887 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDDCu)

/** \brief CDE0, FGAC Lookup Table RAM register 888 */
#define MCDS2P_FGACLUT888 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDE0u)

/** \brief CDE4, FGAC Lookup Table RAM register 889 */
#define MCDS2P_FGACLUT889 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDE4u)

/** \brief CDE8, FGAC Lookup Table RAM register 890 */
#define MCDS2P_FGACLUT890 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDE8u)

/** \brief CDEC, FGAC Lookup Table RAM register 891 */
#define MCDS2P_FGACLUT891 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDECu)

/** \brief CDF0, FGAC Lookup Table RAM register 892 */
#define MCDS2P_FGACLUT892 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDF0u)

/** \brief CDF4, FGAC Lookup Table RAM register 893 */
#define MCDS2P_FGACLUT893 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDF4u)

/** \brief CDF8, FGAC Lookup Table RAM register 894 */
#define MCDS2P_FGACLUT894 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDF8u)

/** \brief CDFC, FGAC Lookup Table RAM register 895 */
#define MCDS2P_FGACLUT895 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CDFCu)

/** \brief CE00, FGAC Lookup Table RAM register 896 */
#define MCDS2P_FGACLUT896 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE00u)

/** \brief CE04, FGAC Lookup Table RAM register 897 */
#define MCDS2P_FGACLUT897 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE04u)

/** \brief CE08, FGAC Lookup Table RAM register 898 */
#define MCDS2P_FGACLUT898 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE08u)

/** \brief CE0C, FGAC Lookup Table RAM register 899 */
#define MCDS2P_FGACLUT899 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE0Cu)

/** \brief CE10, FGAC Lookup Table RAM register 900 */
#define MCDS2P_FGACLUT900 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE10u)

/** \brief CE14, FGAC Lookup Table RAM register 901 */
#define MCDS2P_FGACLUT901 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE14u)

/** \brief CE18, FGAC Lookup Table RAM register 902 */
#define MCDS2P_FGACLUT902 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE18u)

/** \brief CE1C, FGAC Lookup Table RAM register 903 */
#define MCDS2P_FGACLUT903 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE1Cu)

/** \brief CE20, FGAC Lookup Table RAM register 904 */
#define MCDS2P_FGACLUT904 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE20u)

/** \brief CE24, FGAC Lookup Table RAM register 905 */
#define MCDS2P_FGACLUT905 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE24u)

/** \brief CE28, FGAC Lookup Table RAM register 906 */
#define MCDS2P_FGACLUT906 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE28u)

/** \brief CE2C, FGAC Lookup Table RAM register 907 */
#define MCDS2P_FGACLUT907 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE2Cu)

/** \brief CE30, FGAC Lookup Table RAM register 908 */
#define MCDS2P_FGACLUT908 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE30u)

/** \brief CE34, FGAC Lookup Table RAM register 909 */
#define MCDS2P_FGACLUT909 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE34u)

/** \brief CE38, FGAC Lookup Table RAM register 910 */
#define MCDS2P_FGACLUT910 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE38u)

/** \brief CE3C, FGAC Lookup Table RAM register 911 */
#define MCDS2P_FGACLUT911 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE3Cu)

/** \brief CE40, FGAC Lookup Table RAM register 912 */
#define MCDS2P_FGACLUT912 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE40u)

/** \brief CE44, FGAC Lookup Table RAM register 913 */
#define MCDS2P_FGACLUT913 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE44u)

/** \brief CE48, FGAC Lookup Table RAM register 914 */
#define MCDS2P_FGACLUT914 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE48u)

/** \brief CE4C, FGAC Lookup Table RAM register 915 */
#define MCDS2P_FGACLUT915 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE4Cu)

/** \brief CE50, FGAC Lookup Table RAM register 916 */
#define MCDS2P_FGACLUT916 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE50u)

/** \brief CE54, FGAC Lookup Table RAM register 917 */
#define MCDS2P_FGACLUT917 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE54u)

/** \brief CE58, FGAC Lookup Table RAM register 918 */
#define MCDS2P_FGACLUT918 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE58u)

/** \brief CE5C, FGAC Lookup Table RAM register 919 */
#define MCDS2P_FGACLUT919 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE5Cu)

/** \brief CE60, FGAC Lookup Table RAM register 920 */
#define MCDS2P_FGACLUT920 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE60u)

/** \brief CE64, FGAC Lookup Table RAM register 921 */
#define MCDS2P_FGACLUT921 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE64u)

/** \brief CE68, FGAC Lookup Table RAM register 922 */
#define MCDS2P_FGACLUT922 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE68u)

/** \brief CE6C, FGAC Lookup Table RAM register 923 */
#define MCDS2P_FGACLUT923 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE6Cu)

/** \brief CE70, FGAC Lookup Table RAM register 924 */
#define MCDS2P_FGACLUT924 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE70u)

/** \brief CE74, FGAC Lookup Table RAM register 925 */
#define MCDS2P_FGACLUT925 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE74u)

/** \brief CE78, FGAC Lookup Table RAM register 926 */
#define MCDS2P_FGACLUT926 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE78u)

/** \brief CE7C, FGAC Lookup Table RAM register 927 */
#define MCDS2P_FGACLUT927 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE7Cu)

/** \brief CE80, FGAC Lookup Table RAM register 928 */
#define MCDS2P_FGACLUT928 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE80u)

/** \brief CE84, FGAC Lookup Table RAM register 929 */
#define MCDS2P_FGACLUT929 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE84u)

/** \brief CE88, FGAC Lookup Table RAM register 930 */
#define MCDS2P_FGACLUT930 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE88u)

/** \brief CE8C, FGAC Lookup Table RAM register 931 */
#define MCDS2P_FGACLUT931 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE8Cu)

/** \brief CE90, FGAC Lookup Table RAM register 932 */
#define MCDS2P_FGACLUT932 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE90u)

/** \brief CE94, FGAC Lookup Table RAM register 933 */
#define MCDS2P_FGACLUT933 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE94u)

/** \brief CE98, FGAC Lookup Table RAM register 934 */
#define MCDS2P_FGACLUT934 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE98u)

/** \brief CE9C, FGAC Lookup Table RAM register 935 */
#define MCDS2P_FGACLUT935 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CE9Cu)

/** \brief CEA0, FGAC Lookup Table RAM register 936 */
#define MCDS2P_FGACLUT936 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEA0u)

/** \brief CEA4, FGAC Lookup Table RAM register 937 */
#define MCDS2P_FGACLUT937 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEA4u)

/** \brief CEA8, FGAC Lookup Table RAM register 938 */
#define MCDS2P_FGACLUT938 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEA8u)

/** \brief CEAC, FGAC Lookup Table RAM register 939 */
#define MCDS2P_FGACLUT939 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEACu)

/** \brief CEB0, FGAC Lookup Table RAM register 940 */
#define MCDS2P_FGACLUT940 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEB0u)

/** \brief CEB4, FGAC Lookup Table RAM register 941 */
#define MCDS2P_FGACLUT941 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEB4u)

/** \brief CEB8, FGAC Lookup Table RAM register 942 */
#define MCDS2P_FGACLUT942 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEB8u)

/** \brief CEBC, FGAC Lookup Table RAM register 943 */
#define MCDS2P_FGACLUT943 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEBCu)

/** \brief CEC0, FGAC Lookup Table RAM register 944 */
#define MCDS2P_FGACLUT944 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEC0u)

/** \brief CEC4, FGAC Lookup Table RAM register 945 */
#define MCDS2P_FGACLUT945 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEC4u)

/** \brief CEC8, FGAC Lookup Table RAM register 946 */
#define MCDS2P_FGACLUT946 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEC8u)

/** \brief CECC, FGAC Lookup Table RAM register 947 */
#define MCDS2P_FGACLUT947 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CECCu)

/** \brief CED0, FGAC Lookup Table RAM register 948 */
#define MCDS2P_FGACLUT948 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CED0u)

/** \brief CED4, FGAC Lookup Table RAM register 949 */
#define MCDS2P_FGACLUT949 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CED4u)

/** \brief CED8, FGAC Lookup Table RAM register 950 */
#define MCDS2P_FGACLUT950 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CED8u)

/** \brief CEDC, FGAC Lookup Table RAM register 951 */
#define MCDS2P_FGACLUT951 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEDCu)

/** \brief CEE0, FGAC Lookup Table RAM register 952 */
#define MCDS2P_FGACLUT952 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEE0u)

/** \brief CEE4, FGAC Lookup Table RAM register 953 */
#define MCDS2P_FGACLUT953 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEE4u)

/** \brief CEE8, FGAC Lookup Table RAM register 954 */
#define MCDS2P_FGACLUT954 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEE8u)

/** \brief CEEC, FGAC Lookup Table RAM register 955 */
#define MCDS2P_FGACLUT955 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEECu)

/** \brief CEF0, FGAC Lookup Table RAM register 956 */
#define MCDS2P_FGACLUT956 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEF0u)

/** \brief CEF4, FGAC Lookup Table RAM register 957 */
#define MCDS2P_FGACLUT957 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEF4u)

/** \brief CEF8, FGAC Lookup Table RAM register 958 */
#define MCDS2P_FGACLUT958 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEF8u)

/** \brief CEFC, FGAC Lookup Table RAM register 959 */
#define MCDS2P_FGACLUT959 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CEFCu)

/** \brief CF00, FGAC Lookup Table RAM register 960 */
#define MCDS2P_FGACLUT960 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF00u)

/** \brief CF04, FGAC Lookup Table RAM register 961 */
#define MCDS2P_FGACLUT961 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF04u)

/** \brief CF08, FGAC Lookup Table RAM register 962 */
#define MCDS2P_FGACLUT962 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF08u)

/** \brief CF0C, FGAC Lookup Table RAM register 963 */
#define MCDS2P_FGACLUT963 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF0Cu)

/** \brief CF10, FGAC Lookup Table RAM register 964 */
#define MCDS2P_FGACLUT964 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF10u)

/** \brief CF14, FGAC Lookup Table RAM register 965 */
#define MCDS2P_FGACLUT965 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF14u)

/** \brief CF18, FGAC Lookup Table RAM register 966 */
#define MCDS2P_FGACLUT966 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF18u)

/** \brief CF1C, FGAC Lookup Table RAM register 967 */
#define MCDS2P_FGACLUT967 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF1Cu)

/** \brief CF20, FGAC Lookup Table RAM register 968 */
#define MCDS2P_FGACLUT968 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF20u)

/** \brief CF24, FGAC Lookup Table RAM register 969 */
#define MCDS2P_FGACLUT969 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF24u)

/** \brief CF28, FGAC Lookup Table RAM register 970 */
#define MCDS2P_FGACLUT970 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF28u)

/** \brief CF2C, FGAC Lookup Table RAM register 971 */
#define MCDS2P_FGACLUT971 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF2Cu)

/** \brief CF30, FGAC Lookup Table RAM register 972 */
#define MCDS2P_FGACLUT972 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF30u)

/** \brief CF34, FGAC Lookup Table RAM register 973 */
#define MCDS2P_FGACLUT973 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF34u)

/** \brief CF38, FGAC Lookup Table RAM register 974 */
#define MCDS2P_FGACLUT974 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF38u)

/** \brief CF3C, FGAC Lookup Table RAM register 975 */
#define MCDS2P_FGACLUT975 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF3Cu)

/** \brief CF40, FGAC Lookup Table RAM register 976 */
#define MCDS2P_FGACLUT976 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF40u)

/** \brief CF44, FGAC Lookup Table RAM register 977 */
#define MCDS2P_FGACLUT977 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF44u)

/** \brief CF48, FGAC Lookup Table RAM register 978 */
#define MCDS2P_FGACLUT978 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF48u)

/** \brief CF4C, FGAC Lookup Table RAM register 979 */
#define MCDS2P_FGACLUT979 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF4Cu)

/** \brief CF50, FGAC Lookup Table RAM register 980 */
#define MCDS2P_FGACLUT980 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF50u)

/** \brief CF54, FGAC Lookup Table RAM register 981 */
#define MCDS2P_FGACLUT981 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF54u)

/** \brief CF58, FGAC Lookup Table RAM register 982 */
#define MCDS2P_FGACLUT982 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF58u)

/** \brief CF5C, FGAC Lookup Table RAM register 983 */
#define MCDS2P_FGACLUT983 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF5Cu)

/** \brief CF60, FGAC Lookup Table RAM register 984 */
#define MCDS2P_FGACLUT984 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF60u)

/** \brief CF64, FGAC Lookup Table RAM register 985 */
#define MCDS2P_FGACLUT985 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF64u)

/** \brief CF68, FGAC Lookup Table RAM register 986 */
#define MCDS2P_FGACLUT986 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF68u)

/** \brief CF6C, FGAC Lookup Table RAM register 987 */
#define MCDS2P_FGACLUT987 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF6Cu)

/** \brief CF70, FGAC Lookup Table RAM register 988 */
#define MCDS2P_FGACLUT988 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF70u)

/** \brief CF74, FGAC Lookup Table RAM register 989 */
#define MCDS2P_FGACLUT989 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF74u)

/** \brief CF78, FGAC Lookup Table RAM register 990 */
#define MCDS2P_FGACLUT990 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF78u)

/** \brief CF7C, FGAC Lookup Table RAM register 991 */
#define MCDS2P_FGACLUT991 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF7Cu)

/** \brief CF80, FGAC Lookup Table RAM register 992 */
#define MCDS2P_FGACLUT992 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF80u)

/** \brief CF84, FGAC Lookup Table RAM register 993 */
#define MCDS2P_FGACLUT993 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF84u)

/** \brief CF88, FGAC Lookup Table RAM register 994 */
#define MCDS2P_FGACLUT994 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF88u)

/** \brief CF8C, FGAC Lookup Table RAM register 995 */
#define MCDS2P_FGACLUT995 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF8Cu)

/** \brief CF90, FGAC Lookup Table RAM register 996 */
#define MCDS2P_FGACLUT996 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF90u)

/** \brief CF94, FGAC Lookup Table RAM register 997 */
#define MCDS2P_FGACLUT997 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF94u)

/** \brief CF98, FGAC Lookup Table RAM register 998 */
#define MCDS2P_FGACLUT998 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF98u)

/** \brief CF9C, FGAC Lookup Table RAM register 999 */
#define MCDS2P_FGACLUT999 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CF9Cu)

/** \brief CFA0, FGAC Lookup Table RAM register 1000 */
#define MCDS2P_FGACLUT1000 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFA0u)

/** \brief CFA4, FGAC Lookup Table RAM register 1001 */
#define MCDS2P_FGACLUT1001 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFA4u)

/** \brief CFA8, FGAC Lookup Table RAM register 1002 */
#define MCDS2P_FGACLUT1002 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFA8u)

/** \brief CFAC, FGAC Lookup Table RAM register 1003 */
#define MCDS2P_FGACLUT1003 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFACu)

/** \brief CFB0, FGAC Lookup Table RAM register 1004 */
#define MCDS2P_FGACLUT1004 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFB0u)

/** \brief CFB4, FGAC Lookup Table RAM register 1005 */
#define MCDS2P_FGACLUT1005 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFB4u)

/** \brief CFB8, FGAC Lookup Table RAM register 1006 */
#define MCDS2P_FGACLUT1006 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFB8u)

/** \brief CFBC, FGAC Lookup Table RAM register 1007 */
#define MCDS2P_FGACLUT1007 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFBCu)

/** \brief CFC0, FGAC Lookup Table RAM register 1008 */
#define MCDS2P_FGACLUT1008 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFC0u)

/** \brief CFC4, FGAC Lookup Table RAM register 1009 */
#define MCDS2P_FGACLUT1009 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFC4u)

/** \brief CFC8, FGAC Lookup Table RAM register 1010 */
#define MCDS2P_FGACLUT1010 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFC8u)

/** \brief CFCC, FGAC Lookup Table RAM register 1011 */
#define MCDS2P_FGACLUT1011 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFCCu)

/** \brief CFD0, FGAC Lookup Table RAM register 1012 */
#define MCDS2P_FGACLUT1012 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFD0u)

/** \brief CFD4, FGAC Lookup Table RAM register 1013 */
#define MCDS2P_FGACLUT1013 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFD4u)

/** \brief CFD8, FGAC Lookup Table RAM register 1014 */
#define MCDS2P_FGACLUT1014 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFD8u)

/** \brief CFDC, FGAC Lookup Table RAM register 1015 */
#define MCDS2P_FGACLUT1015 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFDCu)

/** \brief CFE0, FGAC Lookup Table RAM register 1016 */
#define MCDS2P_FGACLUT1016 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFE0u)

/** \brief CFE4, FGAC Lookup Table RAM register 1017 */
#define MCDS2P_FGACLUT1017 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFE4u)

/** \brief CFE8, FGAC Lookup Table RAM register 1018 */
#define MCDS2P_FGACLUT1018 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFE8u)

/** \brief CFEC, FGAC Lookup Table RAM register 1019 */
#define MCDS2P_FGACLUT1019 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFECu)

/** \brief CFF0, FGAC Lookup Table RAM register 1020 */
#define MCDS2P_FGACLUT1020 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFF0u)

/** \brief CFF4, FGAC Lookup Table RAM register 1021 */
#define MCDS2P_FGACLUT1021 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFF4u)

/** \brief CFF8, FGAC Lookup Table RAM register 1022 */
#define MCDS2P_FGACLUT1022 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFF8u)

/** \brief CFFC, FGAC Lookup Table RAM register 1023 */
#define MCDS2P_FGACLUT1023 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04CFFCu)

/** \brief D000, FGAC Lookup Table RAM register 1024 */
#define MCDS2P_FGACLUT1024 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D000u)

/** \brief D004, FGAC Lookup Table RAM register 1025 */
#define MCDS2P_FGACLUT1025 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D004u)

/** \brief D008, FGAC Lookup Table RAM register 1026 */
#define MCDS2P_FGACLUT1026 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D008u)

/** \brief D00C, FGAC Lookup Table RAM register 1027 */
#define MCDS2P_FGACLUT1027 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D00Cu)

/** \brief D010, FGAC Lookup Table RAM register 1028 */
#define MCDS2P_FGACLUT1028 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D010u)

/** \brief D014, FGAC Lookup Table RAM register 1029 */
#define MCDS2P_FGACLUT1029 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D014u)

/** \brief D018, FGAC Lookup Table RAM register 1030 */
#define MCDS2P_FGACLUT1030 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D018u)

/** \brief D01C, FGAC Lookup Table RAM register 1031 */
#define MCDS2P_FGACLUT1031 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D01Cu)

/** \brief D020, FGAC Lookup Table RAM register 1032 */
#define MCDS2P_FGACLUT1032 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D020u)

/** \brief D024, FGAC Lookup Table RAM register 1033 */
#define MCDS2P_FGACLUT1033 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D024u)

/** \brief D028, FGAC Lookup Table RAM register 1034 */
#define MCDS2P_FGACLUT1034 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D028u)

/** \brief D02C, FGAC Lookup Table RAM register 1035 */
#define MCDS2P_FGACLUT1035 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D02Cu)

/** \brief D030, FGAC Lookup Table RAM register 1036 */
#define MCDS2P_FGACLUT1036 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D030u)

/** \brief D034, FGAC Lookup Table RAM register 1037 */
#define MCDS2P_FGACLUT1037 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D034u)

/** \brief D038, FGAC Lookup Table RAM register 1038 */
#define MCDS2P_FGACLUT1038 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D038u)

/** \brief D03C, FGAC Lookup Table RAM register 1039 */
#define MCDS2P_FGACLUT1039 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D03Cu)

/** \brief D040, FGAC Lookup Table RAM register 1040 */
#define MCDS2P_FGACLUT1040 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D040u)

/** \brief D044, FGAC Lookup Table RAM register 1041 */
#define MCDS2P_FGACLUT1041 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D044u)

/** \brief D048, FGAC Lookup Table RAM register 1042 */
#define MCDS2P_FGACLUT1042 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D048u)

/** \brief D04C, FGAC Lookup Table RAM register 1043 */
#define MCDS2P_FGACLUT1043 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D04Cu)

/** \brief D050, FGAC Lookup Table RAM register 1044 */
#define MCDS2P_FGACLUT1044 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D050u)

/** \brief D054, FGAC Lookup Table RAM register 1045 */
#define MCDS2P_FGACLUT1045 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D054u)

/** \brief D058, FGAC Lookup Table RAM register 1046 */
#define MCDS2P_FGACLUT1046 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D058u)

/** \brief D05C, FGAC Lookup Table RAM register 1047 */
#define MCDS2P_FGACLUT1047 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D05Cu)

/** \brief D060, FGAC Lookup Table RAM register 1048 */
#define MCDS2P_FGACLUT1048 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D060u)

/** \brief D064, FGAC Lookup Table RAM register 1049 */
#define MCDS2P_FGACLUT1049 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D064u)

/** \brief D068, FGAC Lookup Table RAM register 1050 */
#define MCDS2P_FGACLUT1050 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D068u)

/** \brief D06C, FGAC Lookup Table RAM register 1051 */
#define MCDS2P_FGACLUT1051 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D06Cu)

/** \brief D070, FGAC Lookup Table RAM register 1052 */
#define MCDS2P_FGACLUT1052 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D070u)

/** \brief D074, FGAC Lookup Table RAM register 1053 */
#define MCDS2P_FGACLUT1053 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D074u)

/** \brief D078, FGAC Lookup Table RAM register 1054 */
#define MCDS2P_FGACLUT1054 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D078u)

/** \brief D07C, FGAC Lookup Table RAM register 1055 */
#define MCDS2P_FGACLUT1055 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D07Cu)

/** \brief D080, FGAC Lookup Table RAM register 1056 */
#define MCDS2P_FGACLUT1056 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D080u)

/** \brief D084, FGAC Lookup Table RAM register 1057 */
#define MCDS2P_FGACLUT1057 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D084u)

/** \brief D088, FGAC Lookup Table RAM register 1058 */
#define MCDS2P_FGACLUT1058 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D088u)

/** \brief D08C, FGAC Lookup Table RAM register 1059 */
#define MCDS2P_FGACLUT1059 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D08Cu)

/** \brief D090, FGAC Lookup Table RAM register 1060 */
#define MCDS2P_FGACLUT1060 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D090u)

/** \brief D094, FGAC Lookup Table RAM register 1061 */
#define MCDS2P_FGACLUT1061 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D094u)

/** \brief D098, FGAC Lookup Table RAM register 1062 */
#define MCDS2P_FGACLUT1062 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D098u)

/** \brief D09C, FGAC Lookup Table RAM register 1063 */
#define MCDS2P_FGACLUT1063 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D09Cu)

/** \brief D0A0, FGAC Lookup Table RAM register 1064 */
#define MCDS2P_FGACLUT1064 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0A0u)

/** \brief D0A4, FGAC Lookup Table RAM register 1065 */
#define MCDS2P_FGACLUT1065 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0A4u)

/** \brief D0A8, FGAC Lookup Table RAM register 1066 */
#define MCDS2P_FGACLUT1066 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0A8u)

/** \brief D0AC, FGAC Lookup Table RAM register 1067 */
#define MCDS2P_FGACLUT1067 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0ACu)

/** \brief D0B0, FGAC Lookup Table RAM register 1068 */
#define MCDS2P_FGACLUT1068 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0B0u)

/** \brief D0B4, FGAC Lookup Table RAM register 1069 */
#define MCDS2P_FGACLUT1069 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0B4u)

/** \brief D0B8, FGAC Lookup Table RAM register 1070 */
#define MCDS2P_FGACLUT1070 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0B8u)

/** \brief D0BC, FGAC Lookup Table RAM register 1071 */
#define MCDS2P_FGACLUT1071 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0BCu)

/** \brief D0C0, FGAC Lookup Table RAM register 1072 */
#define MCDS2P_FGACLUT1072 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0C0u)

/** \brief D0C4, FGAC Lookup Table RAM register 1073 */
#define MCDS2P_FGACLUT1073 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0C4u)

/** \brief D0C8, FGAC Lookup Table RAM register 1074 */
#define MCDS2P_FGACLUT1074 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0C8u)

/** \brief D0CC, FGAC Lookup Table RAM register 1075 */
#define MCDS2P_FGACLUT1075 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0CCu)

/** \brief D0D0, FGAC Lookup Table RAM register 1076 */
#define MCDS2P_FGACLUT1076 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0D0u)

/** \brief D0D4, FGAC Lookup Table RAM register 1077 */
#define MCDS2P_FGACLUT1077 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0D4u)

/** \brief D0D8, FGAC Lookup Table RAM register 1078 */
#define MCDS2P_FGACLUT1078 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0D8u)

/** \brief D0DC, FGAC Lookup Table RAM register 1079 */
#define MCDS2P_FGACLUT1079 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0DCu)

/** \brief D0E0, FGAC Lookup Table RAM register 1080 */
#define MCDS2P_FGACLUT1080 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0E0u)

/** \brief D0E4, FGAC Lookup Table RAM register 1081 */
#define MCDS2P_FGACLUT1081 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0E4u)

/** \brief D0E8, FGAC Lookup Table RAM register 1082 */
#define MCDS2P_FGACLUT1082 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0E8u)

/** \brief D0EC, FGAC Lookup Table RAM register 1083 */
#define MCDS2P_FGACLUT1083 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0ECu)

/** \brief D0F0, FGAC Lookup Table RAM register 1084 */
#define MCDS2P_FGACLUT1084 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0F0u)

/** \brief D0F4, FGAC Lookup Table RAM register 1085 */
#define MCDS2P_FGACLUT1085 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0F4u)

/** \brief D0F8, FGAC Lookup Table RAM register 1086 */
#define MCDS2P_FGACLUT1086 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0F8u)

/** \brief D0FC, FGAC Lookup Table RAM register 1087 */
#define MCDS2P_FGACLUT1087 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D0FCu)

/** \brief D100, FGAC Lookup Table RAM register 1088 */
#define MCDS2P_FGACLUT1088 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D100u)

/** \brief D104, FGAC Lookup Table RAM register 1089 */
#define MCDS2P_FGACLUT1089 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D104u)

/** \brief D108, FGAC Lookup Table RAM register 1090 */
#define MCDS2P_FGACLUT1090 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D108u)

/** \brief D10C, FGAC Lookup Table RAM register 1091 */
#define MCDS2P_FGACLUT1091 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D10Cu)

/** \brief D110, FGAC Lookup Table RAM register 1092 */
#define MCDS2P_FGACLUT1092 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D110u)

/** \brief D114, FGAC Lookup Table RAM register 1093 */
#define MCDS2P_FGACLUT1093 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D114u)

/** \brief D118, FGAC Lookup Table RAM register 1094 */
#define MCDS2P_FGACLUT1094 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D118u)

/** \brief D11C, FGAC Lookup Table RAM register 1095 */
#define MCDS2P_FGACLUT1095 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D11Cu)

/** \brief D120, FGAC Lookup Table RAM register 1096 */
#define MCDS2P_FGACLUT1096 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D120u)

/** \brief D124, FGAC Lookup Table RAM register 1097 */
#define MCDS2P_FGACLUT1097 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D124u)

/** \brief D128, FGAC Lookup Table RAM register 1098 */
#define MCDS2P_FGACLUT1098 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D128u)

/** \brief D12C, FGAC Lookup Table RAM register 1099 */
#define MCDS2P_FGACLUT1099 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D12Cu)

/** \brief D130, FGAC Lookup Table RAM register 1100 */
#define MCDS2P_FGACLUT1100 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D130u)

/** \brief D134, FGAC Lookup Table RAM register 1101 */
#define MCDS2P_FGACLUT1101 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D134u)

/** \brief D138, FGAC Lookup Table RAM register 1102 */
#define MCDS2P_FGACLUT1102 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D138u)

/** \brief D13C, FGAC Lookup Table RAM register 1103 */
#define MCDS2P_FGACLUT1103 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D13Cu)

/** \brief D140, FGAC Lookup Table RAM register 1104 */
#define MCDS2P_FGACLUT1104 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D140u)

/** \brief D144, FGAC Lookup Table RAM register 1105 */
#define MCDS2P_FGACLUT1105 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D144u)

/** \brief D148, FGAC Lookup Table RAM register 1106 */
#define MCDS2P_FGACLUT1106 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D148u)

/** \brief D14C, FGAC Lookup Table RAM register 1107 */
#define MCDS2P_FGACLUT1107 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D14Cu)

/** \brief D150, FGAC Lookup Table RAM register 1108 */
#define MCDS2P_FGACLUT1108 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D150u)

/** \brief D154, FGAC Lookup Table RAM register 1109 */
#define MCDS2P_FGACLUT1109 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D154u)

/** \brief D158, FGAC Lookup Table RAM register 1110 */
#define MCDS2P_FGACLUT1110 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D158u)

/** \brief D15C, FGAC Lookup Table RAM register 1111 */
#define MCDS2P_FGACLUT1111 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D15Cu)

/** \brief D160, FGAC Lookup Table RAM register 1112 */
#define MCDS2P_FGACLUT1112 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D160u)

/** \brief D164, FGAC Lookup Table RAM register 1113 */
#define MCDS2P_FGACLUT1113 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D164u)

/** \brief D168, FGAC Lookup Table RAM register 1114 */
#define MCDS2P_FGACLUT1114 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D168u)

/** \brief D16C, FGAC Lookup Table RAM register 1115 */
#define MCDS2P_FGACLUT1115 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D16Cu)

/** \brief D170, FGAC Lookup Table RAM register 1116 */
#define MCDS2P_FGACLUT1116 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D170u)

/** \brief D174, FGAC Lookup Table RAM register 1117 */
#define MCDS2P_FGACLUT1117 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D174u)

/** \brief D178, FGAC Lookup Table RAM register 1118 */
#define MCDS2P_FGACLUT1118 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D178u)

/** \brief D17C, FGAC Lookup Table RAM register 1119 */
#define MCDS2P_FGACLUT1119 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D17Cu)

/** \brief D180, FGAC Lookup Table RAM register 1120 */
#define MCDS2P_FGACLUT1120 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D180u)

/** \brief D184, FGAC Lookup Table RAM register 1121 */
#define MCDS2P_FGACLUT1121 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D184u)

/** \brief D188, FGAC Lookup Table RAM register 1122 */
#define MCDS2P_FGACLUT1122 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D188u)

/** \brief D18C, FGAC Lookup Table RAM register 1123 */
#define MCDS2P_FGACLUT1123 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D18Cu)

/** \brief D190, FGAC Lookup Table RAM register 1124 */
#define MCDS2P_FGACLUT1124 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D190u)

/** \brief D194, FGAC Lookup Table RAM register 1125 */
#define MCDS2P_FGACLUT1125 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D194u)

/** \brief D198, FGAC Lookup Table RAM register 1126 */
#define MCDS2P_FGACLUT1126 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D198u)

/** \brief D19C, FGAC Lookup Table RAM register 1127 */
#define MCDS2P_FGACLUT1127 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D19Cu)

/** \brief D1A0, FGAC Lookup Table RAM register 1128 */
#define MCDS2P_FGACLUT1128 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1A0u)

/** \brief D1A4, FGAC Lookup Table RAM register 1129 */
#define MCDS2P_FGACLUT1129 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1A4u)

/** \brief D1A8, FGAC Lookup Table RAM register 1130 */
#define MCDS2P_FGACLUT1130 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1A8u)

/** \brief D1AC, FGAC Lookup Table RAM register 1131 */
#define MCDS2P_FGACLUT1131 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1ACu)

/** \brief D1B0, FGAC Lookup Table RAM register 1132 */
#define MCDS2P_FGACLUT1132 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1B0u)

/** \brief D1B4, FGAC Lookup Table RAM register 1133 */
#define MCDS2P_FGACLUT1133 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1B4u)

/** \brief D1B8, FGAC Lookup Table RAM register 1134 */
#define MCDS2P_FGACLUT1134 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1B8u)

/** \brief D1BC, FGAC Lookup Table RAM register 1135 */
#define MCDS2P_FGACLUT1135 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1BCu)

/** \brief D1C0, FGAC Lookup Table RAM register 1136 */
#define MCDS2P_FGACLUT1136 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1C0u)

/** \brief D1C4, FGAC Lookup Table RAM register 1137 */
#define MCDS2P_FGACLUT1137 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1C4u)

/** \brief D1C8, FGAC Lookup Table RAM register 1138 */
#define MCDS2P_FGACLUT1138 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1C8u)

/** \brief D1CC, FGAC Lookup Table RAM register 1139 */
#define MCDS2P_FGACLUT1139 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1CCu)

/** \brief D1D0, FGAC Lookup Table RAM register 1140 */
#define MCDS2P_FGACLUT1140 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1D0u)

/** \brief D1D4, FGAC Lookup Table RAM register 1141 */
#define MCDS2P_FGACLUT1141 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1D4u)

/** \brief D1D8, FGAC Lookup Table RAM register 1142 */
#define MCDS2P_FGACLUT1142 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1D8u)

/** \brief D1DC, FGAC Lookup Table RAM register 1143 */
#define MCDS2P_FGACLUT1143 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1DCu)

/** \brief D1E0, FGAC Lookup Table RAM register 1144 */
#define MCDS2P_FGACLUT1144 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1E0u)

/** \brief D1E4, FGAC Lookup Table RAM register 1145 */
#define MCDS2P_FGACLUT1145 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1E4u)

/** \brief D1E8, FGAC Lookup Table RAM register 1146 */
#define MCDS2P_FGACLUT1146 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1E8u)

/** \brief D1EC, FGAC Lookup Table RAM register 1147 */
#define MCDS2P_FGACLUT1147 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1ECu)

/** \brief D1F0, FGAC Lookup Table RAM register 1148 */
#define MCDS2P_FGACLUT1148 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1F0u)

/** \brief D1F4, FGAC Lookup Table RAM register 1149 */
#define MCDS2P_FGACLUT1149 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1F4u)

/** \brief D1F8, FGAC Lookup Table RAM register 1150 */
#define MCDS2P_FGACLUT1150 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1F8u)

/** \brief D1FC, FGAC Lookup Table RAM register 1151 */
#define MCDS2P_FGACLUT1151 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D1FCu)

/** \brief D200, FGAC Lookup Table RAM register 1152 */
#define MCDS2P_FGACLUT1152 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D200u)

/** \brief D204, FGAC Lookup Table RAM register 1153 */
#define MCDS2P_FGACLUT1153 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D204u)

/** \brief D208, FGAC Lookup Table RAM register 1154 */
#define MCDS2P_FGACLUT1154 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D208u)

/** \brief D20C, FGAC Lookup Table RAM register 1155 */
#define MCDS2P_FGACLUT1155 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D20Cu)

/** \brief D210, FGAC Lookup Table RAM register 1156 */
#define MCDS2P_FGACLUT1156 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D210u)

/** \brief D214, FGAC Lookup Table RAM register 1157 */
#define MCDS2P_FGACLUT1157 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D214u)

/** \brief D218, FGAC Lookup Table RAM register 1158 */
#define MCDS2P_FGACLUT1158 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D218u)

/** \brief D21C, FGAC Lookup Table RAM register 1159 */
#define MCDS2P_FGACLUT1159 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D21Cu)

/** \brief D220, FGAC Lookup Table RAM register 1160 */
#define MCDS2P_FGACLUT1160 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D220u)

/** \brief D224, FGAC Lookup Table RAM register 1161 */
#define MCDS2P_FGACLUT1161 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D224u)

/** \brief D228, FGAC Lookup Table RAM register 1162 */
#define MCDS2P_FGACLUT1162 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D228u)

/** \brief D22C, FGAC Lookup Table RAM register 1163 */
#define MCDS2P_FGACLUT1163 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D22Cu)

/** \brief D230, FGAC Lookup Table RAM register 1164 */
#define MCDS2P_FGACLUT1164 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D230u)

/** \brief D234, FGAC Lookup Table RAM register 1165 */
#define MCDS2P_FGACLUT1165 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D234u)

/** \brief D238, FGAC Lookup Table RAM register 1166 */
#define MCDS2P_FGACLUT1166 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D238u)

/** \brief D23C, FGAC Lookup Table RAM register 1167 */
#define MCDS2P_FGACLUT1167 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D23Cu)

/** \brief D240, FGAC Lookup Table RAM register 1168 */
#define MCDS2P_FGACLUT1168 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D240u)

/** \brief D244, FGAC Lookup Table RAM register 1169 */
#define MCDS2P_FGACLUT1169 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D244u)

/** \brief D248, FGAC Lookup Table RAM register 1170 */
#define MCDS2P_FGACLUT1170 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D248u)

/** \brief D24C, FGAC Lookup Table RAM register 1171 */
#define MCDS2P_FGACLUT1171 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D24Cu)

/** \brief D250, FGAC Lookup Table RAM register 1172 */
#define MCDS2P_FGACLUT1172 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D250u)

/** \brief D254, FGAC Lookup Table RAM register 1173 */
#define MCDS2P_FGACLUT1173 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D254u)

/** \brief D258, FGAC Lookup Table RAM register 1174 */
#define MCDS2P_FGACLUT1174 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D258u)

/** \brief D25C, FGAC Lookup Table RAM register 1175 */
#define MCDS2P_FGACLUT1175 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D25Cu)

/** \brief D260, FGAC Lookup Table RAM register 1176 */
#define MCDS2P_FGACLUT1176 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D260u)

/** \brief D264, FGAC Lookup Table RAM register 1177 */
#define MCDS2P_FGACLUT1177 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D264u)

/** \brief D268, FGAC Lookup Table RAM register 1178 */
#define MCDS2P_FGACLUT1178 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D268u)

/** \brief D26C, FGAC Lookup Table RAM register 1179 */
#define MCDS2P_FGACLUT1179 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D26Cu)

/** \brief D270, FGAC Lookup Table RAM register 1180 */
#define MCDS2P_FGACLUT1180 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D270u)

/** \brief D274, FGAC Lookup Table RAM register 1181 */
#define MCDS2P_FGACLUT1181 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D274u)

/** \brief D278, FGAC Lookup Table RAM register 1182 */
#define MCDS2P_FGACLUT1182 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D278u)

/** \brief D27C, FGAC Lookup Table RAM register 1183 */
#define MCDS2P_FGACLUT1183 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D27Cu)

/** \brief D280, FGAC Lookup Table RAM register 1184 */
#define MCDS2P_FGACLUT1184 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D280u)

/** \brief D284, FGAC Lookup Table RAM register 1185 */
#define MCDS2P_FGACLUT1185 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D284u)

/** \brief D288, FGAC Lookup Table RAM register 1186 */
#define MCDS2P_FGACLUT1186 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D288u)

/** \brief D28C, FGAC Lookup Table RAM register 1187 */
#define MCDS2P_FGACLUT1187 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D28Cu)

/** \brief D290, FGAC Lookup Table RAM register 1188 */
#define MCDS2P_FGACLUT1188 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D290u)

/** \brief D294, FGAC Lookup Table RAM register 1189 */
#define MCDS2P_FGACLUT1189 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D294u)

/** \brief D298, FGAC Lookup Table RAM register 1190 */
#define MCDS2P_FGACLUT1190 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D298u)

/** \brief D29C, FGAC Lookup Table RAM register 1191 */
#define MCDS2P_FGACLUT1191 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D29Cu)

/** \brief D2A0, FGAC Lookup Table RAM register 1192 */
#define MCDS2P_FGACLUT1192 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2A0u)

/** \brief D2A4, FGAC Lookup Table RAM register 1193 */
#define MCDS2P_FGACLUT1193 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2A4u)

/** \brief D2A8, FGAC Lookup Table RAM register 1194 */
#define MCDS2P_FGACLUT1194 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2A8u)

/** \brief D2AC, FGAC Lookup Table RAM register 1195 */
#define MCDS2P_FGACLUT1195 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2ACu)

/** \brief D2B0, FGAC Lookup Table RAM register 1196 */
#define MCDS2P_FGACLUT1196 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2B0u)

/** \brief D2B4, FGAC Lookup Table RAM register 1197 */
#define MCDS2P_FGACLUT1197 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2B4u)

/** \brief D2B8, FGAC Lookup Table RAM register 1198 */
#define MCDS2P_FGACLUT1198 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2B8u)

/** \brief D2BC, FGAC Lookup Table RAM register 1199 */
#define MCDS2P_FGACLUT1199 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2BCu)

/** \brief D2C0, FGAC Lookup Table RAM register 1200 */
#define MCDS2P_FGACLUT1200 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2C0u)

/** \brief D2C4, FGAC Lookup Table RAM register 1201 */
#define MCDS2P_FGACLUT1201 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2C4u)

/** \brief D2C8, FGAC Lookup Table RAM register 1202 */
#define MCDS2P_FGACLUT1202 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2C8u)

/** \brief D2CC, FGAC Lookup Table RAM register 1203 */
#define MCDS2P_FGACLUT1203 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2CCu)

/** \brief D2D0, FGAC Lookup Table RAM register 1204 */
#define MCDS2P_FGACLUT1204 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2D0u)

/** \brief D2D4, FGAC Lookup Table RAM register 1205 */
#define MCDS2P_FGACLUT1205 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2D4u)

/** \brief D2D8, FGAC Lookup Table RAM register 1206 */
#define MCDS2P_FGACLUT1206 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2D8u)

/** \brief D2DC, FGAC Lookup Table RAM register 1207 */
#define MCDS2P_FGACLUT1207 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2DCu)

/** \brief D2E0, FGAC Lookup Table RAM register 1208 */
#define MCDS2P_FGACLUT1208 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2E0u)

/** \brief D2E4, FGAC Lookup Table RAM register 1209 */
#define MCDS2P_FGACLUT1209 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2E4u)

/** \brief D2E8, FGAC Lookup Table RAM register 1210 */
#define MCDS2P_FGACLUT1210 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2E8u)

/** \brief D2EC, FGAC Lookup Table RAM register 1211 */
#define MCDS2P_FGACLUT1211 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2ECu)

/** \brief D2F0, FGAC Lookup Table RAM register 1212 */
#define MCDS2P_FGACLUT1212 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2F0u)

/** \brief D2F4, FGAC Lookup Table RAM register 1213 */
#define MCDS2P_FGACLUT1213 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2F4u)

/** \brief D2F8, FGAC Lookup Table RAM register 1214 */
#define MCDS2P_FGACLUT1214 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2F8u)

/** \brief D2FC, FGAC Lookup Table RAM register 1215 */
#define MCDS2P_FGACLUT1215 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D2FCu)

/** \brief D300, FGAC Lookup Table RAM register 1216 */
#define MCDS2P_FGACLUT1216 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D300u)

/** \brief D304, FGAC Lookup Table RAM register 1217 */
#define MCDS2P_FGACLUT1217 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D304u)

/** \brief D308, FGAC Lookup Table RAM register 1218 */
#define MCDS2P_FGACLUT1218 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D308u)

/** \brief D30C, FGAC Lookup Table RAM register 1219 */
#define MCDS2P_FGACLUT1219 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D30Cu)

/** \brief D310, FGAC Lookup Table RAM register 1220 */
#define MCDS2P_FGACLUT1220 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D310u)

/** \brief D314, FGAC Lookup Table RAM register 1221 */
#define MCDS2P_FGACLUT1221 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D314u)

/** \brief D318, FGAC Lookup Table RAM register 1222 */
#define MCDS2P_FGACLUT1222 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D318u)

/** \brief D31C, FGAC Lookup Table RAM register 1223 */
#define MCDS2P_FGACLUT1223 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D31Cu)

/** \brief D320, FGAC Lookup Table RAM register 1224 */
#define MCDS2P_FGACLUT1224 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D320u)

/** \brief D324, FGAC Lookup Table RAM register 1225 */
#define MCDS2P_FGACLUT1225 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D324u)

/** \brief D328, FGAC Lookup Table RAM register 1226 */
#define MCDS2P_FGACLUT1226 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D328u)

/** \brief D32C, FGAC Lookup Table RAM register 1227 */
#define MCDS2P_FGACLUT1227 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D32Cu)

/** \brief D330, FGAC Lookup Table RAM register 1228 */
#define MCDS2P_FGACLUT1228 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D330u)

/** \brief D334, FGAC Lookup Table RAM register 1229 */
#define MCDS2P_FGACLUT1229 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D334u)

/** \brief D338, FGAC Lookup Table RAM register 1230 */
#define MCDS2P_FGACLUT1230 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D338u)

/** \brief D33C, FGAC Lookup Table RAM register 1231 */
#define MCDS2P_FGACLUT1231 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D33Cu)

/** \brief D340, FGAC Lookup Table RAM register 1232 */
#define MCDS2P_FGACLUT1232 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D340u)

/** \brief D344, FGAC Lookup Table RAM register 1233 */
#define MCDS2P_FGACLUT1233 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D344u)

/** \brief D348, FGAC Lookup Table RAM register 1234 */
#define MCDS2P_FGACLUT1234 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D348u)

/** \brief D34C, FGAC Lookup Table RAM register 1235 */
#define MCDS2P_FGACLUT1235 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D34Cu)

/** \brief D350, FGAC Lookup Table RAM register 1236 */
#define MCDS2P_FGACLUT1236 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D350u)

/** \brief D354, FGAC Lookup Table RAM register 1237 */
#define MCDS2P_FGACLUT1237 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D354u)

/** \brief D358, FGAC Lookup Table RAM register 1238 */
#define MCDS2P_FGACLUT1238 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D358u)

/** \brief D35C, FGAC Lookup Table RAM register 1239 */
#define MCDS2P_FGACLUT1239 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D35Cu)

/** \brief D360, FGAC Lookup Table RAM register 1240 */
#define MCDS2P_FGACLUT1240 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D360u)

/** \brief D364, FGAC Lookup Table RAM register 1241 */
#define MCDS2P_FGACLUT1241 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D364u)

/** \brief D368, FGAC Lookup Table RAM register 1242 */
#define MCDS2P_FGACLUT1242 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D368u)

/** \brief D36C, FGAC Lookup Table RAM register 1243 */
#define MCDS2P_FGACLUT1243 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D36Cu)

/** \brief D370, FGAC Lookup Table RAM register 1244 */
#define MCDS2P_FGACLUT1244 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D370u)

/** \brief D374, FGAC Lookup Table RAM register 1245 */
#define MCDS2P_FGACLUT1245 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D374u)

/** \brief D378, FGAC Lookup Table RAM register 1246 */
#define MCDS2P_FGACLUT1246 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D378u)

/** \brief D37C, FGAC Lookup Table RAM register 1247 */
#define MCDS2P_FGACLUT1247 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D37Cu)

/** \brief D380, FGAC Lookup Table RAM register 1248 */
#define MCDS2P_FGACLUT1248 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D380u)

/** \brief D384, FGAC Lookup Table RAM register 1249 */
#define MCDS2P_FGACLUT1249 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D384u)

/** \brief D388, FGAC Lookup Table RAM register 1250 */
#define MCDS2P_FGACLUT1250 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D388u)

/** \brief D38C, FGAC Lookup Table RAM register 1251 */
#define MCDS2P_FGACLUT1251 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D38Cu)

/** \brief D390, FGAC Lookup Table RAM register 1252 */
#define MCDS2P_FGACLUT1252 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D390u)

/** \brief D394, FGAC Lookup Table RAM register 1253 */
#define MCDS2P_FGACLUT1253 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D394u)

/** \brief D398, FGAC Lookup Table RAM register 1254 */
#define MCDS2P_FGACLUT1254 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D398u)

/** \brief D39C, FGAC Lookup Table RAM register 1255 */
#define MCDS2P_FGACLUT1255 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D39Cu)

/** \brief D3A0, FGAC Lookup Table RAM register 1256 */
#define MCDS2P_FGACLUT1256 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3A0u)

/** \brief D3A4, FGAC Lookup Table RAM register 1257 */
#define MCDS2P_FGACLUT1257 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3A4u)

/** \brief D3A8, FGAC Lookup Table RAM register 1258 */
#define MCDS2P_FGACLUT1258 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3A8u)

/** \brief D3AC, FGAC Lookup Table RAM register 1259 */
#define MCDS2P_FGACLUT1259 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3ACu)

/** \brief D3B0, FGAC Lookup Table RAM register 1260 */
#define MCDS2P_FGACLUT1260 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3B0u)

/** \brief D3B4, FGAC Lookup Table RAM register 1261 */
#define MCDS2P_FGACLUT1261 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3B4u)

/** \brief D3B8, FGAC Lookup Table RAM register 1262 */
#define MCDS2P_FGACLUT1262 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3B8u)

/** \brief D3BC, FGAC Lookup Table RAM register 1263 */
#define MCDS2P_FGACLUT1263 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3BCu)

/** \brief D3C0, FGAC Lookup Table RAM register 1264 */
#define MCDS2P_FGACLUT1264 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3C0u)

/** \brief D3C4, FGAC Lookup Table RAM register 1265 */
#define MCDS2P_FGACLUT1265 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3C4u)

/** \brief D3C8, FGAC Lookup Table RAM register 1266 */
#define MCDS2P_FGACLUT1266 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3C8u)

/** \brief D3CC, FGAC Lookup Table RAM register 1267 */
#define MCDS2P_FGACLUT1267 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3CCu)

/** \brief D3D0, FGAC Lookup Table RAM register 1268 */
#define MCDS2P_FGACLUT1268 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3D0u)

/** \brief D3D4, FGAC Lookup Table RAM register 1269 */
#define MCDS2P_FGACLUT1269 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3D4u)

/** \brief D3D8, FGAC Lookup Table RAM register 1270 */
#define MCDS2P_FGACLUT1270 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3D8u)

/** \brief D3DC, FGAC Lookup Table RAM register 1271 */
#define MCDS2P_FGACLUT1271 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3DCu)

/** \brief D3E0, FGAC Lookup Table RAM register 1272 */
#define MCDS2P_FGACLUT1272 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3E0u)

/** \brief D3E4, FGAC Lookup Table RAM register 1273 */
#define MCDS2P_FGACLUT1273 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3E4u)

/** \brief D3E8, FGAC Lookup Table RAM register 1274 */
#define MCDS2P_FGACLUT1274 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3E8u)

/** \brief D3EC, FGAC Lookup Table RAM register 1275 */
#define MCDS2P_FGACLUT1275 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3ECu)

/** \brief D3F0, FGAC Lookup Table RAM register 1276 */
#define MCDS2P_FGACLUT1276 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3F0u)

/** \brief D3F4, FGAC Lookup Table RAM register 1277 */
#define MCDS2P_FGACLUT1277 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3F4u)

/** \brief D3F8, FGAC Lookup Table RAM register 1278 */
#define MCDS2P_FGACLUT1278 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3F8u)

/** \brief D3FC, FGAC Lookup Table RAM register 1279 */
#define MCDS2P_FGACLUT1279 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D3FCu)

/** \brief D400, FGAC Lookup Table RAM register 1280 */
#define MCDS2P_FGACLUT1280 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D400u)

/** \brief D404, FGAC Lookup Table RAM register 1281 */
#define MCDS2P_FGACLUT1281 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D404u)

/** \brief D408, FGAC Lookup Table RAM register 1282 */
#define MCDS2P_FGACLUT1282 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D408u)

/** \brief D40C, FGAC Lookup Table RAM register 1283 */
#define MCDS2P_FGACLUT1283 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D40Cu)

/** \brief D410, FGAC Lookup Table RAM register 1284 */
#define MCDS2P_FGACLUT1284 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D410u)

/** \brief D414, FGAC Lookup Table RAM register 1285 */
#define MCDS2P_FGACLUT1285 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D414u)

/** \brief D418, FGAC Lookup Table RAM register 1286 */
#define MCDS2P_FGACLUT1286 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D418u)

/** \brief D41C, FGAC Lookup Table RAM register 1287 */
#define MCDS2P_FGACLUT1287 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D41Cu)

/** \brief D420, FGAC Lookup Table RAM register 1288 */
#define MCDS2P_FGACLUT1288 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D420u)

/** \brief D424, FGAC Lookup Table RAM register 1289 */
#define MCDS2P_FGACLUT1289 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D424u)

/** \brief D428, FGAC Lookup Table RAM register 1290 */
#define MCDS2P_FGACLUT1290 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D428u)

/** \brief D42C, FGAC Lookup Table RAM register 1291 */
#define MCDS2P_FGACLUT1291 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D42Cu)

/** \brief D430, FGAC Lookup Table RAM register 1292 */
#define MCDS2P_FGACLUT1292 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D430u)

/** \brief D434, FGAC Lookup Table RAM register 1293 */
#define MCDS2P_FGACLUT1293 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D434u)

/** \brief D438, FGAC Lookup Table RAM register 1294 */
#define MCDS2P_FGACLUT1294 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D438u)

/** \brief D43C, FGAC Lookup Table RAM register 1295 */
#define MCDS2P_FGACLUT1295 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D43Cu)

/** \brief D440, FGAC Lookup Table RAM register 1296 */
#define MCDS2P_FGACLUT1296 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D440u)

/** \brief D444, FGAC Lookup Table RAM register 1297 */
#define MCDS2P_FGACLUT1297 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D444u)

/** \brief D448, FGAC Lookup Table RAM register 1298 */
#define MCDS2P_FGACLUT1298 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D448u)

/** \brief D44C, FGAC Lookup Table RAM register 1299 */
#define MCDS2P_FGACLUT1299 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D44Cu)

/** \brief D450, FGAC Lookup Table RAM register 1300 */
#define MCDS2P_FGACLUT1300 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D450u)

/** \brief D454, FGAC Lookup Table RAM register 1301 */
#define MCDS2P_FGACLUT1301 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D454u)

/** \brief D458, FGAC Lookup Table RAM register 1302 */
#define MCDS2P_FGACLUT1302 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D458u)

/** \brief D45C, FGAC Lookup Table RAM register 1303 */
#define MCDS2P_FGACLUT1303 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D45Cu)

/** \brief D460, FGAC Lookup Table RAM register 1304 */
#define MCDS2P_FGACLUT1304 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D460u)

/** \brief D464, FGAC Lookup Table RAM register 1305 */
#define MCDS2P_FGACLUT1305 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D464u)

/** \brief D468, FGAC Lookup Table RAM register 1306 */
#define MCDS2P_FGACLUT1306 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D468u)

/** \brief D46C, FGAC Lookup Table RAM register 1307 */
#define MCDS2P_FGACLUT1307 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D46Cu)

/** \brief D470, FGAC Lookup Table RAM register 1308 */
#define MCDS2P_FGACLUT1308 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D470u)

/** \brief D474, FGAC Lookup Table RAM register 1309 */
#define MCDS2P_FGACLUT1309 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D474u)

/** \brief D478, FGAC Lookup Table RAM register 1310 */
#define MCDS2P_FGACLUT1310 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D478u)

/** \brief D47C, FGAC Lookup Table RAM register 1311 */
#define MCDS2P_FGACLUT1311 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D47Cu)

/** \brief D480, FGAC Lookup Table RAM register 1312 */
#define MCDS2P_FGACLUT1312 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D480u)

/** \brief D484, FGAC Lookup Table RAM register 1313 */
#define MCDS2P_FGACLUT1313 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D484u)

/** \brief D488, FGAC Lookup Table RAM register 1314 */
#define MCDS2P_FGACLUT1314 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D488u)

/** \brief D48C, FGAC Lookup Table RAM register 1315 */
#define MCDS2P_FGACLUT1315 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D48Cu)

/** \brief D490, FGAC Lookup Table RAM register 1316 */
#define MCDS2P_FGACLUT1316 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D490u)

/** \brief D494, FGAC Lookup Table RAM register 1317 */
#define MCDS2P_FGACLUT1317 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D494u)

/** \brief D498, FGAC Lookup Table RAM register 1318 */
#define MCDS2P_FGACLUT1318 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D498u)

/** \brief D49C, FGAC Lookup Table RAM register 1319 */
#define MCDS2P_FGACLUT1319 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D49Cu)

/** \brief D4A0, FGAC Lookup Table RAM register 1320 */
#define MCDS2P_FGACLUT1320 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4A0u)

/** \brief D4A4, FGAC Lookup Table RAM register 1321 */
#define MCDS2P_FGACLUT1321 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4A4u)

/** \brief D4A8, FGAC Lookup Table RAM register 1322 */
#define MCDS2P_FGACLUT1322 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4A8u)

/** \brief D4AC, FGAC Lookup Table RAM register 1323 */
#define MCDS2P_FGACLUT1323 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4ACu)

/** \brief D4B0, FGAC Lookup Table RAM register 1324 */
#define MCDS2P_FGACLUT1324 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4B0u)

/** \brief D4B4, FGAC Lookup Table RAM register 1325 */
#define MCDS2P_FGACLUT1325 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4B4u)

/** \brief D4B8, FGAC Lookup Table RAM register 1326 */
#define MCDS2P_FGACLUT1326 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4B8u)

/** \brief D4BC, FGAC Lookup Table RAM register 1327 */
#define MCDS2P_FGACLUT1327 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4BCu)

/** \brief D4C0, FGAC Lookup Table RAM register 1328 */
#define MCDS2P_FGACLUT1328 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4C0u)

/** \brief D4C4, FGAC Lookup Table RAM register 1329 */
#define MCDS2P_FGACLUT1329 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4C4u)

/** \brief D4C8, FGAC Lookup Table RAM register 1330 */
#define MCDS2P_FGACLUT1330 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4C8u)

/** \brief D4CC, FGAC Lookup Table RAM register 1331 */
#define MCDS2P_FGACLUT1331 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4CCu)

/** \brief D4D0, FGAC Lookup Table RAM register 1332 */
#define MCDS2P_FGACLUT1332 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4D0u)

/** \brief D4D4, FGAC Lookup Table RAM register 1333 */
#define MCDS2P_FGACLUT1333 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4D4u)

/** \brief D4D8, FGAC Lookup Table RAM register 1334 */
#define MCDS2P_FGACLUT1334 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4D8u)

/** \brief D4DC, FGAC Lookup Table RAM register 1335 */
#define MCDS2P_FGACLUT1335 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4DCu)

/** \brief D4E0, FGAC Lookup Table RAM register 1336 */
#define MCDS2P_FGACLUT1336 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4E0u)

/** \brief D4E4, FGAC Lookup Table RAM register 1337 */
#define MCDS2P_FGACLUT1337 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4E4u)

/** \brief D4E8, FGAC Lookup Table RAM register 1338 */
#define MCDS2P_FGACLUT1338 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4E8u)

/** \brief D4EC, FGAC Lookup Table RAM register 1339 */
#define MCDS2P_FGACLUT1339 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4ECu)

/** \brief D4F0, FGAC Lookup Table RAM register 1340 */
#define MCDS2P_FGACLUT1340 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4F0u)

/** \brief D4F4, FGAC Lookup Table RAM register 1341 */
#define MCDS2P_FGACLUT1341 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4F4u)

/** \brief D4F8, FGAC Lookup Table RAM register 1342 */
#define MCDS2P_FGACLUT1342 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4F8u)

/** \brief D4FC, FGAC Lookup Table RAM register 1343 */
#define MCDS2P_FGACLUT1343 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D4FCu)

/** \brief D500, FGAC Lookup Table RAM register 1344 */
#define MCDS2P_FGACLUT1344 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D500u)

/** \brief D504, FGAC Lookup Table RAM register 1345 */
#define MCDS2P_FGACLUT1345 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D504u)

/** \brief D508, FGAC Lookup Table RAM register 1346 */
#define MCDS2P_FGACLUT1346 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D508u)

/** \brief D50C, FGAC Lookup Table RAM register 1347 */
#define MCDS2P_FGACLUT1347 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D50Cu)

/** \brief D510, FGAC Lookup Table RAM register 1348 */
#define MCDS2P_FGACLUT1348 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D510u)

/** \brief D514, FGAC Lookup Table RAM register 1349 */
#define MCDS2P_FGACLUT1349 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D514u)

/** \brief D518, FGAC Lookup Table RAM register 1350 */
#define MCDS2P_FGACLUT1350 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D518u)

/** \brief D51C, FGAC Lookup Table RAM register 1351 */
#define MCDS2P_FGACLUT1351 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D51Cu)

/** \brief D520, FGAC Lookup Table RAM register 1352 */
#define MCDS2P_FGACLUT1352 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D520u)

/** \brief D524, FGAC Lookup Table RAM register 1353 */
#define MCDS2P_FGACLUT1353 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D524u)

/** \brief D528, FGAC Lookup Table RAM register 1354 */
#define MCDS2P_FGACLUT1354 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D528u)

/** \brief D52C, FGAC Lookup Table RAM register 1355 */
#define MCDS2P_FGACLUT1355 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D52Cu)

/** \brief D530, FGAC Lookup Table RAM register 1356 */
#define MCDS2P_FGACLUT1356 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D530u)

/** \brief D534, FGAC Lookup Table RAM register 1357 */
#define MCDS2P_FGACLUT1357 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D534u)

/** \brief D538, FGAC Lookup Table RAM register 1358 */
#define MCDS2P_FGACLUT1358 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D538u)

/** \brief D53C, FGAC Lookup Table RAM register 1359 */
#define MCDS2P_FGACLUT1359 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D53Cu)

/** \brief D540, FGAC Lookup Table RAM register 1360 */
#define MCDS2P_FGACLUT1360 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D540u)

/** \brief D544, FGAC Lookup Table RAM register 1361 */
#define MCDS2P_FGACLUT1361 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D544u)

/** \brief D548, FGAC Lookup Table RAM register 1362 */
#define MCDS2P_FGACLUT1362 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D548u)

/** \brief D54C, FGAC Lookup Table RAM register 1363 */
#define MCDS2P_FGACLUT1363 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D54Cu)

/** \brief D550, FGAC Lookup Table RAM register 1364 */
#define MCDS2P_FGACLUT1364 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D550u)

/** \brief D554, FGAC Lookup Table RAM register 1365 */
#define MCDS2P_FGACLUT1365 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D554u)

/** \brief D558, FGAC Lookup Table RAM register 1366 */
#define MCDS2P_FGACLUT1366 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D558u)

/** \brief D55C, FGAC Lookup Table RAM register 1367 */
#define MCDS2P_FGACLUT1367 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D55Cu)

/** \brief D560, FGAC Lookup Table RAM register 1368 */
#define MCDS2P_FGACLUT1368 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D560u)

/** \brief D564, FGAC Lookup Table RAM register 1369 */
#define MCDS2P_FGACLUT1369 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D564u)

/** \brief D568, FGAC Lookup Table RAM register 1370 */
#define MCDS2P_FGACLUT1370 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D568u)

/** \brief D56C, FGAC Lookup Table RAM register 1371 */
#define MCDS2P_FGACLUT1371 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D56Cu)

/** \brief D570, FGAC Lookup Table RAM register 1372 */
#define MCDS2P_FGACLUT1372 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D570u)

/** \brief D574, FGAC Lookup Table RAM register 1373 */
#define MCDS2P_FGACLUT1373 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D574u)

/** \brief D578, FGAC Lookup Table RAM register 1374 */
#define MCDS2P_FGACLUT1374 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D578u)

/** \brief D57C, FGAC Lookup Table RAM register 1375 */
#define MCDS2P_FGACLUT1375 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D57Cu)

/** \brief D580, FGAC Lookup Table RAM register 1376 */
#define MCDS2P_FGACLUT1376 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D580u)

/** \brief D584, FGAC Lookup Table RAM register 1377 */
#define MCDS2P_FGACLUT1377 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D584u)

/** \brief D588, FGAC Lookup Table RAM register 1378 */
#define MCDS2P_FGACLUT1378 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D588u)

/** \brief D58C, FGAC Lookup Table RAM register 1379 */
#define MCDS2P_FGACLUT1379 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D58Cu)

/** \brief D590, FGAC Lookup Table RAM register 1380 */
#define MCDS2P_FGACLUT1380 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D590u)

/** \brief D594, FGAC Lookup Table RAM register 1381 */
#define MCDS2P_FGACLUT1381 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D594u)

/** \brief D598, FGAC Lookup Table RAM register 1382 */
#define MCDS2P_FGACLUT1382 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D598u)

/** \brief D59C, FGAC Lookup Table RAM register 1383 */
#define MCDS2P_FGACLUT1383 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D59Cu)

/** \brief D5A0, FGAC Lookup Table RAM register 1384 */
#define MCDS2P_FGACLUT1384 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5A0u)

/** \brief D5A4, FGAC Lookup Table RAM register 1385 */
#define MCDS2P_FGACLUT1385 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5A4u)

/** \brief D5A8, FGAC Lookup Table RAM register 1386 */
#define MCDS2P_FGACLUT1386 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5A8u)

/** \brief D5AC, FGAC Lookup Table RAM register 1387 */
#define MCDS2P_FGACLUT1387 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5ACu)

/** \brief D5B0, FGAC Lookup Table RAM register 1388 */
#define MCDS2P_FGACLUT1388 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5B0u)

/** \brief D5B4, FGAC Lookup Table RAM register 1389 */
#define MCDS2P_FGACLUT1389 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5B4u)

/** \brief D5B8, FGAC Lookup Table RAM register 1390 */
#define MCDS2P_FGACLUT1390 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5B8u)

/** \brief D5BC, FGAC Lookup Table RAM register 1391 */
#define MCDS2P_FGACLUT1391 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5BCu)

/** \brief D5C0, FGAC Lookup Table RAM register 1392 */
#define MCDS2P_FGACLUT1392 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5C0u)

/** \brief D5C4, FGAC Lookup Table RAM register 1393 */
#define MCDS2P_FGACLUT1393 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5C4u)

/** \brief D5C8, FGAC Lookup Table RAM register 1394 */
#define MCDS2P_FGACLUT1394 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5C8u)

/** \brief D5CC, FGAC Lookup Table RAM register 1395 */
#define MCDS2P_FGACLUT1395 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5CCu)

/** \brief D5D0, FGAC Lookup Table RAM register 1396 */
#define MCDS2P_FGACLUT1396 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5D0u)

/** \brief D5D4, FGAC Lookup Table RAM register 1397 */
#define MCDS2P_FGACLUT1397 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5D4u)

/** \brief D5D8, FGAC Lookup Table RAM register 1398 */
#define MCDS2P_FGACLUT1398 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5D8u)

/** \brief D5DC, FGAC Lookup Table RAM register 1399 */
#define MCDS2P_FGACLUT1399 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5DCu)

/** \brief D5E0, FGAC Lookup Table RAM register 1400 */
#define MCDS2P_FGACLUT1400 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5E0u)

/** \brief D5E4, FGAC Lookup Table RAM register 1401 */
#define MCDS2P_FGACLUT1401 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5E4u)

/** \brief D5E8, FGAC Lookup Table RAM register 1402 */
#define MCDS2P_FGACLUT1402 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5E8u)

/** \brief D5EC, FGAC Lookup Table RAM register 1403 */
#define MCDS2P_FGACLUT1403 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5ECu)

/** \brief D5F0, FGAC Lookup Table RAM register 1404 */
#define MCDS2P_FGACLUT1404 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5F0u)

/** \brief D5F4, FGAC Lookup Table RAM register 1405 */
#define MCDS2P_FGACLUT1405 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5F4u)

/** \brief D5F8, FGAC Lookup Table RAM register 1406 */
#define MCDS2P_FGACLUT1406 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5F8u)

/** \brief D5FC, FGAC Lookup Table RAM register 1407 */
#define MCDS2P_FGACLUT1407 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D5FCu)

/** \brief D600, FGAC Lookup Table RAM register 1408 */
#define MCDS2P_FGACLUT1408 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D600u)

/** \brief D604, FGAC Lookup Table RAM register 1409 */
#define MCDS2P_FGACLUT1409 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D604u)

/** \brief D608, FGAC Lookup Table RAM register 1410 */
#define MCDS2P_FGACLUT1410 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D608u)

/** \brief D60C, FGAC Lookup Table RAM register 1411 */
#define MCDS2P_FGACLUT1411 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D60Cu)

/** \brief D610, FGAC Lookup Table RAM register 1412 */
#define MCDS2P_FGACLUT1412 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D610u)

/** \brief D614, FGAC Lookup Table RAM register 1413 */
#define MCDS2P_FGACLUT1413 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D614u)

/** \brief D618, FGAC Lookup Table RAM register 1414 */
#define MCDS2P_FGACLUT1414 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D618u)

/** \brief D61C, FGAC Lookup Table RAM register 1415 */
#define MCDS2P_FGACLUT1415 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D61Cu)

/** \brief D620, FGAC Lookup Table RAM register 1416 */
#define MCDS2P_FGACLUT1416 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D620u)

/** \brief D624, FGAC Lookup Table RAM register 1417 */
#define MCDS2P_FGACLUT1417 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D624u)

/** \brief D628, FGAC Lookup Table RAM register 1418 */
#define MCDS2P_FGACLUT1418 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D628u)

/** \brief D62C, FGAC Lookup Table RAM register 1419 */
#define MCDS2P_FGACLUT1419 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D62Cu)

/** \brief D630, FGAC Lookup Table RAM register 1420 */
#define MCDS2P_FGACLUT1420 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D630u)

/** \brief D634, FGAC Lookup Table RAM register 1421 */
#define MCDS2P_FGACLUT1421 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D634u)

/** \brief D638, FGAC Lookup Table RAM register 1422 */
#define MCDS2P_FGACLUT1422 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D638u)

/** \brief D63C, FGAC Lookup Table RAM register 1423 */
#define MCDS2P_FGACLUT1423 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D63Cu)

/** \brief D640, FGAC Lookup Table RAM register 1424 */
#define MCDS2P_FGACLUT1424 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D640u)

/** \brief D644, FGAC Lookup Table RAM register 1425 */
#define MCDS2P_FGACLUT1425 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D644u)

/** \brief D648, FGAC Lookup Table RAM register 1426 */
#define MCDS2P_FGACLUT1426 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D648u)

/** \brief D64C, FGAC Lookup Table RAM register 1427 */
#define MCDS2P_FGACLUT1427 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D64Cu)

/** \brief D650, FGAC Lookup Table RAM register 1428 */
#define MCDS2P_FGACLUT1428 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D650u)

/** \brief D654, FGAC Lookup Table RAM register 1429 */
#define MCDS2P_FGACLUT1429 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D654u)

/** \brief D658, FGAC Lookup Table RAM register 1430 */
#define MCDS2P_FGACLUT1430 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D658u)

/** \brief D65C, FGAC Lookup Table RAM register 1431 */
#define MCDS2P_FGACLUT1431 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D65Cu)

/** \brief D660, FGAC Lookup Table RAM register 1432 */
#define MCDS2P_FGACLUT1432 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D660u)

/** \brief D664, FGAC Lookup Table RAM register 1433 */
#define MCDS2P_FGACLUT1433 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D664u)

/** \brief D668, FGAC Lookup Table RAM register 1434 */
#define MCDS2P_FGACLUT1434 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D668u)

/** \brief D66C, FGAC Lookup Table RAM register 1435 */
#define MCDS2P_FGACLUT1435 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D66Cu)

/** \brief D670, FGAC Lookup Table RAM register 1436 */
#define MCDS2P_FGACLUT1436 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D670u)

/** \brief D674, FGAC Lookup Table RAM register 1437 */
#define MCDS2P_FGACLUT1437 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D674u)

/** \brief D678, FGAC Lookup Table RAM register 1438 */
#define MCDS2P_FGACLUT1438 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D678u)

/** \brief D67C, FGAC Lookup Table RAM register 1439 */
#define MCDS2P_FGACLUT1439 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D67Cu)

/** \brief D680, FGAC Lookup Table RAM register 1440 */
#define MCDS2P_FGACLUT1440 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D680u)

/** \brief D684, FGAC Lookup Table RAM register 1441 */
#define MCDS2P_FGACLUT1441 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D684u)

/** \brief D688, FGAC Lookup Table RAM register 1442 */
#define MCDS2P_FGACLUT1442 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D688u)

/** \brief D68C, FGAC Lookup Table RAM register 1443 */
#define MCDS2P_FGACLUT1443 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D68Cu)

/** \brief D690, FGAC Lookup Table RAM register 1444 */
#define MCDS2P_FGACLUT1444 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D690u)

/** \brief D694, FGAC Lookup Table RAM register 1445 */
#define MCDS2P_FGACLUT1445 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D694u)

/** \brief D698, FGAC Lookup Table RAM register 1446 */
#define MCDS2P_FGACLUT1446 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D698u)

/** \brief D69C, FGAC Lookup Table RAM register 1447 */
#define MCDS2P_FGACLUT1447 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D69Cu)

/** \brief D6A0, FGAC Lookup Table RAM register 1448 */
#define MCDS2P_FGACLUT1448 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6A0u)

/** \brief D6A4, FGAC Lookup Table RAM register 1449 */
#define MCDS2P_FGACLUT1449 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6A4u)

/** \brief D6A8, FGAC Lookup Table RAM register 1450 */
#define MCDS2P_FGACLUT1450 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6A8u)

/** \brief D6AC, FGAC Lookup Table RAM register 1451 */
#define MCDS2P_FGACLUT1451 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6ACu)

/** \brief D6B0, FGAC Lookup Table RAM register 1452 */
#define MCDS2P_FGACLUT1452 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6B0u)

/** \brief D6B4, FGAC Lookup Table RAM register 1453 */
#define MCDS2P_FGACLUT1453 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6B4u)

/** \brief D6B8, FGAC Lookup Table RAM register 1454 */
#define MCDS2P_FGACLUT1454 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6B8u)

/** \brief D6BC, FGAC Lookup Table RAM register 1455 */
#define MCDS2P_FGACLUT1455 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6BCu)

/** \brief D6C0, FGAC Lookup Table RAM register 1456 */
#define MCDS2P_FGACLUT1456 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6C0u)

/** \brief D6C4, FGAC Lookup Table RAM register 1457 */
#define MCDS2P_FGACLUT1457 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6C4u)

/** \brief D6C8, FGAC Lookup Table RAM register 1458 */
#define MCDS2P_FGACLUT1458 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6C8u)

/** \brief D6CC, FGAC Lookup Table RAM register 1459 */
#define MCDS2P_FGACLUT1459 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6CCu)

/** \brief D6D0, FGAC Lookup Table RAM register 1460 */
#define MCDS2P_FGACLUT1460 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6D0u)

/** \brief D6D4, FGAC Lookup Table RAM register 1461 */
#define MCDS2P_FGACLUT1461 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6D4u)

/** \brief D6D8, FGAC Lookup Table RAM register 1462 */
#define MCDS2P_FGACLUT1462 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6D8u)

/** \brief D6DC, FGAC Lookup Table RAM register 1463 */
#define MCDS2P_FGACLUT1463 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6DCu)

/** \brief D6E0, FGAC Lookup Table RAM register 1464 */
#define MCDS2P_FGACLUT1464 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6E0u)

/** \brief D6E4, FGAC Lookup Table RAM register 1465 */
#define MCDS2P_FGACLUT1465 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6E4u)

/** \brief D6E8, FGAC Lookup Table RAM register 1466 */
#define MCDS2P_FGACLUT1466 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6E8u)

/** \brief D6EC, FGAC Lookup Table RAM register 1467 */
#define MCDS2P_FGACLUT1467 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6ECu)

/** \brief D6F0, FGAC Lookup Table RAM register 1468 */
#define MCDS2P_FGACLUT1468 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6F0u)

/** \brief D6F4, FGAC Lookup Table RAM register 1469 */
#define MCDS2P_FGACLUT1469 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6F4u)

/** \brief D6F8, FGAC Lookup Table RAM register 1470 */
#define MCDS2P_FGACLUT1470 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6F8u)

/** \brief D6FC, FGAC Lookup Table RAM register 1471 */
#define MCDS2P_FGACLUT1471 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D6FCu)

/** \brief D700, FGAC Lookup Table RAM register 1472 */
#define MCDS2P_FGACLUT1472 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D700u)

/** \brief D704, FGAC Lookup Table RAM register 1473 */
#define MCDS2P_FGACLUT1473 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D704u)

/** \brief D708, FGAC Lookup Table RAM register 1474 */
#define MCDS2P_FGACLUT1474 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D708u)

/** \brief D70C, FGAC Lookup Table RAM register 1475 */
#define MCDS2P_FGACLUT1475 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D70Cu)

/** \brief D710, FGAC Lookup Table RAM register 1476 */
#define MCDS2P_FGACLUT1476 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D710u)

/** \brief D714, FGAC Lookup Table RAM register 1477 */
#define MCDS2P_FGACLUT1477 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D714u)

/** \brief D718, FGAC Lookup Table RAM register 1478 */
#define MCDS2P_FGACLUT1478 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D718u)

/** \brief D71C, FGAC Lookup Table RAM register 1479 */
#define MCDS2P_FGACLUT1479 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D71Cu)

/** \brief D720, FGAC Lookup Table RAM register 1480 */
#define MCDS2P_FGACLUT1480 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D720u)

/** \brief D724, FGAC Lookup Table RAM register 1481 */
#define MCDS2P_FGACLUT1481 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D724u)

/** \brief D728, FGAC Lookup Table RAM register 1482 */
#define MCDS2P_FGACLUT1482 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D728u)

/** \brief D72C, FGAC Lookup Table RAM register 1483 */
#define MCDS2P_FGACLUT1483 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D72Cu)

/** \brief D730, FGAC Lookup Table RAM register 1484 */
#define MCDS2P_FGACLUT1484 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D730u)

/** \brief D734, FGAC Lookup Table RAM register 1485 */
#define MCDS2P_FGACLUT1485 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D734u)

/** \brief D738, FGAC Lookup Table RAM register 1486 */
#define MCDS2P_FGACLUT1486 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D738u)

/** \brief D73C, FGAC Lookup Table RAM register 1487 */
#define MCDS2P_FGACLUT1487 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D73Cu)

/** \brief D740, FGAC Lookup Table RAM register 1488 */
#define MCDS2P_FGACLUT1488 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D740u)

/** \brief D744, FGAC Lookup Table RAM register 1489 */
#define MCDS2P_FGACLUT1489 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D744u)

/** \brief D748, FGAC Lookup Table RAM register 1490 */
#define MCDS2P_FGACLUT1490 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D748u)

/** \brief D74C, FGAC Lookup Table RAM register 1491 */
#define MCDS2P_FGACLUT1491 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D74Cu)

/** \brief D750, FGAC Lookup Table RAM register 1492 */
#define MCDS2P_FGACLUT1492 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D750u)

/** \brief D754, FGAC Lookup Table RAM register 1493 */
#define MCDS2P_FGACLUT1493 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D754u)

/** \brief D758, FGAC Lookup Table RAM register 1494 */
#define MCDS2P_FGACLUT1494 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D758u)

/** \brief D75C, FGAC Lookup Table RAM register 1495 */
#define MCDS2P_FGACLUT1495 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D75Cu)

/** \brief D760, FGAC Lookup Table RAM register 1496 */
#define MCDS2P_FGACLUT1496 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D760u)

/** \brief D764, FGAC Lookup Table RAM register 1497 */
#define MCDS2P_FGACLUT1497 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D764u)

/** \brief D768, FGAC Lookup Table RAM register 1498 */
#define MCDS2P_FGACLUT1498 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D768u)

/** \brief D76C, FGAC Lookup Table RAM register 1499 */
#define MCDS2P_FGACLUT1499 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D76Cu)

/** \brief D770, FGAC Lookup Table RAM register 1500 */
#define MCDS2P_FGACLUT1500 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D770u)

/** \brief D774, FGAC Lookup Table RAM register 1501 */
#define MCDS2P_FGACLUT1501 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D774u)

/** \brief D778, FGAC Lookup Table RAM register 1502 */
#define MCDS2P_FGACLUT1502 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D778u)

/** \brief D77C, FGAC Lookup Table RAM register 1503 */
#define MCDS2P_FGACLUT1503 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D77Cu)

/** \brief D780, FGAC Lookup Table RAM register 1504 */
#define MCDS2P_FGACLUT1504 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D780u)

/** \brief D784, FGAC Lookup Table RAM register 1505 */
#define MCDS2P_FGACLUT1505 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D784u)

/** \brief D788, FGAC Lookup Table RAM register 1506 */
#define MCDS2P_FGACLUT1506 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D788u)

/** \brief D78C, FGAC Lookup Table RAM register 1507 */
#define MCDS2P_FGACLUT1507 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D78Cu)

/** \brief D790, FGAC Lookup Table RAM register 1508 */
#define MCDS2P_FGACLUT1508 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D790u)

/** \brief D794, FGAC Lookup Table RAM register 1509 */
#define MCDS2P_FGACLUT1509 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D794u)

/** \brief D798, FGAC Lookup Table RAM register 1510 */
#define MCDS2P_FGACLUT1510 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D798u)

/** \brief D79C, FGAC Lookup Table RAM register 1511 */
#define MCDS2P_FGACLUT1511 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D79Cu)

/** \brief D7A0, FGAC Lookup Table RAM register 1512 */
#define MCDS2P_FGACLUT1512 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7A0u)

/** \brief D7A4, FGAC Lookup Table RAM register 1513 */
#define MCDS2P_FGACLUT1513 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7A4u)

/** \brief D7A8, FGAC Lookup Table RAM register 1514 */
#define MCDS2P_FGACLUT1514 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7A8u)

/** \brief D7AC, FGAC Lookup Table RAM register 1515 */
#define MCDS2P_FGACLUT1515 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7ACu)

/** \brief D7B0, FGAC Lookup Table RAM register 1516 */
#define MCDS2P_FGACLUT1516 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7B0u)

/** \brief D7B4, FGAC Lookup Table RAM register 1517 */
#define MCDS2P_FGACLUT1517 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7B4u)

/** \brief D7B8, FGAC Lookup Table RAM register 1518 */
#define MCDS2P_FGACLUT1518 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7B8u)

/** \brief D7BC, FGAC Lookup Table RAM register 1519 */
#define MCDS2P_FGACLUT1519 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7BCu)

/** \brief D7C0, FGAC Lookup Table RAM register 1520 */
#define MCDS2P_FGACLUT1520 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7C0u)

/** \brief D7C4, FGAC Lookup Table RAM register 1521 */
#define MCDS2P_FGACLUT1521 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7C4u)

/** \brief D7C8, FGAC Lookup Table RAM register 1522 */
#define MCDS2P_FGACLUT1522 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7C8u)

/** \brief D7CC, FGAC Lookup Table RAM register 1523 */
#define MCDS2P_FGACLUT1523 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7CCu)

/** \brief D7D0, FGAC Lookup Table RAM register 1524 */
#define MCDS2P_FGACLUT1524 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7D0u)

/** \brief D7D4, FGAC Lookup Table RAM register 1525 */
#define MCDS2P_FGACLUT1525 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7D4u)

/** \brief D7D8, FGAC Lookup Table RAM register 1526 */
#define MCDS2P_FGACLUT1526 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7D8u)

/** \brief D7DC, FGAC Lookup Table RAM register 1527 */
#define MCDS2P_FGACLUT1527 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7DCu)

/** \brief D7E0, FGAC Lookup Table RAM register 1528 */
#define MCDS2P_FGACLUT1528 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7E0u)

/** \brief D7E4, FGAC Lookup Table RAM register 1529 */
#define MCDS2P_FGACLUT1529 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7E4u)

/** \brief D7E8, FGAC Lookup Table RAM register 1530 */
#define MCDS2P_FGACLUT1530 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7E8u)

/** \brief D7EC, FGAC Lookup Table RAM register 1531 */
#define MCDS2P_FGACLUT1531 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7ECu)

/** \brief D7F0, FGAC Lookup Table RAM register 1532 */
#define MCDS2P_FGACLUT1532 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7F0u)

/** \brief D7F4, FGAC Lookup Table RAM register 1533 */
#define MCDS2P_FGACLUT1533 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7F4u)

/** \brief D7F8, FGAC Lookup Table RAM register 1534 */
#define MCDS2P_FGACLUT1534 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7F8u)

/** \brief D7FC, FGAC Lookup Table RAM register 1535 */
#define MCDS2P_FGACLUT1535 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D7FCu)

/** \brief D800, FGAC Lookup Table RAM register 1536 */
#define MCDS2P_FGACLUT1536 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D800u)

/** \brief D804, FGAC Lookup Table RAM register 1537 */
#define MCDS2P_FGACLUT1537 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D804u)

/** \brief D808, FGAC Lookup Table RAM register 1538 */
#define MCDS2P_FGACLUT1538 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D808u)

/** \brief D80C, FGAC Lookup Table RAM register 1539 */
#define MCDS2P_FGACLUT1539 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D80Cu)

/** \brief D810, FGAC Lookup Table RAM register 1540 */
#define MCDS2P_FGACLUT1540 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D810u)

/** \brief D814, FGAC Lookup Table RAM register 1541 */
#define MCDS2P_FGACLUT1541 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D814u)

/** \brief D818, FGAC Lookup Table RAM register 1542 */
#define MCDS2P_FGACLUT1542 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D818u)

/** \brief D81C, FGAC Lookup Table RAM register 1543 */
#define MCDS2P_FGACLUT1543 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D81Cu)

/** \brief D820, FGAC Lookup Table RAM register 1544 */
#define MCDS2P_FGACLUT1544 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D820u)

/** \brief D824, FGAC Lookup Table RAM register 1545 */
#define MCDS2P_FGACLUT1545 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D824u)

/** \brief D828, FGAC Lookup Table RAM register 1546 */
#define MCDS2P_FGACLUT1546 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D828u)

/** \brief D82C, FGAC Lookup Table RAM register 1547 */
#define MCDS2P_FGACLUT1547 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D82Cu)

/** \brief D830, FGAC Lookup Table RAM register 1548 */
#define MCDS2P_FGACLUT1548 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D830u)

/** \brief D834, FGAC Lookup Table RAM register 1549 */
#define MCDS2P_FGACLUT1549 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D834u)

/** \brief D838, FGAC Lookup Table RAM register 1550 */
#define MCDS2P_FGACLUT1550 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D838u)

/** \brief D83C, FGAC Lookup Table RAM register 1551 */
#define MCDS2P_FGACLUT1551 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D83Cu)

/** \brief D840, FGAC Lookup Table RAM register 1552 */
#define MCDS2P_FGACLUT1552 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D840u)

/** \brief D844, FGAC Lookup Table RAM register 1553 */
#define MCDS2P_FGACLUT1553 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D844u)

/** \brief D848, FGAC Lookup Table RAM register 1554 */
#define MCDS2P_FGACLUT1554 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D848u)

/** \brief D84C, FGAC Lookup Table RAM register 1555 */
#define MCDS2P_FGACLUT1555 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D84Cu)

/** \brief D850, FGAC Lookup Table RAM register 1556 */
#define MCDS2P_FGACLUT1556 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D850u)

/** \brief D854, FGAC Lookup Table RAM register 1557 */
#define MCDS2P_FGACLUT1557 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D854u)

/** \brief D858, FGAC Lookup Table RAM register 1558 */
#define MCDS2P_FGACLUT1558 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D858u)

/** \brief D85C, FGAC Lookup Table RAM register 1559 */
#define MCDS2P_FGACLUT1559 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D85Cu)

/** \brief D860, FGAC Lookup Table RAM register 1560 */
#define MCDS2P_FGACLUT1560 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D860u)

/** \brief D864, FGAC Lookup Table RAM register 1561 */
#define MCDS2P_FGACLUT1561 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D864u)

/** \brief D868, FGAC Lookup Table RAM register 1562 */
#define MCDS2P_FGACLUT1562 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D868u)

/** \brief D86C, FGAC Lookup Table RAM register 1563 */
#define MCDS2P_FGACLUT1563 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D86Cu)

/** \brief D870, FGAC Lookup Table RAM register 1564 */
#define MCDS2P_FGACLUT1564 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D870u)

/** \brief D874, FGAC Lookup Table RAM register 1565 */
#define MCDS2P_FGACLUT1565 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D874u)

/** \brief D878, FGAC Lookup Table RAM register 1566 */
#define MCDS2P_FGACLUT1566 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D878u)

/** \brief D87C, FGAC Lookup Table RAM register 1567 */
#define MCDS2P_FGACLUT1567 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D87Cu)

/** \brief D880, FGAC Lookup Table RAM register 1568 */
#define MCDS2P_FGACLUT1568 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D880u)

/** \brief D884, FGAC Lookup Table RAM register 1569 */
#define MCDS2P_FGACLUT1569 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D884u)

/** \brief D888, FGAC Lookup Table RAM register 1570 */
#define MCDS2P_FGACLUT1570 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D888u)

/** \brief D88C, FGAC Lookup Table RAM register 1571 */
#define MCDS2P_FGACLUT1571 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D88Cu)

/** \brief D890, FGAC Lookup Table RAM register 1572 */
#define MCDS2P_FGACLUT1572 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D890u)

/** \brief D894, FGAC Lookup Table RAM register 1573 */
#define MCDS2P_FGACLUT1573 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D894u)

/** \brief D898, FGAC Lookup Table RAM register 1574 */
#define MCDS2P_FGACLUT1574 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D898u)

/** \brief D89C, FGAC Lookup Table RAM register 1575 */
#define MCDS2P_FGACLUT1575 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D89Cu)

/** \brief D8A0, FGAC Lookup Table RAM register 1576 */
#define MCDS2P_FGACLUT1576 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8A0u)

/** \brief D8A4, FGAC Lookup Table RAM register 1577 */
#define MCDS2P_FGACLUT1577 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8A4u)

/** \brief D8A8, FGAC Lookup Table RAM register 1578 */
#define MCDS2P_FGACLUT1578 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8A8u)

/** \brief D8AC, FGAC Lookup Table RAM register 1579 */
#define MCDS2P_FGACLUT1579 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8ACu)

/** \brief D8B0, FGAC Lookup Table RAM register 1580 */
#define MCDS2P_FGACLUT1580 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8B0u)

/** \brief D8B4, FGAC Lookup Table RAM register 1581 */
#define MCDS2P_FGACLUT1581 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8B4u)

/** \brief D8B8, FGAC Lookup Table RAM register 1582 */
#define MCDS2P_FGACLUT1582 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8B8u)

/** \brief D8BC, FGAC Lookup Table RAM register 1583 */
#define MCDS2P_FGACLUT1583 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8BCu)

/** \brief D8C0, FGAC Lookup Table RAM register 1584 */
#define MCDS2P_FGACLUT1584 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8C0u)

/** \brief D8C4, FGAC Lookup Table RAM register 1585 */
#define MCDS2P_FGACLUT1585 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8C4u)

/** \brief D8C8, FGAC Lookup Table RAM register 1586 */
#define MCDS2P_FGACLUT1586 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8C8u)

/** \brief D8CC, FGAC Lookup Table RAM register 1587 */
#define MCDS2P_FGACLUT1587 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8CCu)

/** \brief D8D0, FGAC Lookup Table RAM register 1588 */
#define MCDS2P_FGACLUT1588 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8D0u)

/** \brief D8D4, FGAC Lookup Table RAM register 1589 */
#define MCDS2P_FGACLUT1589 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8D4u)

/** \brief D8D8, FGAC Lookup Table RAM register 1590 */
#define MCDS2P_FGACLUT1590 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8D8u)

/** \brief D8DC, FGAC Lookup Table RAM register 1591 */
#define MCDS2P_FGACLUT1591 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8DCu)

/** \brief D8E0, FGAC Lookup Table RAM register 1592 */
#define MCDS2P_FGACLUT1592 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8E0u)

/** \brief D8E4, FGAC Lookup Table RAM register 1593 */
#define MCDS2P_FGACLUT1593 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8E4u)

/** \brief D8E8, FGAC Lookup Table RAM register 1594 */
#define MCDS2P_FGACLUT1594 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8E8u)

/** \brief D8EC, FGAC Lookup Table RAM register 1595 */
#define MCDS2P_FGACLUT1595 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8ECu)

/** \brief D8F0, FGAC Lookup Table RAM register 1596 */
#define MCDS2P_FGACLUT1596 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8F0u)

/** \brief D8F4, FGAC Lookup Table RAM register 1597 */
#define MCDS2P_FGACLUT1597 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8F4u)

/** \brief D8F8, FGAC Lookup Table RAM register 1598 */
#define MCDS2P_FGACLUT1598 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8F8u)

/** \brief D8FC, FGAC Lookup Table RAM register 1599 */
#define MCDS2P_FGACLUT1599 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D8FCu)

/** \brief D900, FGAC Lookup Table RAM register 1600 */
#define MCDS2P_FGACLUT1600 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D900u)

/** \brief D904, FGAC Lookup Table RAM register 1601 */
#define MCDS2P_FGACLUT1601 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D904u)

/** \brief D908, FGAC Lookup Table RAM register 1602 */
#define MCDS2P_FGACLUT1602 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D908u)

/** \brief D90C, FGAC Lookup Table RAM register 1603 */
#define MCDS2P_FGACLUT1603 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D90Cu)

/** \brief D910, FGAC Lookup Table RAM register 1604 */
#define MCDS2P_FGACLUT1604 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D910u)

/** \brief D914, FGAC Lookup Table RAM register 1605 */
#define MCDS2P_FGACLUT1605 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D914u)

/** \brief D918, FGAC Lookup Table RAM register 1606 */
#define MCDS2P_FGACLUT1606 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D918u)

/** \brief D91C, FGAC Lookup Table RAM register 1607 */
#define MCDS2P_FGACLUT1607 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D91Cu)

/** \brief D920, FGAC Lookup Table RAM register 1608 */
#define MCDS2P_FGACLUT1608 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D920u)

/** \brief D924, FGAC Lookup Table RAM register 1609 */
#define MCDS2P_FGACLUT1609 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D924u)

/** \brief D928, FGAC Lookup Table RAM register 1610 */
#define MCDS2P_FGACLUT1610 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D928u)

/** \brief D92C, FGAC Lookup Table RAM register 1611 */
#define MCDS2P_FGACLUT1611 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D92Cu)

/** \brief D930, FGAC Lookup Table RAM register 1612 */
#define MCDS2P_FGACLUT1612 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D930u)

/** \brief D934, FGAC Lookup Table RAM register 1613 */
#define MCDS2P_FGACLUT1613 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D934u)

/** \brief D938, FGAC Lookup Table RAM register 1614 */
#define MCDS2P_FGACLUT1614 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D938u)

/** \brief D93C, FGAC Lookup Table RAM register 1615 */
#define MCDS2P_FGACLUT1615 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D93Cu)

/** \brief D940, FGAC Lookup Table RAM register 1616 */
#define MCDS2P_FGACLUT1616 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D940u)

/** \brief D944, FGAC Lookup Table RAM register 1617 */
#define MCDS2P_FGACLUT1617 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D944u)

/** \brief D948, FGAC Lookup Table RAM register 1618 */
#define MCDS2P_FGACLUT1618 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D948u)

/** \brief D94C, FGAC Lookup Table RAM register 1619 */
#define MCDS2P_FGACLUT1619 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D94Cu)

/** \brief D950, FGAC Lookup Table RAM register 1620 */
#define MCDS2P_FGACLUT1620 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D950u)

/** \brief D954, FGAC Lookup Table RAM register 1621 */
#define MCDS2P_FGACLUT1621 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D954u)

/** \brief D958, FGAC Lookup Table RAM register 1622 */
#define MCDS2P_FGACLUT1622 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D958u)

/** \brief D95C, FGAC Lookup Table RAM register 1623 */
#define MCDS2P_FGACLUT1623 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D95Cu)

/** \brief D960, FGAC Lookup Table RAM register 1624 */
#define MCDS2P_FGACLUT1624 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D960u)

/** \brief D964, FGAC Lookup Table RAM register 1625 */
#define MCDS2P_FGACLUT1625 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D964u)

/** \brief D968, FGAC Lookup Table RAM register 1626 */
#define MCDS2P_FGACLUT1626 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D968u)

/** \brief D96C, FGAC Lookup Table RAM register 1627 */
#define MCDS2P_FGACLUT1627 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D96Cu)

/** \brief D970, FGAC Lookup Table RAM register 1628 */
#define MCDS2P_FGACLUT1628 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D970u)

/** \brief D974, FGAC Lookup Table RAM register 1629 */
#define MCDS2P_FGACLUT1629 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D974u)

/** \brief D978, FGAC Lookup Table RAM register 1630 */
#define MCDS2P_FGACLUT1630 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D978u)

/** \brief D97C, FGAC Lookup Table RAM register 1631 */
#define MCDS2P_FGACLUT1631 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D97Cu)

/** \brief D980, FGAC Lookup Table RAM register 1632 */
#define MCDS2P_FGACLUT1632 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D980u)

/** \brief D984, FGAC Lookup Table RAM register 1633 */
#define MCDS2P_FGACLUT1633 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D984u)

/** \brief D988, FGAC Lookup Table RAM register 1634 */
#define MCDS2P_FGACLUT1634 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D988u)

/** \brief D98C, FGAC Lookup Table RAM register 1635 */
#define MCDS2P_FGACLUT1635 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D98Cu)

/** \brief D990, FGAC Lookup Table RAM register 1636 */
#define MCDS2P_FGACLUT1636 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D990u)

/** \brief D994, FGAC Lookup Table RAM register 1637 */
#define MCDS2P_FGACLUT1637 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D994u)

/** \brief D998, FGAC Lookup Table RAM register 1638 */
#define MCDS2P_FGACLUT1638 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D998u)

/** \brief D99C, FGAC Lookup Table RAM register 1639 */
#define MCDS2P_FGACLUT1639 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D99Cu)

/** \brief D9A0, FGAC Lookup Table RAM register 1640 */
#define MCDS2P_FGACLUT1640 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9A0u)

/** \brief D9A4, FGAC Lookup Table RAM register 1641 */
#define MCDS2P_FGACLUT1641 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9A4u)

/** \brief D9A8, FGAC Lookup Table RAM register 1642 */
#define MCDS2P_FGACLUT1642 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9A8u)

/** \brief D9AC, FGAC Lookup Table RAM register 1643 */
#define MCDS2P_FGACLUT1643 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9ACu)

/** \brief D9B0, FGAC Lookup Table RAM register 1644 */
#define MCDS2P_FGACLUT1644 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9B0u)

/** \brief D9B4, FGAC Lookup Table RAM register 1645 */
#define MCDS2P_FGACLUT1645 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9B4u)

/** \brief D9B8, FGAC Lookup Table RAM register 1646 */
#define MCDS2P_FGACLUT1646 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9B8u)

/** \brief D9BC, FGAC Lookup Table RAM register 1647 */
#define MCDS2P_FGACLUT1647 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9BCu)

/** \brief D9C0, FGAC Lookup Table RAM register 1648 */
#define MCDS2P_FGACLUT1648 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9C0u)

/** \brief D9C4, FGAC Lookup Table RAM register 1649 */
#define MCDS2P_FGACLUT1649 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9C4u)

/** \brief D9C8, FGAC Lookup Table RAM register 1650 */
#define MCDS2P_FGACLUT1650 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9C8u)

/** \brief D9CC, FGAC Lookup Table RAM register 1651 */
#define MCDS2P_FGACLUT1651 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9CCu)

/** \brief D9D0, FGAC Lookup Table RAM register 1652 */
#define MCDS2P_FGACLUT1652 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9D0u)

/** \brief D9D4, FGAC Lookup Table RAM register 1653 */
#define MCDS2P_FGACLUT1653 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9D4u)

/** \brief D9D8, FGAC Lookup Table RAM register 1654 */
#define MCDS2P_FGACLUT1654 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9D8u)

/** \brief D9DC, FGAC Lookup Table RAM register 1655 */
#define MCDS2P_FGACLUT1655 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9DCu)

/** \brief D9E0, FGAC Lookup Table RAM register 1656 */
#define MCDS2P_FGACLUT1656 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9E0u)

/** \brief D9E4, FGAC Lookup Table RAM register 1657 */
#define MCDS2P_FGACLUT1657 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9E4u)

/** \brief D9E8, FGAC Lookup Table RAM register 1658 */
#define MCDS2P_FGACLUT1658 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9E8u)

/** \brief D9EC, FGAC Lookup Table RAM register 1659 */
#define MCDS2P_FGACLUT1659 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9ECu)

/** \brief D9F0, FGAC Lookup Table RAM register 1660 */
#define MCDS2P_FGACLUT1660 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9F0u)

/** \brief D9F4, FGAC Lookup Table RAM register 1661 */
#define MCDS2P_FGACLUT1661 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9F4u)

/** \brief D9F8, FGAC Lookup Table RAM register 1662 */
#define MCDS2P_FGACLUT1662 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9F8u)

/** \brief D9FC, FGAC Lookup Table RAM register 1663 */
#define MCDS2P_FGACLUT1663 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04D9FCu)

/** \brief DA00, FGAC Lookup Table RAM register 1664 */
#define MCDS2P_FGACLUT1664 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA00u)

/** \brief DA04, FGAC Lookup Table RAM register 1665 */
#define MCDS2P_FGACLUT1665 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA04u)

/** \brief DA08, FGAC Lookup Table RAM register 1666 */
#define MCDS2P_FGACLUT1666 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA08u)

/** \brief DA0C, FGAC Lookup Table RAM register 1667 */
#define MCDS2P_FGACLUT1667 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA0Cu)

/** \brief DA10, FGAC Lookup Table RAM register 1668 */
#define MCDS2P_FGACLUT1668 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA10u)

/** \brief DA14, FGAC Lookup Table RAM register 1669 */
#define MCDS2P_FGACLUT1669 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA14u)

/** \brief DA18, FGAC Lookup Table RAM register 1670 */
#define MCDS2P_FGACLUT1670 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA18u)

/** \brief DA1C, FGAC Lookup Table RAM register 1671 */
#define MCDS2P_FGACLUT1671 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA1Cu)

/** \brief DA20, FGAC Lookup Table RAM register 1672 */
#define MCDS2P_FGACLUT1672 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA20u)

/** \brief DA24, FGAC Lookup Table RAM register 1673 */
#define MCDS2P_FGACLUT1673 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA24u)

/** \brief DA28, FGAC Lookup Table RAM register 1674 */
#define MCDS2P_FGACLUT1674 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA28u)

/** \brief DA2C, FGAC Lookup Table RAM register 1675 */
#define MCDS2P_FGACLUT1675 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA2Cu)

/** \brief DA30, FGAC Lookup Table RAM register 1676 */
#define MCDS2P_FGACLUT1676 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA30u)

/** \brief DA34, FGAC Lookup Table RAM register 1677 */
#define MCDS2P_FGACLUT1677 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA34u)

/** \brief DA38, FGAC Lookup Table RAM register 1678 */
#define MCDS2P_FGACLUT1678 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA38u)

/** \brief DA3C, FGAC Lookup Table RAM register 1679 */
#define MCDS2P_FGACLUT1679 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA3Cu)

/** \brief DA40, FGAC Lookup Table RAM register 1680 */
#define MCDS2P_FGACLUT1680 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA40u)

/** \brief DA44, FGAC Lookup Table RAM register 1681 */
#define MCDS2P_FGACLUT1681 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA44u)

/** \brief DA48, FGAC Lookup Table RAM register 1682 */
#define MCDS2P_FGACLUT1682 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA48u)

/** \brief DA4C, FGAC Lookup Table RAM register 1683 */
#define MCDS2P_FGACLUT1683 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA4Cu)

/** \brief DA50, FGAC Lookup Table RAM register 1684 */
#define MCDS2P_FGACLUT1684 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA50u)

/** \brief DA54, FGAC Lookup Table RAM register 1685 */
#define MCDS2P_FGACLUT1685 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA54u)

/** \brief DA58, FGAC Lookup Table RAM register 1686 */
#define MCDS2P_FGACLUT1686 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA58u)

/** \brief DA5C, FGAC Lookup Table RAM register 1687 */
#define MCDS2P_FGACLUT1687 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA5Cu)

/** \brief DA60, FGAC Lookup Table RAM register 1688 */
#define MCDS2P_FGACLUT1688 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA60u)

/** \brief DA64, FGAC Lookup Table RAM register 1689 */
#define MCDS2P_FGACLUT1689 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA64u)

/** \brief DA68, FGAC Lookup Table RAM register 1690 */
#define MCDS2P_FGACLUT1690 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA68u)

/** \brief DA6C, FGAC Lookup Table RAM register 1691 */
#define MCDS2P_FGACLUT1691 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA6Cu)

/** \brief DA70, FGAC Lookup Table RAM register 1692 */
#define MCDS2P_FGACLUT1692 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA70u)

/** \brief DA74, FGAC Lookup Table RAM register 1693 */
#define MCDS2P_FGACLUT1693 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA74u)

/** \brief DA78, FGAC Lookup Table RAM register 1694 */
#define MCDS2P_FGACLUT1694 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA78u)

/** \brief DA7C, FGAC Lookup Table RAM register 1695 */
#define MCDS2P_FGACLUT1695 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA7Cu)

/** \brief DA80, FGAC Lookup Table RAM register 1696 */
#define MCDS2P_FGACLUT1696 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA80u)

/** \brief DA84, FGAC Lookup Table RAM register 1697 */
#define MCDS2P_FGACLUT1697 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA84u)

/** \brief DA88, FGAC Lookup Table RAM register 1698 */
#define MCDS2P_FGACLUT1698 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA88u)

/** \brief DA8C, FGAC Lookup Table RAM register 1699 */
#define MCDS2P_FGACLUT1699 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA8Cu)

/** \brief DA90, FGAC Lookup Table RAM register 1700 */
#define MCDS2P_FGACLUT1700 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA90u)

/** \brief DA94, FGAC Lookup Table RAM register 1701 */
#define MCDS2P_FGACLUT1701 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA94u)

/** \brief DA98, FGAC Lookup Table RAM register 1702 */
#define MCDS2P_FGACLUT1702 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA98u)

/** \brief DA9C, FGAC Lookup Table RAM register 1703 */
#define MCDS2P_FGACLUT1703 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DA9Cu)

/** \brief DAA0, FGAC Lookup Table RAM register 1704 */
#define MCDS2P_FGACLUT1704 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAA0u)

/** \brief DAA4, FGAC Lookup Table RAM register 1705 */
#define MCDS2P_FGACLUT1705 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAA4u)

/** \brief DAA8, FGAC Lookup Table RAM register 1706 */
#define MCDS2P_FGACLUT1706 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAA8u)

/** \brief DAAC, FGAC Lookup Table RAM register 1707 */
#define MCDS2P_FGACLUT1707 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAACu)

/** \brief DAB0, FGAC Lookup Table RAM register 1708 */
#define MCDS2P_FGACLUT1708 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAB0u)

/** \brief DAB4, FGAC Lookup Table RAM register 1709 */
#define MCDS2P_FGACLUT1709 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAB4u)

/** \brief DAB8, FGAC Lookup Table RAM register 1710 */
#define MCDS2P_FGACLUT1710 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAB8u)

/** \brief DABC, FGAC Lookup Table RAM register 1711 */
#define MCDS2P_FGACLUT1711 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DABCu)

/** \brief DAC0, FGAC Lookup Table RAM register 1712 */
#define MCDS2P_FGACLUT1712 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAC0u)

/** \brief DAC4, FGAC Lookup Table RAM register 1713 */
#define MCDS2P_FGACLUT1713 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAC4u)

/** \brief DAC8, FGAC Lookup Table RAM register 1714 */
#define MCDS2P_FGACLUT1714 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAC8u)

/** \brief DACC, FGAC Lookup Table RAM register 1715 */
#define MCDS2P_FGACLUT1715 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DACCu)

/** \brief DAD0, FGAC Lookup Table RAM register 1716 */
#define MCDS2P_FGACLUT1716 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAD0u)

/** \brief DAD4, FGAC Lookup Table RAM register 1717 */
#define MCDS2P_FGACLUT1717 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAD4u)

/** \brief DAD8, FGAC Lookup Table RAM register 1718 */
#define MCDS2P_FGACLUT1718 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAD8u)

/** \brief DADC, FGAC Lookup Table RAM register 1719 */
#define MCDS2P_FGACLUT1719 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DADCu)

/** \brief DAE0, FGAC Lookup Table RAM register 1720 */
#define MCDS2P_FGACLUT1720 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAE0u)

/** \brief DAE4, FGAC Lookup Table RAM register 1721 */
#define MCDS2P_FGACLUT1721 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAE4u)

/** \brief DAE8, FGAC Lookup Table RAM register 1722 */
#define MCDS2P_FGACLUT1722 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAE8u)

/** \brief DAEC, FGAC Lookup Table RAM register 1723 */
#define MCDS2P_FGACLUT1723 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAECu)

/** \brief DAF0, FGAC Lookup Table RAM register 1724 */
#define MCDS2P_FGACLUT1724 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAF0u)

/** \brief DAF4, FGAC Lookup Table RAM register 1725 */
#define MCDS2P_FGACLUT1725 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAF4u)

/** \brief DAF8, FGAC Lookup Table RAM register 1726 */
#define MCDS2P_FGACLUT1726 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAF8u)

/** \brief DAFC, FGAC Lookup Table RAM register 1727 */
#define MCDS2P_FGACLUT1727 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DAFCu)

/** \brief DB00, FGAC Lookup Table RAM register 1728 */
#define MCDS2P_FGACLUT1728 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB00u)

/** \brief DB04, FGAC Lookup Table RAM register 1729 */
#define MCDS2P_FGACLUT1729 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB04u)

/** \brief DB08, FGAC Lookup Table RAM register 1730 */
#define MCDS2P_FGACLUT1730 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB08u)

/** \brief DB0C, FGAC Lookup Table RAM register 1731 */
#define MCDS2P_FGACLUT1731 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB0Cu)

/** \brief DB10, FGAC Lookup Table RAM register 1732 */
#define MCDS2P_FGACLUT1732 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB10u)

/** \brief DB14, FGAC Lookup Table RAM register 1733 */
#define MCDS2P_FGACLUT1733 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB14u)

/** \brief DB18, FGAC Lookup Table RAM register 1734 */
#define MCDS2P_FGACLUT1734 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB18u)

/** \brief DB1C, FGAC Lookup Table RAM register 1735 */
#define MCDS2P_FGACLUT1735 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB1Cu)

/** \brief DB20, FGAC Lookup Table RAM register 1736 */
#define MCDS2P_FGACLUT1736 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB20u)

/** \brief DB24, FGAC Lookup Table RAM register 1737 */
#define MCDS2P_FGACLUT1737 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB24u)

/** \brief DB28, FGAC Lookup Table RAM register 1738 */
#define MCDS2P_FGACLUT1738 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB28u)

/** \brief DB2C, FGAC Lookup Table RAM register 1739 */
#define MCDS2P_FGACLUT1739 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB2Cu)

/** \brief DB30, FGAC Lookup Table RAM register 1740 */
#define MCDS2P_FGACLUT1740 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB30u)

/** \brief DB34, FGAC Lookup Table RAM register 1741 */
#define MCDS2P_FGACLUT1741 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB34u)

/** \brief DB38, FGAC Lookup Table RAM register 1742 */
#define MCDS2P_FGACLUT1742 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB38u)

/** \brief DB3C, FGAC Lookup Table RAM register 1743 */
#define MCDS2P_FGACLUT1743 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB3Cu)

/** \brief DB40, FGAC Lookup Table RAM register 1744 */
#define MCDS2P_FGACLUT1744 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB40u)

/** \brief DB44, FGAC Lookup Table RAM register 1745 */
#define MCDS2P_FGACLUT1745 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB44u)

/** \brief DB48, FGAC Lookup Table RAM register 1746 */
#define MCDS2P_FGACLUT1746 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB48u)

/** \brief DB4C, FGAC Lookup Table RAM register 1747 */
#define MCDS2P_FGACLUT1747 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB4Cu)

/** \brief DB50, FGAC Lookup Table RAM register 1748 */
#define MCDS2P_FGACLUT1748 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB50u)

/** \brief DB54, FGAC Lookup Table RAM register 1749 */
#define MCDS2P_FGACLUT1749 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB54u)

/** \brief DB58, FGAC Lookup Table RAM register 1750 */
#define MCDS2P_FGACLUT1750 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB58u)

/** \brief DB5C, FGAC Lookup Table RAM register 1751 */
#define MCDS2P_FGACLUT1751 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB5Cu)

/** \brief DB60, FGAC Lookup Table RAM register 1752 */
#define MCDS2P_FGACLUT1752 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB60u)

/** \brief DB64, FGAC Lookup Table RAM register 1753 */
#define MCDS2P_FGACLUT1753 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB64u)

/** \brief DB68, FGAC Lookup Table RAM register 1754 */
#define MCDS2P_FGACLUT1754 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB68u)

/** \brief DB6C, FGAC Lookup Table RAM register 1755 */
#define MCDS2P_FGACLUT1755 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB6Cu)

/** \brief DB70, FGAC Lookup Table RAM register 1756 */
#define MCDS2P_FGACLUT1756 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB70u)

/** \brief DB74, FGAC Lookup Table RAM register 1757 */
#define MCDS2P_FGACLUT1757 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB74u)

/** \brief DB78, FGAC Lookup Table RAM register 1758 */
#define MCDS2P_FGACLUT1758 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB78u)

/** \brief DB7C, FGAC Lookup Table RAM register 1759 */
#define MCDS2P_FGACLUT1759 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB7Cu)

/** \brief DB80, FGAC Lookup Table RAM register 1760 */
#define MCDS2P_FGACLUT1760 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB80u)

/** \brief DB84, FGAC Lookup Table RAM register 1761 */
#define MCDS2P_FGACLUT1761 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB84u)

/** \brief DB88, FGAC Lookup Table RAM register 1762 */
#define MCDS2P_FGACLUT1762 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB88u)

/** \brief DB8C, FGAC Lookup Table RAM register 1763 */
#define MCDS2P_FGACLUT1763 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB8Cu)

/** \brief DB90, FGAC Lookup Table RAM register 1764 */
#define MCDS2P_FGACLUT1764 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB90u)

/** \brief DB94, FGAC Lookup Table RAM register 1765 */
#define MCDS2P_FGACLUT1765 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB94u)

/** \brief DB98, FGAC Lookup Table RAM register 1766 */
#define MCDS2P_FGACLUT1766 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB98u)

/** \brief DB9C, FGAC Lookup Table RAM register 1767 */
#define MCDS2P_FGACLUT1767 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DB9Cu)

/** \brief DBA0, FGAC Lookup Table RAM register 1768 */
#define MCDS2P_FGACLUT1768 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBA0u)

/** \brief DBA4, FGAC Lookup Table RAM register 1769 */
#define MCDS2P_FGACLUT1769 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBA4u)

/** \brief DBA8, FGAC Lookup Table RAM register 1770 */
#define MCDS2P_FGACLUT1770 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBA8u)

/** \brief DBAC, FGAC Lookup Table RAM register 1771 */
#define MCDS2P_FGACLUT1771 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBACu)

/** \brief DBB0, FGAC Lookup Table RAM register 1772 */
#define MCDS2P_FGACLUT1772 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBB0u)

/** \brief DBB4, FGAC Lookup Table RAM register 1773 */
#define MCDS2P_FGACLUT1773 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBB4u)

/** \brief DBB8, FGAC Lookup Table RAM register 1774 */
#define MCDS2P_FGACLUT1774 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBB8u)

/** \brief DBBC, FGAC Lookup Table RAM register 1775 */
#define MCDS2P_FGACLUT1775 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBBCu)

/** \brief DBC0, FGAC Lookup Table RAM register 1776 */
#define MCDS2P_FGACLUT1776 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBC0u)

/** \brief DBC4, FGAC Lookup Table RAM register 1777 */
#define MCDS2P_FGACLUT1777 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBC4u)

/** \brief DBC8, FGAC Lookup Table RAM register 1778 */
#define MCDS2P_FGACLUT1778 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBC8u)

/** \brief DBCC, FGAC Lookup Table RAM register 1779 */
#define MCDS2P_FGACLUT1779 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBCCu)

/** \brief DBD0, FGAC Lookup Table RAM register 1780 */
#define MCDS2P_FGACLUT1780 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBD0u)

/** \brief DBD4, FGAC Lookup Table RAM register 1781 */
#define MCDS2P_FGACLUT1781 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBD4u)

/** \brief DBD8, FGAC Lookup Table RAM register 1782 */
#define MCDS2P_FGACLUT1782 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBD8u)

/** \brief DBDC, FGAC Lookup Table RAM register 1783 */
#define MCDS2P_FGACLUT1783 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBDCu)

/** \brief DBE0, FGAC Lookup Table RAM register 1784 */
#define MCDS2P_FGACLUT1784 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBE0u)

/** \brief DBE4, FGAC Lookup Table RAM register 1785 */
#define MCDS2P_FGACLUT1785 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBE4u)

/** \brief DBE8, FGAC Lookup Table RAM register 1786 */
#define MCDS2P_FGACLUT1786 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBE8u)

/** \brief DBEC, FGAC Lookup Table RAM register 1787 */
#define MCDS2P_FGACLUT1787 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBECu)

/** \brief DBF0, FGAC Lookup Table RAM register 1788 */
#define MCDS2P_FGACLUT1788 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBF0u)

/** \brief DBF4, FGAC Lookup Table RAM register 1789 */
#define MCDS2P_FGACLUT1789 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBF4u)

/** \brief DBF8, FGAC Lookup Table RAM register 1790 */
#define MCDS2P_FGACLUT1790 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBF8u)

/** \brief DBFC, FGAC Lookup Table RAM register 1791 */
#define MCDS2P_FGACLUT1791 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DBFCu)

/** \brief DC00, FGAC Lookup Table RAM register 1792 */
#define MCDS2P_FGACLUT1792 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC00u)

/** \brief DC04, FGAC Lookup Table RAM register 1793 */
#define MCDS2P_FGACLUT1793 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC04u)

/** \brief DC08, FGAC Lookup Table RAM register 1794 */
#define MCDS2P_FGACLUT1794 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC08u)

/** \brief DC0C, FGAC Lookup Table RAM register 1795 */
#define MCDS2P_FGACLUT1795 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC0Cu)

/** \brief DC10, FGAC Lookup Table RAM register 1796 */
#define MCDS2P_FGACLUT1796 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC10u)

/** \brief DC14, FGAC Lookup Table RAM register 1797 */
#define MCDS2P_FGACLUT1797 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC14u)

/** \brief DC18, FGAC Lookup Table RAM register 1798 */
#define MCDS2P_FGACLUT1798 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC18u)

/** \brief DC1C, FGAC Lookup Table RAM register 1799 */
#define MCDS2P_FGACLUT1799 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC1Cu)

/** \brief DC20, FGAC Lookup Table RAM register 1800 */
#define MCDS2P_FGACLUT1800 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC20u)

/** \brief DC24, FGAC Lookup Table RAM register 1801 */
#define MCDS2P_FGACLUT1801 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC24u)

/** \brief DC28, FGAC Lookup Table RAM register 1802 */
#define MCDS2P_FGACLUT1802 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC28u)

/** \brief DC2C, FGAC Lookup Table RAM register 1803 */
#define MCDS2P_FGACLUT1803 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC2Cu)

/** \brief DC30, FGAC Lookup Table RAM register 1804 */
#define MCDS2P_FGACLUT1804 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC30u)

/** \brief DC34, FGAC Lookup Table RAM register 1805 */
#define MCDS2P_FGACLUT1805 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC34u)

/** \brief DC38, FGAC Lookup Table RAM register 1806 */
#define MCDS2P_FGACLUT1806 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC38u)

/** \brief DC3C, FGAC Lookup Table RAM register 1807 */
#define MCDS2P_FGACLUT1807 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC3Cu)

/** \brief DC40, FGAC Lookup Table RAM register 1808 */
#define MCDS2P_FGACLUT1808 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC40u)

/** \brief DC44, FGAC Lookup Table RAM register 1809 */
#define MCDS2P_FGACLUT1809 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC44u)

/** \brief DC48, FGAC Lookup Table RAM register 1810 */
#define MCDS2P_FGACLUT1810 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC48u)

/** \brief DC4C, FGAC Lookup Table RAM register 1811 */
#define MCDS2P_FGACLUT1811 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC4Cu)

/** \brief DC50, FGAC Lookup Table RAM register 1812 */
#define MCDS2P_FGACLUT1812 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC50u)

/** \brief DC54, FGAC Lookup Table RAM register 1813 */
#define MCDS2P_FGACLUT1813 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC54u)

/** \brief DC58, FGAC Lookup Table RAM register 1814 */
#define MCDS2P_FGACLUT1814 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC58u)

/** \brief DC5C, FGAC Lookup Table RAM register 1815 */
#define MCDS2P_FGACLUT1815 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC5Cu)

/** \brief DC60, FGAC Lookup Table RAM register 1816 */
#define MCDS2P_FGACLUT1816 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC60u)

/** \brief DC64, FGAC Lookup Table RAM register 1817 */
#define MCDS2P_FGACLUT1817 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC64u)

/** \brief DC68, FGAC Lookup Table RAM register 1818 */
#define MCDS2P_FGACLUT1818 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC68u)

/** \brief DC6C, FGAC Lookup Table RAM register 1819 */
#define MCDS2P_FGACLUT1819 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC6Cu)

/** \brief DC70, FGAC Lookup Table RAM register 1820 */
#define MCDS2P_FGACLUT1820 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC70u)

/** \brief DC74, FGAC Lookup Table RAM register 1821 */
#define MCDS2P_FGACLUT1821 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC74u)

/** \brief DC78, FGAC Lookup Table RAM register 1822 */
#define MCDS2P_FGACLUT1822 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC78u)

/** \brief DC7C, FGAC Lookup Table RAM register 1823 */
#define MCDS2P_FGACLUT1823 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC7Cu)

/** \brief DC80, FGAC Lookup Table RAM register 1824 */
#define MCDS2P_FGACLUT1824 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC80u)

/** \brief DC84, FGAC Lookup Table RAM register 1825 */
#define MCDS2P_FGACLUT1825 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC84u)

/** \brief DC88, FGAC Lookup Table RAM register 1826 */
#define MCDS2P_FGACLUT1826 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC88u)

/** \brief DC8C, FGAC Lookup Table RAM register 1827 */
#define MCDS2P_FGACLUT1827 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC8Cu)

/** \brief DC90, FGAC Lookup Table RAM register 1828 */
#define MCDS2P_FGACLUT1828 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC90u)

/** \brief DC94, FGAC Lookup Table RAM register 1829 */
#define MCDS2P_FGACLUT1829 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC94u)

/** \brief DC98, FGAC Lookup Table RAM register 1830 */
#define MCDS2P_FGACLUT1830 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC98u)

/** \brief DC9C, FGAC Lookup Table RAM register 1831 */
#define MCDS2P_FGACLUT1831 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DC9Cu)

/** \brief DCA0, FGAC Lookup Table RAM register 1832 */
#define MCDS2P_FGACLUT1832 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCA0u)

/** \brief DCA4, FGAC Lookup Table RAM register 1833 */
#define MCDS2P_FGACLUT1833 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCA4u)

/** \brief DCA8, FGAC Lookup Table RAM register 1834 */
#define MCDS2P_FGACLUT1834 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCA8u)

/** \brief DCAC, FGAC Lookup Table RAM register 1835 */
#define MCDS2P_FGACLUT1835 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCACu)

/** \brief DCB0, FGAC Lookup Table RAM register 1836 */
#define MCDS2P_FGACLUT1836 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCB0u)

/** \brief DCB4, FGAC Lookup Table RAM register 1837 */
#define MCDS2P_FGACLUT1837 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCB4u)

/** \brief DCB8, FGAC Lookup Table RAM register 1838 */
#define MCDS2P_FGACLUT1838 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCB8u)

/** \brief DCBC, FGAC Lookup Table RAM register 1839 */
#define MCDS2P_FGACLUT1839 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCBCu)

/** \brief DCC0, FGAC Lookup Table RAM register 1840 */
#define MCDS2P_FGACLUT1840 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCC0u)

/** \brief DCC4, FGAC Lookup Table RAM register 1841 */
#define MCDS2P_FGACLUT1841 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCC4u)

/** \brief DCC8, FGAC Lookup Table RAM register 1842 */
#define MCDS2P_FGACLUT1842 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCC8u)

/** \brief DCCC, FGAC Lookup Table RAM register 1843 */
#define MCDS2P_FGACLUT1843 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCCCu)

/** \brief DCD0, FGAC Lookup Table RAM register 1844 */
#define MCDS2P_FGACLUT1844 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCD0u)

/** \brief DCD4, FGAC Lookup Table RAM register 1845 */
#define MCDS2P_FGACLUT1845 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCD4u)

/** \brief DCD8, FGAC Lookup Table RAM register 1846 */
#define MCDS2P_FGACLUT1846 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCD8u)

/** \brief DCDC, FGAC Lookup Table RAM register 1847 */
#define MCDS2P_FGACLUT1847 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCDCu)

/** \brief DCE0, FGAC Lookup Table RAM register 1848 */
#define MCDS2P_FGACLUT1848 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCE0u)

/** \brief DCE4, FGAC Lookup Table RAM register 1849 */
#define MCDS2P_FGACLUT1849 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCE4u)

/** \brief DCE8, FGAC Lookup Table RAM register 1850 */
#define MCDS2P_FGACLUT1850 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCE8u)

/** \brief DCEC, FGAC Lookup Table RAM register 1851 */
#define MCDS2P_FGACLUT1851 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCECu)

/** \brief DCF0, FGAC Lookup Table RAM register 1852 */
#define MCDS2P_FGACLUT1852 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCF0u)

/** \brief DCF4, FGAC Lookup Table RAM register 1853 */
#define MCDS2P_FGACLUT1853 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCF4u)

/** \brief DCF8, FGAC Lookup Table RAM register 1854 */
#define MCDS2P_FGACLUT1854 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCF8u)

/** \brief DCFC, FGAC Lookup Table RAM register 1855 */
#define MCDS2P_FGACLUT1855 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DCFCu)

/** \brief DD00, FGAC Lookup Table RAM register 1856 */
#define MCDS2P_FGACLUT1856 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD00u)

/** \brief DD04, FGAC Lookup Table RAM register 1857 */
#define MCDS2P_FGACLUT1857 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD04u)

/** \brief DD08, FGAC Lookup Table RAM register 1858 */
#define MCDS2P_FGACLUT1858 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD08u)

/** \brief DD0C, FGAC Lookup Table RAM register 1859 */
#define MCDS2P_FGACLUT1859 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD0Cu)

/** \brief DD10, FGAC Lookup Table RAM register 1860 */
#define MCDS2P_FGACLUT1860 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD10u)

/** \brief DD14, FGAC Lookup Table RAM register 1861 */
#define MCDS2P_FGACLUT1861 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD14u)

/** \brief DD18, FGAC Lookup Table RAM register 1862 */
#define MCDS2P_FGACLUT1862 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD18u)

/** \brief DD1C, FGAC Lookup Table RAM register 1863 */
#define MCDS2P_FGACLUT1863 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD1Cu)

/** \brief DD20, FGAC Lookup Table RAM register 1864 */
#define MCDS2P_FGACLUT1864 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD20u)

/** \brief DD24, FGAC Lookup Table RAM register 1865 */
#define MCDS2P_FGACLUT1865 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD24u)

/** \brief DD28, FGAC Lookup Table RAM register 1866 */
#define MCDS2P_FGACLUT1866 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD28u)

/** \brief DD2C, FGAC Lookup Table RAM register 1867 */
#define MCDS2P_FGACLUT1867 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD2Cu)

/** \brief DD30, FGAC Lookup Table RAM register 1868 */
#define MCDS2P_FGACLUT1868 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD30u)

/** \brief DD34, FGAC Lookup Table RAM register 1869 */
#define MCDS2P_FGACLUT1869 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD34u)

/** \brief DD38, FGAC Lookup Table RAM register 1870 */
#define MCDS2P_FGACLUT1870 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD38u)

/** \brief DD3C, FGAC Lookup Table RAM register 1871 */
#define MCDS2P_FGACLUT1871 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD3Cu)

/** \brief DD40, FGAC Lookup Table RAM register 1872 */
#define MCDS2P_FGACLUT1872 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD40u)

/** \brief DD44, FGAC Lookup Table RAM register 1873 */
#define MCDS2P_FGACLUT1873 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD44u)

/** \brief DD48, FGAC Lookup Table RAM register 1874 */
#define MCDS2P_FGACLUT1874 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD48u)

/** \brief DD4C, FGAC Lookup Table RAM register 1875 */
#define MCDS2P_FGACLUT1875 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD4Cu)

/** \brief DD50, FGAC Lookup Table RAM register 1876 */
#define MCDS2P_FGACLUT1876 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD50u)

/** \brief DD54, FGAC Lookup Table RAM register 1877 */
#define MCDS2P_FGACLUT1877 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD54u)

/** \brief DD58, FGAC Lookup Table RAM register 1878 */
#define MCDS2P_FGACLUT1878 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD58u)

/** \brief DD5C, FGAC Lookup Table RAM register 1879 */
#define MCDS2P_FGACLUT1879 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD5Cu)

/** \brief DD60, FGAC Lookup Table RAM register 1880 */
#define MCDS2P_FGACLUT1880 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD60u)

/** \brief DD64, FGAC Lookup Table RAM register 1881 */
#define MCDS2P_FGACLUT1881 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD64u)

/** \brief DD68, FGAC Lookup Table RAM register 1882 */
#define MCDS2P_FGACLUT1882 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD68u)

/** \brief DD6C, FGAC Lookup Table RAM register 1883 */
#define MCDS2P_FGACLUT1883 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD6Cu)

/** \brief DD70, FGAC Lookup Table RAM register 1884 */
#define MCDS2P_FGACLUT1884 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD70u)

/** \brief DD74, FGAC Lookup Table RAM register 1885 */
#define MCDS2P_FGACLUT1885 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD74u)

/** \brief DD78, FGAC Lookup Table RAM register 1886 */
#define MCDS2P_FGACLUT1886 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD78u)

/** \brief DD7C, FGAC Lookup Table RAM register 1887 */
#define MCDS2P_FGACLUT1887 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD7Cu)

/** \brief DD80, FGAC Lookup Table RAM register 1888 */
#define MCDS2P_FGACLUT1888 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD80u)

/** \brief DD84, FGAC Lookup Table RAM register 1889 */
#define MCDS2P_FGACLUT1889 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD84u)

/** \brief DD88, FGAC Lookup Table RAM register 1890 */
#define MCDS2P_FGACLUT1890 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD88u)

/** \brief DD8C, FGAC Lookup Table RAM register 1891 */
#define MCDS2P_FGACLUT1891 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD8Cu)

/** \brief DD90, FGAC Lookup Table RAM register 1892 */
#define MCDS2P_FGACLUT1892 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD90u)

/** \brief DD94, FGAC Lookup Table RAM register 1893 */
#define MCDS2P_FGACLUT1893 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD94u)

/** \brief DD98, FGAC Lookup Table RAM register 1894 */
#define MCDS2P_FGACLUT1894 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD98u)

/** \brief DD9C, FGAC Lookup Table RAM register 1895 */
#define MCDS2P_FGACLUT1895 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DD9Cu)

/** \brief DDA0, FGAC Lookup Table RAM register 1896 */
#define MCDS2P_FGACLUT1896 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDA0u)

/** \brief DDA4, FGAC Lookup Table RAM register 1897 */
#define MCDS2P_FGACLUT1897 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDA4u)

/** \brief DDA8, FGAC Lookup Table RAM register 1898 */
#define MCDS2P_FGACLUT1898 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDA8u)

/** \brief DDAC, FGAC Lookup Table RAM register 1899 */
#define MCDS2P_FGACLUT1899 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDACu)

/** \brief DDB0, FGAC Lookup Table RAM register 1900 */
#define MCDS2P_FGACLUT1900 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDB0u)

/** \brief DDB4, FGAC Lookup Table RAM register 1901 */
#define MCDS2P_FGACLUT1901 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDB4u)

/** \brief DDB8, FGAC Lookup Table RAM register 1902 */
#define MCDS2P_FGACLUT1902 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDB8u)

/** \brief DDBC, FGAC Lookup Table RAM register 1903 */
#define MCDS2P_FGACLUT1903 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDBCu)

/** \brief DDC0, FGAC Lookup Table RAM register 1904 */
#define MCDS2P_FGACLUT1904 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDC0u)

/** \brief DDC4, FGAC Lookup Table RAM register 1905 */
#define MCDS2P_FGACLUT1905 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDC4u)

/** \brief DDC8, FGAC Lookup Table RAM register 1906 */
#define MCDS2P_FGACLUT1906 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDC8u)

/** \brief DDCC, FGAC Lookup Table RAM register 1907 */
#define MCDS2P_FGACLUT1907 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDCCu)

/** \brief DDD0, FGAC Lookup Table RAM register 1908 */
#define MCDS2P_FGACLUT1908 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDD0u)

/** \brief DDD4, FGAC Lookup Table RAM register 1909 */
#define MCDS2P_FGACLUT1909 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDD4u)

/** \brief DDD8, FGAC Lookup Table RAM register 1910 */
#define MCDS2P_FGACLUT1910 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDD8u)

/** \brief DDDC, FGAC Lookup Table RAM register 1911 */
#define MCDS2P_FGACLUT1911 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDDCu)

/** \brief DDE0, FGAC Lookup Table RAM register 1912 */
#define MCDS2P_FGACLUT1912 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDE0u)

/** \brief DDE4, FGAC Lookup Table RAM register 1913 */
#define MCDS2P_FGACLUT1913 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDE4u)

/** \brief DDE8, FGAC Lookup Table RAM register 1914 */
#define MCDS2P_FGACLUT1914 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDE8u)

/** \brief DDEC, FGAC Lookup Table RAM register 1915 */
#define MCDS2P_FGACLUT1915 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDECu)

/** \brief DDF0, FGAC Lookup Table RAM register 1916 */
#define MCDS2P_FGACLUT1916 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDF0u)

/** \brief DDF4, FGAC Lookup Table RAM register 1917 */
#define MCDS2P_FGACLUT1917 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDF4u)

/** \brief DDF8, FGAC Lookup Table RAM register 1918 */
#define MCDS2P_FGACLUT1918 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDF8u)

/** \brief DDFC, FGAC Lookup Table RAM register 1919 */
#define MCDS2P_FGACLUT1919 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DDFCu)

/** \brief DE00, FGAC Lookup Table RAM register 1920 */
#define MCDS2P_FGACLUT1920 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE00u)

/** \brief DE04, FGAC Lookup Table RAM register 1921 */
#define MCDS2P_FGACLUT1921 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE04u)

/** \brief DE08, FGAC Lookup Table RAM register 1922 */
#define MCDS2P_FGACLUT1922 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE08u)

/** \brief DE0C, FGAC Lookup Table RAM register 1923 */
#define MCDS2P_FGACLUT1923 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE0Cu)

/** \brief DE10, FGAC Lookup Table RAM register 1924 */
#define MCDS2P_FGACLUT1924 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE10u)

/** \brief DE14, FGAC Lookup Table RAM register 1925 */
#define MCDS2P_FGACLUT1925 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE14u)

/** \brief DE18, FGAC Lookup Table RAM register 1926 */
#define MCDS2P_FGACLUT1926 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE18u)

/** \brief DE1C, FGAC Lookup Table RAM register 1927 */
#define MCDS2P_FGACLUT1927 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE1Cu)

/** \brief DE20, FGAC Lookup Table RAM register 1928 */
#define MCDS2P_FGACLUT1928 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE20u)

/** \brief DE24, FGAC Lookup Table RAM register 1929 */
#define MCDS2P_FGACLUT1929 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE24u)

/** \brief DE28, FGAC Lookup Table RAM register 1930 */
#define MCDS2P_FGACLUT1930 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE28u)

/** \brief DE2C, FGAC Lookup Table RAM register 1931 */
#define MCDS2P_FGACLUT1931 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE2Cu)

/** \brief DE30, FGAC Lookup Table RAM register 1932 */
#define MCDS2P_FGACLUT1932 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE30u)

/** \brief DE34, FGAC Lookup Table RAM register 1933 */
#define MCDS2P_FGACLUT1933 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE34u)

/** \brief DE38, FGAC Lookup Table RAM register 1934 */
#define MCDS2P_FGACLUT1934 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE38u)

/** \brief DE3C, FGAC Lookup Table RAM register 1935 */
#define MCDS2P_FGACLUT1935 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE3Cu)

/** \brief DE40, FGAC Lookup Table RAM register 1936 */
#define MCDS2P_FGACLUT1936 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE40u)

/** \brief DE44, FGAC Lookup Table RAM register 1937 */
#define MCDS2P_FGACLUT1937 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE44u)

/** \brief DE48, FGAC Lookup Table RAM register 1938 */
#define MCDS2P_FGACLUT1938 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE48u)

/** \brief DE4C, FGAC Lookup Table RAM register 1939 */
#define MCDS2P_FGACLUT1939 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE4Cu)

/** \brief DE50, FGAC Lookup Table RAM register 1940 */
#define MCDS2P_FGACLUT1940 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE50u)

/** \brief DE54, FGAC Lookup Table RAM register 1941 */
#define MCDS2P_FGACLUT1941 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE54u)

/** \brief DE58, FGAC Lookup Table RAM register 1942 */
#define MCDS2P_FGACLUT1942 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE58u)

/** \brief DE5C, FGAC Lookup Table RAM register 1943 */
#define MCDS2P_FGACLUT1943 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE5Cu)

/** \brief DE60, FGAC Lookup Table RAM register 1944 */
#define MCDS2P_FGACLUT1944 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE60u)

/** \brief DE64, FGAC Lookup Table RAM register 1945 */
#define MCDS2P_FGACLUT1945 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE64u)

/** \brief DE68, FGAC Lookup Table RAM register 1946 */
#define MCDS2P_FGACLUT1946 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE68u)

/** \brief DE6C, FGAC Lookup Table RAM register 1947 */
#define MCDS2P_FGACLUT1947 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE6Cu)

/** \brief DE70, FGAC Lookup Table RAM register 1948 */
#define MCDS2P_FGACLUT1948 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE70u)

/** \brief DE74, FGAC Lookup Table RAM register 1949 */
#define MCDS2P_FGACLUT1949 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE74u)

/** \brief DE78, FGAC Lookup Table RAM register 1950 */
#define MCDS2P_FGACLUT1950 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE78u)

/** \brief DE7C, FGAC Lookup Table RAM register 1951 */
#define MCDS2P_FGACLUT1951 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE7Cu)

/** \brief DE80, FGAC Lookup Table RAM register 1952 */
#define MCDS2P_FGACLUT1952 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE80u)

/** \brief DE84, FGAC Lookup Table RAM register 1953 */
#define MCDS2P_FGACLUT1953 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE84u)

/** \brief DE88, FGAC Lookup Table RAM register 1954 */
#define MCDS2P_FGACLUT1954 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE88u)

/** \brief DE8C, FGAC Lookup Table RAM register 1955 */
#define MCDS2P_FGACLUT1955 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE8Cu)

/** \brief DE90, FGAC Lookup Table RAM register 1956 */
#define MCDS2P_FGACLUT1956 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE90u)

/** \brief DE94, FGAC Lookup Table RAM register 1957 */
#define MCDS2P_FGACLUT1957 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE94u)

/** \brief DE98, FGAC Lookup Table RAM register 1958 */
#define MCDS2P_FGACLUT1958 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE98u)

/** \brief DE9C, FGAC Lookup Table RAM register 1959 */
#define MCDS2P_FGACLUT1959 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DE9Cu)

/** \brief DEA0, FGAC Lookup Table RAM register 1960 */
#define MCDS2P_FGACLUT1960 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEA0u)

/** \brief DEA4, FGAC Lookup Table RAM register 1961 */
#define MCDS2P_FGACLUT1961 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEA4u)

/** \brief DEA8, FGAC Lookup Table RAM register 1962 */
#define MCDS2P_FGACLUT1962 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEA8u)

/** \brief DEAC, FGAC Lookup Table RAM register 1963 */
#define MCDS2P_FGACLUT1963 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEACu)

/** \brief DEB0, FGAC Lookup Table RAM register 1964 */
#define MCDS2P_FGACLUT1964 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEB0u)

/** \brief DEB4, FGAC Lookup Table RAM register 1965 */
#define MCDS2P_FGACLUT1965 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEB4u)

/** \brief DEB8, FGAC Lookup Table RAM register 1966 */
#define MCDS2P_FGACLUT1966 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEB8u)

/** \brief DEBC, FGAC Lookup Table RAM register 1967 */
#define MCDS2P_FGACLUT1967 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEBCu)

/** \brief DEC0, FGAC Lookup Table RAM register 1968 */
#define MCDS2P_FGACLUT1968 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEC0u)

/** \brief DEC4, FGAC Lookup Table RAM register 1969 */
#define MCDS2P_FGACLUT1969 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEC4u)

/** \brief DEC8, FGAC Lookup Table RAM register 1970 */
#define MCDS2P_FGACLUT1970 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEC8u)

/** \brief DECC, FGAC Lookup Table RAM register 1971 */
#define MCDS2P_FGACLUT1971 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DECCu)

/** \brief DED0, FGAC Lookup Table RAM register 1972 */
#define MCDS2P_FGACLUT1972 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DED0u)

/** \brief DED4, FGAC Lookup Table RAM register 1973 */
#define MCDS2P_FGACLUT1973 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DED4u)

/** \brief DED8, FGAC Lookup Table RAM register 1974 */
#define MCDS2P_FGACLUT1974 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DED8u)

/** \brief DEDC, FGAC Lookup Table RAM register 1975 */
#define MCDS2P_FGACLUT1975 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEDCu)

/** \brief DEE0, FGAC Lookup Table RAM register 1976 */
#define MCDS2P_FGACLUT1976 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEE0u)

/** \brief DEE4, FGAC Lookup Table RAM register 1977 */
#define MCDS2P_FGACLUT1977 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEE4u)

/** \brief DEE8, FGAC Lookup Table RAM register 1978 */
#define MCDS2P_FGACLUT1978 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEE8u)

/** \brief DEEC, FGAC Lookup Table RAM register 1979 */
#define MCDS2P_FGACLUT1979 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEECu)

/** \brief DEF0, FGAC Lookup Table RAM register 1980 */
#define MCDS2P_FGACLUT1980 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEF0u)

/** \brief DEF4, FGAC Lookup Table RAM register 1981 */
#define MCDS2P_FGACLUT1981 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEF4u)

/** \brief DEF8, FGAC Lookup Table RAM register 1982 */
#define MCDS2P_FGACLUT1982 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEF8u)

/** \brief DEFC, FGAC Lookup Table RAM register 1983 */
#define MCDS2P_FGACLUT1983 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DEFCu)

/** \brief DF00, FGAC Lookup Table RAM register 1984 */
#define MCDS2P_FGACLUT1984 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF00u)

/** \brief DF04, FGAC Lookup Table RAM register 1985 */
#define MCDS2P_FGACLUT1985 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF04u)

/** \brief DF08, FGAC Lookup Table RAM register 1986 */
#define MCDS2P_FGACLUT1986 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF08u)

/** \brief DF0C, FGAC Lookup Table RAM register 1987 */
#define MCDS2P_FGACLUT1987 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF0Cu)

/** \brief DF10, FGAC Lookup Table RAM register 1988 */
#define MCDS2P_FGACLUT1988 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF10u)

/** \brief DF14, FGAC Lookup Table RAM register 1989 */
#define MCDS2P_FGACLUT1989 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF14u)

/** \brief DF18, FGAC Lookup Table RAM register 1990 */
#define MCDS2P_FGACLUT1990 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF18u)

/** \brief DF1C, FGAC Lookup Table RAM register 1991 */
#define MCDS2P_FGACLUT1991 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF1Cu)

/** \brief DF20, FGAC Lookup Table RAM register 1992 */
#define MCDS2P_FGACLUT1992 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF20u)

/** \brief DF24, FGAC Lookup Table RAM register 1993 */
#define MCDS2P_FGACLUT1993 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF24u)

/** \brief DF28, FGAC Lookup Table RAM register 1994 */
#define MCDS2P_FGACLUT1994 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF28u)

/** \brief DF2C, FGAC Lookup Table RAM register 1995 */
#define MCDS2P_FGACLUT1995 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF2Cu)

/** \brief DF30, FGAC Lookup Table RAM register 1996 */
#define MCDS2P_FGACLUT1996 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF30u)

/** \brief DF34, FGAC Lookup Table RAM register 1997 */
#define MCDS2P_FGACLUT1997 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF34u)

/** \brief DF38, FGAC Lookup Table RAM register 1998 */
#define MCDS2P_FGACLUT1998 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF38u)

/** \brief DF3C, FGAC Lookup Table RAM register 1999 */
#define MCDS2P_FGACLUT1999 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF3Cu)

/** \brief DF40, FGAC Lookup Table RAM register 2000 */
#define MCDS2P_FGACLUT2000 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF40u)

/** \brief DF44, FGAC Lookup Table RAM register 2001 */
#define MCDS2P_FGACLUT2001 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF44u)

/** \brief DF48, FGAC Lookup Table RAM register 2002 */
#define MCDS2P_FGACLUT2002 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF48u)

/** \brief DF4C, FGAC Lookup Table RAM register 2003 */
#define MCDS2P_FGACLUT2003 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF4Cu)

/** \brief DF50, FGAC Lookup Table RAM register 2004 */
#define MCDS2P_FGACLUT2004 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF50u)

/** \brief DF54, FGAC Lookup Table RAM register 2005 */
#define MCDS2P_FGACLUT2005 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF54u)

/** \brief DF58, FGAC Lookup Table RAM register 2006 */
#define MCDS2P_FGACLUT2006 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF58u)

/** \brief DF5C, FGAC Lookup Table RAM register 2007 */
#define MCDS2P_FGACLUT2007 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF5Cu)

/** \brief DF60, FGAC Lookup Table RAM register 2008 */
#define MCDS2P_FGACLUT2008 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF60u)

/** \brief DF64, FGAC Lookup Table RAM register 2009 */
#define MCDS2P_FGACLUT2009 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF64u)

/** \brief DF68, FGAC Lookup Table RAM register 2010 */
#define MCDS2P_FGACLUT2010 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF68u)

/** \brief DF6C, FGAC Lookup Table RAM register 2011 */
#define MCDS2P_FGACLUT2011 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF6Cu)

/** \brief DF70, FGAC Lookup Table RAM register 2012 */
#define MCDS2P_FGACLUT2012 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF70u)

/** \brief DF74, FGAC Lookup Table RAM register 2013 */
#define MCDS2P_FGACLUT2013 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF74u)

/** \brief DF78, FGAC Lookup Table RAM register 2014 */
#define MCDS2P_FGACLUT2014 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF78u)

/** \brief DF7C, FGAC Lookup Table RAM register 2015 */
#define MCDS2P_FGACLUT2015 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF7Cu)

/** \brief DF80, FGAC Lookup Table RAM register 2016 */
#define MCDS2P_FGACLUT2016 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF80u)

/** \brief DF84, FGAC Lookup Table RAM register 2017 */
#define MCDS2P_FGACLUT2017 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF84u)

/** \brief DF88, FGAC Lookup Table RAM register 2018 */
#define MCDS2P_FGACLUT2018 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF88u)

/** \brief DF8C, FGAC Lookup Table RAM register 2019 */
#define MCDS2P_FGACLUT2019 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF8Cu)

/** \brief DF90, FGAC Lookup Table RAM register 2020 */
#define MCDS2P_FGACLUT2020 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF90u)

/** \brief DF94, FGAC Lookup Table RAM register 2021 */
#define MCDS2P_FGACLUT2021 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF94u)

/** \brief DF98, FGAC Lookup Table RAM register 2022 */
#define MCDS2P_FGACLUT2022 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF98u)

/** \brief DF9C, FGAC Lookup Table RAM register 2023 */
#define MCDS2P_FGACLUT2023 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DF9Cu)

/** \brief DFA0, FGAC Lookup Table RAM register 2024 */
#define MCDS2P_FGACLUT2024 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFA0u)

/** \brief DFA4, FGAC Lookup Table RAM register 2025 */
#define MCDS2P_FGACLUT2025 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFA4u)

/** \brief DFA8, FGAC Lookup Table RAM register 2026 */
#define MCDS2P_FGACLUT2026 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFA8u)

/** \brief DFAC, FGAC Lookup Table RAM register 2027 */
#define MCDS2P_FGACLUT2027 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFACu)

/** \brief DFB0, FGAC Lookup Table RAM register 2028 */
#define MCDS2P_FGACLUT2028 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFB0u)

/** \brief DFB4, FGAC Lookup Table RAM register 2029 */
#define MCDS2P_FGACLUT2029 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFB4u)

/** \brief DFB8, FGAC Lookup Table RAM register 2030 */
#define MCDS2P_FGACLUT2030 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFB8u)

/** \brief DFBC, FGAC Lookup Table RAM register 2031 */
#define MCDS2P_FGACLUT2031 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFBCu)

/** \brief DFC0, FGAC Lookup Table RAM register 2032 */
#define MCDS2P_FGACLUT2032 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFC0u)

/** \brief DFC4, FGAC Lookup Table RAM register 2033 */
#define MCDS2P_FGACLUT2033 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFC4u)

/** \brief DFC8, FGAC Lookup Table RAM register 2034 */
#define MCDS2P_FGACLUT2034 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFC8u)

/** \brief DFCC, FGAC Lookup Table RAM register 2035 */
#define MCDS2P_FGACLUT2035 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFCCu)

/** \brief DFD0, FGAC Lookup Table RAM register 2036 */
#define MCDS2P_FGACLUT2036 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFD0u)

/** \brief DFD4, FGAC Lookup Table RAM register 2037 */
#define MCDS2P_FGACLUT2037 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFD4u)

/** \brief DFD8, FGAC Lookup Table RAM register 2038 */
#define MCDS2P_FGACLUT2038 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFD8u)

/** \brief DFDC, FGAC Lookup Table RAM register 2039 */
#define MCDS2P_FGACLUT2039 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFDCu)

/** \brief DFE0, FGAC Lookup Table RAM register 2040 */
#define MCDS2P_FGACLUT2040 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFE0u)

/** \brief DFE4, FGAC Lookup Table RAM register 2041 */
#define MCDS2P_FGACLUT2041 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFE4u)

/** \brief DFE8, FGAC Lookup Table RAM register 2042 */
#define MCDS2P_FGACLUT2042 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFE8u)

/** \brief DFEC, FGAC Lookup Table RAM register 2043 */
#define MCDS2P_FGACLUT2043 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFECu)

/** \brief DFF0, FGAC Lookup Table RAM register 2044 */
#define MCDS2P_FGACLUT2044 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFF0u)

/** \brief DFF4, FGAC Lookup Table RAM register 2045 */
#define MCDS2P_FGACLUT2045 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFF4u)

/** \brief DFF8, FGAC Lookup Table RAM register 2046 */
#define MCDS2P_FGACLUT2046 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFF8u)

/** \brief DFFC, FGAC Lookup Table RAM register 2047 */
#define MCDS2P_FGACLUT2047 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA04DFFCu)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Mcds4p2p_Registers_Cfg_Mcds4p
 * \{  */
/** \brief 0, Clock Control Register */
#define MCDS4P_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_CLC*)0xFA000000u)

/** \brief 4, OCDS Control and Status Register */
#define MCDS4P_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_OCS*)0xFA000004u)

/** \brief 8, Module Identification Register */
#define MCDS4P_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ID*)0xFA000008u)

/** \brief 14, TMUX Trace Source Control */
#define MCDS4P_MUX /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MUX*)0xFA000014u)

/** \brief 20, TCMUX and SRI Trace Source Control */
#define MCDS4P_MUXTCRC /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MUXTCRC*)0xFA000020u)

/** \brief 24, Trace source selection lock  */
#define MCDS4P_MUXLOCK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MUXLOCK*)0xFA000024u)

/** \brief 30, PAL timer */
#define MCDS4P_PALTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_PALTIMER*)0xFA000030u)

/** \brief C0, Write access enable register A */
#define MCDS4P_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_WRA*)0xFA0000C0u)

/** \brief C4, Write access enable register B */
#define MCDS4P_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_WRB_FPI*)0xFA0000C4u)

/** \brief C8, Read access enable register A */
#define MCDS4P_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_RDA*)0xFA0000C8u)

/** \brief CC, Read access enable register B */
#define MCDS4P_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_RDB_FPI*)0xFA0000CCu)

/** \brief D0, VM access enable register */
#define MCDS4P_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_VM*)0xFA0000D0u)

/** \brief D4, PRS access enable register */
#define MCDS4P_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_ACCEN_PRS*)0xFA0000D4u)

/** \brief E0, PROT Register Safe Endinit */
#define MCDS4P_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_PROT*)0xFA0000E0u)

/** \brief F0, Reset Control Register A */
#define MCDS4P_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_RST_CTRLA*)0xFA0000F0u)

/** \brief F4, Reset Control Register B */
#define MCDS4P_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_RST_CTRLB*)0xFA0000F4u)

/** \brief F8, Reset Status Register */
#define MCDS4P_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_RST_STAT*)0xFA0000F8u)

/** \brief 200, Trace memory Write Pointer */
#define MCDS4P_FIFONOW /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFONOW*)0xFA000200u)

/** \brief 204, Trace Buffer Bottom Register */
#define MCDS4P_FIFOBOT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOBOT*)0xFA000204u)

/** \brief 208, Trace Buffer PRE/POST Register */
#define MCDS4P_FIFOPRE /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOPRE*)0xFA000208u)

/** \brief 20C, Trace Buffer Top Register */
#define MCDS4P_FIFOTOP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOTOP*)0xFA00020Cu)

/** \brief 210, Trace Buffer Control Register */
#define MCDS4P_FIFOCTL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOCTL*)0xFA000210u)

/** \brief 21C, FIFO Overflow Counter Register */
#define MCDS4P_FIFOOVRCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FIFOOVRCNT*)0xFA00021Cu)

/** \brief 224, Trace Buffer Fill Level  */
#define MCDS4P_TBUFFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TBUFFLV*)0xFA000224u)

/** \brief 228, TBUF watermark level */
#define MCDS4P_TBUFWMLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TBUFWMLV*)0xFA000228u)

/** \brief 22C, Trace Buffer Read Pointer  */
#define MCDS4P_TBUFRDNOW /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TBUFRDNOW*)0xFA00022Cu)

/** \brief 400, Reference Clock Counter Register */
#define MCDS4P_TSUREFCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TSUREFCNT*)0xFA000400u)

/** \brief 404, Clock Prescaler Register */
#define MCDS4P_TSUPRSCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TSUPRSCL*)0xFA000404u)

/** \brief 408, MCDS Clock Counter Register */
#define MCDS4P_TSUEMUCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TSUEMUCNT*)0xFA000408u)

/** \brief 800, MCX EVT Event Definition Register 0 */
#define MCDS4P_MCXEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000800u)

/** \brief 804, MCX EVT Event Definition Register 1 */
#define MCDS4P_MCXEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000804u)

/** \brief 808, MCX EVT Event Definition Register 2 */
#define MCDS4P_MCXEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000808u)

/** \brief 80C, MCX EVT Event Definition Register 3 */
#define MCDS4P_MCXEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA00080Cu)

/** \brief 810, MCX EVT Event Definition Register 4 */
#define MCDS4P_MCXEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000810u)

/** \brief 814, MCX EVT Event Definition Register 5 */
#define MCDS4P_MCXEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000814u)

/** \brief 818, MCX EVT Event Definition Register 6 */
#define MCDS4P_MCXEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000818u)

/** \brief 81C, MCX EVT Event Definition Register 7 */
#define MCDS4P_MCXEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA00081Cu)

/** \brief 820, MCX EVT Event Definition Register 8 */
#define MCDS4P_MCXEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000820u)

/** \brief 824, MCX EVT Event Definition Register 9 */
#define MCDS4P_MCXEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000824u)

/** \brief 828, MCX EVT Event Definition Register 10 */
#define MCDS4P_MCXEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000828u)

/** \brief 82C, MCX EVT Event Definition Register 11 */
#define MCDS4P_MCXEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA00082Cu)

/** \brief 830, MCX EVT Event Definition Register 12 */
#define MCDS4P_MCXEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000830u)

/** \brief 834, MCX EVT Event Definition Register 13 */
#define MCDS4P_MCXEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000834u)

/** \brief 838, MCX EVT Event Definition Register 14 */
#define MCDS4P_MCXEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000838u)

/** \brief 83C, MCX EVT Event Definition Register 15 */
#define MCDS4P_MCXEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA00083Cu)

/** \brief 840, MCX EVT Event Definition Register 16 */
#define MCDS4P_MCXEVT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000840u)

/** \brief 844, MCX EVT Event Definition Register 17 */
#define MCDS4P_MCXEVT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000844u)

/** \brief 848, MCX EVT Event Definition Register 18 */
#define MCDS4P_MCXEVT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000848u)

/** \brief 84C, MCX EVT Event Definition Register 19 */
#define MCDS4P_MCXEVT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA00084Cu)

/** \brief 850, MCX EVT Event Definition Register 20 */
#define MCDS4P_MCXEVT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000850u)

/** \brief 854, MCX EVT Event Definition Register 21 */
#define MCDS4P_MCXEVT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000854u)

/** \brief 858, MCX EVT Event Definition Register 22 */
#define MCDS4P_MCXEVT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA000858u)

/** \brief 85C, MCX EVT Event Definition Register 23 */
#define MCDS4P_MCXEVT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXEVT*)0xFA00085Cu)

/** \brief 880, MCX ACT Action Definition Register 0 */
#define MCDS4P_MCXACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000880u)

/** \brief 884, MCX ACT Action Definition Register 1 */
#define MCDS4P_MCXACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000884u)

/** \brief 888, MCX ACT Action Definition Register 2 */
#define MCDS4P_MCXACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000888u)

/** \brief 88C, MCX ACT Action Definition Register 3 */
#define MCDS4P_MCXACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00088Cu)

/** \brief 890, MCX ACT Action Definition Register 4 */
#define MCDS4P_MCXACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000890u)

/** \brief 894, MCX ACT Action Definition Register 5 */
#define MCDS4P_MCXACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000894u)

/** \brief 898, MCX ACT Action Definition Register 6 */
#define MCDS4P_MCXACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000898u)

/** \brief 89C, MCX ACT Action Definition Register 7 */
#define MCDS4P_MCXACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00089Cu)

/** \brief 8A0, MCX ACT Action Definition Register 8 */
#define MCDS4P_MCXACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008A0u)

/** \brief 8A4, MCX ACT Action Definition Register 9 */
#define MCDS4P_MCXACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008A4u)

/** \brief 8A8, MCX ACT Action Definition Register 10 */
#define MCDS4P_MCXACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008A8u)

/** \brief 8AC, MCX ACT Action Definition Register 11 */
#define MCDS4P_MCXACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008ACu)

/** \brief 8B0, MCX ACT Action Definition Register 12 */
#define MCDS4P_MCXACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008B0u)

/** \brief 8B4, MCX ACT Action Definition Register 13 */
#define MCDS4P_MCXACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008B4u)

/** \brief 8B8, MCX ACT Action Definition Register 14 */
#define MCDS4P_MCXACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008B8u)

/** \brief 8BC, MCX ACT Action Definition Register 15 */
#define MCDS4P_MCXACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008BCu)

/** \brief 8C0, MCX ACT Action Definition Register 16 */
#define MCDS4P_MCXACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008C0u)

/** \brief 8C4, MCX ACT Action Definition Register 17 */
#define MCDS4P_MCXACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008C4u)

/** \brief 8C8, MCX ACT Action Definition Register 18 */
#define MCDS4P_MCXACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008C8u)

/** \brief 8CC, MCX ACT Action Definition Register 19 */
#define MCDS4P_MCXACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008CCu)

/** \brief 8D0, MCX ACT Action Definition Register 20 */
#define MCDS4P_MCXACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008D0u)

/** \brief 8D4, MCX ACT Action Definition Register 21 */
#define MCDS4P_MCXACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008D4u)

/** \brief 8D8, MCX ACT Action Definition Register 22 */
#define MCDS4P_MCXACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008D8u)

/** \brief 8DC, MCX ACT Action Definition Register 23 */
#define MCDS4P_MCXACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008DCu)

/** \brief 8E0, MCX ACT Action Definition Register 24 */
#define MCDS4P_MCXACT24 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008E0u)

/** \brief 8E4, MCX ACT Action Definition Register 25 */
#define MCDS4P_MCXACT25 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008E4u)

/** \brief 8E8, MCX ACT Action Definition Register 26 */
#define MCDS4P_MCXACT26 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008E8u)

/** \brief 8EC, MCX ACT Action Definition Register 27 */
#define MCDS4P_MCXACT27 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008ECu)

/** \brief 8F0, MCX ACT Action Definition Register 28 */
#define MCDS4P_MCXACT28 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008F0u)

/** \brief 8F4, MCX ACT Action Definition Register 29 */
#define MCDS4P_MCXACT29 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008F4u)

/** \brief 8F8, MCX ACT Action Definition Register 30 */
#define MCDS4P_MCXACT30 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008F8u)

/** \brief 8FC, MCX ACT Action Definition Register 31 */
#define MCDS4P_MCXACT31 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0008FCu)

/** \brief 900, MCX ACT Action Definition Register 32 */
#define MCDS4P_MCXACT32 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000900u)

/** \brief 904, MCX ACT Action Definition Register 33 */
#define MCDS4P_MCXACT33 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000904u)

/** \brief 908, MCX ACT Action Definition Register 34 */
#define MCDS4P_MCXACT34 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000908u)

/** \brief 90C, MCX ACT Action Definition Register 35 */
#define MCDS4P_MCXACT35 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00090Cu)

/** \brief 910, MCX ACT Action Definition Register 36 */
#define MCDS4P_MCXACT36 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000910u)

/** \brief 914, MCX ACT Action Definition Register 37 */
#define MCDS4P_MCXACT37 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000914u)

/** \brief 918, MCX ACT Action Definition Register 38 */
#define MCDS4P_MCXACT38 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000918u)

/** \brief 91C, MCX ACT Action Definition Register 39 */
#define MCDS4P_MCXACT39 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00091Cu)

/** \brief 920, MCX ACT Action Definition Register 40 */
#define MCDS4P_MCXACT40 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000920u)

/** \brief 924, MCX ACT Action Definition Register 41 */
#define MCDS4P_MCXACT41 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000924u)

/** \brief 928, MCX ACT Action Definition Register 42 */
#define MCDS4P_MCXACT42 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000928u)

/** \brief 92C, MCX ACT Action Definition Register 43 */
#define MCDS4P_MCXACT43 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00092Cu)

/** \brief 930, MCX ACT Action Definition Register 44 */
#define MCDS4P_MCXACT44 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000930u)

/** \brief 934, MCX ACT Action Definition Register 45 */
#define MCDS4P_MCXACT45 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000934u)

/** \brief 938, MCX ACT Action Definition Register 46 */
#define MCDS4P_MCXACT46 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000938u)

/** \brief 93C, MCX ACT Action Definition Register 47 */
#define MCDS4P_MCXACT47 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00093Cu)

/** \brief 940, MCX ACT Action Definition Register 48 */
#define MCDS4P_MCXACT48 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000940u)

/** \brief 944, MCX ACT Action Definition Register 49 */
#define MCDS4P_MCXACT49 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000944u)

/** \brief 948, MCX ACT Action Definition Register 50 */
#define MCDS4P_MCXACT50 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000948u)

/** \brief 94C, MCX ACT Action Definition Register 51 */
#define MCDS4P_MCXACT51 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00094Cu)

/** \brief 950, MCX ACT Action Definition Register 52 */
#define MCDS4P_MCXACT52 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000950u)

/** \brief 954, MCX ACT Action Definition Register 53 */
#define MCDS4P_MCXACT53 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000954u)

/** \brief 958, MCX ACT Action Definition Register 54 */
#define MCDS4P_MCXACT54 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000958u)

/** \brief 95C, MCX ACT Action Definition Register 55 */
#define MCDS4P_MCXACT55 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00095Cu)

/** \brief 960, MCX ACT Action Definition Register 56 */
#define MCDS4P_MCXACT56 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000960u)

/** \brief 964, MCX ACT Action Definition Register 57 */
#define MCDS4P_MCXACT57 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000964u)

/** \brief 968, MCX ACT Action Definition Register 58 */
#define MCDS4P_MCXACT58 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000968u)

/** \brief 96C, MCX ACT Action Definition Register 59 */
#define MCDS4P_MCXACT59 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00096Cu)

/** \brief 970, MCX ACT Action Definition Register 60 */
#define MCDS4P_MCXACT60 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000970u)

/** \brief 974, MCX ACT Action Definition Register 61 */
#define MCDS4P_MCXACT61 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000974u)

/** \brief 978, MCX ACT Action Definition Register 62 */
#define MCDS4P_MCXACT62 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000978u)

/** \brief 97C, MCX ACT Action Definition Register 63 */
#define MCDS4P_MCXACT63 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00097Cu)

/** \brief 980, MCX ACT Action Definition Register 64 */
#define MCDS4P_MCXACT64 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000980u)

/** \brief 984, MCX ACT Action Definition Register 65 */
#define MCDS4P_MCXACT65 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000984u)

/** \brief 988, MCX ACT Action Definition Register 66 */
#define MCDS4P_MCXACT66 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000988u)

/** \brief 98C, MCX ACT Action Definition Register 67 */
#define MCDS4P_MCXACT67 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00098Cu)

/** \brief 990, MCX ACT Action Definition Register 68 */
#define MCDS4P_MCXACT68 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000990u)

/** \brief 994, MCX ACT Action Definition Register 69 */
#define MCDS4P_MCXACT69 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000994u)

/** \brief 998, MCX ACT Action Definition Register 70 */
#define MCDS4P_MCXACT70 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA000998u)

/** \brief 99C, MCX ACT Action Definition Register 71 */
#define MCDS4P_MCXACT71 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA00099Cu)

/** \brief 9A0, MCX ACT Action Definition Register 72 */
#define MCDS4P_MCXACT72 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009A0u)

/** \brief 9A4, MCX ACT Action Definition Register 73 */
#define MCDS4P_MCXACT73 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009A4u)

/** \brief 9A8, MCX ACT Action Definition Register 74 */
#define MCDS4P_MCXACT74 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009A8u)

/** \brief 9AC, MCX ACT Action Definition Register 75 */
#define MCDS4P_MCXACT75 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009ACu)

/** \brief 9B0, MCX ACT Action Definition Register 76 */
#define MCDS4P_MCXACT76 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009B0u)

/** \brief 9B4, MCX ACT Action Definition Register 77 */
#define MCDS4P_MCXACT77 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009B4u)

/** \brief 9B8, MCX ACT Action Definition Register 78 */
#define MCDS4P_MCXACT78 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009B8u)

/** \brief 9BC, MCX ACT Action Definition Register 79 */
#define MCDS4P_MCXACT79 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009BCu)

/** \brief 9C0, MCX ACT Action Definition Register 80 */
#define MCDS4P_MCXACT80 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009C0u)

/** \brief 9C4, MCX ACT Action Definition Register 81 */
#define MCDS4P_MCXACT81 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009C4u)

/** \brief 9C8, MCX ACT Action Definition Register 82 */
#define MCDS4P_MCXACT82 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009C8u)

/** \brief 9CC, MCX ACT Action Definition Register 83 */
#define MCDS4P_MCXACT83 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009CCu)

/** \brief 9D0, MCX ACT Action Definition Register 84 */
#define MCDS4P_MCXACT84 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCXACT*)0xFA0009D0u)

/** \brief A00, MCX CCL Counter Control Register 0 */
#define MCDS4P_MCX0_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A00u)
/** Alias (User Manual Name) for MCDS4P_MCX0_CCL */
#define MCDS4P_MCXCCL0 (MCDS4P_MCX0_CCL)

/** \brief A04, MCX LMT Counter Limit Register 0 */
#define MCDS4P_MCX0_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A04u)
/** Alias (User Manual Name) for MCDS4P_MCX0_LMT */
#define MCDS4P_MCXLMT0 (MCDS4P_MCX0_LMT)

/** \brief A08, MCX CNT Current Count Register 0 */
#define MCDS4P_MCX0_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A08u)
/** Alias (User Manual Name) for MCDS4P_MCX0_CNT */
#define MCDS4P_MCXCNT0 (MCDS4P_MCX0_CNT)

/** \brief A10, MCX CCL Counter Control Register 1 */
#define MCDS4P_MCX1_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A10u)
/** Alias (User Manual Name) for MCDS4P_MCX1_CCL */
#define MCDS4P_MCXCCL1 (MCDS4P_MCX1_CCL)

/** \brief A14, MCX LMT Counter Limit Register 1 */
#define MCDS4P_MCX1_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A14u)
/** Alias (User Manual Name) for MCDS4P_MCX1_LMT */
#define MCDS4P_MCXLMT1 (MCDS4P_MCX1_LMT)

/** \brief A18, MCX CNT Current Count Register 1 */
#define MCDS4P_MCX1_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A18u)
/** Alias (User Manual Name) for MCDS4P_MCX1_CNT */
#define MCDS4P_MCXCNT1 (MCDS4P_MCX1_CNT)

/** \brief A20, MCX CCL Counter Control Register 2 */
#define MCDS4P_MCX2_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A20u)
/** Alias (User Manual Name) for MCDS4P_MCX2_CCL */
#define MCDS4P_MCXCCL2 (MCDS4P_MCX2_CCL)

/** \brief A24, MCX LMT Counter Limit Register 2 */
#define MCDS4P_MCX2_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A24u)
/** Alias (User Manual Name) for MCDS4P_MCX2_LMT */
#define MCDS4P_MCXLMT2 (MCDS4P_MCX2_LMT)

/** \brief A28, MCX CNT Current Count Register 2 */
#define MCDS4P_MCX2_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A28u)
/** Alias (User Manual Name) for MCDS4P_MCX2_CNT */
#define MCDS4P_MCXCNT2 (MCDS4P_MCX2_CNT)

/** \brief A30, MCX CCL Counter Control Register 3 */
#define MCDS4P_MCX3_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A30u)
/** Alias (User Manual Name) for MCDS4P_MCX3_CCL */
#define MCDS4P_MCXCCL3 (MCDS4P_MCX3_CCL)

/** \brief A34, MCX LMT Counter Limit Register 3 */
#define MCDS4P_MCX3_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A34u)
/** Alias (User Manual Name) for MCDS4P_MCX3_LMT */
#define MCDS4P_MCXLMT3 (MCDS4P_MCX3_LMT)

/** \brief A38, MCX CNT Current Count Register 3 */
#define MCDS4P_MCX3_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A38u)
/** Alias (User Manual Name) for MCDS4P_MCX3_CNT */
#define MCDS4P_MCXCNT3 (MCDS4P_MCX3_CNT)

/** \brief A40, MCX CCL Counter Control Register 4 */
#define MCDS4P_MCX4_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A40u)
/** Alias (User Manual Name) for MCDS4P_MCX4_CCL */
#define MCDS4P_MCXCCL4 (MCDS4P_MCX4_CCL)

/** \brief A44, MCX LMT Counter Limit Register 4 */
#define MCDS4P_MCX4_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A44u)
/** Alias (User Manual Name) for MCDS4P_MCX4_LMT */
#define MCDS4P_MCXLMT4 (MCDS4P_MCX4_LMT)

/** \brief A48, MCX CNT Current Count Register 4 */
#define MCDS4P_MCX4_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A48u)
/** Alias (User Manual Name) for MCDS4P_MCX4_CNT */
#define MCDS4P_MCXCNT4 (MCDS4P_MCX4_CNT)

/** \brief A50, MCX CCL Counter Control Register 5 */
#define MCDS4P_MCX5_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A50u)
/** Alias (User Manual Name) for MCDS4P_MCX5_CCL */
#define MCDS4P_MCXCCL5 (MCDS4P_MCX5_CCL)

/** \brief A54, MCX LMT Counter Limit Register 5 */
#define MCDS4P_MCX5_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A54u)
/** Alias (User Manual Name) for MCDS4P_MCX5_LMT */
#define MCDS4P_MCXLMT5 (MCDS4P_MCX5_LMT)

/** \brief A58, MCX CNT Current Count Register 5 */
#define MCDS4P_MCX5_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A58u)
/** Alias (User Manual Name) for MCDS4P_MCX5_CNT */
#define MCDS4P_MCXCNT5 (MCDS4P_MCX5_CNT)

/** \brief A60, MCX CCL Counter Control Register 6 */
#define MCDS4P_MCX6_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A60u)
/** Alias (User Manual Name) for MCDS4P_MCX6_CCL */
#define MCDS4P_MCXCCL6 (MCDS4P_MCX6_CCL)

/** \brief A64, MCX LMT Counter Limit Register 6 */
#define MCDS4P_MCX6_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A64u)
/** Alias (User Manual Name) for MCDS4P_MCX6_LMT */
#define MCDS4P_MCXLMT6 (MCDS4P_MCX6_LMT)

/** \brief A68, MCX CNT Current Count Register 6 */
#define MCDS4P_MCX6_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A68u)
/** Alias (User Manual Name) for MCDS4P_MCX6_CNT */
#define MCDS4P_MCXCNT6 (MCDS4P_MCX6_CNT)

/** \brief A70, MCX CCL Counter Control Register 7 */
#define MCDS4P_MCX7_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A70u)
/** Alias (User Manual Name) for MCDS4P_MCX7_CCL */
#define MCDS4P_MCXCCL7 (MCDS4P_MCX7_CCL)

/** \brief A74, MCX LMT Counter Limit Register 7 */
#define MCDS4P_MCX7_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A74u)
/** Alias (User Manual Name) for MCDS4P_MCX7_LMT */
#define MCDS4P_MCXLMT7 (MCDS4P_MCX7_LMT)

/** \brief A78, MCX CNT Current Count Register 7 */
#define MCDS4P_MCX7_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A78u)
/** Alias (User Manual Name) for MCDS4P_MCX7_CNT */
#define MCDS4P_MCXCNT7 (MCDS4P_MCX7_CNT)

/** \brief A80, MCX CCL Counter Control Register 8 */
#define MCDS4P_MCX8_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A80u)
/** Alias (User Manual Name) for MCDS4P_MCX8_CCL */
#define MCDS4P_MCXCCL8 (MCDS4P_MCX8_CCL)

/** \brief A84, MCX LMT Counter Limit Register 8 */
#define MCDS4P_MCX8_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A84u)
/** Alias (User Manual Name) for MCDS4P_MCX8_LMT */
#define MCDS4P_MCXLMT8 (MCDS4P_MCX8_LMT)

/** \brief A88, MCX CNT Current Count Register 8 */
#define MCDS4P_MCX8_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A88u)
/** Alias (User Manual Name) for MCDS4P_MCX8_CNT */
#define MCDS4P_MCXCNT8 (MCDS4P_MCX8_CNT)

/** \brief A90, MCX CCL Counter Control Register 9 */
#define MCDS4P_MCX9_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000A90u)
/** Alias (User Manual Name) for MCDS4P_MCX9_CCL */
#define MCDS4P_MCXCCL9 (MCDS4P_MCX9_CCL)

/** \brief A94, MCX LMT Counter Limit Register 9 */
#define MCDS4P_MCX9_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000A94u)
/** Alias (User Manual Name) for MCDS4P_MCX9_LMT */
#define MCDS4P_MCXLMT9 (MCDS4P_MCX9_LMT)

/** \brief A98, MCX CNT Current Count Register 9 */
#define MCDS4P_MCX9_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000A98u)
/** Alias (User Manual Name) for MCDS4P_MCX9_CNT */
#define MCDS4P_MCXCNT9 (MCDS4P_MCX9_CNT)

/** \brief AA0, MCX CCL Counter Control Register 10 */
#define MCDS4P_MCX10_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000AA0u)
/** Alias (User Manual Name) for MCDS4P_MCX10_CCL */
#define MCDS4P_MCXCCL10 (MCDS4P_MCX10_CCL)

/** \brief AA4, MCX LMT Counter Limit Register 10 */
#define MCDS4P_MCX10_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000AA4u)
/** Alias (User Manual Name) for MCDS4P_MCX10_LMT */
#define MCDS4P_MCXLMT10 (MCDS4P_MCX10_LMT)

/** \brief AA8, MCX CNT Current Count Register 10 */
#define MCDS4P_MCX10_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000AA8u)
/** Alias (User Manual Name) for MCDS4P_MCX10_CNT */
#define MCDS4P_MCXCNT10 (MCDS4P_MCX10_CNT)

/** \brief AB0, MCX CCL Counter Control Register 11 */
#define MCDS4P_MCX11_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000AB0u)
/** Alias (User Manual Name) for MCDS4P_MCX11_CCL */
#define MCDS4P_MCXCCL11 (MCDS4P_MCX11_CCL)

/** \brief AB4, MCX LMT Counter Limit Register 11 */
#define MCDS4P_MCX11_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000AB4u)
/** Alias (User Manual Name) for MCDS4P_MCX11_LMT */
#define MCDS4P_MCXLMT11 (MCDS4P_MCX11_LMT)

/** \brief AB8, MCX CNT Current Count Register 11 */
#define MCDS4P_MCX11_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000AB8u)
/** Alias (User Manual Name) for MCDS4P_MCX11_CNT */
#define MCDS4P_MCXCNT11 (MCDS4P_MCX11_CNT)

/** \brief AC0, MCX CCL Counter Control Register 12 */
#define MCDS4P_MCX12_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000AC0u)
/** Alias (User Manual Name) for MCDS4P_MCX12_CCL */
#define MCDS4P_MCXCCL12 (MCDS4P_MCX12_CCL)

/** \brief AC4, MCX LMT Counter Limit Register 12 */
#define MCDS4P_MCX12_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000AC4u)
/** Alias (User Manual Name) for MCDS4P_MCX12_LMT */
#define MCDS4P_MCXLMT12 (MCDS4P_MCX12_LMT)

/** \brief AC8, MCX CNT Current Count Register 12 */
#define MCDS4P_MCX12_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000AC8u)
/** Alias (User Manual Name) for MCDS4P_MCX12_CNT */
#define MCDS4P_MCXCNT12 (MCDS4P_MCX12_CNT)

/** \brief AD0, MCX CCL Counter Control Register 13 */
#define MCDS4P_MCX13_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000AD0u)
/** Alias (User Manual Name) for MCDS4P_MCX13_CCL */
#define MCDS4P_MCXCCL13 (MCDS4P_MCX13_CCL)

/** \brief AD4, MCX LMT Counter Limit Register 13 */
#define MCDS4P_MCX13_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000AD4u)
/** Alias (User Manual Name) for MCDS4P_MCX13_LMT */
#define MCDS4P_MCXLMT13 (MCDS4P_MCX13_LMT)

/** \brief AD8, MCX CNT Current Count Register 13 */
#define MCDS4P_MCX13_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000AD8u)
/** Alias (User Manual Name) for MCDS4P_MCX13_CNT */
#define MCDS4P_MCXCNT13 (MCDS4P_MCX13_CNT)

/** \brief AE0, MCX CCL Counter Control Register 14 */
#define MCDS4P_MCX14_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000AE0u)
/** Alias (User Manual Name) for MCDS4P_MCX14_CCL */
#define MCDS4P_MCXCCL14 (MCDS4P_MCX14_CCL)

/** \brief AE4, MCX LMT Counter Limit Register 14 */
#define MCDS4P_MCX14_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000AE4u)
/** Alias (User Manual Name) for MCDS4P_MCX14_LMT */
#define MCDS4P_MCXLMT14 (MCDS4P_MCX14_LMT)

/** \brief AE8, MCX CNT Current Count Register 14 */
#define MCDS4P_MCX14_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000AE8u)
/** Alias (User Manual Name) for MCDS4P_MCX14_CNT */
#define MCDS4P_MCXCNT14 (MCDS4P_MCX14_CNT)

/** \brief AF0, MCX CCL Counter Control Register 15 */
#define MCDS4P_MCX15_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000AF0u)
/** Alias (User Manual Name) for MCDS4P_MCX15_CCL */
#define MCDS4P_MCXCCL15 (MCDS4P_MCX15_CCL)

/** \brief AF4, MCX LMT Counter Limit Register 15 */
#define MCDS4P_MCX15_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000AF4u)
/** Alias (User Manual Name) for MCDS4P_MCX15_LMT */
#define MCDS4P_MCXLMT15 (MCDS4P_MCX15_LMT)

/** \brief AF8, MCX CNT Current Count Register 15 */
#define MCDS4P_MCX15_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000AF8u)
/** Alias (User Manual Name) for MCDS4P_MCX15_CNT */
#define MCDS4P_MCXCNT15 (MCDS4P_MCX15_CNT)

/** \brief B00, MCX CCL Counter Control Register 16 */
#define MCDS4P_MCX16_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B00u)
/** Alias (User Manual Name) for MCDS4P_MCX16_CCL */
#define MCDS4P_MCXCCL16 (MCDS4P_MCX16_CCL)

/** \brief B04, MCX LMT Counter Limit Register 16 */
#define MCDS4P_MCX16_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B04u)
/** Alias (User Manual Name) for MCDS4P_MCX16_LMT */
#define MCDS4P_MCXLMT16 (MCDS4P_MCX16_LMT)

/** \brief B08, MCX CNT Current Count Register 16 */
#define MCDS4P_MCX16_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B08u)
/** Alias (User Manual Name) for MCDS4P_MCX16_CNT */
#define MCDS4P_MCXCNT16 (MCDS4P_MCX16_CNT)

/** \brief B10, MCX CCL Counter Control Register 17 */
#define MCDS4P_MCX17_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B10u)
/** Alias (User Manual Name) for MCDS4P_MCX17_CCL */
#define MCDS4P_MCXCCL17 (MCDS4P_MCX17_CCL)

/** \brief B14, MCX LMT Counter Limit Register 17 */
#define MCDS4P_MCX17_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B14u)
/** Alias (User Manual Name) for MCDS4P_MCX17_LMT */
#define MCDS4P_MCXLMT17 (MCDS4P_MCX17_LMT)

/** \brief B18, MCX CNT Current Count Register 17 */
#define MCDS4P_MCX17_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B18u)
/** Alias (User Manual Name) for MCDS4P_MCX17_CNT */
#define MCDS4P_MCXCNT17 (MCDS4P_MCX17_CNT)

/** \brief B20, MCX CCL Counter Control Register 18 */
#define MCDS4P_MCX18_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B20u)
/** Alias (User Manual Name) for MCDS4P_MCX18_CCL */
#define MCDS4P_MCXCCL18 (MCDS4P_MCX18_CCL)

/** \brief B24, MCX LMT Counter Limit Register 18 */
#define MCDS4P_MCX18_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B24u)
/** Alias (User Manual Name) for MCDS4P_MCX18_LMT */
#define MCDS4P_MCXLMT18 (MCDS4P_MCX18_LMT)

/** \brief B28, MCX CNT Current Count Register 18 */
#define MCDS4P_MCX18_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B28u)
/** Alias (User Manual Name) for MCDS4P_MCX18_CNT */
#define MCDS4P_MCXCNT18 (MCDS4P_MCX18_CNT)

/** \brief B30, MCX CCL Counter Control Register 19 */
#define MCDS4P_MCX19_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B30u)
/** Alias (User Manual Name) for MCDS4P_MCX19_CCL */
#define MCDS4P_MCXCCL19 (MCDS4P_MCX19_CCL)

/** \brief B34, MCX LMT Counter Limit Register 19 */
#define MCDS4P_MCX19_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B34u)
/** Alias (User Manual Name) for MCDS4P_MCX19_LMT */
#define MCDS4P_MCXLMT19 (MCDS4P_MCX19_LMT)

/** \brief B38, MCX CNT Current Count Register 19 */
#define MCDS4P_MCX19_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B38u)
/** Alias (User Manual Name) for MCDS4P_MCX19_CNT */
#define MCDS4P_MCXCNT19 (MCDS4P_MCX19_CNT)

/** \brief B40, MCX CCL Counter Control Register 20 */
#define MCDS4P_MCX20_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B40u)
/** Alias (User Manual Name) for MCDS4P_MCX20_CCL */
#define MCDS4P_MCXCCL20 (MCDS4P_MCX20_CCL)

/** \brief B44, MCX LMT Counter Limit Register 20 */
#define MCDS4P_MCX20_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B44u)
/** Alias (User Manual Name) for MCDS4P_MCX20_LMT */
#define MCDS4P_MCXLMT20 (MCDS4P_MCX20_LMT)

/** \brief B48, MCX CNT Current Count Register 20 */
#define MCDS4P_MCX20_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B48u)
/** Alias (User Manual Name) for MCDS4P_MCX20_CNT */
#define MCDS4P_MCXCNT20 (MCDS4P_MCX20_CNT)

/** \brief B50, MCX CCL Counter Control Register 21 */
#define MCDS4P_MCX21_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B50u)
/** Alias (User Manual Name) for MCDS4P_MCX21_CCL */
#define MCDS4P_MCXCCL21 (MCDS4P_MCX21_CCL)

/** \brief B54, MCX LMT Counter Limit Register 21 */
#define MCDS4P_MCX21_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B54u)
/** Alias (User Manual Name) for MCDS4P_MCX21_LMT */
#define MCDS4P_MCXLMT21 (MCDS4P_MCX21_LMT)

/** \brief B58, MCX CNT Current Count Register 21 */
#define MCDS4P_MCX21_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B58u)
/** Alias (User Manual Name) for MCDS4P_MCX21_CNT */
#define MCDS4P_MCXCNT21 (MCDS4P_MCX21_CNT)

/** \brief B60, MCX CCL Counter Control Register 22 */
#define MCDS4P_MCX22_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B60u)
/** Alias (User Manual Name) for MCDS4P_MCX22_CCL */
#define MCDS4P_MCXCCL22 (MCDS4P_MCX22_CCL)

/** \brief B64, MCX LMT Counter Limit Register 22 */
#define MCDS4P_MCX22_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B64u)
/** Alias (User Manual Name) for MCDS4P_MCX22_LMT */
#define MCDS4P_MCXLMT22 (MCDS4P_MCX22_LMT)

/** \brief B68, MCX CNT Current Count Register 22 */
#define MCDS4P_MCX22_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B68u)
/** Alias (User Manual Name) for MCDS4P_MCX22_CNT */
#define MCDS4P_MCXCNT22 (MCDS4P_MCX22_CNT)

/** \brief B70, MCX CCL Counter Control Register 23 */
#define MCDS4P_MCX23_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B70u)
/** Alias (User Manual Name) for MCDS4P_MCX23_CCL */
#define MCDS4P_MCXCCL23 (MCDS4P_MCX23_CCL)

/** \brief B74, MCX LMT Counter Limit Register 23 */
#define MCDS4P_MCX23_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B74u)
/** Alias (User Manual Name) for MCDS4P_MCX23_LMT */
#define MCDS4P_MCXLMT23 (MCDS4P_MCX23_LMT)

/** \brief B78, MCX CNT Current Count Register 23 */
#define MCDS4P_MCX23_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B78u)
/** Alias (User Manual Name) for MCDS4P_MCX23_CNT */
#define MCDS4P_MCXCNT23 (MCDS4P_MCX23_CNT)

/** \brief B80, MCX CCL Counter Control Register 24 */
#define MCDS4P_MCX24_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B80u)
/** Alias (User Manual Name) for MCDS4P_MCX24_CCL */
#define MCDS4P_MCXCCL24 (MCDS4P_MCX24_CCL)

/** \brief B84, MCX LMT Counter Limit Register 24 */
#define MCDS4P_MCX24_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B84u)
/** Alias (User Manual Name) for MCDS4P_MCX24_LMT */
#define MCDS4P_MCXLMT24 (MCDS4P_MCX24_LMT)

/** \brief B88, MCX CNT Current Count Register 24 */
#define MCDS4P_MCX24_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B88u)
/** Alias (User Manual Name) for MCDS4P_MCX24_CNT */
#define MCDS4P_MCXCNT24 (MCDS4P_MCX24_CNT)

/** \brief B90, MCX CCL Counter Control Register 25 */
#define MCDS4P_MCX25_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000B90u)
/** Alias (User Manual Name) for MCDS4P_MCX25_CCL */
#define MCDS4P_MCXCCL25 (MCDS4P_MCX25_CCL)

/** \brief B94, MCX LMT Counter Limit Register 25 */
#define MCDS4P_MCX25_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000B94u)
/** Alias (User Manual Name) for MCDS4P_MCX25_LMT */
#define MCDS4P_MCXLMT25 (MCDS4P_MCX25_LMT)

/** \brief B98, MCX CNT Current Count Register 25 */
#define MCDS4P_MCX25_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000B98u)
/** Alias (User Manual Name) for MCDS4P_MCX25_CNT */
#define MCDS4P_MCXCNT25 (MCDS4P_MCX25_CNT)

/** \brief BA0, MCX CCL Counter Control Register 26 */
#define MCDS4P_MCX26_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000BA0u)
/** Alias (User Manual Name) for MCDS4P_MCX26_CCL */
#define MCDS4P_MCXCCL26 (MCDS4P_MCX26_CCL)

/** \brief BA4, MCX LMT Counter Limit Register 26 */
#define MCDS4P_MCX26_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000BA4u)
/** Alias (User Manual Name) for MCDS4P_MCX26_LMT */
#define MCDS4P_MCXLMT26 (MCDS4P_MCX26_LMT)

/** \brief BA8, MCX CNT Current Count Register 26 */
#define MCDS4P_MCX26_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000BA8u)
/** Alias (User Manual Name) for MCDS4P_MCX26_CNT */
#define MCDS4P_MCXCNT26 (MCDS4P_MCX26_CNT)

/** \brief BB0, MCX CCL Counter Control Register 27 */
#define MCDS4P_MCX27_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000BB0u)
/** Alias (User Manual Name) for MCDS4P_MCX27_CCL */
#define MCDS4P_MCXCCL27 (MCDS4P_MCX27_CCL)

/** \brief BB4, MCX LMT Counter Limit Register 27 */
#define MCDS4P_MCX27_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000BB4u)
/** Alias (User Manual Name) for MCDS4P_MCX27_LMT */
#define MCDS4P_MCXLMT27 (MCDS4P_MCX27_LMT)

/** \brief BB8, MCX CNT Current Count Register 27 */
#define MCDS4P_MCX27_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000BB8u)
/** Alias (User Manual Name) for MCDS4P_MCX27_CNT */
#define MCDS4P_MCXCNT27 (MCDS4P_MCX27_CNT)

/** \brief BC0, MCX CCL Counter Control Register 28 */
#define MCDS4P_MCX28_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000BC0u)
/** Alias (User Manual Name) for MCDS4P_MCX28_CCL */
#define MCDS4P_MCXCCL28 (MCDS4P_MCX28_CCL)

/** \brief BC4, MCX LMT Counter Limit Register 28 */
#define MCDS4P_MCX28_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000BC4u)
/** Alias (User Manual Name) for MCDS4P_MCX28_LMT */
#define MCDS4P_MCXLMT28 (MCDS4P_MCX28_LMT)

/** \brief BC8, MCX CNT Current Count Register 28 */
#define MCDS4P_MCX28_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000BC8u)
/** Alias (User Manual Name) for MCDS4P_MCX28_CNT */
#define MCDS4P_MCXCNT28 (MCDS4P_MCX28_CNT)

/** \brief BD0, MCX CCL Counter Control Register 29 */
#define MCDS4P_MCX29_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000BD0u)
/** Alias (User Manual Name) for MCDS4P_MCX29_CCL */
#define MCDS4P_MCXCCL29 (MCDS4P_MCX29_CCL)

/** \brief BD4, MCX LMT Counter Limit Register 29 */
#define MCDS4P_MCX29_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000BD4u)
/** Alias (User Manual Name) for MCDS4P_MCX29_LMT */
#define MCDS4P_MCXLMT29 (MCDS4P_MCX29_LMT)

/** \brief BD8, MCX CNT Current Count Register 29 */
#define MCDS4P_MCX29_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000BD8u)
/** Alias (User Manual Name) for MCDS4P_MCX29_CNT */
#define MCDS4P_MCXCNT29 (MCDS4P_MCX29_CNT)

/** \brief BE0, MCX CCL Counter Control Register 30 */
#define MCDS4P_MCX30_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000BE0u)
/** Alias (User Manual Name) for MCDS4P_MCX30_CCL */
#define MCDS4P_MCXCCL30 (MCDS4P_MCX30_CCL)

/** \brief BE4, MCX LMT Counter Limit Register 30 */
#define MCDS4P_MCX30_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000BE4u)
/** Alias (User Manual Name) for MCDS4P_MCX30_LMT */
#define MCDS4P_MCXLMT30 (MCDS4P_MCX30_LMT)

/** \brief BE8, MCX CNT Current Count Register 30 */
#define MCDS4P_MCX30_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000BE8u)
/** Alias (User Manual Name) for MCDS4P_MCX30_CNT */
#define MCDS4P_MCXCNT30 (MCDS4P_MCX30_CNT)

/** \brief BF0, MCX CCL Counter Control Register 31 */
#define MCDS4P_MCX31_CCL /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CCL*)0xFA000BF0u)
/** Alias (User Manual Name) for MCDS4P_MCX31_CCL */
#define MCDS4P_MCXCCL31 (MCDS4P_MCX31_CCL)

/** \brief BF4, MCX LMT Counter Limit Register 31 */
#define MCDS4P_MCX31_LMT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_LMT*)0xFA000BF4u)
/** Alias (User Manual Name) for MCDS4P_MCX31_LMT */
#define MCDS4P_MCXLMT31 (MCDS4P_MCX31_LMT)

/** \brief BF8, MCX CNT Current Count Register 31 */
#define MCDS4P_MCX31_CNT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_MCX_CNT*)0xFA000BF8u)
/** Alias (User Manual Name) for MCDS4P_MCX31_CNT */
#define MCDS4P_MCXCNT31 (MCDS4P_MCX31_CNT)

/** \brief 2000, POB DCSTS Debug Status Register */
#define MCDS4P_TCXDCSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCTS*)0xFA002000u)

/** \brief 2008, POB CIP Current Instruction Pointer */
#define MCDS4P_TCXCIP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCIP*)0xFA002008u)

/** \brief 200C, POB CFT Compact Function Trace Register */
#define MCDS4P_TCXCFT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCFT*)0xFA00200Cu)

/** \brief 2010, POB Address Alias Register */
#define MCDS4P_TCXADRALIAS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCADRALIAS*)0xFA002010u)

/** \brief 2020, POB DCUBND Comparator Bound Register 0 */
#define MCDS4P_TCXDCU0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA002020u)
/** Alias (User Manual Name) for MCDS4P_TCXDCU0_BND */
#define MCDS4P_TCXDCUBND0 (MCDS4P_TCXDCU0_BND)

/** \brief 2024, POB DCURNG Comparator Range Register 0 */
#define MCDS4P_TCXDCU0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA002024u)
/** Alias (User Manual Name) for MCDS4P_TCXDCU0_RNG */
#define MCDS4P_TCXDCURNG0 (MCDS4P_TCXDCU0_RNG)

/** \brief 2028, POB DCUMSK Comparator Mask Register 0 */
#define MCDS4P_TCXDCU0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA002028u)
/** Alias (User Manual Name) for MCDS4P_TCXDCU0_MSK */
#define MCDS4P_TCXDCUMSK0 (MCDS4P_TCXDCU0_MSK)

/** \brief 2030, POB DCUBND Comparator Bound Register 1 */
#define MCDS4P_TCXDCU1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA002030u)
/** Alias (User Manual Name) for MCDS4P_TCXDCU1_BND */
#define MCDS4P_TCXDCUBND1 (MCDS4P_TCXDCU1_BND)

/** \brief 2034, POB DCURNG Comparator Range Register 1 */
#define MCDS4P_TCXDCU1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA002034u)
/** Alias (User Manual Name) for MCDS4P_TCXDCU1_RNG */
#define MCDS4P_TCXDCURNG1 (MCDS4P_TCXDCU1_RNG)

/** \brief 2038, POB DCUMSK Comparator Mask Register 1 */
#define MCDS4P_TCXDCU1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA002038u)
/** Alias (User Manual Name) for MCDS4P_TCXDCU1_MSK */
#define MCDS4P_TCXDCUMSK1 (MCDS4P_TCXDCU1_MSK)

/** \brief 2210, POB PALBND Lookup Table Base Register 0 */
#define MCDS4P_TCXPAL0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002210u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL0_BND */
#define MCDS4P_TCXPALBND0 (MCDS4P_TCXPAL0_BND)

/** \brief 2214, POB PALRNG Lookup Table Range Register 0 */
#define MCDS4P_TCXPAL0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002214u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL0_RNG */
#define MCDS4P_TCXPALRNG0 (MCDS4P_TCXPAL0_RNG)

/** \brief 2218, POB PALMAP Lookup Table Mapping Register 0 */
#define MCDS4P_TCXPAL0_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002218u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL0_MAP */
#define MCDS4P_TCXPALMAP0 (MCDS4P_TCXPAL0_MAP)

/** \brief 2220, POB PALBND Lookup Table Base Register 1 */
#define MCDS4P_TCXPAL1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002220u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL1_BND */
#define MCDS4P_TCXPALBND1 (MCDS4P_TCXPAL1_BND)

/** \brief 2224, POB PALRNG Lookup Table Range Register 1 */
#define MCDS4P_TCXPAL1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002224u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL1_RNG */
#define MCDS4P_TCXPALRNG1 (MCDS4P_TCXPAL1_RNG)

/** \brief 2228, POB PALMAP Lookup Table Mapping Register 1 */
#define MCDS4P_TCXPAL1_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002228u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL1_MAP */
#define MCDS4P_TCXPALMAP1 (MCDS4P_TCXPAL1_MAP)

/** \brief 2230, POB PALBND Lookup Table Base Register 2 */
#define MCDS4P_TCXPAL2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002230u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL2_BND */
#define MCDS4P_TCXPALBND2 (MCDS4P_TCXPAL2_BND)

/** \brief 2234, POB PALRNG Lookup Table Range Register 2 */
#define MCDS4P_TCXPAL2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002234u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL2_RNG */
#define MCDS4P_TCXPALRNG2 (MCDS4P_TCXPAL2_RNG)

/** \brief 2238, POB PALMAP Lookup Table Mapping Register 2 */
#define MCDS4P_TCXPAL2_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002238u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL2_MAP */
#define MCDS4P_TCXPALMAP2 (MCDS4P_TCXPAL2_MAP)

/** \brief 2240, POB PALBND Lookup Table Base Register 3 */
#define MCDS4P_TCXPAL3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002240u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL3_BND */
#define MCDS4P_TCXPALBND3 (MCDS4P_TCXPAL3_BND)

/** \brief 2244, POB PALRNG Lookup Table Range Register 3 */
#define MCDS4P_TCXPAL3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002244u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL3_RNG */
#define MCDS4P_TCXPALRNG3 (MCDS4P_TCXPAL3_RNG)

/** \brief 2248, POB PALMAP Lookup Table Mapping Register 3 */
#define MCDS4P_TCXPAL3_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002248u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL3_MAP */
#define MCDS4P_TCXPALMAP3 (MCDS4P_TCXPAL3_MAP)

/** \brief 2250, POB PALBND Lookup Table Base Register 4 */
#define MCDS4P_TCXPAL4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002250u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL4_BND */
#define MCDS4P_TCXPALBND4 (MCDS4P_TCXPAL4_BND)

/** \brief 2254, POB PALRNG Lookup Table Range Register 4 */
#define MCDS4P_TCXPAL4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002254u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL4_RNG */
#define MCDS4P_TCXPALRNG4 (MCDS4P_TCXPAL4_RNG)

/** \brief 2258, POB PALMAP Lookup Table Mapping Register 4 */
#define MCDS4P_TCXPAL4_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002258u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL4_MAP */
#define MCDS4P_TCXPALMAP4 (MCDS4P_TCXPAL4_MAP)

/** \brief 2260, POB PALBND Lookup Table Base Register 5 */
#define MCDS4P_TCXPAL5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002260u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL5_BND */
#define MCDS4P_TCXPALBND5 (MCDS4P_TCXPAL5_BND)

/** \brief 2264, POB PALRNG Lookup Table Range Register 5 */
#define MCDS4P_TCXPAL5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002264u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL5_RNG */
#define MCDS4P_TCXPALRNG5 (MCDS4P_TCXPAL5_RNG)

/** \brief 2268, POB PALMAP Lookup Table Mapping Register 5 */
#define MCDS4P_TCXPAL5_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002268u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL5_MAP */
#define MCDS4P_TCXPALMAP5 (MCDS4P_TCXPAL5_MAP)

/** \brief 2270, POB PALBND Lookup Table Base Register 6 */
#define MCDS4P_TCXPAL6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002270u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL6_BND */
#define MCDS4P_TCXPALBND6 (MCDS4P_TCXPAL6_BND)

/** \brief 2274, POB PALRNG Lookup Table Range Register 6 */
#define MCDS4P_TCXPAL6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002274u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL6_RNG */
#define MCDS4P_TCXPALRNG6 (MCDS4P_TCXPAL6_RNG)

/** \brief 2278, POB PALMAP Lookup Table Mapping Register 6 */
#define MCDS4P_TCXPAL6_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002278u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL6_MAP */
#define MCDS4P_TCXPALMAP6 (MCDS4P_TCXPAL6_MAP)

/** \brief 2280, POB PALBND Lookup Table Base Register 7 */
#define MCDS4P_TCXPAL7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA002280u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL7_BND */
#define MCDS4P_TCXPALBND7 (MCDS4P_TCXPAL7_BND)

/** \brief 2284, POB PALRNG Lookup Table Range Register 7 */
#define MCDS4P_TCXPAL7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA002284u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL7_RNG */
#define MCDS4P_TCXPALRNG7 (MCDS4P_TCXPAL7_RNG)

/** \brief 2288, POB PALMAP Lookup Table Mapping Register 7 */
#define MCDS4P_TCXPAL7_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA002288u)
/** Alias (User Manual Name) for MCDS4P_TCXPAL7_MAP */
#define MCDS4P_TCXPALMAP7 (MCDS4P_TCXPAL7_MAP)

/** \brief 2400, POB EABND Comparator Bound Register 0 */
#define MCDS4P_TCXEA0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002400u)
/** Alias (User Manual Name) for MCDS4P_TCXEA0_BND */
#define MCDS4P_TCXEABND0 (MCDS4P_TCXEA0_BND)

/** \brief 2404, POB EARNG Comparator Range Register 0 */
#define MCDS4P_TCXEA0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002404u)
/** Alias (User Manual Name) for MCDS4P_TCXEA0_RNG */
#define MCDS4P_TCXEARNG0 (MCDS4P_TCXEA0_RNG)

/** \brief 2410, POB EABND Comparator Bound Register 1 */
#define MCDS4P_TCXEA1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002410u)
/** Alias (User Manual Name) for MCDS4P_TCXEA1_BND */
#define MCDS4P_TCXEABND1 (MCDS4P_TCXEA1_BND)

/** \brief 2414, POB EARNG Comparator Range Register 1 */
#define MCDS4P_TCXEA1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002414u)
/** Alias (User Manual Name) for MCDS4P_TCXEA1_RNG */
#define MCDS4P_TCXEARNG1 (MCDS4P_TCXEA1_RNG)

/** \brief 2420, POB EABND Comparator Bound Register 2 */
#define MCDS4P_TCXEA2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002420u)
/** Alias (User Manual Name) for MCDS4P_TCXEA2_BND */
#define MCDS4P_TCXEABND2 (MCDS4P_TCXEA2_BND)

/** \brief 2424, POB EARNG Comparator Range Register 2 */
#define MCDS4P_TCXEA2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002424u)
/** Alias (User Manual Name) for MCDS4P_TCXEA2_RNG */
#define MCDS4P_TCXEARNG2 (MCDS4P_TCXEA2_RNG)

/** \brief 2430, POB EABND Comparator Bound Register 3 */
#define MCDS4P_TCXEA3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002430u)
/** Alias (User Manual Name) for MCDS4P_TCXEA3_BND */
#define MCDS4P_TCXEABND3 (MCDS4P_TCXEA3_BND)

/** \brief 2434, POB EARNG Comparator Range Register 3 */
#define MCDS4P_TCXEA3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002434u)
/** Alias (User Manual Name) for MCDS4P_TCXEA3_RNG */
#define MCDS4P_TCXEARNG3 (MCDS4P_TCXEA3_RNG)

/** \brief 2440, POB EABND Comparator Bound Register 4 */
#define MCDS4P_TCXEA4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002440u)
/** Alias (User Manual Name) for MCDS4P_TCXEA4_BND */
#define MCDS4P_TCXEABND4 (MCDS4P_TCXEA4_BND)

/** \brief 2444, POB EARNG Comparator Range Register 4 */
#define MCDS4P_TCXEA4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002444u)
/** Alias (User Manual Name) for MCDS4P_TCXEA4_RNG */
#define MCDS4P_TCXEARNG4 (MCDS4P_TCXEA4_RNG)

/** \brief 2450, POB EABND Comparator Bound Register 5 */
#define MCDS4P_TCXEA5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002450u)
/** Alias (User Manual Name) for MCDS4P_TCXEA5_BND */
#define MCDS4P_TCXEABND5 (MCDS4P_TCXEA5_BND)

/** \brief 2454, POB EARNG Comparator Range Register 5 */
#define MCDS4P_TCXEA5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002454u)
/** Alias (User Manual Name) for MCDS4P_TCXEA5_RNG */
#define MCDS4P_TCXEARNG5 (MCDS4P_TCXEA5_RNG)

/** \brief 2460, POB EABND Comparator Bound Register 6 */
#define MCDS4P_TCXEA6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002460u)
/** Alias (User Manual Name) for MCDS4P_TCXEA6_BND */
#define MCDS4P_TCXEABND6 (MCDS4P_TCXEA6_BND)

/** \brief 2464, POB EARNG Comparator Range Register 6 */
#define MCDS4P_TCXEA6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002464u)
/** Alias (User Manual Name) for MCDS4P_TCXEA6_RNG */
#define MCDS4P_TCXEARNG6 (MCDS4P_TCXEA6_RNG)

/** \brief 2470, POB EABND Comparator Bound Register 7 */
#define MCDS4P_TCXEA7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA002470u)
/** Alias (User Manual Name) for MCDS4P_TCXEA7_BND */
#define MCDS4P_TCXEABND7 (MCDS4P_TCXEA7_BND)

/** \brief 2474, POB EARNG Comparator Range Register 7 */
#define MCDS4P_TCXEA7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA002474u)
/** Alias (User Manual Name) for MCDS4P_TCXEA7_RNG */
#define MCDS4P_TCXEARNG7 (MCDS4P_TCXEA7_RNG)

/** \brief 2480, POB WDBND Comparator Bound Register 0 */
#define MCDS4P_TCXWD0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA002480u)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_BND */
#define MCDS4P_TCXWDBND0 (MCDS4P_TCXWD0_BND)

/** \brief 2484, POB WDHBND Comparator Bound Register 0 */
#define MCDS4P_TCXWD0_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA002484u)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_HBND */
#define MCDS4P_TCXWDHBND0 (MCDS4P_TCXWD0_HBND)

/** \brief 2488, POB WDRNG Comparator Range Register 0 */
#define MCDS4P_TCXWD0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA002488u)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_RNG */
#define MCDS4P_TCXWDRNG0 (MCDS4P_TCXWD0_RNG)

/** \brief 248C, POB WDHRNG Comparator Range Register 0 */
#define MCDS4P_TCXWD0_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA00248Cu)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_HRNG */
#define MCDS4P_TCXWDHRNG0 (MCDS4P_TCXWD0_HRNG)

/** \brief 2490, POB WDMSK Comparator Mask Register 0 */
#define MCDS4P_TCXWD0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA002490u)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_MSK */
#define MCDS4P_TCXWDMSK0 (MCDS4P_TCXWD0_MSK)

/** \brief 2494, POB WDHMSK Comparator Mask Register 0 */
#define MCDS4P_TCXWD0_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA002494u)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_HMSK */
#define MCDS4P_TCXWDHMSK0 (MCDS4P_TCXWD0_HMSK)

/** \brief 249C, POB WDSGN Comparator Sign Register 0 */
#define MCDS4P_TCXWD0_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA00249Cu)
/** Alias (User Manual Name) for MCDS4P_TCXWD0_SGN */
#define MCDS4P_TCXWDSGN0 (MCDS4P_TCXWD0_SGN)

/** \brief 24A0, POB WDBND Comparator Bound Register 1 */
#define MCDS4P_TCXWD1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0024A0u)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_BND */
#define MCDS4P_TCXWDBND1 (MCDS4P_TCXWD1_BND)

/** \brief 24A4, POB WDHBND Comparator Bound Register 1 */
#define MCDS4P_TCXWD1_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0024A4u)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_HBND */
#define MCDS4P_TCXWDHBND1 (MCDS4P_TCXWD1_HBND)

/** \brief 24A8, POB WDRNG Comparator Range Register 1 */
#define MCDS4P_TCXWD1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0024A8u)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_RNG */
#define MCDS4P_TCXWDRNG1 (MCDS4P_TCXWD1_RNG)

/** \brief 24AC, POB WDHRNG Comparator Range Register 1 */
#define MCDS4P_TCXWD1_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0024ACu)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_HRNG */
#define MCDS4P_TCXWDHRNG1 (MCDS4P_TCXWD1_HRNG)

/** \brief 24B0, POB WDMSK Comparator Mask Register 1 */
#define MCDS4P_TCXWD1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0024B0u)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_MSK */
#define MCDS4P_TCXWDMSK1 (MCDS4P_TCXWD1_MSK)

/** \brief 24B4, POB WDHMSK Comparator Mask Register 1 */
#define MCDS4P_TCXWD1_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0024B4u)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_HMSK */
#define MCDS4P_TCXWDHMSK1 (MCDS4P_TCXWD1_HMSK)

/** \brief 24BC, POB WDSGN Comparator Sign Register 1 */
#define MCDS4P_TCXWD1_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0024BCu)
/** Alias (User Manual Name) for MCDS4P_TCXWD1_SGN */
#define MCDS4P_TCXWDSGN1 (MCDS4P_TCXWD1_SGN)

/** \brief 24C0, POB WDBND Comparator Bound Register 2 */
#define MCDS4P_TCXWD2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0024C0u)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_BND */
#define MCDS4P_TCXWDBND2 (MCDS4P_TCXWD2_BND)

/** \brief 24C4, POB WDHBND Comparator Bound Register 2 */
#define MCDS4P_TCXWD2_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0024C4u)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_HBND */
#define MCDS4P_TCXWDHBND2 (MCDS4P_TCXWD2_HBND)

/** \brief 24C8, POB WDRNG Comparator Range Register 2 */
#define MCDS4P_TCXWD2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0024C8u)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_RNG */
#define MCDS4P_TCXWDRNG2 (MCDS4P_TCXWD2_RNG)

/** \brief 24CC, POB WDHRNG Comparator Range Register 2 */
#define MCDS4P_TCXWD2_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0024CCu)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_HRNG */
#define MCDS4P_TCXWDHRNG2 (MCDS4P_TCXWD2_HRNG)

/** \brief 24D0, POB WDMSK Comparator Mask Register 2 */
#define MCDS4P_TCXWD2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0024D0u)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_MSK */
#define MCDS4P_TCXWDMSK2 (MCDS4P_TCXWD2_MSK)

/** \brief 24D4, POB WDHMSK Comparator Mask Register 2 */
#define MCDS4P_TCXWD2_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0024D4u)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_HMSK */
#define MCDS4P_TCXWDHMSK2 (MCDS4P_TCXWD2_HMSK)

/** \brief 24DC, POB WDSGN Comparator Sign Register 2 */
#define MCDS4P_TCXWD2_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0024DCu)
/** Alias (User Manual Name) for MCDS4P_TCXWD2_SGN */
#define MCDS4P_TCXWDSGN2 (MCDS4P_TCXWD2_SGN)

/** \brief 24E0, POB WDBND Comparator Bound Register 3 */
#define MCDS4P_TCXWD3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0024E0u)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_BND */
#define MCDS4P_TCXWDBND3 (MCDS4P_TCXWD3_BND)

/** \brief 24E4, POB WDHBND Comparator Bound Register 3 */
#define MCDS4P_TCXWD3_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0024E4u)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_HBND */
#define MCDS4P_TCXWDHBND3 (MCDS4P_TCXWD3_HBND)

/** \brief 24E8, POB WDRNG Comparator Range Register 3 */
#define MCDS4P_TCXWD3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0024E8u)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_RNG */
#define MCDS4P_TCXWDRNG3 (MCDS4P_TCXWD3_RNG)

/** \brief 24EC, POB WDHRNG Comparator Range Register 3 */
#define MCDS4P_TCXWD3_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0024ECu)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_HRNG */
#define MCDS4P_TCXWDHRNG3 (MCDS4P_TCXWD3_HRNG)

/** \brief 24F0, POB WDMSK Comparator Mask Register 3 */
#define MCDS4P_TCXWD3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0024F0u)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_MSK */
#define MCDS4P_TCXWDMSK3 (MCDS4P_TCXWD3_MSK)

/** \brief 24F4, POB WDHMSK Comparator Mask Register 3 */
#define MCDS4P_TCXWD3_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0024F4u)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_HMSK */
#define MCDS4P_TCXWDHMSK3 (MCDS4P_TCXWD3_HMSK)

/** \brief 24FC, POB WDSGN Comparator Sign Register 3 */
#define MCDS4P_TCXWD3_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0024FCu)
/** Alias (User Manual Name) for MCDS4P_TCXWD3_SGN */
#define MCDS4P_TCXWDSGN3 (MCDS4P_TCXWD3_SGN)

/** \brief 2500, POB ACBND Comparator Bound Register 0 */
#define MCDS4P_TCXAC0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA002500u)
/** Alias (User Manual Name) for MCDS4P_TCXAC0_BND */
#define MCDS4P_TCXACBND0 (MCDS4P_TCXAC0_BND)

/** \brief 2504, POB ACRNG Comparator Range Register 0 */
#define MCDS4P_TCXAC0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA002504u)
/** Alias (User Manual Name) for MCDS4P_TCXAC0_RNG */
#define MCDS4P_TCXACRNG0 (MCDS4P_TCXAC0_RNG)

/** \brief 2508, POB ACMSK Comparator Mask Register 0 */
#define MCDS4P_TCXAC0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA002508u)
/** Alias (User Manual Name) for MCDS4P_TCXAC0_MSK */
#define MCDS4P_TCXACMSK0 (MCDS4P_TCXAC0_MSK)

/** \brief 2510, POB ACBND Comparator Bound Register 1 */
#define MCDS4P_TCXAC1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA002510u)
/** Alias (User Manual Name) for MCDS4P_TCXAC1_BND */
#define MCDS4P_TCXACBND1 (MCDS4P_TCXAC1_BND)

/** \brief 2514, POB ACRNG Comparator Range Register 1 */
#define MCDS4P_TCXAC1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA002514u)
/** Alias (User Manual Name) for MCDS4P_TCXAC1_RNG */
#define MCDS4P_TCXACRNG1 (MCDS4P_TCXAC1_RNG)

/** \brief 2518, POB ACMSK Comparator Mask Register 1 */
#define MCDS4P_TCXAC1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA002518u)
/** Alias (User Manual Name) for MCDS4P_TCXAC1_MSK */
#define MCDS4P_TCXACMSK1 (MCDS4P_TCXAC1_MSK)

/** \brief 2520, POB ACBND Comparator Bound Register 2 */
#define MCDS4P_TCXAC2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA002520u)
/** Alias (User Manual Name) for MCDS4P_TCXAC2_BND */
#define MCDS4P_TCXACBND2 (MCDS4P_TCXAC2_BND)

/** \brief 2524, POB ACRNG Comparator Range Register 2 */
#define MCDS4P_TCXAC2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA002524u)
/** Alias (User Manual Name) for MCDS4P_TCXAC2_RNG */
#define MCDS4P_TCXACRNG2 (MCDS4P_TCXAC2_RNG)

/** \brief 2528, POB ACMSK Comparator Mask Register 2 */
#define MCDS4P_TCXAC2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA002528u)
/** Alias (User Manual Name) for MCDS4P_TCXAC2_MSK */
#define MCDS4P_TCXACMSK2 (MCDS4P_TCXAC2_MSK)

/** \brief 2530, POB ACBND Comparator Bound Register 3 */
#define MCDS4P_TCXAC3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA002530u)
/** Alias (User Manual Name) for MCDS4P_TCXAC3_BND */
#define MCDS4P_TCXACBND3 (MCDS4P_TCXAC3_BND)

/** \brief 2534, POB ACRNG Comparator Range Register 3 */
#define MCDS4P_TCXAC3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA002534u)
/** Alias (User Manual Name) for MCDS4P_TCXAC3_RNG */
#define MCDS4P_TCXACRNG3 (MCDS4P_TCXAC3_RNG)

/** \brief 2538, POB ACMSK Comparator Mask Register 3 */
#define MCDS4P_TCXAC3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA002538u)
/** Alias (User Manual Name) for MCDS4P_TCXAC3_MSK */
#define MCDS4P_TCXACMSK3 (MCDS4P_TCXAC3_MSK)

/** \brief 2580, POB DTU FIFOs Fill Level */
#define MCDS4P_TCXDTUFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDTUFLV*)0xFA002580u)

/** \brief 2800, POB EVT Event Definition Register 0 */
#define MCDS4P_TCXEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002800u)

/** \brief 2804, POB EVT Event Definition Register 1 */
#define MCDS4P_TCXEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002804u)

/** \brief 2808, POB EVT Event Definition Register 2 */
#define MCDS4P_TCXEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002808u)

/** \brief 280C, POB EVT Event Definition Register 3 */
#define MCDS4P_TCXEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00280Cu)

/** \brief 2810, POB EVT Event Definition Register 4 */
#define MCDS4P_TCXEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002810u)

/** \brief 2814, POB EVT Event Definition Register 5 */
#define MCDS4P_TCXEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002814u)

/** \brief 2818, POB EVT Event Definition Register 6 */
#define MCDS4P_TCXEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002818u)

/** \brief 281C, POB EVT Event Definition Register 7 */
#define MCDS4P_TCXEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00281Cu)

/** \brief 2820, POB EVT Event Definition Register 8 */
#define MCDS4P_TCXEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002820u)

/** \brief 2824, POB EVT Event Definition Register 9 */
#define MCDS4P_TCXEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002824u)

/** \brief 2828, POB EVT Event Definition Register 10 */
#define MCDS4P_TCXEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002828u)

/** \brief 282C, POB EVT Event Definition Register 11 */
#define MCDS4P_TCXEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00282Cu)

/** \brief 2830, POB EVT Event Definition Register 12 */
#define MCDS4P_TCXEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002830u)

/** \brief 2834, POB EVT Event Definition Register 13 */
#define MCDS4P_TCXEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002834u)

/** \brief 2838, POB EVT Event Definition Register 14 */
#define MCDS4P_TCXEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA002838u)

/** \brief 283C, POB EVT Event Definition Register 15 */
#define MCDS4P_TCXEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00283Cu)

/** \brief 2880, POB ACT Action Definition Register 0 */
#define MCDS4P_TCXACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA002880u)

/** \brief 2884, POB ACT Action Definition Register 1 */
#define MCDS4P_TCXACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA002884u)

/** \brief 2888, POB ACT Action Definition Register 2 */
#define MCDS4P_TCXACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA002888u)

/** \brief 288C, POB ACT Action Definition Register 3 */
#define MCDS4P_TCXACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00288Cu)

/** \brief 2890, POB ACT Action Definition Register 4 */
#define MCDS4P_TCXACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA002890u)

/** \brief 2894, POB ACT Action Definition Register 5 */
#define MCDS4P_TCXACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA002894u)

/** \brief 2898, POB ACT Action Definition Register 6 */
#define MCDS4P_TCXACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA002898u)

/** \brief 289C, POB ACT Action Definition Register 7 */
#define MCDS4P_TCXACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00289Cu)

/** \brief 28A0, POB ACT Action Definition Register 8 */
#define MCDS4P_TCXACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028A0u)

/** \brief 28A4, POB ACT Action Definition Register 9 */
#define MCDS4P_TCXACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028A4u)

/** \brief 28A8, POB ACT Action Definition Register 10 */
#define MCDS4P_TCXACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028A8u)

/** \brief 28AC, POB ACT Action Definition Register 11 */
#define MCDS4P_TCXACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028ACu)

/** \brief 28B0, POB ACT Action Definition Register 12 */
#define MCDS4P_TCXACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028B0u)

/** \brief 28B4, POB ACT Action Definition Register 13 */
#define MCDS4P_TCXACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028B4u)

/** \brief 28B8, POB ACT Action Definition Register 14 */
#define MCDS4P_TCXACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028B8u)

/** \brief 28BC, POB ACT Action Definition Register 15 */
#define MCDS4P_TCXACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028BCu)

/** \brief 28C0, POB ACT Action Definition Register 16 */
#define MCDS4P_TCXACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028C0u)

/** \brief 28C4, POB ACT Action Definition Register 17 */
#define MCDS4P_TCXACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028C4u)

/** \brief 28C8, POB ACT Action Definition Register 18 */
#define MCDS4P_TCXACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028C8u)

/** \brief 28CC, POB ACT Action Definition Register 19 */
#define MCDS4P_TCXACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028CCu)

/** \brief 28D0, POB ACT Action Definition Register 20 */
#define MCDS4P_TCXACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028D0u)

/** \brief 28D4, POB ACT Action Definition Register 21 */
#define MCDS4P_TCXACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028D4u)

/** \brief 28D8, POB ACT Action Definition Register 22 */
#define MCDS4P_TCXACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028D8u)

/** \brief 28DC, POB ACT Action Definition Register 23 */
#define MCDS4P_TCXACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0028DCu)

/** \brief 3000, POB IPBND Comparator Bound Register 0 */
#define MCDS4P_TCXIP0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA003000u)
/** Alias (User Manual Name) for MCDS4P_TCXIP0_BND */
#define MCDS4P_TCXIPBND0 (MCDS4P_TCXIP0_BND)

/** \brief 3004, POB IPRNG Comparator Range Register 0 */
#define MCDS4P_TCXIP0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA003004u)
/** Alias (User Manual Name) for MCDS4P_TCXIP0_RNG */
#define MCDS4P_TCXIPRNG0 (MCDS4P_TCXIP0_RNG)

/** \brief 3010, POB IPBND Comparator Bound Register 1 */
#define MCDS4P_TCXIP1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA003010u)
/** Alias (User Manual Name) for MCDS4P_TCXIP1_BND */
#define MCDS4P_TCXIPBND1 (MCDS4P_TCXIP1_BND)

/** \brief 3014, POB IPRNG Comparator Range Register 1 */
#define MCDS4P_TCXIP1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA003014u)
/** Alias (User Manual Name) for MCDS4P_TCXIP1_RNG */
#define MCDS4P_TCXIPRNG1 (MCDS4P_TCXIP1_RNG)

/** \brief 3020, POB IPBND Comparator Bound Register 2 */
#define MCDS4P_TCXIP2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA003020u)
/** Alias (User Manual Name) for MCDS4P_TCXIP2_BND */
#define MCDS4P_TCXIPBND2 (MCDS4P_TCXIP2_BND)

/** \brief 3024, POB IPRNG Comparator Range Register 2 */
#define MCDS4P_TCXIP2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA003024u)
/** Alias (User Manual Name) for MCDS4P_TCXIP2_RNG */
#define MCDS4P_TCXIPRNG2 (MCDS4P_TCXIP2_RNG)

/** \brief 3030, POB IPBND Comparator Bound Register 3 */
#define MCDS4P_TCXIP3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA003030u)
/** Alias (User Manual Name) for MCDS4P_TCXIP3_BND */
#define MCDS4P_TCXIPBND3 (MCDS4P_TCXIP3_BND)

/** \brief 3034, POB IPRNG Comparator Range Register 3 */
#define MCDS4P_TCXIP3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA003034u)
/** Alias (User Manual Name) for MCDS4P_TCXIP3_RNG */
#define MCDS4P_TCXIPRNG3 (MCDS4P_TCXIP3_RNG)

/** \brief 3040, POB IPBND Comparator Bound Register 4 */
#define MCDS4P_TCXIP4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA003040u)
/** Alias (User Manual Name) for MCDS4P_TCXIP4_BND */
#define MCDS4P_TCXIPBND4 (MCDS4P_TCXIP4_BND)

/** \brief 3044, POB IPRNG Comparator Range Register 4 */
#define MCDS4P_TCXIP4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA003044u)
/** Alias (User Manual Name) for MCDS4P_TCXIP4_RNG */
#define MCDS4P_TCXIPRNG4 (MCDS4P_TCXIP4_RNG)

/** \brief 3050, POB IPBND Comparator Bound Register 5 */
#define MCDS4P_TCXIP5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA003050u)
/** Alias (User Manual Name) for MCDS4P_TCXIP5_BND */
#define MCDS4P_TCXIPBND5 (MCDS4P_TCXIP5_BND)

/** \brief 3054, POB IPRNG Comparator Range Register 5 */
#define MCDS4P_TCXIP5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA003054u)
/** Alias (User Manual Name) for MCDS4P_TCXIP5_RNG */
#define MCDS4P_TCXIPRNG5 (MCDS4P_TCXIP5_RNG)

/** \brief 4000, POB DCSTS Debug Status Register */
#define MCDS4P_TCYDCSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCTS*)0xFA004000u)

/** \brief 4008, POB CIP Current Instruction Pointer */
#define MCDS4P_TCYCIP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCIP*)0xFA004008u)

/** \brief 400C, POB CFT Compact Function Trace Register */
#define MCDS4P_TCYCFT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCFT*)0xFA00400Cu)

/** \brief 4010, POB Address Alias Register */
#define MCDS4P_TCYADRALIAS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCADRALIAS*)0xFA004010u)

/** \brief 4020, POB DCUBND Comparator Bound Register 0 */
#define MCDS4P_TCYDCU0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA004020u)
/** Alias (User Manual Name) for MCDS4P_TCYDCU0_BND */
#define MCDS4P_TCYDCUBND0 (MCDS4P_TCYDCU0_BND)

/** \brief 4024, POB DCURNG Comparator Range Register 0 */
#define MCDS4P_TCYDCU0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA004024u)
/** Alias (User Manual Name) for MCDS4P_TCYDCU0_RNG */
#define MCDS4P_TCYDCURNG0 (MCDS4P_TCYDCU0_RNG)

/** \brief 4028, POB DCUMSK Comparator Mask Register 0 */
#define MCDS4P_TCYDCU0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA004028u)
/** Alias (User Manual Name) for MCDS4P_TCYDCU0_MSK */
#define MCDS4P_TCYDCUMSK0 (MCDS4P_TCYDCU0_MSK)

/** \brief 4030, POB DCUBND Comparator Bound Register 1 */
#define MCDS4P_TCYDCU1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA004030u)
/** Alias (User Manual Name) for MCDS4P_TCYDCU1_BND */
#define MCDS4P_TCYDCUBND1 (MCDS4P_TCYDCU1_BND)

/** \brief 4034, POB DCURNG Comparator Range Register 1 */
#define MCDS4P_TCYDCU1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA004034u)
/** Alias (User Manual Name) for MCDS4P_TCYDCU1_RNG */
#define MCDS4P_TCYDCURNG1 (MCDS4P_TCYDCU1_RNG)

/** \brief 4038, POB DCUMSK Comparator Mask Register 1 */
#define MCDS4P_TCYDCU1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA004038u)
/** Alias (User Manual Name) for MCDS4P_TCYDCU1_MSK */
#define MCDS4P_TCYDCUMSK1 (MCDS4P_TCYDCU1_MSK)

/** \brief 4210, POB PALBND Lookup Table Base Register 0 */
#define MCDS4P_TCYPAL0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004210u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL0_BND */
#define MCDS4P_TCYPALBND0 (MCDS4P_TCYPAL0_BND)

/** \brief 4214, POB PALRNG Lookup Table Range Register 0 */
#define MCDS4P_TCYPAL0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004214u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL0_RNG */
#define MCDS4P_TCYPALRNG0 (MCDS4P_TCYPAL0_RNG)

/** \brief 4218, POB PALMAP Lookup Table Mapping Register 0 */
#define MCDS4P_TCYPAL0_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004218u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL0_MAP */
#define MCDS4P_TCYPALMAP0 (MCDS4P_TCYPAL0_MAP)

/** \brief 4220, POB PALBND Lookup Table Base Register 1 */
#define MCDS4P_TCYPAL1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004220u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL1_BND */
#define MCDS4P_TCYPALBND1 (MCDS4P_TCYPAL1_BND)

/** \brief 4224, POB PALRNG Lookup Table Range Register 1 */
#define MCDS4P_TCYPAL1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004224u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL1_RNG */
#define MCDS4P_TCYPALRNG1 (MCDS4P_TCYPAL1_RNG)

/** \brief 4228, POB PALMAP Lookup Table Mapping Register 1 */
#define MCDS4P_TCYPAL1_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004228u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL1_MAP */
#define MCDS4P_TCYPALMAP1 (MCDS4P_TCYPAL1_MAP)

/** \brief 4230, POB PALBND Lookup Table Base Register 2 */
#define MCDS4P_TCYPAL2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004230u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL2_BND */
#define MCDS4P_TCYPALBND2 (MCDS4P_TCYPAL2_BND)

/** \brief 4234, POB PALRNG Lookup Table Range Register 2 */
#define MCDS4P_TCYPAL2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004234u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL2_RNG */
#define MCDS4P_TCYPALRNG2 (MCDS4P_TCYPAL2_RNG)

/** \brief 4238, POB PALMAP Lookup Table Mapping Register 2 */
#define MCDS4P_TCYPAL2_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004238u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL2_MAP */
#define MCDS4P_TCYPALMAP2 (MCDS4P_TCYPAL2_MAP)

/** \brief 4240, POB PALBND Lookup Table Base Register 3 */
#define MCDS4P_TCYPAL3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004240u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL3_BND */
#define MCDS4P_TCYPALBND3 (MCDS4P_TCYPAL3_BND)

/** \brief 4244, POB PALRNG Lookup Table Range Register 3 */
#define MCDS4P_TCYPAL3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004244u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL3_RNG */
#define MCDS4P_TCYPALRNG3 (MCDS4P_TCYPAL3_RNG)

/** \brief 4248, POB PALMAP Lookup Table Mapping Register 3 */
#define MCDS4P_TCYPAL3_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004248u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL3_MAP */
#define MCDS4P_TCYPALMAP3 (MCDS4P_TCYPAL3_MAP)

/** \brief 4250, POB PALBND Lookup Table Base Register 4 */
#define MCDS4P_TCYPAL4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004250u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL4_BND */
#define MCDS4P_TCYPALBND4 (MCDS4P_TCYPAL4_BND)

/** \brief 4254, POB PALRNG Lookup Table Range Register 4 */
#define MCDS4P_TCYPAL4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004254u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL4_RNG */
#define MCDS4P_TCYPALRNG4 (MCDS4P_TCYPAL4_RNG)

/** \brief 4258, POB PALMAP Lookup Table Mapping Register 4 */
#define MCDS4P_TCYPAL4_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004258u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL4_MAP */
#define MCDS4P_TCYPALMAP4 (MCDS4P_TCYPAL4_MAP)

/** \brief 4260, POB PALBND Lookup Table Base Register 5 */
#define MCDS4P_TCYPAL5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004260u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL5_BND */
#define MCDS4P_TCYPALBND5 (MCDS4P_TCYPAL5_BND)

/** \brief 4264, POB PALRNG Lookup Table Range Register 5 */
#define MCDS4P_TCYPAL5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004264u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL5_RNG */
#define MCDS4P_TCYPALRNG5 (MCDS4P_TCYPAL5_RNG)

/** \brief 4268, POB PALMAP Lookup Table Mapping Register 5 */
#define MCDS4P_TCYPAL5_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004268u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL5_MAP */
#define MCDS4P_TCYPALMAP5 (MCDS4P_TCYPAL5_MAP)

/** \brief 4270, POB PALBND Lookup Table Base Register 6 */
#define MCDS4P_TCYPAL6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004270u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL6_BND */
#define MCDS4P_TCYPALBND6 (MCDS4P_TCYPAL6_BND)

/** \brief 4274, POB PALRNG Lookup Table Range Register 6 */
#define MCDS4P_TCYPAL6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004274u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL6_RNG */
#define MCDS4P_TCYPALRNG6 (MCDS4P_TCYPAL6_RNG)

/** \brief 4278, POB PALMAP Lookup Table Mapping Register 6 */
#define MCDS4P_TCYPAL6_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004278u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL6_MAP */
#define MCDS4P_TCYPALMAP6 (MCDS4P_TCYPAL6_MAP)

/** \brief 4280, POB PALBND Lookup Table Base Register 7 */
#define MCDS4P_TCYPAL7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA004280u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL7_BND */
#define MCDS4P_TCYPALBND7 (MCDS4P_TCYPAL7_BND)

/** \brief 4284, POB PALRNG Lookup Table Range Register 7 */
#define MCDS4P_TCYPAL7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA004284u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL7_RNG */
#define MCDS4P_TCYPALRNG7 (MCDS4P_TCYPAL7_RNG)

/** \brief 4288, POB PALMAP Lookup Table Mapping Register 7 */
#define MCDS4P_TCYPAL7_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA004288u)
/** Alias (User Manual Name) for MCDS4P_TCYPAL7_MAP */
#define MCDS4P_TCYPALMAP7 (MCDS4P_TCYPAL7_MAP)

/** \brief 4400, POB EABND Comparator Bound Register 0 */
#define MCDS4P_TCYEA0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004400u)
/** Alias (User Manual Name) for MCDS4P_TCYEA0_BND */
#define MCDS4P_TCYEABND0 (MCDS4P_TCYEA0_BND)

/** \brief 4404, POB EARNG Comparator Range Register 0 */
#define MCDS4P_TCYEA0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004404u)
/** Alias (User Manual Name) for MCDS4P_TCYEA0_RNG */
#define MCDS4P_TCYEARNG0 (MCDS4P_TCYEA0_RNG)

/** \brief 4410, POB EABND Comparator Bound Register 1 */
#define MCDS4P_TCYEA1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004410u)
/** Alias (User Manual Name) for MCDS4P_TCYEA1_BND */
#define MCDS4P_TCYEABND1 (MCDS4P_TCYEA1_BND)

/** \brief 4414, POB EARNG Comparator Range Register 1 */
#define MCDS4P_TCYEA1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004414u)
/** Alias (User Manual Name) for MCDS4P_TCYEA1_RNG */
#define MCDS4P_TCYEARNG1 (MCDS4P_TCYEA1_RNG)

/** \brief 4420, POB EABND Comparator Bound Register 2 */
#define MCDS4P_TCYEA2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004420u)
/** Alias (User Manual Name) for MCDS4P_TCYEA2_BND */
#define MCDS4P_TCYEABND2 (MCDS4P_TCYEA2_BND)

/** \brief 4424, POB EARNG Comparator Range Register 2 */
#define MCDS4P_TCYEA2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004424u)
/** Alias (User Manual Name) for MCDS4P_TCYEA2_RNG */
#define MCDS4P_TCYEARNG2 (MCDS4P_TCYEA2_RNG)

/** \brief 4430, POB EABND Comparator Bound Register 3 */
#define MCDS4P_TCYEA3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004430u)
/** Alias (User Manual Name) for MCDS4P_TCYEA3_BND */
#define MCDS4P_TCYEABND3 (MCDS4P_TCYEA3_BND)

/** \brief 4434, POB EARNG Comparator Range Register 3 */
#define MCDS4P_TCYEA3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004434u)
/** Alias (User Manual Name) for MCDS4P_TCYEA3_RNG */
#define MCDS4P_TCYEARNG3 (MCDS4P_TCYEA3_RNG)

/** \brief 4440, POB EABND Comparator Bound Register 4 */
#define MCDS4P_TCYEA4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004440u)
/** Alias (User Manual Name) for MCDS4P_TCYEA4_BND */
#define MCDS4P_TCYEABND4 (MCDS4P_TCYEA4_BND)

/** \brief 4444, POB EARNG Comparator Range Register 4 */
#define MCDS4P_TCYEA4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004444u)
/** Alias (User Manual Name) for MCDS4P_TCYEA4_RNG */
#define MCDS4P_TCYEARNG4 (MCDS4P_TCYEA4_RNG)

/** \brief 4450, POB EABND Comparator Bound Register 5 */
#define MCDS4P_TCYEA5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004450u)
/** Alias (User Manual Name) for MCDS4P_TCYEA5_BND */
#define MCDS4P_TCYEABND5 (MCDS4P_TCYEA5_BND)

/** \brief 4454, POB EARNG Comparator Range Register 5 */
#define MCDS4P_TCYEA5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004454u)
/** Alias (User Manual Name) for MCDS4P_TCYEA5_RNG */
#define MCDS4P_TCYEARNG5 (MCDS4P_TCYEA5_RNG)

/** \brief 4460, POB EABND Comparator Bound Register 6 */
#define MCDS4P_TCYEA6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004460u)
/** Alias (User Manual Name) for MCDS4P_TCYEA6_BND */
#define MCDS4P_TCYEABND6 (MCDS4P_TCYEA6_BND)

/** \brief 4464, POB EARNG Comparator Range Register 6 */
#define MCDS4P_TCYEA6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004464u)
/** Alias (User Manual Name) for MCDS4P_TCYEA6_RNG */
#define MCDS4P_TCYEARNG6 (MCDS4P_TCYEA6_RNG)

/** \brief 4470, POB EABND Comparator Bound Register 7 */
#define MCDS4P_TCYEA7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA004470u)
/** Alias (User Manual Name) for MCDS4P_TCYEA7_BND */
#define MCDS4P_TCYEABND7 (MCDS4P_TCYEA7_BND)

/** \brief 4474, POB EARNG Comparator Range Register 7 */
#define MCDS4P_TCYEA7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA004474u)
/** Alias (User Manual Name) for MCDS4P_TCYEA7_RNG */
#define MCDS4P_TCYEARNG7 (MCDS4P_TCYEA7_RNG)

/** \brief 4480, POB WDBND Comparator Bound Register 0 */
#define MCDS4P_TCYWD0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA004480u)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_BND */
#define MCDS4P_TCYWDBND0 (MCDS4P_TCYWD0_BND)

/** \brief 4484, POB WDHBND Comparator Bound Register 0 */
#define MCDS4P_TCYWD0_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA004484u)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_HBND */
#define MCDS4P_TCYWDHBND0 (MCDS4P_TCYWD0_HBND)

/** \brief 4488, POB WDRNG Comparator Range Register 0 */
#define MCDS4P_TCYWD0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA004488u)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_RNG */
#define MCDS4P_TCYWDRNG0 (MCDS4P_TCYWD0_RNG)

/** \brief 448C, POB WDHRNG Comparator Range Register 0 */
#define MCDS4P_TCYWD0_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA00448Cu)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_HRNG */
#define MCDS4P_TCYWDHRNG0 (MCDS4P_TCYWD0_HRNG)

/** \brief 4490, POB WDMSK Comparator Mask Register 0 */
#define MCDS4P_TCYWD0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA004490u)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_MSK */
#define MCDS4P_TCYWDMSK0 (MCDS4P_TCYWD0_MSK)

/** \brief 4494, POB WDHMSK Comparator Mask Register 0 */
#define MCDS4P_TCYWD0_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA004494u)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_HMSK */
#define MCDS4P_TCYWDHMSK0 (MCDS4P_TCYWD0_HMSK)

/** \brief 449C, POB WDSGN Comparator Sign Register 0 */
#define MCDS4P_TCYWD0_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA00449Cu)
/** Alias (User Manual Name) for MCDS4P_TCYWD0_SGN */
#define MCDS4P_TCYWDSGN0 (MCDS4P_TCYWD0_SGN)

/** \brief 44A0, POB WDBND Comparator Bound Register 1 */
#define MCDS4P_TCYWD1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0044A0u)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_BND */
#define MCDS4P_TCYWDBND1 (MCDS4P_TCYWD1_BND)

/** \brief 44A4, POB WDHBND Comparator Bound Register 1 */
#define MCDS4P_TCYWD1_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0044A4u)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_HBND */
#define MCDS4P_TCYWDHBND1 (MCDS4P_TCYWD1_HBND)

/** \brief 44A8, POB WDRNG Comparator Range Register 1 */
#define MCDS4P_TCYWD1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0044A8u)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_RNG */
#define MCDS4P_TCYWDRNG1 (MCDS4P_TCYWD1_RNG)

/** \brief 44AC, POB WDHRNG Comparator Range Register 1 */
#define MCDS4P_TCYWD1_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0044ACu)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_HRNG */
#define MCDS4P_TCYWDHRNG1 (MCDS4P_TCYWD1_HRNG)

/** \brief 44B0, POB WDMSK Comparator Mask Register 1 */
#define MCDS4P_TCYWD1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0044B0u)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_MSK */
#define MCDS4P_TCYWDMSK1 (MCDS4P_TCYWD1_MSK)

/** \brief 44B4, POB WDHMSK Comparator Mask Register 1 */
#define MCDS4P_TCYWD1_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0044B4u)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_HMSK */
#define MCDS4P_TCYWDHMSK1 (MCDS4P_TCYWD1_HMSK)

/** \brief 44BC, POB WDSGN Comparator Sign Register 1 */
#define MCDS4P_TCYWD1_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0044BCu)
/** Alias (User Manual Name) for MCDS4P_TCYWD1_SGN */
#define MCDS4P_TCYWDSGN1 (MCDS4P_TCYWD1_SGN)

/** \brief 44C0, POB WDBND Comparator Bound Register 2 */
#define MCDS4P_TCYWD2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0044C0u)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_BND */
#define MCDS4P_TCYWDBND2 (MCDS4P_TCYWD2_BND)

/** \brief 44C4, POB WDHBND Comparator Bound Register 2 */
#define MCDS4P_TCYWD2_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0044C4u)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_HBND */
#define MCDS4P_TCYWDHBND2 (MCDS4P_TCYWD2_HBND)

/** \brief 44C8, POB WDRNG Comparator Range Register 2 */
#define MCDS4P_TCYWD2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0044C8u)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_RNG */
#define MCDS4P_TCYWDRNG2 (MCDS4P_TCYWD2_RNG)

/** \brief 44CC, POB WDHRNG Comparator Range Register 2 */
#define MCDS4P_TCYWD2_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0044CCu)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_HRNG */
#define MCDS4P_TCYWDHRNG2 (MCDS4P_TCYWD2_HRNG)

/** \brief 44D0, POB WDMSK Comparator Mask Register 2 */
#define MCDS4P_TCYWD2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0044D0u)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_MSK */
#define MCDS4P_TCYWDMSK2 (MCDS4P_TCYWD2_MSK)

/** \brief 44D4, POB WDHMSK Comparator Mask Register 2 */
#define MCDS4P_TCYWD2_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0044D4u)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_HMSK */
#define MCDS4P_TCYWDHMSK2 (MCDS4P_TCYWD2_HMSK)

/** \brief 44DC, POB WDSGN Comparator Sign Register 2 */
#define MCDS4P_TCYWD2_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0044DCu)
/** Alias (User Manual Name) for MCDS4P_TCYWD2_SGN */
#define MCDS4P_TCYWDSGN2 (MCDS4P_TCYWD2_SGN)

/** \brief 44E0, POB WDBND Comparator Bound Register 3 */
#define MCDS4P_TCYWD3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0044E0u)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_BND */
#define MCDS4P_TCYWDBND3 (MCDS4P_TCYWD3_BND)

/** \brief 44E4, POB WDHBND Comparator Bound Register 3 */
#define MCDS4P_TCYWD3_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0044E4u)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_HBND */
#define MCDS4P_TCYWDHBND3 (MCDS4P_TCYWD3_HBND)

/** \brief 44E8, POB WDRNG Comparator Range Register 3 */
#define MCDS4P_TCYWD3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0044E8u)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_RNG */
#define MCDS4P_TCYWDRNG3 (MCDS4P_TCYWD3_RNG)

/** \brief 44EC, POB WDHRNG Comparator Range Register 3 */
#define MCDS4P_TCYWD3_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0044ECu)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_HRNG */
#define MCDS4P_TCYWDHRNG3 (MCDS4P_TCYWD3_HRNG)

/** \brief 44F0, POB WDMSK Comparator Mask Register 3 */
#define MCDS4P_TCYWD3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0044F0u)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_MSK */
#define MCDS4P_TCYWDMSK3 (MCDS4P_TCYWD3_MSK)

/** \brief 44F4, POB WDHMSK Comparator Mask Register 3 */
#define MCDS4P_TCYWD3_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0044F4u)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_HMSK */
#define MCDS4P_TCYWDHMSK3 (MCDS4P_TCYWD3_HMSK)

/** \brief 44FC, POB WDSGN Comparator Sign Register 3 */
#define MCDS4P_TCYWD3_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0044FCu)
/** Alias (User Manual Name) for MCDS4P_TCYWD3_SGN */
#define MCDS4P_TCYWDSGN3 (MCDS4P_TCYWD3_SGN)

/** \brief 4500, POB ACBND Comparator Bound Register 0 */
#define MCDS4P_TCYAC0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA004500u)
/** Alias (User Manual Name) for MCDS4P_TCYAC0_BND */
#define MCDS4P_TCYACBND0 (MCDS4P_TCYAC0_BND)

/** \brief 4504, POB ACRNG Comparator Range Register 0 */
#define MCDS4P_TCYAC0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA004504u)
/** Alias (User Manual Name) for MCDS4P_TCYAC0_RNG */
#define MCDS4P_TCYACRNG0 (MCDS4P_TCYAC0_RNG)

/** \brief 4508, POB ACMSK Comparator Mask Register 0 */
#define MCDS4P_TCYAC0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA004508u)
/** Alias (User Manual Name) for MCDS4P_TCYAC0_MSK */
#define MCDS4P_TCYACMSK0 (MCDS4P_TCYAC0_MSK)

/** \brief 4510, POB ACBND Comparator Bound Register 1 */
#define MCDS4P_TCYAC1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA004510u)
/** Alias (User Manual Name) for MCDS4P_TCYAC1_BND */
#define MCDS4P_TCYACBND1 (MCDS4P_TCYAC1_BND)

/** \brief 4514, POB ACRNG Comparator Range Register 1 */
#define MCDS4P_TCYAC1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA004514u)
/** Alias (User Manual Name) for MCDS4P_TCYAC1_RNG */
#define MCDS4P_TCYACRNG1 (MCDS4P_TCYAC1_RNG)

/** \brief 4518, POB ACMSK Comparator Mask Register 1 */
#define MCDS4P_TCYAC1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA004518u)
/** Alias (User Manual Name) for MCDS4P_TCYAC1_MSK */
#define MCDS4P_TCYACMSK1 (MCDS4P_TCYAC1_MSK)

/** \brief 4520, POB ACBND Comparator Bound Register 2 */
#define MCDS4P_TCYAC2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA004520u)
/** Alias (User Manual Name) for MCDS4P_TCYAC2_BND */
#define MCDS4P_TCYACBND2 (MCDS4P_TCYAC2_BND)

/** \brief 4524, POB ACRNG Comparator Range Register 2 */
#define MCDS4P_TCYAC2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA004524u)
/** Alias (User Manual Name) for MCDS4P_TCYAC2_RNG */
#define MCDS4P_TCYACRNG2 (MCDS4P_TCYAC2_RNG)

/** \brief 4528, POB ACMSK Comparator Mask Register 2 */
#define MCDS4P_TCYAC2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA004528u)
/** Alias (User Manual Name) for MCDS4P_TCYAC2_MSK */
#define MCDS4P_TCYACMSK2 (MCDS4P_TCYAC2_MSK)

/** \brief 4530, POB ACBND Comparator Bound Register 3 */
#define MCDS4P_TCYAC3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA004530u)
/** Alias (User Manual Name) for MCDS4P_TCYAC3_BND */
#define MCDS4P_TCYACBND3 (MCDS4P_TCYAC3_BND)

/** \brief 4534, POB ACRNG Comparator Range Register 3 */
#define MCDS4P_TCYAC3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA004534u)
/** Alias (User Manual Name) for MCDS4P_TCYAC3_RNG */
#define MCDS4P_TCYACRNG3 (MCDS4P_TCYAC3_RNG)

/** \brief 4538, POB ACMSK Comparator Mask Register 3 */
#define MCDS4P_TCYAC3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA004538u)
/** Alias (User Manual Name) for MCDS4P_TCYAC3_MSK */
#define MCDS4P_TCYACMSK3 (MCDS4P_TCYAC3_MSK)

/** \brief 4580, POB DTU FIFOs Fill Level */
#define MCDS4P_TCYDTUFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDTUFLV*)0xFA004580u)

/** \brief 4800, POB EVT Event Definition Register 0 */
#define MCDS4P_TCYEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004800u)

/** \brief 4804, POB EVT Event Definition Register 1 */
#define MCDS4P_TCYEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004804u)

/** \brief 4808, POB EVT Event Definition Register 2 */
#define MCDS4P_TCYEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004808u)

/** \brief 480C, POB EVT Event Definition Register 3 */
#define MCDS4P_TCYEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00480Cu)

/** \brief 4810, POB EVT Event Definition Register 4 */
#define MCDS4P_TCYEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004810u)

/** \brief 4814, POB EVT Event Definition Register 5 */
#define MCDS4P_TCYEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004814u)

/** \brief 4818, POB EVT Event Definition Register 6 */
#define MCDS4P_TCYEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004818u)

/** \brief 481C, POB EVT Event Definition Register 7 */
#define MCDS4P_TCYEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00481Cu)

/** \brief 4820, POB EVT Event Definition Register 8 */
#define MCDS4P_TCYEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004820u)

/** \brief 4824, POB EVT Event Definition Register 9 */
#define MCDS4P_TCYEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004824u)

/** \brief 4828, POB EVT Event Definition Register 10 */
#define MCDS4P_TCYEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004828u)

/** \brief 482C, POB EVT Event Definition Register 11 */
#define MCDS4P_TCYEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00482Cu)

/** \brief 4830, POB EVT Event Definition Register 12 */
#define MCDS4P_TCYEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004830u)

/** \brief 4834, POB EVT Event Definition Register 13 */
#define MCDS4P_TCYEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004834u)

/** \brief 4838, POB EVT Event Definition Register 14 */
#define MCDS4P_TCYEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA004838u)

/** \brief 483C, POB EVT Event Definition Register 15 */
#define MCDS4P_TCYEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00483Cu)

/** \brief 4880, POB ACT Action Definition Register 0 */
#define MCDS4P_TCYACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA004880u)

/** \brief 4884, POB ACT Action Definition Register 1 */
#define MCDS4P_TCYACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA004884u)

/** \brief 4888, POB ACT Action Definition Register 2 */
#define MCDS4P_TCYACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA004888u)

/** \brief 488C, POB ACT Action Definition Register 3 */
#define MCDS4P_TCYACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00488Cu)

/** \brief 4890, POB ACT Action Definition Register 4 */
#define MCDS4P_TCYACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA004890u)

/** \brief 4894, POB ACT Action Definition Register 5 */
#define MCDS4P_TCYACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA004894u)

/** \brief 4898, POB ACT Action Definition Register 6 */
#define MCDS4P_TCYACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA004898u)

/** \brief 489C, POB ACT Action Definition Register 7 */
#define MCDS4P_TCYACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00489Cu)

/** \brief 48A0, POB ACT Action Definition Register 8 */
#define MCDS4P_TCYACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048A0u)

/** \brief 48A4, POB ACT Action Definition Register 9 */
#define MCDS4P_TCYACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048A4u)

/** \brief 48A8, POB ACT Action Definition Register 10 */
#define MCDS4P_TCYACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048A8u)

/** \brief 48AC, POB ACT Action Definition Register 11 */
#define MCDS4P_TCYACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048ACu)

/** \brief 48B0, POB ACT Action Definition Register 12 */
#define MCDS4P_TCYACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048B0u)

/** \brief 48B4, POB ACT Action Definition Register 13 */
#define MCDS4P_TCYACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048B4u)

/** \brief 48B8, POB ACT Action Definition Register 14 */
#define MCDS4P_TCYACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048B8u)

/** \brief 48BC, POB ACT Action Definition Register 15 */
#define MCDS4P_TCYACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048BCu)

/** \brief 48C0, POB ACT Action Definition Register 16 */
#define MCDS4P_TCYACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048C0u)

/** \brief 48C4, POB ACT Action Definition Register 17 */
#define MCDS4P_TCYACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048C4u)

/** \brief 48C8, POB ACT Action Definition Register 18 */
#define MCDS4P_TCYACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048C8u)

/** \brief 48CC, POB ACT Action Definition Register 19 */
#define MCDS4P_TCYACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048CCu)

/** \brief 48D0, POB ACT Action Definition Register 20 */
#define MCDS4P_TCYACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048D0u)

/** \brief 48D4, POB ACT Action Definition Register 21 */
#define MCDS4P_TCYACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048D4u)

/** \brief 48D8, POB ACT Action Definition Register 22 */
#define MCDS4P_TCYACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048D8u)

/** \brief 48DC, POB ACT Action Definition Register 23 */
#define MCDS4P_TCYACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0048DCu)

/** \brief 5000, POB IPBND Comparator Bound Register 0 */
#define MCDS4P_TCYIP0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA005000u)
/** Alias (User Manual Name) for MCDS4P_TCYIP0_BND */
#define MCDS4P_TCYIPBND0 (MCDS4P_TCYIP0_BND)

/** \brief 5004, POB IPRNG Comparator Range Register 0 */
#define MCDS4P_TCYIP0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA005004u)
/** Alias (User Manual Name) for MCDS4P_TCYIP0_RNG */
#define MCDS4P_TCYIPRNG0 (MCDS4P_TCYIP0_RNG)

/** \brief 5010, POB IPBND Comparator Bound Register 1 */
#define MCDS4P_TCYIP1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA005010u)
/** Alias (User Manual Name) for MCDS4P_TCYIP1_BND */
#define MCDS4P_TCYIPBND1 (MCDS4P_TCYIP1_BND)

/** \brief 5014, POB IPRNG Comparator Range Register 1 */
#define MCDS4P_TCYIP1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA005014u)
/** Alias (User Manual Name) for MCDS4P_TCYIP1_RNG */
#define MCDS4P_TCYIPRNG1 (MCDS4P_TCYIP1_RNG)

/** \brief 5020, POB IPBND Comparator Bound Register 2 */
#define MCDS4P_TCYIP2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA005020u)
/** Alias (User Manual Name) for MCDS4P_TCYIP2_BND */
#define MCDS4P_TCYIPBND2 (MCDS4P_TCYIP2_BND)

/** \brief 5024, POB IPRNG Comparator Range Register 2 */
#define MCDS4P_TCYIP2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA005024u)
/** Alias (User Manual Name) for MCDS4P_TCYIP2_RNG */
#define MCDS4P_TCYIPRNG2 (MCDS4P_TCYIP2_RNG)

/** \brief 5030, POB IPBND Comparator Bound Register 3 */
#define MCDS4P_TCYIP3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA005030u)
/** Alias (User Manual Name) for MCDS4P_TCYIP3_BND */
#define MCDS4P_TCYIPBND3 (MCDS4P_TCYIP3_BND)

/** \brief 5034, POB IPRNG Comparator Range Register 3 */
#define MCDS4P_TCYIP3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA005034u)
/** Alias (User Manual Name) for MCDS4P_TCYIP3_RNG */
#define MCDS4P_TCYIPRNG3 (MCDS4P_TCYIP3_RNG)

/** \brief 5040, POB IPBND Comparator Bound Register 4 */
#define MCDS4P_TCYIP4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA005040u)
/** Alias (User Manual Name) for MCDS4P_TCYIP4_BND */
#define MCDS4P_TCYIPBND4 (MCDS4P_TCYIP4_BND)

/** \brief 5044, POB IPRNG Comparator Range Register 4 */
#define MCDS4P_TCYIP4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA005044u)
/** Alias (User Manual Name) for MCDS4P_TCYIP4_RNG */
#define MCDS4P_TCYIPRNG4 (MCDS4P_TCYIP4_RNG)

/** \brief 5050, POB IPBND Comparator Bound Register 5 */
#define MCDS4P_TCYIP5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA005050u)
/** Alias (User Manual Name) for MCDS4P_TCYIP5_BND */
#define MCDS4P_TCYIPBND5 (MCDS4P_TCYIP5_BND)

/** \brief 5054, POB IPRNG Comparator Range Register 5 */
#define MCDS4P_TCYIP5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA005054u)
/** Alias (User Manual Name) for MCDS4P_TCYIP5_RNG */
#define MCDS4P_TCYIPRNG5 (MCDS4P_TCYIP5_RNG)

/** \brief 6000, POB DCSTS Debug Status Register */
#define MCDS4P_TCWDCSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCTS*)0xFA006000u)

/** \brief 6008, POB CIP Current Instruction Pointer */
#define MCDS4P_TCWCIP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCIP*)0xFA006008u)

/** \brief 600C, POB CFT Compact Function Trace Register */
#define MCDS4P_TCWCFT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCFT*)0xFA00600Cu)

/** \brief 6010, POB Address Alias Register */
#define MCDS4P_TCWADRALIAS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCADRALIAS*)0xFA006010u)

/** \brief 6020, POB DCUBND Comparator Bound Register 0 */
#define MCDS4P_TCWDCU0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA006020u)
/** Alias (User Manual Name) for MCDS4P_TCWDCU0_BND */
#define MCDS4P_TCWDCUBND0 (MCDS4P_TCWDCU0_BND)

/** \brief 6024, POB DCURNG Comparator Range Register 0 */
#define MCDS4P_TCWDCU0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA006024u)
/** Alias (User Manual Name) for MCDS4P_TCWDCU0_RNG */
#define MCDS4P_TCWDCURNG0 (MCDS4P_TCWDCU0_RNG)

/** \brief 6028, POB DCUMSK Comparator Mask Register 0 */
#define MCDS4P_TCWDCU0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA006028u)
/** Alias (User Manual Name) for MCDS4P_TCWDCU0_MSK */
#define MCDS4P_TCWDCUMSK0 (MCDS4P_TCWDCU0_MSK)

/** \brief 6030, POB DCUBND Comparator Bound Register 1 */
#define MCDS4P_TCWDCU1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA006030u)
/** Alias (User Manual Name) for MCDS4P_TCWDCU1_BND */
#define MCDS4P_TCWDCUBND1 (MCDS4P_TCWDCU1_BND)

/** \brief 6034, POB DCURNG Comparator Range Register 1 */
#define MCDS4P_TCWDCU1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA006034u)
/** Alias (User Manual Name) for MCDS4P_TCWDCU1_RNG */
#define MCDS4P_TCWDCURNG1 (MCDS4P_TCWDCU1_RNG)

/** \brief 6038, POB DCUMSK Comparator Mask Register 1 */
#define MCDS4P_TCWDCU1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA006038u)
/** Alias (User Manual Name) for MCDS4P_TCWDCU1_MSK */
#define MCDS4P_TCWDCUMSK1 (MCDS4P_TCWDCU1_MSK)

/** \brief 6210, POB PALBND Lookup Table Base Register 0 */
#define MCDS4P_TCWPAL0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006210u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL0_BND */
#define MCDS4P_TCWPALBND0 (MCDS4P_TCWPAL0_BND)

/** \brief 6214, POB PALRNG Lookup Table Range Register 0 */
#define MCDS4P_TCWPAL0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006214u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL0_RNG */
#define MCDS4P_TCWPALRNG0 (MCDS4P_TCWPAL0_RNG)

/** \brief 6218, POB PALMAP Lookup Table Mapping Register 0 */
#define MCDS4P_TCWPAL0_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006218u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL0_MAP */
#define MCDS4P_TCWPALMAP0 (MCDS4P_TCWPAL0_MAP)

/** \brief 6220, POB PALBND Lookup Table Base Register 1 */
#define MCDS4P_TCWPAL1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006220u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL1_BND */
#define MCDS4P_TCWPALBND1 (MCDS4P_TCWPAL1_BND)

/** \brief 6224, POB PALRNG Lookup Table Range Register 1 */
#define MCDS4P_TCWPAL1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006224u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL1_RNG */
#define MCDS4P_TCWPALRNG1 (MCDS4P_TCWPAL1_RNG)

/** \brief 6228, POB PALMAP Lookup Table Mapping Register 1 */
#define MCDS4P_TCWPAL1_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006228u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL1_MAP */
#define MCDS4P_TCWPALMAP1 (MCDS4P_TCWPAL1_MAP)

/** \brief 6230, POB PALBND Lookup Table Base Register 2 */
#define MCDS4P_TCWPAL2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006230u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL2_BND */
#define MCDS4P_TCWPALBND2 (MCDS4P_TCWPAL2_BND)

/** \brief 6234, POB PALRNG Lookup Table Range Register 2 */
#define MCDS4P_TCWPAL2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006234u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL2_RNG */
#define MCDS4P_TCWPALRNG2 (MCDS4P_TCWPAL2_RNG)

/** \brief 6238, POB PALMAP Lookup Table Mapping Register 2 */
#define MCDS4P_TCWPAL2_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006238u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL2_MAP */
#define MCDS4P_TCWPALMAP2 (MCDS4P_TCWPAL2_MAP)

/** \brief 6240, POB PALBND Lookup Table Base Register 3 */
#define MCDS4P_TCWPAL3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006240u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL3_BND */
#define MCDS4P_TCWPALBND3 (MCDS4P_TCWPAL3_BND)

/** \brief 6244, POB PALRNG Lookup Table Range Register 3 */
#define MCDS4P_TCWPAL3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006244u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL3_RNG */
#define MCDS4P_TCWPALRNG3 (MCDS4P_TCWPAL3_RNG)

/** \brief 6248, POB PALMAP Lookup Table Mapping Register 3 */
#define MCDS4P_TCWPAL3_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006248u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL3_MAP */
#define MCDS4P_TCWPALMAP3 (MCDS4P_TCWPAL3_MAP)

/** \brief 6250, POB PALBND Lookup Table Base Register 4 */
#define MCDS4P_TCWPAL4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006250u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL4_BND */
#define MCDS4P_TCWPALBND4 (MCDS4P_TCWPAL4_BND)

/** \brief 6254, POB PALRNG Lookup Table Range Register 4 */
#define MCDS4P_TCWPAL4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006254u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL4_RNG */
#define MCDS4P_TCWPALRNG4 (MCDS4P_TCWPAL4_RNG)

/** \brief 6258, POB PALMAP Lookup Table Mapping Register 4 */
#define MCDS4P_TCWPAL4_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006258u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL4_MAP */
#define MCDS4P_TCWPALMAP4 (MCDS4P_TCWPAL4_MAP)

/** \brief 6260, POB PALBND Lookup Table Base Register 5 */
#define MCDS4P_TCWPAL5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006260u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL5_BND */
#define MCDS4P_TCWPALBND5 (MCDS4P_TCWPAL5_BND)

/** \brief 6264, POB PALRNG Lookup Table Range Register 5 */
#define MCDS4P_TCWPAL5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006264u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL5_RNG */
#define MCDS4P_TCWPALRNG5 (MCDS4P_TCWPAL5_RNG)

/** \brief 6268, POB PALMAP Lookup Table Mapping Register 5 */
#define MCDS4P_TCWPAL5_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006268u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL5_MAP */
#define MCDS4P_TCWPALMAP5 (MCDS4P_TCWPAL5_MAP)

/** \brief 6270, POB PALBND Lookup Table Base Register 6 */
#define MCDS4P_TCWPAL6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006270u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL6_BND */
#define MCDS4P_TCWPALBND6 (MCDS4P_TCWPAL6_BND)

/** \brief 6274, POB PALRNG Lookup Table Range Register 6 */
#define MCDS4P_TCWPAL6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006274u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL6_RNG */
#define MCDS4P_TCWPALRNG6 (MCDS4P_TCWPAL6_RNG)

/** \brief 6278, POB PALMAP Lookup Table Mapping Register 6 */
#define MCDS4P_TCWPAL6_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006278u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL6_MAP */
#define MCDS4P_TCWPALMAP6 (MCDS4P_TCWPAL6_MAP)

/** \brief 6280, POB PALBND Lookup Table Base Register 7 */
#define MCDS4P_TCWPAL7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA006280u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL7_BND */
#define MCDS4P_TCWPALBND7 (MCDS4P_TCWPAL7_BND)

/** \brief 6284, POB PALRNG Lookup Table Range Register 7 */
#define MCDS4P_TCWPAL7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA006284u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL7_RNG */
#define MCDS4P_TCWPALRNG7 (MCDS4P_TCWPAL7_RNG)

/** \brief 6288, POB PALMAP Lookup Table Mapping Register 7 */
#define MCDS4P_TCWPAL7_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA006288u)
/** Alias (User Manual Name) for MCDS4P_TCWPAL7_MAP */
#define MCDS4P_TCWPALMAP7 (MCDS4P_TCWPAL7_MAP)

/** \brief 6400, POB EABND Comparator Bound Register 0 */
#define MCDS4P_TCWEA0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006400u)
/** Alias (User Manual Name) for MCDS4P_TCWEA0_BND */
#define MCDS4P_TCWEABND0 (MCDS4P_TCWEA0_BND)

/** \brief 6404, POB EARNG Comparator Range Register 0 */
#define MCDS4P_TCWEA0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006404u)
/** Alias (User Manual Name) for MCDS4P_TCWEA0_RNG */
#define MCDS4P_TCWEARNG0 (MCDS4P_TCWEA0_RNG)

/** \brief 6410, POB EABND Comparator Bound Register 1 */
#define MCDS4P_TCWEA1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006410u)
/** Alias (User Manual Name) for MCDS4P_TCWEA1_BND */
#define MCDS4P_TCWEABND1 (MCDS4P_TCWEA1_BND)

/** \brief 6414, POB EARNG Comparator Range Register 1 */
#define MCDS4P_TCWEA1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006414u)
/** Alias (User Manual Name) for MCDS4P_TCWEA1_RNG */
#define MCDS4P_TCWEARNG1 (MCDS4P_TCWEA1_RNG)

/** \brief 6420, POB EABND Comparator Bound Register 2 */
#define MCDS4P_TCWEA2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006420u)
/** Alias (User Manual Name) for MCDS4P_TCWEA2_BND */
#define MCDS4P_TCWEABND2 (MCDS4P_TCWEA2_BND)

/** \brief 6424, POB EARNG Comparator Range Register 2 */
#define MCDS4P_TCWEA2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006424u)
/** Alias (User Manual Name) for MCDS4P_TCWEA2_RNG */
#define MCDS4P_TCWEARNG2 (MCDS4P_TCWEA2_RNG)

/** \brief 6430, POB EABND Comparator Bound Register 3 */
#define MCDS4P_TCWEA3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006430u)
/** Alias (User Manual Name) for MCDS4P_TCWEA3_BND */
#define MCDS4P_TCWEABND3 (MCDS4P_TCWEA3_BND)

/** \brief 6434, POB EARNG Comparator Range Register 3 */
#define MCDS4P_TCWEA3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006434u)
/** Alias (User Manual Name) for MCDS4P_TCWEA3_RNG */
#define MCDS4P_TCWEARNG3 (MCDS4P_TCWEA3_RNG)

/** \brief 6440, POB EABND Comparator Bound Register 4 */
#define MCDS4P_TCWEA4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006440u)
/** Alias (User Manual Name) for MCDS4P_TCWEA4_BND */
#define MCDS4P_TCWEABND4 (MCDS4P_TCWEA4_BND)

/** \brief 6444, POB EARNG Comparator Range Register 4 */
#define MCDS4P_TCWEA4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006444u)
/** Alias (User Manual Name) for MCDS4P_TCWEA4_RNG */
#define MCDS4P_TCWEARNG4 (MCDS4P_TCWEA4_RNG)

/** \brief 6450, POB EABND Comparator Bound Register 5 */
#define MCDS4P_TCWEA5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006450u)
/** Alias (User Manual Name) for MCDS4P_TCWEA5_BND */
#define MCDS4P_TCWEABND5 (MCDS4P_TCWEA5_BND)

/** \brief 6454, POB EARNG Comparator Range Register 5 */
#define MCDS4P_TCWEA5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006454u)
/** Alias (User Manual Name) for MCDS4P_TCWEA5_RNG */
#define MCDS4P_TCWEARNG5 (MCDS4P_TCWEA5_RNG)

/** \brief 6460, POB EABND Comparator Bound Register 6 */
#define MCDS4P_TCWEA6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006460u)
/** Alias (User Manual Name) for MCDS4P_TCWEA6_BND */
#define MCDS4P_TCWEABND6 (MCDS4P_TCWEA6_BND)

/** \brief 6464, POB EARNG Comparator Range Register 6 */
#define MCDS4P_TCWEA6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006464u)
/** Alias (User Manual Name) for MCDS4P_TCWEA6_RNG */
#define MCDS4P_TCWEARNG6 (MCDS4P_TCWEA6_RNG)

/** \brief 6470, POB EABND Comparator Bound Register 7 */
#define MCDS4P_TCWEA7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA006470u)
/** Alias (User Manual Name) for MCDS4P_TCWEA7_BND */
#define MCDS4P_TCWEABND7 (MCDS4P_TCWEA7_BND)

/** \brief 6474, POB EARNG Comparator Range Register 7 */
#define MCDS4P_TCWEA7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA006474u)
/** Alias (User Manual Name) for MCDS4P_TCWEA7_RNG */
#define MCDS4P_TCWEARNG7 (MCDS4P_TCWEA7_RNG)

/** \brief 6480, POB WDBND Comparator Bound Register 0 */
#define MCDS4P_TCWWD0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA006480u)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_BND */
#define MCDS4P_TCWWDBND0 (MCDS4P_TCWWD0_BND)

/** \brief 6484, POB WDHBND Comparator Bound Register 0 */
#define MCDS4P_TCWWD0_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA006484u)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_HBND */
#define MCDS4P_TCWWDHBND0 (MCDS4P_TCWWD0_HBND)

/** \brief 6488, POB WDRNG Comparator Range Register 0 */
#define MCDS4P_TCWWD0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA006488u)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_RNG */
#define MCDS4P_TCWWDRNG0 (MCDS4P_TCWWD0_RNG)

/** \brief 648C, POB WDHRNG Comparator Range Register 0 */
#define MCDS4P_TCWWD0_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA00648Cu)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_HRNG */
#define MCDS4P_TCWWDHRNG0 (MCDS4P_TCWWD0_HRNG)

/** \brief 6490, POB WDMSK Comparator Mask Register 0 */
#define MCDS4P_TCWWD0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA006490u)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_MSK */
#define MCDS4P_TCWWDMSK0 (MCDS4P_TCWWD0_MSK)

/** \brief 6494, POB WDHMSK Comparator Mask Register 0 */
#define MCDS4P_TCWWD0_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA006494u)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_HMSK */
#define MCDS4P_TCWWDHMSK0 (MCDS4P_TCWWD0_HMSK)

/** \brief 649C, POB WDSGN Comparator Sign Register 0 */
#define MCDS4P_TCWWD0_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA00649Cu)
/** Alias (User Manual Name) for MCDS4P_TCWWD0_SGN */
#define MCDS4P_TCWWDSGN0 (MCDS4P_TCWWD0_SGN)

/** \brief 64A0, POB WDBND Comparator Bound Register 1 */
#define MCDS4P_TCWWD1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0064A0u)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_BND */
#define MCDS4P_TCWWDBND1 (MCDS4P_TCWWD1_BND)

/** \brief 64A4, POB WDHBND Comparator Bound Register 1 */
#define MCDS4P_TCWWD1_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0064A4u)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_HBND */
#define MCDS4P_TCWWDHBND1 (MCDS4P_TCWWD1_HBND)

/** \brief 64A8, POB WDRNG Comparator Range Register 1 */
#define MCDS4P_TCWWD1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0064A8u)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_RNG */
#define MCDS4P_TCWWDRNG1 (MCDS4P_TCWWD1_RNG)

/** \brief 64AC, POB WDHRNG Comparator Range Register 1 */
#define MCDS4P_TCWWD1_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0064ACu)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_HRNG */
#define MCDS4P_TCWWDHRNG1 (MCDS4P_TCWWD1_HRNG)

/** \brief 64B0, POB WDMSK Comparator Mask Register 1 */
#define MCDS4P_TCWWD1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0064B0u)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_MSK */
#define MCDS4P_TCWWDMSK1 (MCDS4P_TCWWD1_MSK)

/** \brief 64B4, POB WDHMSK Comparator Mask Register 1 */
#define MCDS4P_TCWWD1_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0064B4u)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_HMSK */
#define MCDS4P_TCWWDHMSK1 (MCDS4P_TCWWD1_HMSK)

/** \brief 64BC, POB WDSGN Comparator Sign Register 1 */
#define MCDS4P_TCWWD1_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0064BCu)
/** Alias (User Manual Name) for MCDS4P_TCWWD1_SGN */
#define MCDS4P_TCWWDSGN1 (MCDS4P_TCWWD1_SGN)

/** \brief 64C0, POB WDBND Comparator Bound Register 2 */
#define MCDS4P_TCWWD2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0064C0u)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_BND */
#define MCDS4P_TCWWDBND2 (MCDS4P_TCWWD2_BND)

/** \brief 64C4, POB WDHBND Comparator Bound Register 2 */
#define MCDS4P_TCWWD2_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0064C4u)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_HBND */
#define MCDS4P_TCWWDHBND2 (MCDS4P_TCWWD2_HBND)

/** \brief 64C8, POB WDRNG Comparator Range Register 2 */
#define MCDS4P_TCWWD2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0064C8u)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_RNG */
#define MCDS4P_TCWWDRNG2 (MCDS4P_TCWWD2_RNG)

/** \brief 64CC, POB WDHRNG Comparator Range Register 2 */
#define MCDS4P_TCWWD2_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0064CCu)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_HRNG */
#define MCDS4P_TCWWDHRNG2 (MCDS4P_TCWWD2_HRNG)

/** \brief 64D0, POB WDMSK Comparator Mask Register 2 */
#define MCDS4P_TCWWD2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0064D0u)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_MSK */
#define MCDS4P_TCWWDMSK2 (MCDS4P_TCWWD2_MSK)

/** \brief 64D4, POB WDHMSK Comparator Mask Register 2 */
#define MCDS4P_TCWWD2_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0064D4u)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_HMSK */
#define MCDS4P_TCWWDHMSK2 (MCDS4P_TCWWD2_HMSK)

/** \brief 64DC, POB WDSGN Comparator Sign Register 2 */
#define MCDS4P_TCWWD2_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0064DCu)
/** Alias (User Manual Name) for MCDS4P_TCWWD2_SGN */
#define MCDS4P_TCWWDSGN2 (MCDS4P_TCWWD2_SGN)

/** \brief 64E0, POB WDBND Comparator Bound Register 3 */
#define MCDS4P_TCWWD3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0064E0u)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_BND */
#define MCDS4P_TCWWDBND3 (MCDS4P_TCWWD3_BND)

/** \brief 64E4, POB WDHBND Comparator Bound Register 3 */
#define MCDS4P_TCWWD3_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0064E4u)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_HBND */
#define MCDS4P_TCWWDHBND3 (MCDS4P_TCWWD3_HBND)

/** \brief 64E8, POB WDRNG Comparator Range Register 3 */
#define MCDS4P_TCWWD3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0064E8u)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_RNG */
#define MCDS4P_TCWWDRNG3 (MCDS4P_TCWWD3_RNG)

/** \brief 64EC, POB WDHRNG Comparator Range Register 3 */
#define MCDS4P_TCWWD3_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0064ECu)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_HRNG */
#define MCDS4P_TCWWDHRNG3 (MCDS4P_TCWWD3_HRNG)

/** \brief 64F0, POB WDMSK Comparator Mask Register 3 */
#define MCDS4P_TCWWD3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0064F0u)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_MSK */
#define MCDS4P_TCWWDMSK3 (MCDS4P_TCWWD3_MSK)

/** \brief 64F4, POB WDHMSK Comparator Mask Register 3 */
#define MCDS4P_TCWWD3_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0064F4u)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_HMSK */
#define MCDS4P_TCWWDHMSK3 (MCDS4P_TCWWD3_HMSK)

/** \brief 64FC, POB WDSGN Comparator Sign Register 3 */
#define MCDS4P_TCWWD3_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0064FCu)
/** Alias (User Manual Name) for MCDS4P_TCWWD3_SGN */
#define MCDS4P_TCWWDSGN3 (MCDS4P_TCWWD3_SGN)

/** \brief 6500, POB ACBND Comparator Bound Register 0 */
#define MCDS4P_TCWAC0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA006500u)
/** Alias (User Manual Name) for MCDS4P_TCWAC0_BND */
#define MCDS4P_TCWACBND0 (MCDS4P_TCWAC0_BND)

/** \brief 6504, POB ACRNG Comparator Range Register 0 */
#define MCDS4P_TCWAC0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA006504u)
/** Alias (User Manual Name) for MCDS4P_TCWAC0_RNG */
#define MCDS4P_TCWACRNG0 (MCDS4P_TCWAC0_RNG)

/** \brief 6508, POB ACMSK Comparator Mask Register 0 */
#define MCDS4P_TCWAC0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA006508u)
/** Alias (User Manual Name) for MCDS4P_TCWAC0_MSK */
#define MCDS4P_TCWACMSK0 (MCDS4P_TCWAC0_MSK)

/** \brief 6510, POB ACBND Comparator Bound Register 1 */
#define MCDS4P_TCWAC1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA006510u)
/** Alias (User Manual Name) for MCDS4P_TCWAC1_BND */
#define MCDS4P_TCWACBND1 (MCDS4P_TCWAC1_BND)

/** \brief 6514, POB ACRNG Comparator Range Register 1 */
#define MCDS4P_TCWAC1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA006514u)
/** Alias (User Manual Name) for MCDS4P_TCWAC1_RNG */
#define MCDS4P_TCWACRNG1 (MCDS4P_TCWAC1_RNG)

/** \brief 6518, POB ACMSK Comparator Mask Register 1 */
#define MCDS4P_TCWAC1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA006518u)
/** Alias (User Manual Name) for MCDS4P_TCWAC1_MSK */
#define MCDS4P_TCWACMSK1 (MCDS4P_TCWAC1_MSK)

/** \brief 6520, POB ACBND Comparator Bound Register 2 */
#define MCDS4P_TCWAC2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA006520u)
/** Alias (User Manual Name) for MCDS4P_TCWAC2_BND */
#define MCDS4P_TCWACBND2 (MCDS4P_TCWAC2_BND)

/** \brief 6524, POB ACRNG Comparator Range Register 2 */
#define MCDS4P_TCWAC2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA006524u)
/** Alias (User Manual Name) for MCDS4P_TCWAC2_RNG */
#define MCDS4P_TCWACRNG2 (MCDS4P_TCWAC2_RNG)

/** \brief 6528, POB ACMSK Comparator Mask Register 2 */
#define MCDS4P_TCWAC2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA006528u)
/** Alias (User Manual Name) for MCDS4P_TCWAC2_MSK */
#define MCDS4P_TCWACMSK2 (MCDS4P_TCWAC2_MSK)

/** \brief 6530, POB ACBND Comparator Bound Register 3 */
#define MCDS4P_TCWAC3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA006530u)
/** Alias (User Manual Name) for MCDS4P_TCWAC3_BND */
#define MCDS4P_TCWACBND3 (MCDS4P_TCWAC3_BND)

/** \brief 6534, POB ACRNG Comparator Range Register 3 */
#define MCDS4P_TCWAC3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA006534u)
/** Alias (User Manual Name) for MCDS4P_TCWAC3_RNG */
#define MCDS4P_TCWACRNG3 (MCDS4P_TCWAC3_RNG)

/** \brief 6538, POB ACMSK Comparator Mask Register 3 */
#define MCDS4P_TCWAC3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA006538u)
/** Alias (User Manual Name) for MCDS4P_TCWAC3_MSK */
#define MCDS4P_TCWACMSK3 (MCDS4P_TCWAC3_MSK)

/** \brief 6580, POB DTU FIFOs Fill Level */
#define MCDS4P_TCWDTUFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDTUFLV*)0xFA006580u)

/** \brief 6800, POB EVT Event Definition Register 0 */
#define MCDS4P_TCWEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006800u)

/** \brief 6804, POB EVT Event Definition Register 1 */
#define MCDS4P_TCWEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006804u)

/** \brief 6808, POB EVT Event Definition Register 2 */
#define MCDS4P_TCWEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006808u)

/** \brief 680C, POB EVT Event Definition Register 3 */
#define MCDS4P_TCWEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00680Cu)

/** \brief 6810, POB EVT Event Definition Register 4 */
#define MCDS4P_TCWEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006810u)

/** \brief 6814, POB EVT Event Definition Register 5 */
#define MCDS4P_TCWEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006814u)

/** \brief 6818, POB EVT Event Definition Register 6 */
#define MCDS4P_TCWEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006818u)

/** \brief 681C, POB EVT Event Definition Register 7 */
#define MCDS4P_TCWEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00681Cu)

/** \brief 6820, POB EVT Event Definition Register 8 */
#define MCDS4P_TCWEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006820u)

/** \brief 6824, POB EVT Event Definition Register 9 */
#define MCDS4P_TCWEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006824u)

/** \brief 6828, POB EVT Event Definition Register 10 */
#define MCDS4P_TCWEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006828u)

/** \brief 682C, POB EVT Event Definition Register 11 */
#define MCDS4P_TCWEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00682Cu)

/** \brief 6830, POB EVT Event Definition Register 12 */
#define MCDS4P_TCWEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006830u)

/** \brief 6834, POB EVT Event Definition Register 13 */
#define MCDS4P_TCWEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006834u)

/** \brief 6838, POB EVT Event Definition Register 14 */
#define MCDS4P_TCWEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA006838u)

/** \brief 683C, POB EVT Event Definition Register 15 */
#define MCDS4P_TCWEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00683Cu)

/** \brief 6880, POB ACT Action Definition Register 0 */
#define MCDS4P_TCWACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA006880u)

/** \brief 6884, POB ACT Action Definition Register 1 */
#define MCDS4P_TCWACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA006884u)

/** \brief 6888, POB ACT Action Definition Register 2 */
#define MCDS4P_TCWACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA006888u)

/** \brief 688C, POB ACT Action Definition Register 3 */
#define MCDS4P_TCWACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00688Cu)

/** \brief 6890, POB ACT Action Definition Register 4 */
#define MCDS4P_TCWACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA006890u)

/** \brief 6894, POB ACT Action Definition Register 5 */
#define MCDS4P_TCWACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA006894u)

/** \brief 6898, POB ACT Action Definition Register 6 */
#define MCDS4P_TCWACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA006898u)

/** \brief 689C, POB ACT Action Definition Register 7 */
#define MCDS4P_TCWACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00689Cu)

/** \brief 68A0, POB ACT Action Definition Register 8 */
#define MCDS4P_TCWACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068A0u)

/** \brief 68A4, POB ACT Action Definition Register 9 */
#define MCDS4P_TCWACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068A4u)

/** \brief 68A8, POB ACT Action Definition Register 10 */
#define MCDS4P_TCWACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068A8u)

/** \brief 68AC, POB ACT Action Definition Register 11 */
#define MCDS4P_TCWACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068ACu)

/** \brief 68B0, POB ACT Action Definition Register 12 */
#define MCDS4P_TCWACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068B0u)

/** \brief 68B4, POB ACT Action Definition Register 13 */
#define MCDS4P_TCWACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068B4u)

/** \brief 68B8, POB ACT Action Definition Register 14 */
#define MCDS4P_TCWACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068B8u)

/** \brief 68BC, POB ACT Action Definition Register 15 */
#define MCDS4P_TCWACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068BCu)

/** \brief 68C0, POB ACT Action Definition Register 16 */
#define MCDS4P_TCWACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068C0u)

/** \brief 68C4, POB ACT Action Definition Register 17 */
#define MCDS4P_TCWACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068C4u)

/** \brief 68C8, POB ACT Action Definition Register 18 */
#define MCDS4P_TCWACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068C8u)

/** \brief 68CC, POB ACT Action Definition Register 19 */
#define MCDS4P_TCWACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068CCu)

/** \brief 68D0, POB ACT Action Definition Register 20 */
#define MCDS4P_TCWACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068D0u)

/** \brief 68D4, POB ACT Action Definition Register 21 */
#define MCDS4P_TCWACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068D4u)

/** \brief 68D8, POB ACT Action Definition Register 22 */
#define MCDS4P_TCWACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068D8u)

/** \brief 68DC, POB ACT Action Definition Register 23 */
#define MCDS4P_TCWACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0068DCu)

/** \brief 7000, POB IPBND Comparator Bound Register 0 */
#define MCDS4P_TCWIP0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA007000u)
/** Alias (User Manual Name) for MCDS4P_TCWIP0_BND */
#define MCDS4P_TCWIPBND0 (MCDS4P_TCWIP0_BND)

/** \brief 7004, POB IPRNG Comparator Range Register 0 */
#define MCDS4P_TCWIP0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA007004u)
/** Alias (User Manual Name) for MCDS4P_TCWIP0_RNG */
#define MCDS4P_TCWIPRNG0 (MCDS4P_TCWIP0_RNG)

/** \brief 7010, POB IPBND Comparator Bound Register 1 */
#define MCDS4P_TCWIP1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA007010u)
/** Alias (User Manual Name) for MCDS4P_TCWIP1_BND */
#define MCDS4P_TCWIPBND1 (MCDS4P_TCWIP1_BND)

/** \brief 7014, POB IPRNG Comparator Range Register 1 */
#define MCDS4P_TCWIP1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA007014u)
/** Alias (User Manual Name) for MCDS4P_TCWIP1_RNG */
#define MCDS4P_TCWIPRNG1 (MCDS4P_TCWIP1_RNG)

/** \brief 7020, POB IPBND Comparator Bound Register 2 */
#define MCDS4P_TCWIP2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA007020u)
/** Alias (User Manual Name) for MCDS4P_TCWIP2_BND */
#define MCDS4P_TCWIPBND2 (MCDS4P_TCWIP2_BND)

/** \brief 7024, POB IPRNG Comparator Range Register 2 */
#define MCDS4P_TCWIP2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA007024u)
/** Alias (User Manual Name) for MCDS4P_TCWIP2_RNG */
#define MCDS4P_TCWIPRNG2 (MCDS4P_TCWIP2_RNG)

/** \brief 7030, POB IPBND Comparator Bound Register 3 */
#define MCDS4P_TCWIP3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA007030u)
/** Alias (User Manual Name) for MCDS4P_TCWIP3_BND */
#define MCDS4P_TCWIPBND3 (MCDS4P_TCWIP3_BND)

/** \brief 7034, POB IPRNG Comparator Range Register 3 */
#define MCDS4P_TCWIP3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA007034u)
/** Alias (User Manual Name) for MCDS4P_TCWIP3_RNG */
#define MCDS4P_TCWIPRNG3 (MCDS4P_TCWIP3_RNG)

/** \brief 7040, POB IPBND Comparator Bound Register 4 */
#define MCDS4P_TCWIP4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA007040u)
/** Alias (User Manual Name) for MCDS4P_TCWIP4_BND */
#define MCDS4P_TCWIPBND4 (MCDS4P_TCWIP4_BND)

/** \brief 7044, POB IPRNG Comparator Range Register 4 */
#define MCDS4P_TCWIP4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA007044u)
/** Alias (User Manual Name) for MCDS4P_TCWIP4_RNG */
#define MCDS4P_TCWIPRNG4 (MCDS4P_TCWIP4_RNG)

/** \brief 7050, POB IPBND Comparator Bound Register 5 */
#define MCDS4P_TCWIP5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA007050u)
/** Alias (User Manual Name) for MCDS4P_TCWIP5_BND */
#define MCDS4P_TCWIPBND5 (MCDS4P_TCWIP5_BND)

/** \brief 7054, POB IPRNG Comparator Range Register 5 */
#define MCDS4P_TCWIP5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA007054u)
/** Alias (User Manual Name) for MCDS4P_TCWIP5_RNG */
#define MCDS4P_TCWIPRNG5 (MCDS4P_TCWIP5_RNG)

/** \brief 8000, POB DCSTS Debug Status Register */
#define MCDS4P_TCZDCSTS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCTS*)0xFA008000u)

/** \brief 8008, POB CIP Current Instruction Pointer */
#define MCDS4P_TCZCIP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCIP*)0xFA008008u)

/** \brief 800C, POB CFT Compact Function Trace Register */
#define MCDS4P_TCZCFT /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCCFT*)0xFA00800Cu)

/** \brief 8010, POB Address Alias Register */
#define MCDS4P_TCZADRALIAS /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCADRALIAS*)0xFA008010u)

/** \brief 8020, POB DCUBND Comparator Bound Register 0 */
#define MCDS4P_TCZDCU0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA008020u)
/** Alias (User Manual Name) for MCDS4P_TCZDCU0_BND */
#define MCDS4P_TCZDCUBND0 (MCDS4P_TCZDCU0_BND)

/** \brief 8024, POB DCURNG Comparator Range Register 0 */
#define MCDS4P_TCZDCU0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA008024u)
/** Alias (User Manual Name) for MCDS4P_TCZDCU0_RNG */
#define MCDS4P_TCZDCURNG0 (MCDS4P_TCZDCU0_RNG)

/** \brief 8028, POB DCUMSK Comparator Mask Register 0 */
#define MCDS4P_TCZDCU0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA008028u)
/** Alias (User Manual Name) for MCDS4P_TCZDCU0_MSK */
#define MCDS4P_TCZDCUMSK0 (MCDS4P_TCZDCU0_MSK)

/** \brief 8030, POB DCUBND Comparator Bound Register 1 */
#define MCDS4P_TCZDCU1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUBND*)0xFA008030u)
/** Alias (User Manual Name) for MCDS4P_TCZDCU1_BND */
#define MCDS4P_TCZDCUBND1 (MCDS4P_TCZDCU1_BND)

/** \brief 8034, POB DCURNG Comparator Range Register 1 */
#define MCDS4P_TCZDCU1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCURNG*)0xFA008034u)
/** Alias (User Manual Name) for MCDS4P_TCZDCU1_RNG */
#define MCDS4P_TCZDCURNG1 (MCDS4P_TCZDCU1_RNG)

/** \brief 8038, POB DCUMSK Comparator Mask Register 1 */
#define MCDS4P_TCZDCU1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDCUMSK*)0xFA008038u)
/** Alias (User Manual Name) for MCDS4P_TCZDCU1_MSK */
#define MCDS4P_TCZDCUMSK1 (MCDS4P_TCZDCU1_MSK)

/** \brief 8210, POB PALBND Lookup Table Base Register 0 */
#define MCDS4P_TCZPAL0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008210u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL0_BND */
#define MCDS4P_TCZPALBND0 (MCDS4P_TCZPAL0_BND)

/** \brief 8214, POB PALRNG Lookup Table Range Register 0 */
#define MCDS4P_TCZPAL0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008214u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL0_RNG */
#define MCDS4P_TCZPALRNG0 (MCDS4P_TCZPAL0_RNG)

/** \brief 8218, POB PALMAP Lookup Table Mapping Register 0 */
#define MCDS4P_TCZPAL0_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008218u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL0_MAP */
#define MCDS4P_TCZPALMAP0 (MCDS4P_TCZPAL0_MAP)

/** \brief 8220, POB PALBND Lookup Table Base Register 1 */
#define MCDS4P_TCZPAL1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008220u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL1_BND */
#define MCDS4P_TCZPALBND1 (MCDS4P_TCZPAL1_BND)

/** \brief 8224, POB PALRNG Lookup Table Range Register 1 */
#define MCDS4P_TCZPAL1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008224u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL1_RNG */
#define MCDS4P_TCZPALRNG1 (MCDS4P_TCZPAL1_RNG)

/** \brief 8228, POB PALMAP Lookup Table Mapping Register 1 */
#define MCDS4P_TCZPAL1_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008228u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL1_MAP */
#define MCDS4P_TCZPALMAP1 (MCDS4P_TCZPAL1_MAP)

/** \brief 8230, POB PALBND Lookup Table Base Register 2 */
#define MCDS4P_TCZPAL2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008230u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL2_BND */
#define MCDS4P_TCZPALBND2 (MCDS4P_TCZPAL2_BND)

/** \brief 8234, POB PALRNG Lookup Table Range Register 2 */
#define MCDS4P_TCZPAL2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008234u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL2_RNG */
#define MCDS4P_TCZPALRNG2 (MCDS4P_TCZPAL2_RNG)

/** \brief 8238, POB PALMAP Lookup Table Mapping Register 2 */
#define MCDS4P_TCZPAL2_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008238u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL2_MAP */
#define MCDS4P_TCZPALMAP2 (MCDS4P_TCZPAL2_MAP)

/** \brief 8240, POB PALBND Lookup Table Base Register 3 */
#define MCDS4P_TCZPAL3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008240u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL3_BND */
#define MCDS4P_TCZPALBND3 (MCDS4P_TCZPAL3_BND)

/** \brief 8244, POB PALRNG Lookup Table Range Register 3 */
#define MCDS4P_TCZPAL3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008244u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL3_RNG */
#define MCDS4P_TCZPALRNG3 (MCDS4P_TCZPAL3_RNG)

/** \brief 8248, POB PALMAP Lookup Table Mapping Register 3 */
#define MCDS4P_TCZPAL3_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008248u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL3_MAP */
#define MCDS4P_TCZPALMAP3 (MCDS4P_TCZPAL3_MAP)

/** \brief 8250, POB PALBND Lookup Table Base Register 4 */
#define MCDS4P_TCZPAL4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008250u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL4_BND */
#define MCDS4P_TCZPALBND4 (MCDS4P_TCZPAL4_BND)

/** \brief 8254, POB PALRNG Lookup Table Range Register 4 */
#define MCDS4P_TCZPAL4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008254u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL4_RNG */
#define MCDS4P_TCZPALRNG4 (MCDS4P_TCZPAL4_RNG)

/** \brief 8258, POB PALMAP Lookup Table Mapping Register 4 */
#define MCDS4P_TCZPAL4_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008258u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL4_MAP */
#define MCDS4P_TCZPALMAP4 (MCDS4P_TCZPAL4_MAP)

/** \brief 8260, POB PALBND Lookup Table Base Register 5 */
#define MCDS4P_TCZPAL5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008260u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL5_BND */
#define MCDS4P_TCZPALBND5 (MCDS4P_TCZPAL5_BND)

/** \brief 8264, POB PALRNG Lookup Table Range Register 5 */
#define MCDS4P_TCZPAL5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008264u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL5_RNG */
#define MCDS4P_TCZPALRNG5 (MCDS4P_TCZPAL5_RNG)

/** \brief 8268, POB PALMAP Lookup Table Mapping Register 5 */
#define MCDS4P_TCZPAL5_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008268u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL5_MAP */
#define MCDS4P_TCZPALMAP5 (MCDS4P_TCZPAL5_MAP)

/** \brief 8270, POB PALBND Lookup Table Base Register 6 */
#define MCDS4P_TCZPAL6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008270u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL6_BND */
#define MCDS4P_TCZPALBND6 (MCDS4P_TCZPAL6_BND)

/** \brief 8274, POB PALRNG Lookup Table Range Register 6 */
#define MCDS4P_TCZPAL6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008274u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL6_RNG */
#define MCDS4P_TCZPALRNG6 (MCDS4P_TCZPAL6_RNG)

/** \brief 8278, POB PALMAP Lookup Table Mapping Register 6 */
#define MCDS4P_TCZPAL6_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008278u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL6_MAP */
#define MCDS4P_TCZPALMAP6 (MCDS4P_TCZPAL6_MAP)

/** \brief 8280, POB PALBND Lookup Table Base Register 7 */
#define MCDS4P_TCZPAL7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALBND*)0xFA008280u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL7_BND */
#define MCDS4P_TCZPALBND7 (MCDS4P_TCZPAL7_BND)

/** \brief 8284, POB PALRNG Lookup Table Range Register 7 */
#define MCDS4P_TCZPAL7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALRNG*)0xFA008284u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL7_RNG */
#define MCDS4P_TCZPALRNG7 (MCDS4P_TCZPAL7_RNG)

/** \brief 8288, POB PALMAP Lookup Table Mapping Register 7 */
#define MCDS4P_TCZPAL7_MAP /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCPALMAP*)0xFA008288u)
/** Alias (User Manual Name) for MCDS4P_TCZPAL7_MAP */
#define MCDS4P_TCZPALMAP7 (MCDS4P_TCZPAL7_MAP)

/** \brief 8400, POB EABND Comparator Bound Register 0 */
#define MCDS4P_TCZEA0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008400u)
/** Alias (User Manual Name) for MCDS4P_TCZEA0_BND */
#define MCDS4P_TCZEABND0 (MCDS4P_TCZEA0_BND)

/** \brief 8404, POB EARNG Comparator Range Register 0 */
#define MCDS4P_TCZEA0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008404u)
/** Alias (User Manual Name) for MCDS4P_TCZEA0_RNG */
#define MCDS4P_TCZEARNG0 (MCDS4P_TCZEA0_RNG)

/** \brief 8410, POB EABND Comparator Bound Register 1 */
#define MCDS4P_TCZEA1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008410u)
/** Alias (User Manual Name) for MCDS4P_TCZEA1_BND */
#define MCDS4P_TCZEABND1 (MCDS4P_TCZEA1_BND)

/** \brief 8414, POB EARNG Comparator Range Register 1 */
#define MCDS4P_TCZEA1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008414u)
/** Alias (User Manual Name) for MCDS4P_TCZEA1_RNG */
#define MCDS4P_TCZEARNG1 (MCDS4P_TCZEA1_RNG)

/** \brief 8420, POB EABND Comparator Bound Register 2 */
#define MCDS4P_TCZEA2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008420u)
/** Alias (User Manual Name) for MCDS4P_TCZEA2_BND */
#define MCDS4P_TCZEABND2 (MCDS4P_TCZEA2_BND)

/** \brief 8424, POB EARNG Comparator Range Register 2 */
#define MCDS4P_TCZEA2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008424u)
/** Alias (User Manual Name) for MCDS4P_TCZEA2_RNG */
#define MCDS4P_TCZEARNG2 (MCDS4P_TCZEA2_RNG)

/** \brief 8430, POB EABND Comparator Bound Register 3 */
#define MCDS4P_TCZEA3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008430u)
/** Alias (User Manual Name) for MCDS4P_TCZEA3_BND */
#define MCDS4P_TCZEABND3 (MCDS4P_TCZEA3_BND)

/** \brief 8434, POB EARNG Comparator Range Register 3 */
#define MCDS4P_TCZEA3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008434u)
/** Alias (User Manual Name) for MCDS4P_TCZEA3_RNG */
#define MCDS4P_TCZEARNG3 (MCDS4P_TCZEA3_RNG)

/** \brief 8440, POB EABND Comparator Bound Register 4 */
#define MCDS4P_TCZEA4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008440u)
/** Alias (User Manual Name) for MCDS4P_TCZEA4_BND */
#define MCDS4P_TCZEABND4 (MCDS4P_TCZEA4_BND)

/** \brief 8444, POB EARNG Comparator Range Register 4 */
#define MCDS4P_TCZEA4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008444u)
/** Alias (User Manual Name) for MCDS4P_TCZEA4_RNG */
#define MCDS4P_TCZEARNG4 (MCDS4P_TCZEA4_RNG)

/** \brief 8450, POB EABND Comparator Bound Register 5 */
#define MCDS4P_TCZEA5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008450u)
/** Alias (User Manual Name) for MCDS4P_TCZEA5_BND */
#define MCDS4P_TCZEABND5 (MCDS4P_TCZEA5_BND)

/** \brief 8454, POB EARNG Comparator Range Register 5 */
#define MCDS4P_TCZEA5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008454u)
/** Alias (User Manual Name) for MCDS4P_TCZEA5_RNG */
#define MCDS4P_TCZEARNG5 (MCDS4P_TCZEA5_RNG)

/** \brief 8460, POB EABND Comparator Bound Register 6 */
#define MCDS4P_TCZEA6_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008460u)
/** Alias (User Manual Name) for MCDS4P_TCZEA6_BND */
#define MCDS4P_TCZEABND6 (MCDS4P_TCZEA6_BND)

/** \brief 8464, POB EARNG Comparator Range Register 6 */
#define MCDS4P_TCZEA6_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008464u)
/** Alias (User Manual Name) for MCDS4P_TCZEA6_RNG */
#define MCDS4P_TCZEARNG6 (MCDS4P_TCZEA6_RNG)

/** \brief 8470, POB EABND Comparator Bound Register 7 */
#define MCDS4P_TCZEA7_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEABND*)0xFA008470u)
/** Alias (User Manual Name) for MCDS4P_TCZEA7_BND */
#define MCDS4P_TCZEABND7 (MCDS4P_TCZEA7_BND)

/** \brief 8474, POB EARNG Comparator Range Register 7 */
#define MCDS4P_TCZEA7_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEARNG*)0xFA008474u)
/** Alias (User Manual Name) for MCDS4P_TCZEA7_RNG */
#define MCDS4P_TCZEARNG7 (MCDS4P_TCZEA7_RNG)

/** \brief 8480, POB WDBND Comparator Bound Register 0 */
#define MCDS4P_TCZWD0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA008480u)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_BND */
#define MCDS4P_TCZWDBND0 (MCDS4P_TCZWD0_BND)

/** \brief 8484, POB WDHBND Comparator Bound Register 0 */
#define MCDS4P_TCZWD0_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA008484u)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_HBND */
#define MCDS4P_TCZWDHBND0 (MCDS4P_TCZWD0_HBND)

/** \brief 8488, POB WDRNG Comparator Range Register 0 */
#define MCDS4P_TCZWD0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA008488u)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_RNG */
#define MCDS4P_TCZWDRNG0 (MCDS4P_TCZWD0_RNG)

/** \brief 848C, POB WDHRNG Comparator Range Register 0 */
#define MCDS4P_TCZWD0_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA00848Cu)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_HRNG */
#define MCDS4P_TCZWDHRNG0 (MCDS4P_TCZWD0_HRNG)

/** \brief 8490, POB WDMSK Comparator Mask Register 0 */
#define MCDS4P_TCZWD0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA008490u)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_MSK */
#define MCDS4P_TCZWDMSK0 (MCDS4P_TCZWD0_MSK)

/** \brief 8494, POB WDHMSK Comparator Mask Register 0 */
#define MCDS4P_TCZWD0_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA008494u)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_HMSK */
#define MCDS4P_TCZWDHMSK0 (MCDS4P_TCZWD0_HMSK)

/** \brief 849C, POB WDSGN Comparator Sign Register 0 */
#define MCDS4P_TCZWD0_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA00849Cu)
/** Alias (User Manual Name) for MCDS4P_TCZWD0_SGN */
#define MCDS4P_TCZWDSGN0 (MCDS4P_TCZWD0_SGN)

/** \brief 84A0, POB WDBND Comparator Bound Register 1 */
#define MCDS4P_TCZWD1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0084A0u)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_BND */
#define MCDS4P_TCZWDBND1 (MCDS4P_TCZWD1_BND)

/** \brief 84A4, POB WDHBND Comparator Bound Register 1 */
#define MCDS4P_TCZWD1_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0084A4u)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_HBND */
#define MCDS4P_TCZWDHBND1 (MCDS4P_TCZWD1_HBND)

/** \brief 84A8, POB WDRNG Comparator Range Register 1 */
#define MCDS4P_TCZWD1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0084A8u)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_RNG */
#define MCDS4P_TCZWDRNG1 (MCDS4P_TCZWD1_RNG)

/** \brief 84AC, POB WDHRNG Comparator Range Register 1 */
#define MCDS4P_TCZWD1_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0084ACu)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_HRNG */
#define MCDS4P_TCZWDHRNG1 (MCDS4P_TCZWD1_HRNG)

/** \brief 84B0, POB WDMSK Comparator Mask Register 1 */
#define MCDS4P_TCZWD1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0084B0u)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_MSK */
#define MCDS4P_TCZWDMSK1 (MCDS4P_TCZWD1_MSK)

/** \brief 84B4, POB WDHMSK Comparator Mask Register 1 */
#define MCDS4P_TCZWD1_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0084B4u)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_HMSK */
#define MCDS4P_TCZWDHMSK1 (MCDS4P_TCZWD1_HMSK)

/** \brief 84BC, POB WDSGN Comparator Sign Register 1 */
#define MCDS4P_TCZWD1_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0084BCu)
/** Alias (User Manual Name) for MCDS4P_TCZWD1_SGN */
#define MCDS4P_TCZWDSGN1 (MCDS4P_TCZWD1_SGN)

/** \brief 84C0, POB WDBND Comparator Bound Register 2 */
#define MCDS4P_TCZWD2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0084C0u)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_BND */
#define MCDS4P_TCZWDBND2 (MCDS4P_TCZWD2_BND)

/** \brief 84C4, POB WDHBND Comparator Bound Register 2 */
#define MCDS4P_TCZWD2_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0084C4u)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_HBND */
#define MCDS4P_TCZWDHBND2 (MCDS4P_TCZWD2_HBND)

/** \brief 84C8, POB WDRNG Comparator Range Register 2 */
#define MCDS4P_TCZWD2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0084C8u)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_RNG */
#define MCDS4P_TCZWDRNG2 (MCDS4P_TCZWD2_RNG)

/** \brief 84CC, POB WDHRNG Comparator Range Register 2 */
#define MCDS4P_TCZWD2_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0084CCu)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_HRNG */
#define MCDS4P_TCZWDHRNG2 (MCDS4P_TCZWD2_HRNG)

/** \brief 84D0, POB WDMSK Comparator Mask Register 2 */
#define MCDS4P_TCZWD2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0084D0u)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_MSK */
#define MCDS4P_TCZWDMSK2 (MCDS4P_TCZWD2_MSK)

/** \brief 84D4, POB WDHMSK Comparator Mask Register 2 */
#define MCDS4P_TCZWD2_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0084D4u)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_HMSK */
#define MCDS4P_TCZWDHMSK2 (MCDS4P_TCZWD2_HMSK)

/** \brief 84DC, POB WDSGN Comparator Sign Register 2 */
#define MCDS4P_TCZWD2_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0084DCu)
/** Alias (User Manual Name) for MCDS4P_TCZWD2_SGN */
#define MCDS4P_TCZWDSGN2 (MCDS4P_TCZWD2_SGN)

/** \brief 84E0, POB WDBND Comparator Bound Register 3 */
#define MCDS4P_TCZWD3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDBND*)0xFA0084E0u)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_BND */
#define MCDS4P_TCZWDBND3 (MCDS4P_TCZWD3_BND)

/** \brief 84E4, POB WDHBND Comparator Bound Register 3 */
#define MCDS4P_TCZWD3_HBND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHBND*)0xFA0084E4u)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_HBND */
#define MCDS4P_TCZWDHBND3 (MCDS4P_TCZWD3_HBND)

/** \brief 84E8, POB WDRNG Comparator Range Register 3 */
#define MCDS4P_TCZWD3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDRNG*)0xFA0084E8u)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_RNG */
#define MCDS4P_TCZWDRNG3 (MCDS4P_TCZWD3_RNG)

/** \brief 84EC, POB WDHRNG Comparator Range Register 3 */
#define MCDS4P_TCZWD3_HRNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHRNG*)0xFA0084ECu)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_HRNG */
#define MCDS4P_TCZWDHRNG3 (MCDS4P_TCZWD3_HRNG)

/** \brief 84F0, POB WDMSK Comparator Mask Register 3 */
#define MCDS4P_TCZWD3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDMSK*)0xFA0084F0u)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_MSK */
#define MCDS4P_TCZWDMSK3 (MCDS4P_TCZWD3_MSK)

/** \brief 84F4, POB WDHMSK Comparator Mask Register 3 */
#define MCDS4P_TCZWD3_HMSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDHMSK*)0xFA0084F4u)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_HMSK */
#define MCDS4P_TCZWDHMSK3 (MCDS4P_TCZWD3_HMSK)

/** \brief 84FC, POB WDSGN Comparator Sign Register 3 */
#define MCDS4P_TCZWD3_SGN /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCWDSGN*)0xFA0084FCu)
/** Alias (User Manual Name) for MCDS4P_TCZWD3_SGN */
#define MCDS4P_TCZWDSGN3 (MCDS4P_TCZWD3_SGN)

/** \brief 8500, POB ACBND Comparator Bound Register 0 */
#define MCDS4P_TCZAC0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA008500u)
/** Alias (User Manual Name) for MCDS4P_TCZAC0_BND */
#define MCDS4P_TCZACBND0 (MCDS4P_TCZAC0_BND)

/** \brief 8504, POB ACRNG Comparator Range Register 0 */
#define MCDS4P_TCZAC0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA008504u)
/** Alias (User Manual Name) for MCDS4P_TCZAC0_RNG */
#define MCDS4P_TCZACRNG0 (MCDS4P_TCZAC0_RNG)

/** \brief 8508, POB ACMSK Comparator Mask Register 0 */
#define MCDS4P_TCZAC0_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA008508u)
/** Alias (User Manual Name) for MCDS4P_TCZAC0_MSK */
#define MCDS4P_TCZACMSK0 (MCDS4P_TCZAC0_MSK)

/** \brief 8510, POB ACBND Comparator Bound Register 1 */
#define MCDS4P_TCZAC1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA008510u)
/** Alias (User Manual Name) for MCDS4P_TCZAC1_BND */
#define MCDS4P_TCZACBND1 (MCDS4P_TCZAC1_BND)

/** \brief 8514, POB ACRNG Comparator Range Register 1 */
#define MCDS4P_TCZAC1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA008514u)
/** Alias (User Manual Name) for MCDS4P_TCZAC1_RNG */
#define MCDS4P_TCZACRNG1 (MCDS4P_TCZAC1_RNG)

/** \brief 8518, POB ACMSK Comparator Mask Register 1 */
#define MCDS4P_TCZAC1_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA008518u)
/** Alias (User Manual Name) for MCDS4P_TCZAC1_MSK */
#define MCDS4P_TCZACMSK1 (MCDS4P_TCZAC1_MSK)

/** \brief 8520, POB ACBND Comparator Bound Register 2 */
#define MCDS4P_TCZAC2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA008520u)
/** Alias (User Manual Name) for MCDS4P_TCZAC2_BND */
#define MCDS4P_TCZACBND2 (MCDS4P_TCZAC2_BND)

/** \brief 8524, POB ACRNG Comparator Range Register 2 */
#define MCDS4P_TCZAC2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA008524u)
/** Alias (User Manual Name) for MCDS4P_TCZAC2_RNG */
#define MCDS4P_TCZACRNG2 (MCDS4P_TCZAC2_RNG)

/** \brief 8528, POB ACMSK Comparator Mask Register 2 */
#define MCDS4P_TCZAC2_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA008528u)
/** Alias (User Manual Name) for MCDS4P_TCZAC2_MSK */
#define MCDS4P_TCZACMSK2 (MCDS4P_TCZAC2_MSK)

/** \brief 8530, POB ACBND Comparator Bound Register 3 */
#define MCDS4P_TCZAC3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACBND*)0xFA008530u)
/** Alias (User Manual Name) for MCDS4P_TCZAC3_BND */
#define MCDS4P_TCZACBND3 (MCDS4P_TCZAC3_BND)

/** \brief 8534, POB ACRNG Comparator Range Register 3 */
#define MCDS4P_TCZAC3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACRNG*)0xFA008534u)
/** Alias (User Manual Name) for MCDS4P_TCZAC3_RNG */
#define MCDS4P_TCZACRNG3 (MCDS4P_TCZAC3_RNG)

/** \brief 8538, POB ACMSK Comparator Mask Register 3 */
#define MCDS4P_TCZAC3_MSK /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACMSK*)0xFA008538u)
/** Alias (User Manual Name) for MCDS4P_TCZAC3_MSK */
#define MCDS4P_TCZACMSK3 (MCDS4P_TCZAC3_MSK)

/** \brief 8580, POB DTU FIFOs Fill Level */
#define MCDS4P_TCZDTUFLV /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCDTUFLV*)0xFA008580u)

/** \brief 8800, POB EVT Event Definition Register 0 */
#define MCDS4P_TCZEVT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008800u)

/** \brief 8804, POB EVT Event Definition Register 1 */
#define MCDS4P_TCZEVT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008804u)

/** \brief 8808, POB EVT Event Definition Register 2 */
#define MCDS4P_TCZEVT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008808u)

/** \brief 880C, POB EVT Event Definition Register 3 */
#define MCDS4P_TCZEVT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00880Cu)

/** \brief 8810, POB EVT Event Definition Register 4 */
#define MCDS4P_TCZEVT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008810u)

/** \brief 8814, POB EVT Event Definition Register 5 */
#define MCDS4P_TCZEVT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008814u)

/** \brief 8818, POB EVT Event Definition Register 6 */
#define MCDS4P_TCZEVT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008818u)

/** \brief 881C, POB EVT Event Definition Register 7 */
#define MCDS4P_TCZEVT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00881Cu)

/** \brief 8820, POB EVT Event Definition Register 8 */
#define MCDS4P_TCZEVT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008820u)

/** \brief 8824, POB EVT Event Definition Register 9 */
#define MCDS4P_TCZEVT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008824u)

/** \brief 8828, POB EVT Event Definition Register 10 */
#define MCDS4P_TCZEVT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008828u)

/** \brief 882C, POB EVT Event Definition Register 11 */
#define MCDS4P_TCZEVT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00882Cu)

/** \brief 8830, POB EVT Event Definition Register 12 */
#define MCDS4P_TCZEVT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008830u)

/** \brief 8834, POB EVT Event Definition Register 13 */
#define MCDS4P_TCZEVT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008834u)

/** \brief 8838, POB EVT Event Definition Register 14 */
#define MCDS4P_TCZEVT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA008838u)

/** \brief 883C, POB EVT Event Definition Register 15 */
#define MCDS4P_TCZEVT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCEVT*)0xFA00883Cu)

/** \brief 8880, POB ACT Action Definition Register 0 */
#define MCDS4P_TCZACT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA008880u)

/** \brief 8884, POB ACT Action Definition Register 1 */
#define MCDS4P_TCZACT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA008884u)

/** \brief 8888, POB ACT Action Definition Register 2 */
#define MCDS4P_TCZACT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA008888u)

/** \brief 888C, POB ACT Action Definition Register 3 */
#define MCDS4P_TCZACT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00888Cu)

/** \brief 8890, POB ACT Action Definition Register 4 */
#define MCDS4P_TCZACT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA008890u)

/** \brief 8894, POB ACT Action Definition Register 5 */
#define MCDS4P_TCZACT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA008894u)

/** \brief 8898, POB ACT Action Definition Register 6 */
#define MCDS4P_TCZACT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA008898u)

/** \brief 889C, POB ACT Action Definition Register 7 */
#define MCDS4P_TCZACT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA00889Cu)

/** \brief 88A0, POB ACT Action Definition Register 8 */
#define MCDS4P_TCZACT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088A0u)

/** \brief 88A4, POB ACT Action Definition Register 9 */
#define MCDS4P_TCZACT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088A4u)

/** \brief 88A8, POB ACT Action Definition Register 10 */
#define MCDS4P_TCZACT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088A8u)

/** \brief 88AC, POB ACT Action Definition Register 11 */
#define MCDS4P_TCZACT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088ACu)

/** \brief 88B0, POB ACT Action Definition Register 12 */
#define MCDS4P_TCZACT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088B0u)

/** \brief 88B4, POB ACT Action Definition Register 13 */
#define MCDS4P_TCZACT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088B4u)

/** \brief 88B8, POB ACT Action Definition Register 14 */
#define MCDS4P_TCZACT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088B8u)

/** \brief 88BC, POB ACT Action Definition Register 15 */
#define MCDS4P_TCZACT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088BCu)

/** \brief 88C0, POB ACT Action Definition Register 16 */
#define MCDS4P_TCZACT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088C0u)

/** \brief 88C4, POB ACT Action Definition Register 17 */
#define MCDS4P_TCZACT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088C4u)

/** \brief 88C8, POB ACT Action Definition Register 18 */
#define MCDS4P_TCZACT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088C8u)

/** \brief 88CC, POB ACT Action Definition Register 19 */
#define MCDS4P_TCZACT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088CCu)

/** \brief 88D0, POB ACT Action Definition Register 20 */
#define MCDS4P_TCZACT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088D0u)

/** \brief 88D4, POB ACT Action Definition Register 21 */
#define MCDS4P_TCZACT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088D4u)

/** \brief 88D8, POB ACT Action Definition Register 22 */
#define MCDS4P_TCZACT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088D8u)

/** \brief 88DC, POB ACT Action Definition Register 23 */
#define MCDS4P_TCZACT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCACT*)0xFA0088DCu)

/** \brief 9000, POB IPBND Comparator Bound Register 0 */
#define MCDS4P_TCZIP0_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA009000u)
/** Alias (User Manual Name) for MCDS4P_TCZIP0_BND */
#define MCDS4P_TCZIPBND0 (MCDS4P_TCZIP0_BND)

/** \brief 9004, POB IPRNG Comparator Range Register 0 */
#define MCDS4P_TCZIP0_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA009004u)
/** Alias (User Manual Name) for MCDS4P_TCZIP0_RNG */
#define MCDS4P_TCZIPRNG0 (MCDS4P_TCZIP0_RNG)

/** \brief 9010, POB IPBND Comparator Bound Register 1 */
#define MCDS4P_TCZIP1_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA009010u)
/** Alias (User Manual Name) for MCDS4P_TCZIP1_BND */
#define MCDS4P_TCZIPBND1 (MCDS4P_TCZIP1_BND)

/** \brief 9014, POB IPRNG Comparator Range Register 1 */
#define MCDS4P_TCZIP1_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA009014u)
/** Alias (User Manual Name) for MCDS4P_TCZIP1_RNG */
#define MCDS4P_TCZIPRNG1 (MCDS4P_TCZIP1_RNG)

/** \brief 9020, POB IPBND Comparator Bound Register 2 */
#define MCDS4P_TCZIP2_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA009020u)
/** Alias (User Manual Name) for MCDS4P_TCZIP2_BND */
#define MCDS4P_TCZIPBND2 (MCDS4P_TCZIP2_BND)

/** \brief 9024, POB IPRNG Comparator Range Register 2 */
#define MCDS4P_TCZIP2_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA009024u)
/** Alias (User Manual Name) for MCDS4P_TCZIP2_RNG */
#define MCDS4P_TCZIPRNG2 (MCDS4P_TCZIP2_RNG)

/** \brief 9030, POB IPBND Comparator Bound Register 3 */
#define MCDS4P_TCZIP3_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA009030u)
/** Alias (User Manual Name) for MCDS4P_TCZIP3_BND */
#define MCDS4P_TCZIPBND3 (MCDS4P_TCZIP3_BND)

/** \brief 9034, POB IPRNG Comparator Range Register 3 */
#define MCDS4P_TCZIP3_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA009034u)
/** Alias (User Manual Name) for MCDS4P_TCZIP3_RNG */
#define MCDS4P_TCZIPRNG3 (MCDS4P_TCZIP3_RNG)

/** \brief 9040, POB IPBND Comparator Bound Register 4 */
#define MCDS4P_TCZIP4_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA009040u)
/** Alias (User Manual Name) for MCDS4P_TCZIP4_BND */
#define MCDS4P_TCZIPBND4 (MCDS4P_TCZIP4_BND)

/** \brief 9044, POB IPRNG Comparator Range Register 4 */
#define MCDS4P_TCZIP4_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA009044u)
/** Alias (User Manual Name) for MCDS4P_TCZIP4_RNG */
#define MCDS4P_TCZIPRNG4 (MCDS4P_TCZIP4_RNG)

/** \brief 9050, POB IPBND Comparator Bound Register 5 */
#define MCDS4P_TCZIP5_BND /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPBND*)0xFA009050u)
/** Alias (User Manual Name) for MCDS4P_TCZIP5_BND */
#define MCDS4P_TCZIPBND5 (MCDS4P_TCZIP5_BND)

/** \brief 9054, POB IPRNG Comparator Range Register 5 */
#define MCDS4P_TCZIP5_RNG /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_TCIPRNG*)0xFA009054u)
/** Alias (User Manual Name) for MCDS4P_TCZIP5_RNG */
#define MCDS4P_TCZIPRNG5 (MCDS4P_TCZIP5_RNG)

/** \brief C000, FGAC Lookup Table RAM register 0 */
#define MCDS4P_FGACLUT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C000u)

/** \brief C004, FGAC Lookup Table RAM register 1 */
#define MCDS4P_FGACLUT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C004u)

/** \brief C008, FGAC Lookup Table RAM register 2 */
#define MCDS4P_FGACLUT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C008u)

/** \brief C00C, FGAC Lookup Table RAM register 3 */
#define MCDS4P_FGACLUT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C00Cu)

/** \brief C010, FGAC Lookup Table RAM register 4 */
#define MCDS4P_FGACLUT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C010u)

/** \brief C014, FGAC Lookup Table RAM register 5 */
#define MCDS4P_FGACLUT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C014u)

/** \brief C018, FGAC Lookup Table RAM register 6 */
#define MCDS4P_FGACLUT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C018u)

/** \brief C01C, FGAC Lookup Table RAM register 7 */
#define MCDS4P_FGACLUT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C01Cu)

/** \brief C020, FGAC Lookup Table RAM register 8 */
#define MCDS4P_FGACLUT8 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C020u)

/** \brief C024, FGAC Lookup Table RAM register 9 */
#define MCDS4P_FGACLUT9 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C024u)

/** \brief C028, FGAC Lookup Table RAM register 10 */
#define MCDS4P_FGACLUT10 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C028u)

/** \brief C02C, FGAC Lookup Table RAM register 11 */
#define MCDS4P_FGACLUT11 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C02Cu)

/** \brief C030, FGAC Lookup Table RAM register 12 */
#define MCDS4P_FGACLUT12 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C030u)

/** \brief C034, FGAC Lookup Table RAM register 13 */
#define MCDS4P_FGACLUT13 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C034u)

/** \brief C038, FGAC Lookup Table RAM register 14 */
#define MCDS4P_FGACLUT14 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C038u)

/** \brief C03C, FGAC Lookup Table RAM register 15 */
#define MCDS4P_FGACLUT15 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C03Cu)

/** \brief C040, FGAC Lookup Table RAM register 16 */
#define MCDS4P_FGACLUT16 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C040u)

/** \brief C044, FGAC Lookup Table RAM register 17 */
#define MCDS4P_FGACLUT17 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C044u)

/** \brief C048, FGAC Lookup Table RAM register 18 */
#define MCDS4P_FGACLUT18 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C048u)

/** \brief C04C, FGAC Lookup Table RAM register 19 */
#define MCDS4P_FGACLUT19 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C04Cu)

/** \brief C050, FGAC Lookup Table RAM register 20 */
#define MCDS4P_FGACLUT20 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C050u)

/** \brief C054, FGAC Lookup Table RAM register 21 */
#define MCDS4P_FGACLUT21 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C054u)

/** \brief C058, FGAC Lookup Table RAM register 22 */
#define MCDS4P_FGACLUT22 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C058u)

/** \brief C05C, FGAC Lookup Table RAM register 23 */
#define MCDS4P_FGACLUT23 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C05Cu)

/** \brief C060, FGAC Lookup Table RAM register 24 */
#define MCDS4P_FGACLUT24 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C060u)

/** \brief C064, FGAC Lookup Table RAM register 25 */
#define MCDS4P_FGACLUT25 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C064u)

/** \brief C068, FGAC Lookup Table RAM register 26 */
#define MCDS4P_FGACLUT26 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C068u)

/** \brief C06C, FGAC Lookup Table RAM register 27 */
#define MCDS4P_FGACLUT27 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C06Cu)

/** \brief C070, FGAC Lookup Table RAM register 28 */
#define MCDS4P_FGACLUT28 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C070u)

/** \brief C074, FGAC Lookup Table RAM register 29 */
#define MCDS4P_FGACLUT29 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C074u)

/** \brief C078, FGAC Lookup Table RAM register 30 */
#define MCDS4P_FGACLUT30 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C078u)

/** \brief C07C, FGAC Lookup Table RAM register 31 */
#define MCDS4P_FGACLUT31 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C07Cu)

/** \brief C080, FGAC Lookup Table RAM register 32 */
#define MCDS4P_FGACLUT32 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C080u)

/** \brief C084, FGAC Lookup Table RAM register 33 */
#define MCDS4P_FGACLUT33 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C084u)

/** \brief C088, FGAC Lookup Table RAM register 34 */
#define MCDS4P_FGACLUT34 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C088u)

/** \brief C08C, FGAC Lookup Table RAM register 35 */
#define MCDS4P_FGACLUT35 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C08Cu)

/** \brief C090, FGAC Lookup Table RAM register 36 */
#define MCDS4P_FGACLUT36 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C090u)

/** \brief C094, FGAC Lookup Table RAM register 37 */
#define MCDS4P_FGACLUT37 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C094u)

/** \brief C098, FGAC Lookup Table RAM register 38 */
#define MCDS4P_FGACLUT38 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C098u)

/** \brief C09C, FGAC Lookup Table RAM register 39 */
#define MCDS4P_FGACLUT39 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C09Cu)

/** \brief C0A0, FGAC Lookup Table RAM register 40 */
#define MCDS4P_FGACLUT40 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0A0u)

/** \brief C0A4, FGAC Lookup Table RAM register 41 */
#define MCDS4P_FGACLUT41 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0A4u)

/** \brief C0A8, FGAC Lookup Table RAM register 42 */
#define MCDS4P_FGACLUT42 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0A8u)

/** \brief C0AC, FGAC Lookup Table RAM register 43 */
#define MCDS4P_FGACLUT43 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0ACu)

/** \brief C0B0, FGAC Lookup Table RAM register 44 */
#define MCDS4P_FGACLUT44 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0B0u)

/** \brief C0B4, FGAC Lookup Table RAM register 45 */
#define MCDS4P_FGACLUT45 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0B4u)

/** \brief C0B8, FGAC Lookup Table RAM register 46 */
#define MCDS4P_FGACLUT46 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0B8u)

/** \brief C0BC, FGAC Lookup Table RAM register 47 */
#define MCDS4P_FGACLUT47 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0BCu)

/** \brief C0C0, FGAC Lookup Table RAM register 48 */
#define MCDS4P_FGACLUT48 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0C0u)

/** \brief C0C4, FGAC Lookup Table RAM register 49 */
#define MCDS4P_FGACLUT49 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0C4u)

/** \brief C0C8, FGAC Lookup Table RAM register 50 */
#define MCDS4P_FGACLUT50 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0C8u)

/** \brief C0CC, FGAC Lookup Table RAM register 51 */
#define MCDS4P_FGACLUT51 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0CCu)

/** \brief C0D0, FGAC Lookup Table RAM register 52 */
#define MCDS4P_FGACLUT52 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0D0u)

/** \brief C0D4, FGAC Lookup Table RAM register 53 */
#define MCDS4P_FGACLUT53 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0D4u)

/** \brief C0D8, FGAC Lookup Table RAM register 54 */
#define MCDS4P_FGACLUT54 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0D8u)

/** \brief C0DC, FGAC Lookup Table RAM register 55 */
#define MCDS4P_FGACLUT55 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0DCu)

/** \brief C0E0, FGAC Lookup Table RAM register 56 */
#define MCDS4P_FGACLUT56 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0E0u)

/** \brief C0E4, FGAC Lookup Table RAM register 57 */
#define MCDS4P_FGACLUT57 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0E4u)

/** \brief C0E8, FGAC Lookup Table RAM register 58 */
#define MCDS4P_FGACLUT58 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0E8u)

/** \brief C0EC, FGAC Lookup Table RAM register 59 */
#define MCDS4P_FGACLUT59 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0ECu)

/** \brief C0F0, FGAC Lookup Table RAM register 60 */
#define MCDS4P_FGACLUT60 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0F0u)

/** \brief C0F4, FGAC Lookup Table RAM register 61 */
#define MCDS4P_FGACLUT61 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0F4u)

/** \brief C0F8, FGAC Lookup Table RAM register 62 */
#define MCDS4P_FGACLUT62 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0F8u)

/** \brief C0FC, FGAC Lookup Table RAM register 63 */
#define MCDS4P_FGACLUT63 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C0FCu)

/** \brief C100, FGAC Lookup Table RAM register 64 */
#define MCDS4P_FGACLUT64 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C100u)

/** \brief C104, FGAC Lookup Table RAM register 65 */
#define MCDS4P_FGACLUT65 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C104u)

/** \brief C108, FGAC Lookup Table RAM register 66 */
#define MCDS4P_FGACLUT66 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C108u)

/** \brief C10C, FGAC Lookup Table RAM register 67 */
#define MCDS4P_FGACLUT67 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C10Cu)

/** \brief C110, FGAC Lookup Table RAM register 68 */
#define MCDS4P_FGACLUT68 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C110u)

/** \brief C114, FGAC Lookup Table RAM register 69 */
#define MCDS4P_FGACLUT69 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C114u)

/** \brief C118, FGAC Lookup Table RAM register 70 */
#define MCDS4P_FGACLUT70 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C118u)

/** \brief C11C, FGAC Lookup Table RAM register 71 */
#define MCDS4P_FGACLUT71 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C11Cu)

/** \brief C120, FGAC Lookup Table RAM register 72 */
#define MCDS4P_FGACLUT72 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C120u)

/** \brief C124, FGAC Lookup Table RAM register 73 */
#define MCDS4P_FGACLUT73 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C124u)

/** \brief C128, FGAC Lookup Table RAM register 74 */
#define MCDS4P_FGACLUT74 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C128u)

/** \brief C12C, FGAC Lookup Table RAM register 75 */
#define MCDS4P_FGACLUT75 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C12Cu)

/** \brief C130, FGAC Lookup Table RAM register 76 */
#define MCDS4P_FGACLUT76 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C130u)

/** \brief C134, FGAC Lookup Table RAM register 77 */
#define MCDS4P_FGACLUT77 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C134u)

/** \brief C138, FGAC Lookup Table RAM register 78 */
#define MCDS4P_FGACLUT78 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C138u)

/** \brief C13C, FGAC Lookup Table RAM register 79 */
#define MCDS4P_FGACLUT79 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C13Cu)

/** \brief C140, FGAC Lookup Table RAM register 80 */
#define MCDS4P_FGACLUT80 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C140u)

/** \brief C144, FGAC Lookup Table RAM register 81 */
#define MCDS4P_FGACLUT81 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C144u)

/** \brief C148, FGAC Lookup Table RAM register 82 */
#define MCDS4P_FGACLUT82 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C148u)

/** \brief C14C, FGAC Lookup Table RAM register 83 */
#define MCDS4P_FGACLUT83 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C14Cu)

/** \brief C150, FGAC Lookup Table RAM register 84 */
#define MCDS4P_FGACLUT84 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C150u)

/** \brief C154, FGAC Lookup Table RAM register 85 */
#define MCDS4P_FGACLUT85 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C154u)

/** \brief C158, FGAC Lookup Table RAM register 86 */
#define MCDS4P_FGACLUT86 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C158u)

/** \brief C15C, FGAC Lookup Table RAM register 87 */
#define MCDS4P_FGACLUT87 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C15Cu)

/** \brief C160, FGAC Lookup Table RAM register 88 */
#define MCDS4P_FGACLUT88 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C160u)

/** \brief C164, FGAC Lookup Table RAM register 89 */
#define MCDS4P_FGACLUT89 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C164u)

/** \brief C168, FGAC Lookup Table RAM register 90 */
#define MCDS4P_FGACLUT90 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C168u)

/** \brief C16C, FGAC Lookup Table RAM register 91 */
#define MCDS4P_FGACLUT91 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C16Cu)

/** \brief C170, FGAC Lookup Table RAM register 92 */
#define MCDS4P_FGACLUT92 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C170u)

/** \brief C174, FGAC Lookup Table RAM register 93 */
#define MCDS4P_FGACLUT93 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C174u)

/** \brief C178, FGAC Lookup Table RAM register 94 */
#define MCDS4P_FGACLUT94 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C178u)

/** \brief C17C, FGAC Lookup Table RAM register 95 */
#define MCDS4P_FGACLUT95 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C17Cu)

/** \brief C180, FGAC Lookup Table RAM register 96 */
#define MCDS4P_FGACLUT96 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C180u)

/** \brief C184, FGAC Lookup Table RAM register 97 */
#define MCDS4P_FGACLUT97 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C184u)

/** \brief C188, FGAC Lookup Table RAM register 98 */
#define MCDS4P_FGACLUT98 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C188u)

/** \brief C18C, FGAC Lookup Table RAM register 99 */
#define MCDS4P_FGACLUT99 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C18Cu)

/** \brief C190, FGAC Lookup Table RAM register 100 */
#define MCDS4P_FGACLUT100 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C190u)

/** \brief C194, FGAC Lookup Table RAM register 101 */
#define MCDS4P_FGACLUT101 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C194u)

/** \brief C198, FGAC Lookup Table RAM register 102 */
#define MCDS4P_FGACLUT102 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C198u)

/** \brief C19C, FGAC Lookup Table RAM register 103 */
#define MCDS4P_FGACLUT103 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C19Cu)

/** \brief C1A0, FGAC Lookup Table RAM register 104 */
#define MCDS4P_FGACLUT104 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1A0u)

/** \brief C1A4, FGAC Lookup Table RAM register 105 */
#define MCDS4P_FGACLUT105 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1A4u)

/** \brief C1A8, FGAC Lookup Table RAM register 106 */
#define MCDS4P_FGACLUT106 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1A8u)

/** \brief C1AC, FGAC Lookup Table RAM register 107 */
#define MCDS4P_FGACLUT107 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1ACu)

/** \brief C1B0, FGAC Lookup Table RAM register 108 */
#define MCDS4P_FGACLUT108 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1B0u)

/** \brief C1B4, FGAC Lookup Table RAM register 109 */
#define MCDS4P_FGACLUT109 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1B4u)

/** \brief C1B8, FGAC Lookup Table RAM register 110 */
#define MCDS4P_FGACLUT110 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1B8u)

/** \brief C1BC, FGAC Lookup Table RAM register 111 */
#define MCDS4P_FGACLUT111 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1BCu)

/** \brief C1C0, FGAC Lookup Table RAM register 112 */
#define MCDS4P_FGACLUT112 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1C0u)

/** \brief C1C4, FGAC Lookup Table RAM register 113 */
#define MCDS4P_FGACLUT113 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1C4u)

/** \brief C1C8, FGAC Lookup Table RAM register 114 */
#define MCDS4P_FGACLUT114 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1C8u)

/** \brief C1CC, FGAC Lookup Table RAM register 115 */
#define MCDS4P_FGACLUT115 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1CCu)

/** \brief C1D0, FGAC Lookup Table RAM register 116 */
#define MCDS4P_FGACLUT116 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1D0u)

/** \brief C1D4, FGAC Lookup Table RAM register 117 */
#define MCDS4P_FGACLUT117 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1D4u)

/** \brief C1D8, FGAC Lookup Table RAM register 118 */
#define MCDS4P_FGACLUT118 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1D8u)

/** \brief C1DC, FGAC Lookup Table RAM register 119 */
#define MCDS4P_FGACLUT119 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1DCu)

/** \brief C1E0, FGAC Lookup Table RAM register 120 */
#define MCDS4P_FGACLUT120 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1E0u)

/** \brief C1E4, FGAC Lookup Table RAM register 121 */
#define MCDS4P_FGACLUT121 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1E4u)

/** \brief C1E8, FGAC Lookup Table RAM register 122 */
#define MCDS4P_FGACLUT122 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1E8u)

/** \brief C1EC, FGAC Lookup Table RAM register 123 */
#define MCDS4P_FGACLUT123 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1ECu)

/** \brief C1F0, FGAC Lookup Table RAM register 124 */
#define MCDS4P_FGACLUT124 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1F0u)

/** \brief C1F4, FGAC Lookup Table RAM register 125 */
#define MCDS4P_FGACLUT125 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1F4u)

/** \brief C1F8, FGAC Lookup Table RAM register 126 */
#define MCDS4P_FGACLUT126 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1F8u)

/** \brief C1FC, FGAC Lookup Table RAM register 127 */
#define MCDS4P_FGACLUT127 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C1FCu)

/** \brief C200, FGAC Lookup Table RAM register 128 */
#define MCDS4P_FGACLUT128 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C200u)

/** \brief C204, FGAC Lookup Table RAM register 129 */
#define MCDS4P_FGACLUT129 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C204u)

/** \brief C208, FGAC Lookup Table RAM register 130 */
#define MCDS4P_FGACLUT130 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C208u)

/** \brief C20C, FGAC Lookup Table RAM register 131 */
#define MCDS4P_FGACLUT131 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C20Cu)

/** \brief C210, FGAC Lookup Table RAM register 132 */
#define MCDS4P_FGACLUT132 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C210u)

/** \brief C214, FGAC Lookup Table RAM register 133 */
#define MCDS4P_FGACLUT133 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C214u)

/** \brief C218, FGAC Lookup Table RAM register 134 */
#define MCDS4P_FGACLUT134 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C218u)

/** \brief C21C, FGAC Lookup Table RAM register 135 */
#define MCDS4P_FGACLUT135 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C21Cu)

/** \brief C220, FGAC Lookup Table RAM register 136 */
#define MCDS4P_FGACLUT136 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C220u)

/** \brief C224, FGAC Lookup Table RAM register 137 */
#define MCDS4P_FGACLUT137 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C224u)

/** \brief C228, FGAC Lookup Table RAM register 138 */
#define MCDS4P_FGACLUT138 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C228u)

/** \brief C22C, FGAC Lookup Table RAM register 139 */
#define MCDS4P_FGACLUT139 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C22Cu)

/** \brief C230, FGAC Lookup Table RAM register 140 */
#define MCDS4P_FGACLUT140 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C230u)

/** \brief C234, FGAC Lookup Table RAM register 141 */
#define MCDS4P_FGACLUT141 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C234u)

/** \brief C238, FGAC Lookup Table RAM register 142 */
#define MCDS4P_FGACLUT142 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C238u)

/** \brief C23C, FGAC Lookup Table RAM register 143 */
#define MCDS4P_FGACLUT143 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C23Cu)

/** \brief C240, FGAC Lookup Table RAM register 144 */
#define MCDS4P_FGACLUT144 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C240u)

/** \brief C244, FGAC Lookup Table RAM register 145 */
#define MCDS4P_FGACLUT145 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C244u)

/** \brief C248, FGAC Lookup Table RAM register 146 */
#define MCDS4P_FGACLUT146 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C248u)

/** \brief C24C, FGAC Lookup Table RAM register 147 */
#define MCDS4P_FGACLUT147 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C24Cu)

/** \brief C250, FGAC Lookup Table RAM register 148 */
#define MCDS4P_FGACLUT148 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C250u)

/** \brief C254, FGAC Lookup Table RAM register 149 */
#define MCDS4P_FGACLUT149 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C254u)

/** \brief C258, FGAC Lookup Table RAM register 150 */
#define MCDS4P_FGACLUT150 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C258u)

/** \brief C25C, FGAC Lookup Table RAM register 151 */
#define MCDS4P_FGACLUT151 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C25Cu)

/** \brief C260, FGAC Lookup Table RAM register 152 */
#define MCDS4P_FGACLUT152 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C260u)

/** \brief C264, FGAC Lookup Table RAM register 153 */
#define MCDS4P_FGACLUT153 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C264u)

/** \brief C268, FGAC Lookup Table RAM register 154 */
#define MCDS4P_FGACLUT154 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C268u)

/** \brief C26C, FGAC Lookup Table RAM register 155 */
#define MCDS4P_FGACLUT155 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C26Cu)

/** \brief C270, FGAC Lookup Table RAM register 156 */
#define MCDS4P_FGACLUT156 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C270u)

/** \brief C274, FGAC Lookup Table RAM register 157 */
#define MCDS4P_FGACLUT157 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C274u)

/** \brief C278, FGAC Lookup Table RAM register 158 */
#define MCDS4P_FGACLUT158 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C278u)

/** \brief C27C, FGAC Lookup Table RAM register 159 */
#define MCDS4P_FGACLUT159 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C27Cu)

/** \brief C280, FGAC Lookup Table RAM register 160 */
#define MCDS4P_FGACLUT160 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C280u)

/** \brief C284, FGAC Lookup Table RAM register 161 */
#define MCDS4P_FGACLUT161 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C284u)

/** \brief C288, FGAC Lookup Table RAM register 162 */
#define MCDS4P_FGACLUT162 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C288u)

/** \brief C28C, FGAC Lookup Table RAM register 163 */
#define MCDS4P_FGACLUT163 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C28Cu)

/** \brief C290, FGAC Lookup Table RAM register 164 */
#define MCDS4P_FGACLUT164 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C290u)

/** \brief C294, FGAC Lookup Table RAM register 165 */
#define MCDS4P_FGACLUT165 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C294u)

/** \brief C298, FGAC Lookup Table RAM register 166 */
#define MCDS4P_FGACLUT166 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C298u)

/** \brief C29C, FGAC Lookup Table RAM register 167 */
#define MCDS4P_FGACLUT167 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C29Cu)

/** \brief C2A0, FGAC Lookup Table RAM register 168 */
#define MCDS4P_FGACLUT168 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2A0u)

/** \brief C2A4, FGAC Lookup Table RAM register 169 */
#define MCDS4P_FGACLUT169 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2A4u)

/** \brief C2A8, FGAC Lookup Table RAM register 170 */
#define MCDS4P_FGACLUT170 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2A8u)

/** \brief C2AC, FGAC Lookup Table RAM register 171 */
#define MCDS4P_FGACLUT171 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2ACu)

/** \brief C2B0, FGAC Lookup Table RAM register 172 */
#define MCDS4P_FGACLUT172 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2B0u)

/** \brief C2B4, FGAC Lookup Table RAM register 173 */
#define MCDS4P_FGACLUT173 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2B4u)

/** \brief C2B8, FGAC Lookup Table RAM register 174 */
#define MCDS4P_FGACLUT174 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2B8u)

/** \brief C2BC, FGAC Lookup Table RAM register 175 */
#define MCDS4P_FGACLUT175 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2BCu)

/** \brief C2C0, FGAC Lookup Table RAM register 176 */
#define MCDS4P_FGACLUT176 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2C0u)

/** \brief C2C4, FGAC Lookup Table RAM register 177 */
#define MCDS4P_FGACLUT177 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2C4u)

/** \brief C2C8, FGAC Lookup Table RAM register 178 */
#define MCDS4P_FGACLUT178 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2C8u)

/** \brief C2CC, FGAC Lookup Table RAM register 179 */
#define MCDS4P_FGACLUT179 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2CCu)

/** \brief C2D0, FGAC Lookup Table RAM register 180 */
#define MCDS4P_FGACLUT180 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2D0u)

/** \brief C2D4, FGAC Lookup Table RAM register 181 */
#define MCDS4P_FGACLUT181 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2D4u)

/** \brief C2D8, FGAC Lookup Table RAM register 182 */
#define MCDS4P_FGACLUT182 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2D8u)

/** \brief C2DC, FGAC Lookup Table RAM register 183 */
#define MCDS4P_FGACLUT183 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2DCu)

/** \brief C2E0, FGAC Lookup Table RAM register 184 */
#define MCDS4P_FGACLUT184 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2E0u)

/** \brief C2E4, FGAC Lookup Table RAM register 185 */
#define MCDS4P_FGACLUT185 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2E4u)

/** \brief C2E8, FGAC Lookup Table RAM register 186 */
#define MCDS4P_FGACLUT186 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2E8u)

/** \brief C2EC, FGAC Lookup Table RAM register 187 */
#define MCDS4P_FGACLUT187 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2ECu)

/** \brief C2F0, FGAC Lookup Table RAM register 188 */
#define MCDS4P_FGACLUT188 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2F0u)

/** \brief C2F4, FGAC Lookup Table RAM register 189 */
#define MCDS4P_FGACLUT189 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2F4u)

/** \brief C2F8, FGAC Lookup Table RAM register 190 */
#define MCDS4P_FGACLUT190 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2F8u)

/** \brief C2FC, FGAC Lookup Table RAM register 191 */
#define MCDS4P_FGACLUT191 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C2FCu)

/** \brief C300, FGAC Lookup Table RAM register 192 */
#define MCDS4P_FGACLUT192 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C300u)

/** \brief C304, FGAC Lookup Table RAM register 193 */
#define MCDS4P_FGACLUT193 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C304u)

/** \brief C308, FGAC Lookup Table RAM register 194 */
#define MCDS4P_FGACLUT194 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C308u)

/** \brief C30C, FGAC Lookup Table RAM register 195 */
#define MCDS4P_FGACLUT195 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C30Cu)

/** \brief C310, FGAC Lookup Table RAM register 196 */
#define MCDS4P_FGACLUT196 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C310u)

/** \brief C314, FGAC Lookup Table RAM register 197 */
#define MCDS4P_FGACLUT197 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C314u)

/** \brief C318, FGAC Lookup Table RAM register 198 */
#define MCDS4P_FGACLUT198 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C318u)

/** \brief C31C, FGAC Lookup Table RAM register 199 */
#define MCDS4P_FGACLUT199 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C31Cu)

/** \brief C320, FGAC Lookup Table RAM register 200 */
#define MCDS4P_FGACLUT200 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C320u)

/** \brief C324, FGAC Lookup Table RAM register 201 */
#define MCDS4P_FGACLUT201 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C324u)

/** \brief C328, FGAC Lookup Table RAM register 202 */
#define MCDS4P_FGACLUT202 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C328u)

/** \brief C32C, FGAC Lookup Table RAM register 203 */
#define MCDS4P_FGACLUT203 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C32Cu)

/** \brief C330, FGAC Lookup Table RAM register 204 */
#define MCDS4P_FGACLUT204 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C330u)

/** \brief C334, FGAC Lookup Table RAM register 205 */
#define MCDS4P_FGACLUT205 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C334u)

/** \brief C338, FGAC Lookup Table RAM register 206 */
#define MCDS4P_FGACLUT206 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C338u)

/** \brief C33C, FGAC Lookup Table RAM register 207 */
#define MCDS4P_FGACLUT207 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C33Cu)

/** \brief C340, FGAC Lookup Table RAM register 208 */
#define MCDS4P_FGACLUT208 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C340u)

/** \brief C344, FGAC Lookup Table RAM register 209 */
#define MCDS4P_FGACLUT209 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C344u)

/** \brief C348, FGAC Lookup Table RAM register 210 */
#define MCDS4P_FGACLUT210 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C348u)

/** \brief C34C, FGAC Lookup Table RAM register 211 */
#define MCDS4P_FGACLUT211 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C34Cu)

/** \brief C350, FGAC Lookup Table RAM register 212 */
#define MCDS4P_FGACLUT212 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C350u)

/** \brief C354, FGAC Lookup Table RAM register 213 */
#define MCDS4P_FGACLUT213 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C354u)

/** \brief C358, FGAC Lookup Table RAM register 214 */
#define MCDS4P_FGACLUT214 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C358u)

/** \brief C35C, FGAC Lookup Table RAM register 215 */
#define MCDS4P_FGACLUT215 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C35Cu)

/** \brief C360, FGAC Lookup Table RAM register 216 */
#define MCDS4P_FGACLUT216 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C360u)

/** \brief C364, FGAC Lookup Table RAM register 217 */
#define MCDS4P_FGACLUT217 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C364u)

/** \brief C368, FGAC Lookup Table RAM register 218 */
#define MCDS4P_FGACLUT218 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C368u)

/** \brief C36C, FGAC Lookup Table RAM register 219 */
#define MCDS4P_FGACLUT219 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C36Cu)

/** \brief C370, FGAC Lookup Table RAM register 220 */
#define MCDS4P_FGACLUT220 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C370u)

/** \brief C374, FGAC Lookup Table RAM register 221 */
#define MCDS4P_FGACLUT221 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C374u)

/** \brief C378, FGAC Lookup Table RAM register 222 */
#define MCDS4P_FGACLUT222 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C378u)

/** \brief C37C, FGAC Lookup Table RAM register 223 */
#define MCDS4P_FGACLUT223 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C37Cu)

/** \brief C380, FGAC Lookup Table RAM register 224 */
#define MCDS4P_FGACLUT224 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C380u)

/** \brief C384, FGAC Lookup Table RAM register 225 */
#define MCDS4P_FGACLUT225 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C384u)

/** \brief C388, FGAC Lookup Table RAM register 226 */
#define MCDS4P_FGACLUT226 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C388u)

/** \brief C38C, FGAC Lookup Table RAM register 227 */
#define MCDS4P_FGACLUT227 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C38Cu)

/** \brief C390, FGAC Lookup Table RAM register 228 */
#define MCDS4P_FGACLUT228 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C390u)

/** \brief C394, FGAC Lookup Table RAM register 229 */
#define MCDS4P_FGACLUT229 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C394u)

/** \brief C398, FGAC Lookup Table RAM register 230 */
#define MCDS4P_FGACLUT230 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C398u)

/** \brief C39C, FGAC Lookup Table RAM register 231 */
#define MCDS4P_FGACLUT231 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C39Cu)

/** \brief C3A0, FGAC Lookup Table RAM register 232 */
#define MCDS4P_FGACLUT232 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3A0u)

/** \brief C3A4, FGAC Lookup Table RAM register 233 */
#define MCDS4P_FGACLUT233 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3A4u)

/** \brief C3A8, FGAC Lookup Table RAM register 234 */
#define MCDS4P_FGACLUT234 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3A8u)

/** \brief C3AC, FGAC Lookup Table RAM register 235 */
#define MCDS4P_FGACLUT235 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3ACu)

/** \brief C3B0, FGAC Lookup Table RAM register 236 */
#define MCDS4P_FGACLUT236 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3B0u)

/** \brief C3B4, FGAC Lookup Table RAM register 237 */
#define MCDS4P_FGACLUT237 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3B4u)

/** \brief C3B8, FGAC Lookup Table RAM register 238 */
#define MCDS4P_FGACLUT238 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3B8u)

/** \brief C3BC, FGAC Lookup Table RAM register 239 */
#define MCDS4P_FGACLUT239 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3BCu)

/** \brief C3C0, FGAC Lookup Table RAM register 240 */
#define MCDS4P_FGACLUT240 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3C0u)

/** \brief C3C4, FGAC Lookup Table RAM register 241 */
#define MCDS4P_FGACLUT241 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3C4u)

/** \brief C3C8, FGAC Lookup Table RAM register 242 */
#define MCDS4P_FGACLUT242 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3C8u)

/** \brief C3CC, FGAC Lookup Table RAM register 243 */
#define MCDS4P_FGACLUT243 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3CCu)

/** \brief C3D0, FGAC Lookup Table RAM register 244 */
#define MCDS4P_FGACLUT244 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3D0u)

/** \brief C3D4, FGAC Lookup Table RAM register 245 */
#define MCDS4P_FGACLUT245 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3D4u)

/** \brief C3D8, FGAC Lookup Table RAM register 246 */
#define MCDS4P_FGACLUT246 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3D8u)

/** \brief C3DC, FGAC Lookup Table RAM register 247 */
#define MCDS4P_FGACLUT247 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3DCu)

/** \brief C3E0, FGAC Lookup Table RAM register 248 */
#define MCDS4P_FGACLUT248 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3E0u)

/** \brief C3E4, FGAC Lookup Table RAM register 249 */
#define MCDS4P_FGACLUT249 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3E4u)

/** \brief C3E8, FGAC Lookup Table RAM register 250 */
#define MCDS4P_FGACLUT250 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3E8u)

/** \brief C3EC, FGAC Lookup Table RAM register 251 */
#define MCDS4P_FGACLUT251 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3ECu)

/** \brief C3F0, FGAC Lookup Table RAM register 252 */
#define MCDS4P_FGACLUT252 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3F0u)

/** \brief C3F4, FGAC Lookup Table RAM register 253 */
#define MCDS4P_FGACLUT253 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3F4u)

/** \brief C3F8, FGAC Lookup Table RAM register 254 */
#define MCDS4P_FGACLUT254 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3F8u)

/** \brief C3FC, FGAC Lookup Table RAM register 255 */
#define MCDS4P_FGACLUT255 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C3FCu)

/** \brief C400, FGAC Lookup Table RAM register 256 */
#define MCDS4P_FGACLUT256 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C400u)

/** \brief C404, FGAC Lookup Table RAM register 257 */
#define MCDS4P_FGACLUT257 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C404u)

/** \brief C408, FGAC Lookup Table RAM register 258 */
#define MCDS4P_FGACLUT258 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C408u)

/** \brief C40C, FGAC Lookup Table RAM register 259 */
#define MCDS4P_FGACLUT259 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C40Cu)

/** \brief C410, FGAC Lookup Table RAM register 260 */
#define MCDS4P_FGACLUT260 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C410u)

/** \brief C414, FGAC Lookup Table RAM register 261 */
#define MCDS4P_FGACLUT261 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C414u)

/** \brief C418, FGAC Lookup Table RAM register 262 */
#define MCDS4P_FGACLUT262 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C418u)

/** \brief C41C, FGAC Lookup Table RAM register 263 */
#define MCDS4P_FGACLUT263 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C41Cu)

/** \brief C420, FGAC Lookup Table RAM register 264 */
#define MCDS4P_FGACLUT264 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C420u)

/** \brief C424, FGAC Lookup Table RAM register 265 */
#define MCDS4P_FGACLUT265 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C424u)

/** \brief C428, FGAC Lookup Table RAM register 266 */
#define MCDS4P_FGACLUT266 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C428u)

/** \brief C42C, FGAC Lookup Table RAM register 267 */
#define MCDS4P_FGACLUT267 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C42Cu)

/** \brief C430, FGAC Lookup Table RAM register 268 */
#define MCDS4P_FGACLUT268 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C430u)

/** \brief C434, FGAC Lookup Table RAM register 269 */
#define MCDS4P_FGACLUT269 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C434u)

/** \brief C438, FGAC Lookup Table RAM register 270 */
#define MCDS4P_FGACLUT270 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C438u)

/** \brief C43C, FGAC Lookup Table RAM register 271 */
#define MCDS4P_FGACLUT271 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C43Cu)

/** \brief C440, FGAC Lookup Table RAM register 272 */
#define MCDS4P_FGACLUT272 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C440u)

/** \brief C444, FGAC Lookup Table RAM register 273 */
#define MCDS4P_FGACLUT273 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C444u)

/** \brief C448, FGAC Lookup Table RAM register 274 */
#define MCDS4P_FGACLUT274 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C448u)

/** \brief C44C, FGAC Lookup Table RAM register 275 */
#define MCDS4P_FGACLUT275 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C44Cu)

/** \brief C450, FGAC Lookup Table RAM register 276 */
#define MCDS4P_FGACLUT276 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C450u)

/** \brief C454, FGAC Lookup Table RAM register 277 */
#define MCDS4P_FGACLUT277 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C454u)

/** \brief C458, FGAC Lookup Table RAM register 278 */
#define MCDS4P_FGACLUT278 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C458u)

/** \brief C45C, FGAC Lookup Table RAM register 279 */
#define MCDS4P_FGACLUT279 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C45Cu)

/** \brief C460, FGAC Lookup Table RAM register 280 */
#define MCDS4P_FGACLUT280 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C460u)

/** \brief C464, FGAC Lookup Table RAM register 281 */
#define MCDS4P_FGACLUT281 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C464u)

/** \brief C468, FGAC Lookup Table RAM register 282 */
#define MCDS4P_FGACLUT282 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C468u)

/** \brief C46C, FGAC Lookup Table RAM register 283 */
#define MCDS4P_FGACLUT283 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C46Cu)

/** \brief C470, FGAC Lookup Table RAM register 284 */
#define MCDS4P_FGACLUT284 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C470u)

/** \brief C474, FGAC Lookup Table RAM register 285 */
#define MCDS4P_FGACLUT285 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C474u)

/** \brief C478, FGAC Lookup Table RAM register 286 */
#define MCDS4P_FGACLUT286 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C478u)

/** \brief C47C, FGAC Lookup Table RAM register 287 */
#define MCDS4P_FGACLUT287 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C47Cu)

/** \brief C480, FGAC Lookup Table RAM register 288 */
#define MCDS4P_FGACLUT288 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C480u)

/** \brief C484, FGAC Lookup Table RAM register 289 */
#define MCDS4P_FGACLUT289 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C484u)

/** \brief C488, FGAC Lookup Table RAM register 290 */
#define MCDS4P_FGACLUT290 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C488u)

/** \brief C48C, FGAC Lookup Table RAM register 291 */
#define MCDS4P_FGACLUT291 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C48Cu)

/** \brief C490, FGAC Lookup Table RAM register 292 */
#define MCDS4P_FGACLUT292 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C490u)

/** \brief C494, FGAC Lookup Table RAM register 293 */
#define MCDS4P_FGACLUT293 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C494u)

/** \brief C498, FGAC Lookup Table RAM register 294 */
#define MCDS4P_FGACLUT294 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C498u)

/** \brief C49C, FGAC Lookup Table RAM register 295 */
#define MCDS4P_FGACLUT295 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C49Cu)

/** \brief C4A0, FGAC Lookup Table RAM register 296 */
#define MCDS4P_FGACLUT296 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4A0u)

/** \brief C4A4, FGAC Lookup Table RAM register 297 */
#define MCDS4P_FGACLUT297 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4A4u)

/** \brief C4A8, FGAC Lookup Table RAM register 298 */
#define MCDS4P_FGACLUT298 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4A8u)

/** \brief C4AC, FGAC Lookup Table RAM register 299 */
#define MCDS4P_FGACLUT299 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4ACu)

/** \brief C4B0, FGAC Lookup Table RAM register 300 */
#define MCDS4P_FGACLUT300 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4B0u)

/** \brief C4B4, FGAC Lookup Table RAM register 301 */
#define MCDS4P_FGACLUT301 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4B4u)

/** \brief C4B8, FGAC Lookup Table RAM register 302 */
#define MCDS4P_FGACLUT302 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4B8u)

/** \brief C4BC, FGAC Lookup Table RAM register 303 */
#define MCDS4P_FGACLUT303 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4BCu)

/** \brief C4C0, FGAC Lookup Table RAM register 304 */
#define MCDS4P_FGACLUT304 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4C0u)

/** \brief C4C4, FGAC Lookup Table RAM register 305 */
#define MCDS4P_FGACLUT305 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4C4u)

/** \brief C4C8, FGAC Lookup Table RAM register 306 */
#define MCDS4P_FGACLUT306 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4C8u)

/** \brief C4CC, FGAC Lookup Table RAM register 307 */
#define MCDS4P_FGACLUT307 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4CCu)

/** \brief C4D0, FGAC Lookup Table RAM register 308 */
#define MCDS4P_FGACLUT308 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4D0u)

/** \brief C4D4, FGAC Lookup Table RAM register 309 */
#define MCDS4P_FGACLUT309 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4D4u)

/** \brief C4D8, FGAC Lookup Table RAM register 310 */
#define MCDS4P_FGACLUT310 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4D8u)

/** \brief C4DC, FGAC Lookup Table RAM register 311 */
#define MCDS4P_FGACLUT311 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4DCu)

/** \brief C4E0, FGAC Lookup Table RAM register 312 */
#define MCDS4P_FGACLUT312 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4E0u)

/** \brief C4E4, FGAC Lookup Table RAM register 313 */
#define MCDS4P_FGACLUT313 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4E4u)

/** \brief C4E8, FGAC Lookup Table RAM register 314 */
#define MCDS4P_FGACLUT314 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4E8u)

/** \brief C4EC, FGAC Lookup Table RAM register 315 */
#define MCDS4P_FGACLUT315 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4ECu)

/** \brief C4F0, FGAC Lookup Table RAM register 316 */
#define MCDS4P_FGACLUT316 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4F0u)

/** \brief C4F4, FGAC Lookup Table RAM register 317 */
#define MCDS4P_FGACLUT317 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4F4u)

/** \brief C4F8, FGAC Lookup Table RAM register 318 */
#define MCDS4P_FGACLUT318 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4F8u)

/** \brief C4FC, FGAC Lookup Table RAM register 319 */
#define MCDS4P_FGACLUT319 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C4FCu)

/** \brief C500, FGAC Lookup Table RAM register 320 */
#define MCDS4P_FGACLUT320 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C500u)

/** \brief C504, FGAC Lookup Table RAM register 321 */
#define MCDS4P_FGACLUT321 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C504u)

/** \brief C508, FGAC Lookup Table RAM register 322 */
#define MCDS4P_FGACLUT322 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C508u)

/** \brief C50C, FGAC Lookup Table RAM register 323 */
#define MCDS4P_FGACLUT323 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C50Cu)

/** \brief C510, FGAC Lookup Table RAM register 324 */
#define MCDS4P_FGACLUT324 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C510u)

/** \brief C514, FGAC Lookup Table RAM register 325 */
#define MCDS4P_FGACLUT325 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C514u)

/** \brief C518, FGAC Lookup Table RAM register 326 */
#define MCDS4P_FGACLUT326 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C518u)

/** \brief C51C, FGAC Lookup Table RAM register 327 */
#define MCDS4P_FGACLUT327 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C51Cu)

/** \brief C520, FGAC Lookup Table RAM register 328 */
#define MCDS4P_FGACLUT328 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C520u)

/** \brief C524, FGAC Lookup Table RAM register 329 */
#define MCDS4P_FGACLUT329 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C524u)

/** \brief C528, FGAC Lookup Table RAM register 330 */
#define MCDS4P_FGACLUT330 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C528u)

/** \brief C52C, FGAC Lookup Table RAM register 331 */
#define MCDS4P_FGACLUT331 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C52Cu)

/** \brief C530, FGAC Lookup Table RAM register 332 */
#define MCDS4P_FGACLUT332 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C530u)

/** \brief C534, FGAC Lookup Table RAM register 333 */
#define MCDS4P_FGACLUT333 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C534u)

/** \brief C538, FGAC Lookup Table RAM register 334 */
#define MCDS4P_FGACLUT334 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C538u)

/** \brief C53C, FGAC Lookup Table RAM register 335 */
#define MCDS4P_FGACLUT335 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C53Cu)

/** \brief C540, FGAC Lookup Table RAM register 336 */
#define MCDS4P_FGACLUT336 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C540u)

/** \brief C544, FGAC Lookup Table RAM register 337 */
#define MCDS4P_FGACLUT337 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C544u)

/** \brief C548, FGAC Lookup Table RAM register 338 */
#define MCDS4P_FGACLUT338 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C548u)

/** \brief C54C, FGAC Lookup Table RAM register 339 */
#define MCDS4P_FGACLUT339 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C54Cu)

/** \brief C550, FGAC Lookup Table RAM register 340 */
#define MCDS4P_FGACLUT340 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C550u)

/** \brief C554, FGAC Lookup Table RAM register 341 */
#define MCDS4P_FGACLUT341 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C554u)

/** \brief C558, FGAC Lookup Table RAM register 342 */
#define MCDS4P_FGACLUT342 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C558u)

/** \brief C55C, FGAC Lookup Table RAM register 343 */
#define MCDS4P_FGACLUT343 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C55Cu)

/** \brief C560, FGAC Lookup Table RAM register 344 */
#define MCDS4P_FGACLUT344 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C560u)

/** \brief C564, FGAC Lookup Table RAM register 345 */
#define MCDS4P_FGACLUT345 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C564u)

/** \brief C568, FGAC Lookup Table RAM register 346 */
#define MCDS4P_FGACLUT346 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C568u)

/** \brief C56C, FGAC Lookup Table RAM register 347 */
#define MCDS4P_FGACLUT347 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C56Cu)

/** \brief C570, FGAC Lookup Table RAM register 348 */
#define MCDS4P_FGACLUT348 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C570u)

/** \brief C574, FGAC Lookup Table RAM register 349 */
#define MCDS4P_FGACLUT349 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C574u)

/** \brief C578, FGAC Lookup Table RAM register 350 */
#define MCDS4P_FGACLUT350 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C578u)

/** \brief C57C, FGAC Lookup Table RAM register 351 */
#define MCDS4P_FGACLUT351 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C57Cu)

/** \brief C580, FGAC Lookup Table RAM register 352 */
#define MCDS4P_FGACLUT352 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C580u)

/** \brief C584, FGAC Lookup Table RAM register 353 */
#define MCDS4P_FGACLUT353 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C584u)

/** \brief C588, FGAC Lookup Table RAM register 354 */
#define MCDS4P_FGACLUT354 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C588u)

/** \brief C58C, FGAC Lookup Table RAM register 355 */
#define MCDS4P_FGACLUT355 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C58Cu)

/** \brief C590, FGAC Lookup Table RAM register 356 */
#define MCDS4P_FGACLUT356 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C590u)

/** \brief C594, FGAC Lookup Table RAM register 357 */
#define MCDS4P_FGACLUT357 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C594u)

/** \brief C598, FGAC Lookup Table RAM register 358 */
#define MCDS4P_FGACLUT358 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C598u)

/** \brief C59C, FGAC Lookup Table RAM register 359 */
#define MCDS4P_FGACLUT359 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C59Cu)

/** \brief C5A0, FGAC Lookup Table RAM register 360 */
#define MCDS4P_FGACLUT360 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5A0u)

/** \brief C5A4, FGAC Lookup Table RAM register 361 */
#define MCDS4P_FGACLUT361 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5A4u)

/** \brief C5A8, FGAC Lookup Table RAM register 362 */
#define MCDS4P_FGACLUT362 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5A8u)

/** \brief C5AC, FGAC Lookup Table RAM register 363 */
#define MCDS4P_FGACLUT363 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5ACu)

/** \brief C5B0, FGAC Lookup Table RAM register 364 */
#define MCDS4P_FGACLUT364 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5B0u)

/** \brief C5B4, FGAC Lookup Table RAM register 365 */
#define MCDS4P_FGACLUT365 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5B4u)

/** \brief C5B8, FGAC Lookup Table RAM register 366 */
#define MCDS4P_FGACLUT366 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5B8u)

/** \brief C5BC, FGAC Lookup Table RAM register 367 */
#define MCDS4P_FGACLUT367 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5BCu)

/** \brief C5C0, FGAC Lookup Table RAM register 368 */
#define MCDS4P_FGACLUT368 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5C0u)

/** \brief C5C4, FGAC Lookup Table RAM register 369 */
#define MCDS4P_FGACLUT369 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5C4u)

/** \brief C5C8, FGAC Lookup Table RAM register 370 */
#define MCDS4P_FGACLUT370 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5C8u)

/** \brief C5CC, FGAC Lookup Table RAM register 371 */
#define MCDS4P_FGACLUT371 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5CCu)

/** \brief C5D0, FGAC Lookup Table RAM register 372 */
#define MCDS4P_FGACLUT372 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5D0u)

/** \brief C5D4, FGAC Lookup Table RAM register 373 */
#define MCDS4P_FGACLUT373 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5D4u)

/** \brief C5D8, FGAC Lookup Table RAM register 374 */
#define MCDS4P_FGACLUT374 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5D8u)

/** \brief C5DC, FGAC Lookup Table RAM register 375 */
#define MCDS4P_FGACLUT375 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5DCu)

/** \brief C5E0, FGAC Lookup Table RAM register 376 */
#define MCDS4P_FGACLUT376 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5E0u)

/** \brief C5E4, FGAC Lookup Table RAM register 377 */
#define MCDS4P_FGACLUT377 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5E4u)

/** \brief C5E8, FGAC Lookup Table RAM register 378 */
#define MCDS4P_FGACLUT378 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5E8u)

/** \brief C5EC, FGAC Lookup Table RAM register 379 */
#define MCDS4P_FGACLUT379 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5ECu)

/** \brief C5F0, FGAC Lookup Table RAM register 380 */
#define MCDS4P_FGACLUT380 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5F0u)

/** \brief C5F4, FGAC Lookup Table RAM register 381 */
#define MCDS4P_FGACLUT381 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5F4u)

/** \brief C5F8, FGAC Lookup Table RAM register 382 */
#define MCDS4P_FGACLUT382 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5F8u)

/** \brief C5FC, FGAC Lookup Table RAM register 383 */
#define MCDS4P_FGACLUT383 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C5FCu)

/** \brief C600, FGAC Lookup Table RAM register 384 */
#define MCDS4P_FGACLUT384 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C600u)

/** \brief C604, FGAC Lookup Table RAM register 385 */
#define MCDS4P_FGACLUT385 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C604u)

/** \brief C608, FGAC Lookup Table RAM register 386 */
#define MCDS4P_FGACLUT386 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C608u)

/** \brief C60C, FGAC Lookup Table RAM register 387 */
#define MCDS4P_FGACLUT387 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C60Cu)

/** \brief C610, FGAC Lookup Table RAM register 388 */
#define MCDS4P_FGACLUT388 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C610u)

/** \brief C614, FGAC Lookup Table RAM register 389 */
#define MCDS4P_FGACLUT389 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C614u)

/** \brief C618, FGAC Lookup Table RAM register 390 */
#define MCDS4P_FGACLUT390 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C618u)

/** \brief C61C, FGAC Lookup Table RAM register 391 */
#define MCDS4P_FGACLUT391 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C61Cu)

/** \brief C620, FGAC Lookup Table RAM register 392 */
#define MCDS4P_FGACLUT392 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C620u)

/** \brief C624, FGAC Lookup Table RAM register 393 */
#define MCDS4P_FGACLUT393 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C624u)

/** \brief C628, FGAC Lookup Table RAM register 394 */
#define MCDS4P_FGACLUT394 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C628u)

/** \brief C62C, FGAC Lookup Table RAM register 395 */
#define MCDS4P_FGACLUT395 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C62Cu)

/** \brief C630, FGAC Lookup Table RAM register 396 */
#define MCDS4P_FGACLUT396 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C630u)

/** \brief C634, FGAC Lookup Table RAM register 397 */
#define MCDS4P_FGACLUT397 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C634u)

/** \brief C638, FGAC Lookup Table RAM register 398 */
#define MCDS4P_FGACLUT398 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C638u)

/** \brief C63C, FGAC Lookup Table RAM register 399 */
#define MCDS4P_FGACLUT399 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C63Cu)

/** \brief C640, FGAC Lookup Table RAM register 400 */
#define MCDS4P_FGACLUT400 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C640u)

/** \brief C644, FGAC Lookup Table RAM register 401 */
#define MCDS4P_FGACLUT401 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C644u)

/** \brief C648, FGAC Lookup Table RAM register 402 */
#define MCDS4P_FGACLUT402 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C648u)

/** \brief C64C, FGAC Lookup Table RAM register 403 */
#define MCDS4P_FGACLUT403 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C64Cu)

/** \brief C650, FGAC Lookup Table RAM register 404 */
#define MCDS4P_FGACLUT404 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C650u)

/** \brief C654, FGAC Lookup Table RAM register 405 */
#define MCDS4P_FGACLUT405 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C654u)

/** \brief C658, FGAC Lookup Table RAM register 406 */
#define MCDS4P_FGACLUT406 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C658u)

/** \brief C65C, FGAC Lookup Table RAM register 407 */
#define MCDS4P_FGACLUT407 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C65Cu)

/** \brief C660, FGAC Lookup Table RAM register 408 */
#define MCDS4P_FGACLUT408 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C660u)

/** \brief C664, FGAC Lookup Table RAM register 409 */
#define MCDS4P_FGACLUT409 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C664u)

/** \brief C668, FGAC Lookup Table RAM register 410 */
#define MCDS4P_FGACLUT410 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C668u)

/** \brief C66C, FGAC Lookup Table RAM register 411 */
#define MCDS4P_FGACLUT411 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C66Cu)

/** \brief C670, FGAC Lookup Table RAM register 412 */
#define MCDS4P_FGACLUT412 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C670u)

/** \brief C674, FGAC Lookup Table RAM register 413 */
#define MCDS4P_FGACLUT413 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C674u)

/** \brief C678, FGAC Lookup Table RAM register 414 */
#define MCDS4P_FGACLUT414 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C678u)

/** \brief C67C, FGAC Lookup Table RAM register 415 */
#define MCDS4P_FGACLUT415 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C67Cu)

/** \brief C680, FGAC Lookup Table RAM register 416 */
#define MCDS4P_FGACLUT416 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C680u)

/** \brief C684, FGAC Lookup Table RAM register 417 */
#define MCDS4P_FGACLUT417 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C684u)

/** \brief C688, FGAC Lookup Table RAM register 418 */
#define MCDS4P_FGACLUT418 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C688u)

/** \brief C68C, FGAC Lookup Table RAM register 419 */
#define MCDS4P_FGACLUT419 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C68Cu)

/** \brief C690, FGAC Lookup Table RAM register 420 */
#define MCDS4P_FGACLUT420 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C690u)

/** \brief C694, FGAC Lookup Table RAM register 421 */
#define MCDS4P_FGACLUT421 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C694u)

/** \brief C698, FGAC Lookup Table RAM register 422 */
#define MCDS4P_FGACLUT422 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C698u)

/** \brief C69C, FGAC Lookup Table RAM register 423 */
#define MCDS4P_FGACLUT423 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C69Cu)

/** \brief C6A0, FGAC Lookup Table RAM register 424 */
#define MCDS4P_FGACLUT424 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6A0u)

/** \brief C6A4, FGAC Lookup Table RAM register 425 */
#define MCDS4P_FGACLUT425 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6A4u)

/** \brief C6A8, FGAC Lookup Table RAM register 426 */
#define MCDS4P_FGACLUT426 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6A8u)

/** \brief C6AC, FGAC Lookup Table RAM register 427 */
#define MCDS4P_FGACLUT427 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6ACu)

/** \brief C6B0, FGAC Lookup Table RAM register 428 */
#define MCDS4P_FGACLUT428 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6B0u)

/** \brief C6B4, FGAC Lookup Table RAM register 429 */
#define MCDS4P_FGACLUT429 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6B4u)

/** \brief C6B8, FGAC Lookup Table RAM register 430 */
#define MCDS4P_FGACLUT430 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6B8u)

/** \brief C6BC, FGAC Lookup Table RAM register 431 */
#define MCDS4P_FGACLUT431 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6BCu)

/** \brief C6C0, FGAC Lookup Table RAM register 432 */
#define MCDS4P_FGACLUT432 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6C0u)

/** \brief C6C4, FGAC Lookup Table RAM register 433 */
#define MCDS4P_FGACLUT433 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6C4u)

/** \brief C6C8, FGAC Lookup Table RAM register 434 */
#define MCDS4P_FGACLUT434 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6C8u)

/** \brief C6CC, FGAC Lookup Table RAM register 435 */
#define MCDS4P_FGACLUT435 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6CCu)

/** \brief C6D0, FGAC Lookup Table RAM register 436 */
#define MCDS4P_FGACLUT436 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6D0u)

/** \brief C6D4, FGAC Lookup Table RAM register 437 */
#define MCDS4P_FGACLUT437 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6D4u)

/** \brief C6D8, FGAC Lookup Table RAM register 438 */
#define MCDS4P_FGACLUT438 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6D8u)

/** \brief C6DC, FGAC Lookup Table RAM register 439 */
#define MCDS4P_FGACLUT439 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6DCu)

/** \brief C6E0, FGAC Lookup Table RAM register 440 */
#define MCDS4P_FGACLUT440 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6E0u)

/** \brief C6E4, FGAC Lookup Table RAM register 441 */
#define MCDS4P_FGACLUT441 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6E4u)

/** \brief C6E8, FGAC Lookup Table RAM register 442 */
#define MCDS4P_FGACLUT442 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6E8u)

/** \brief C6EC, FGAC Lookup Table RAM register 443 */
#define MCDS4P_FGACLUT443 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6ECu)

/** \brief C6F0, FGAC Lookup Table RAM register 444 */
#define MCDS4P_FGACLUT444 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6F0u)

/** \brief C6F4, FGAC Lookup Table RAM register 445 */
#define MCDS4P_FGACLUT445 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6F4u)

/** \brief C6F8, FGAC Lookup Table RAM register 446 */
#define MCDS4P_FGACLUT446 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6F8u)

/** \brief C6FC, FGAC Lookup Table RAM register 447 */
#define MCDS4P_FGACLUT447 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C6FCu)

/** \brief C700, FGAC Lookup Table RAM register 448 */
#define MCDS4P_FGACLUT448 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C700u)

/** \brief C704, FGAC Lookup Table RAM register 449 */
#define MCDS4P_FGACLUT449 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C704u)

/** \brief C708, FGAC Lookup Table RAM register 450 */
#define MCDS4P_FGACLUT450 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C708u)

/** \brief C70C, FGAC Lookup Table RAM register 451 */
#define MCDS4P_FGACLUT451 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C70Cu)

/** \brief C710, FGAC Lookup Table RAM register 452 */
#define MCDS4P_FGACLUT452 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C710u)

/** \brief C714, FGAC Lookup Table RAM register 453 */
#define MCDS4P_FGACLUT453 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C714u)

/** \brief C718, FGAC Lookup Table RAM register 454 */
#define MCDS4P_FGACLUT454 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C718u)

/** \brief C71C, FGAC Lookup Table RAM register 455 */
#define MCDS4P_FGACLUT455 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C71Cu)

/** \brief C720, FGAC Lookup Table RAM register 456 */
#define MCDS4P_FGACLUT456 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C720u)

/** \brief C724, FGAC Lookup Table RAM register 457 */
#define MCDS4P_FGACLUT457 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C724u)

/** \brief C728, FGAC Lookup Table RAM register 458 */
#define MCDS4P_FGACLUT458 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C728u)

/** \brief C72C, FGAC Lookup Table RAM register 459 */
#define MCDS4P_FGACLUT459 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C72Cu)

/** \brief C730, FGAC Lookup Table RAM register 460 */
#define MCDS4P_FGACLUT460 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C730u)

/** \brief C734, FGAC Lookup Table RAM register 461 */
#define MCDS4P_FGACLUT461 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C734u)

/** \brief C738, FGAC Lookup Table RAM register 462 */
#define MCDS4P_FGACLUT462 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C738u)

/** \brief C73C, FGAC Lookup Table RAM register 463 */
#define MCDS4P_FGACLUT463 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C73Cu)

/** \brief C740, FGAC Lookup Table RAM register 464 */
#define MCDS4P_FGACLUT464 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C740u)

/** \brief C744, FGAC Lookup Table RAM register 465 */
#define MCDS4P_FGACLUT465 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C744u)

/** \brief C748, FGAC Lookup Table RAM register 466 */
#define MCDS4P_FGACLUT466 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C748u)

/** \brief C74C, FGAC Lookup Table RAM register 467 */
#define MCDS4P_FGACLUT467 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C74Cu)

/** \brief C750, FGAC Lookup Table RAM register 468 */
#define MCDS4P_FGACLUT468 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C750u)

/** \brief C754, FGAC Lookup Table RAM register 469 */
#define MCDS4P_FGACLUT469 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C754u)

/** \brief C758, FGAC Lookup Table RAM register 470 */
#define MCDS4P_FGACLUT470 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C758u)

/** \brief C75C, FGAC Lookup Table RAM register 471 */
#define MCDS4P_FGACLUT471 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C75Cu)

/** \brief C760, FGAC Lookup Table RAM register 472 */
#define MCDS4P_FGACLUT472 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C760u)

/** \brief C764, FGAC Lookup Table RAM register 473 */
#define MCDS4P_FGACLUT473 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C764u)

/** \brief C768, FGAC Lookup Table RAM register 474 */
#define MCDS4P_FGACLUT474 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C768u)

/** \brief C76C, FGAC Lookup Table RAM register 475 */
#define MCDS4P_FGACLUT475 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C76Cu)

/** \brief C770, FGAC Lookup Table RAM register 476 */
#define MCDS4P_FGACLUT476 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C770u)

/** \brief C774, FGAC Lookup Table RAM register 477 */
#define MCDS4P_FGACLUT477 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C774u)

/** \brief C778, FGAC Lookup Table RAM register 478 */
#define MCDS4P_FGACLUT478 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C778u)

/** \brief C77C, FGAC Lookup Table RAM register 479 */
#define MCDS4P_FGACLUT479 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C77Cu)

/** \brief C780, FGAC Lookup Table RAM register 480 */
#define MCDS4P_FGACLUT480 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C780u)

/** \brief C784, FGAC Lookup Table RAM register 481 */
#define MCDS4P_FGACLUT481 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C784u)

/** \brief C788, FGAC Lookup Table RAM register 482 */
#define MCDS4P_FGACLUT482 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C788u)

/** \brief C78C, FGAC Lookup Table RAM register 483 */
#define MCDS4P_FGACLUT483 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C78Cu)

/** \brief C790, FGAC Lookup Table RAM register 484 */
#define MCDS4P_FGACLUT484 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C790u)

/** \brief C794, FGAC Lookup Table RAM register 485 */
#define MCDS4P_FGACLUT485 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C794u)

/** \brief C798, FGAC Lookup Table RAM register 486 */
#define MCDS4P_FGACLUT486 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C798u)

/** \brief C79C, FGAC Lookup Table RAM register 487 */
#define MCDS4P_FGACLUT487 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C79Cu)

/** \brief C7A0, FGAC Lookup Table RAM register 488 */
#define MCDS4P_FGACLUT488 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7A0u)

/** \brief C7A4, FGAC Lookup Table RAM register 489 */
#define MCDS4P_FGACLUT489 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7A4u)

/** \brief C7A8, FGAC Lookup Table RAM register 490 */
#define MCDS4P_FGACLUT490 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7A8u)

/** \brief C7AC, FGAC Lookup Table RAM register 491 */
#define MCDS4P_FGACLUT491 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7ACu)

/** \brief C7B0, FGAC Lookup Table RAM register 492 */
#define MCDS4P_FGACLUT492 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7B0u)

/** \brief C7B4, FGAC Lookup Table RAM register 493 */
#define MCDS4P_FGACLUT493 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7B4u)

/** \brief C7B8, FGAC Lookup Table RAM register 494 */
#define MCDS4P_FGACLUT494 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7B8u)

/** \brief C7BC, FGAC Lookup Table RAM register 495 */
#define MCDS4P_FGACLUT495 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7BCu)

/** \brief C7C0, FGAC Lookup Table RAM register 496 */
#define MCDS4P_FGACLUT496 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7C0u)

/** \brief C7C4, FGAC Lookup Table RAM register 497 */
#define MCDS4P_FGACLUT497 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7C4u)

/** \brief C7C8, FGAC Lookup Table RAM register 498 */
#define MCDS4P_FGACLUT498 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7C8u)

/** \brief C7CC, FGAC Lookup Table RAM register 499 */
#define MCDS4P_FGACLUT499 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7CCu)

/** \brief C7D0, FGAC Lookup Table RAM register 500 */
#define MCDS4P_FGACLUT500 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7D0u)

/** \brief C7D4, FGAC Lookup Table RAM register 501 */
#define MCDS4P_FGACLUT501 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7D4u)

/** \brief C7D8, FGAC Lookup Table RAM register 502 */
#define MCDS4P_FGACLUT502 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7D8u)

/** \brief C7DC, FGAC Lookup Table RAM register 503 */
#define MCDS4P_FGACLUT503 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7DCu)

/** \brief C7E0, FGAC Lookup Table RAM register 504 */
#define MCDS4P_FGACLUT504 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7E0u)

/** \brief C7E4, FGAC Lookup Table RAM register 505 */
#define MCDS4P_FGACLUT505 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7E4u)

/** \brief C7E8, FGAC Lookup Table RAM register 506 */
#define MCDS4P_FGACLUT506 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7E8u)

/** \brief C7EC, FGAC Lookup Table RAM register 507 */
#define MCDS4P_FGACLUT507 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7ECu)

/** \brief C7F0, FGAC Lookup Table RAM register 508 */
#define MCDS4P_FGACLUT508 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7F0u)

/** \brief C7F4, FGAC Lookup Table RAM register 509 */
#define MCDS4P_FGACLUT509 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7F4u)

/** \brief C7F8, FGAC Lookup Table RAM register 510 */
#define MCDS4P_FGACLUT510 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7F8u)

/** \brief C7FC, FGAC Lookup Table RAM register 511 */
#define MCDS4P_FGACLUT511 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C7FCu)

/** \brief C800, FGAC Lookup Table RAM register 512 */
#define MCDS4P_FGACLUT512 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C800u)

/** \brief C804, FGAC Lookup Table RAM register 513 */
#define MCDS4P_FGACLUT513 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C804u)

/** \brief C808, FGAC Lookup Table RAM register 514 */
#define MCDS4P_FGACLUT514 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C808u)

/** \brief C80C, FGAC Lookup Table RAM register 515 */
#define MCDS4P_FGACLUT515 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C80Cu)

/** \brief C810, FGAC Lookup Table RAM register 516 */
#define MCDS4P_FGACLUT516 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C810u)

/** \brief C814, FGAC Lookup Table RAM register 517 */
#define MCDS4P_FGACLUT517 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C814u)

/** \brief C818, FGAC Lookup Table RAM register 518 */
#define MCDS4P_FGACLUT518 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C818u)

/** \brief C81C, FGAC Lookup Table RAM register 519 */
#define MCDS4P_FGACLUT519 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C81Cu)

/** \brief C820, FGAC Lookup Table RAM register 520 */
#define MCDS4P_FGACLUT520 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C820u)

/** \brief C824, FGAC Lookup Table RAM register 521 */
#define MCDS4P_FGACLUT521 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C824u)

/** \brief C828, FGAC Lookup Table RAM register 522 */
#define MCDS4P_FGACLUT522 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C828u)

/** \brief C82C, FGAC Lookup Table RAM register 523 */
#define MCDS4P_FGACLUT523 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C82Cu)

/** \brief C830, FGAC Lookup Table RAM register 524 */
#define MCDS4P_FGACLUT524 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C830u)

/** \brief C834, FGAC Lookup Table RAM register 525 */
#define MCDS4P_FGACLUT525 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C834u)

/** \brief C838, FGAC Lookup Table RAM register 526 */
#define MCDS4P_FGACLUT526 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C838u)

/** \brief C83C, FGAC Lookup Table RAM register 527 */
#define MCDS4P_FGACLUT527 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C83Cu)

/** \brief C840, FGAC Lookup Table RAM register 528 */
#define MCDS4P_FGACLUT528 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C840u)

/** \brief C844, FGAC Lookup Table RAM register 529 */
#define MCDS4P_FGACLUT529 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C844u)

/** \brief C848, FGAC Lookup Table RAM register 530 */
#define MCDS4P_FGACLUT530 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C848u)

/** \brief C84C, FGAC Lookup Table RAM register 531 */
#define MCDS4P_FGACLUT531 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C84Cu)

/** \brief C850, FGAC Lookup Table RAM register 532 */
#define MCDS4P_FGACLUT532 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C850u)

/** \brief C854, FGAC Lookup Table RAM register 533 */
#define MCDS4P_FGACLUT533 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C854u)

/** \brief C858, FGAC Lookup Table RAM register 534 */
#define MCDS4P_FGACLUT534 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C858u)

/** \brief C85C, FGAC Lookup Table RAM register 535 */
#define MCDS4P_FGACLUT535 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C85Cu)

/** \brief C860, FGAC Lookup Table RAM register 536 */
#define MCDS4P_FGACLUT536 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C860u)

/** \brief C864, FGAC Lookup Table RAM register 537 */
#define MCDS4P_FGACLUT537 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C864u)

/** \brief C868, FGAC Lookup Table RAM register 538 */
#define MCDS4P_FGACLUT538 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C868u)

/** \brief C86C, FGAC Lookup Table RAM register 539 */
#define MCDS4P_FGACLUT539 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C86Cu)

/** \brief C870, FGAC Lookup Table RAM register 540 */
#define MCDS4P_FGACLUT540 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C870u)

/** \brief C874, FGAC Lookup Table RAM register 541 */
#define MCDS4P_FGACLUT541 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C874u)

/** \brief C878, FGAC Lookup Table RAM register 542 */
#define MCDS4P_FGACLUT542 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C878u)

/** \brief C87C, FGAC Lookup Table RAM register 543 */
#define MCDS4P_FGACLUT543 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C87Cu)

/** \brief C880, FGAC Lookup Table RAM register 544 */
#define MCDS4P_FGACLUT544 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C880u)

/** \brief C884, FGAC Lookup Table RAM register 545 */
#define MCDS4P_FGACLUT545 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C884u)

/** \brief C888, FGAC Lookup Table RAM register 546 */
#define MCDS4P_FGACLUT546 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C888u)

/** \brief C88C, FGAC Lookup Table RAM register 547 */
#define MCDS4P_FGACLUT547 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C88Cu)

/** \brief C890, FGAC Lookup Table RAM register 548 */
#define MCDS4P_FGACLUT548 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C890u)

/** \brief C894, FGAC Lookup Table RAM register 549 */
#define MCDS4P_FGACLUT549 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C894u)

/** \brief C898, FGAC Lookup Table RAM register 550 */
#define MCDS4P_FGACLUT550 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C898u)

/** \brief C89C, FGAC Lookup Table RAM register 551 */
#define MCDS4P_FGACLUT551 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C89Cu)

/** \brief C8A0, FGAC Lookup Table RAM register 552 */
#define MCDS4P_FGACLUT552 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8A0u)

/** \brief C8A4, FGAC Lookup Table RAM register 553 */
#define MCDS4P_FGACLUT553 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8A4u)

/** \brief C8A8, FGAC Lookup Table RAM register 554 */
#define MCDS4P_FGACLUT554 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8A8u)

/** \brief C8AC, FGAC Lookup Table RAM register 555 */
#define MCDS4P_FGACLUT555 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8ACu)

/** \brief C8B0, FGAC Lookup Table RAM register 556 */
#define MCDS4P_FGACLUT556 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8B0u)

/** \brief C8B4, FGAC Lookup Table RAM register 557 */
#define MCDS4P_FGACLUT557 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8B4u)

/** \brief C8B8, FGAC Lookup Table RAM register 558 */
#define MCDS4P_FGACLUT558 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8B8u)

/** \brief C8BC, FGAC Lookup Table RAM register 559 */
#define MCDS4P_FGACLUT559 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8BCu)

/** \brief C8C0, FGAC Lookup Table RAM register 560 */
#define MCDS4P_FGACLUT560 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8C0u)

/** \brief C8C4, FGAC Lookup Table RAM register 561 */
#define MCDS4P_FGACLUT561 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8C4u)

/** \brief C8C8, FGAC Lookup Table RAM register 562 */
#define MCDS4P_FGACLUT562 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8C8u)

/** \brief C8CC, FGAC Lookup Table RAM register 563 */
#define MCDS4P_FGACLUT563 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8CCu)

/** \brief C8D0, FGAC Lookup Table RAM register 564 */
#define MCDS4P_FGACLUT564 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8D0u)

/** \brief C8D4, FGAC Lookup Table RAM register 565 */
#define MCDS4P_FGACLUT565 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8D4u)

/** \brief C8D8, FGAC Lookup Table RAM register 566 */
#define MCDS4P_FGACLUT566 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8D8u)

/** \brief C8DC, FGAC Lookup Table RAM register 567 */
#define MCDS4P_FGACLUT567 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8DCu)

/** \brief C8E0, FGAC Lookup Table RAM register 568 */
#define MCDS4P_FGACLUT568 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8E0u)

/** \brief C8E4, FGAC Lookup Table RAM register 569 */
#define MCDS4P_FGACLUT569 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8E4u)

/** \brief C8E8, FGAC Lookup Table RAM register 570 */
#define MCDS4P_FGACLUT570 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8E8u)

/** \brief C8EC, FGAC Lookup Table RAM register 571 */
#define MCDS4P_FGACLUT571 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8ECu)

/** \brief C8F0, FGAC Lookup Table RAM register 572 */
#define MCDS4P_FGACLUT572 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8F0u)

/** \brief C8F4, FGAC Lookup Table RAM register 573 */
#define MCDS4P_FGACLUT573 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8F4u)

/** \brief C8F8, FGAC Lookup Table RAM register 574 */
#define MCDS4P_FGACLUT574 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8F8u)

/** \brief C8FC, FGAC Lookup Table RAM register 575 */
#define MCDS4P_FGACLUT575 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C8FCu)

/** \brief C900, FGAC Lookup Table RAM register 576 */
#define MCDS4P_FGACLUT576 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C900u)

/** \brief C904, FGAC Lookup Table RAM register 577 */
#define MCDS4P_FGACLUT577 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C904u)

/** \brief C908, FGAC Lookup Table RAM register 578 */
#define MCDS4P_FGACLUT578 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C908u)

/** \brief C90C, FGAC Lookup Table RAM register 579 */
#define MCDS4P_FGACLUT579 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C90Cu)

/** \brief C910, FGAC Lookup Table RAM register 580 */
#define MCDS4P_FGACLUT580 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C910u)

/** \brief C914, FGAC Lookup Table RAM register 581 */
#define MCDS4P_FGACLUT581 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C914u)

/** \brief C918, FGAC Lookup Table RAM register 582 */
#define MCDS4P_FGACLUT582 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C918u)

/** \brief C91C, FGAC Lookup Table RAM register 583 */
#define MCDS4P_FGACLUT583 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C91Cu)

/** \brief C920, FGAC Lookup Table RAM register 584 */
#define MCDS4P_FGACLUT584 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C920u)

/** \brief C924, FGAC Lookup Table RAM register 585 */
#define MCDS4P_FGACLUT585 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C924u)

/** \brief C928, FGAC Lookup Table RAM register 586 */
#define MCDS4P_FGACLUT586 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C928u)

/** \brief C92C, FGAC Lookup Table RAM register 587 */
#define MCDS4P_FGACLUT587 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C92Cu)

/** \brief C930, FGAC Lookup Table RAM register 588 */
#define MCDS4P_FGACLUT588 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C930u)

/** \brief C934, FGAC Lookup Table RAM register 589 */
#define MCDS4P_FGACLUT589 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C934u)

/** \brief C938, FGAC Lookup Table RAM register 590 */
#define MCDS4P_FGACLUT590 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C938u)

/** \brief C93C, FGAC Lookup Table RAM register 591 */
#define MCDS4P_FGACLUT591 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C93Cu)

/** \brief C940, FGAC Lookup Table RAM register 592 */
#define MCDS4P_FGACLUT592 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C940u)

/** \brief C944, FGAC Lookup Table RAM register 593 */
#define MCDS4P_FGACLUT593 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C944u)

/** \brief C948, FGAC Lookup Table RAM register 594 */
#define MCDS4P_FGACLUT594 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C948u)

/** \brief C94C, FGAC Lookup Table RAM register 595 */
#define MCDS4P_FGACLUT595 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C94Cu)

/** \brief C950, FGAC Lookup Table RAM register 596 */
#define MCDS4P_FGACLUT596 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C950u)

/** \brief C954, FGAC Lookup Table RAM register 597 */
#define MCDS4P_FGACLUT597 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C954u)

/** \brief C958, FGAC Lookup Table RAM register 598 */
#define MCDS4P_FGACLUT598 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C958u)

/** \brief C95C, FGAC Lookup Table RAM register 599 */
#define MCDS4P_FGACLUT599 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C95Cu)

/** \brief C960, FGAC Lookup Table RAM register 600 */
#define MCDS4P_FGACLUT600 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C960u)

/** \brief C964, FGAC Lookup Table RAM register 601 */
#define MCDS4P_FGACLUT601 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C964u)

/** \brief C968, FGAC Lookup Table RAM register 602 */
#define MCDS4P_FGACLUT602 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C968u)

/** \brief C96C, FGAC Lookup Table RAM register 603 */
#define MCDS4P_FGACLUT603 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C96Cu)

/** \brief C970, FGAC Lookup Table RAM register 604 */
#define MCDS4P_FGACLUT604 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C970u)

/** \brief C974, FGAC Lookup Table RAM register 605 */
#define MCDS4P_FGACLUT605 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C974u)

/** \brief C978, FGAC Lookup Table RAM register 606 */
#define MCDS4P_FGACLUT606 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C978u)

/** \brief C97C, FGAC Lookup Table RAM register 607 */
#define MCDS4P_FGACLUT607 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C97Cu)

/** \brief C980, FGAC Lookup Table RAM register 608 */
#define MCDS4P_FGACLUT608 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C980u)

/** \brief C984, FGAC Lookup Table RAM register 609 */
#define MCDS4P_FGACLUT609 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C984u)

/** \brief C988, FGAC Lookup Table RAM register 610 */
#define MCDS4P_FGACLUT610 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C988u)

/** \brief C98C, FGAC Lookup Table RAM register 611 */
#define MCDS4P_FGACLUT611 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C98Cu)

/** \brief C990, FGAC Lookup Table RAM register 612 */
#define MCDS4P_FGACLUT612 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C990u)

/** \brief C994, FGAC Lookup Table RAM register 613 */
#define MCDS4P_FGACLUT613 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C994u)

/** \brief C998, FGAC Lookup Table RAM register 614 */
#define MCDS4P_FGACLUT614 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C998u)

/** \brief C99C, FGAC Lookup Table RAM register 615 */
#define MCDS4P_FGACLUT615 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C99Cu)

/** \brief C9A0, FGAC Lookup Table RAM register 616 */
#define MCDS4P_FGACLUT616 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9A0u)

/** \brief C9A4, FGAC Lookup Table RAM register 617 */
#define MCDS4P_FGACLUT617 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9A4u)

/** \brief C9A8, FGAC Lookup Table RAM register 618 */
#define MCDS4P_FGACLUT618 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9A8u)

/** \brief C9AC, FGAC Lookup Table RAM register 619 */
#define MCDS4P_FGACLUT619 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9ACu)

/** \brief C9B0, FGAC Lookup Table RAM register 620 */
#define MCDS4P_FGACLUT620 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9B0u)

/** \brief C9B4, FGAC Lookup Table RAM register 621 */
#define MCDS4P_FGACLUT621 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9B4u)

/** \brief C9B8, FGAC Lookup Table RAM register 622 */
#define MCDS4P_FGACLUT622 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9B8u)

/** \brief C9BC, FGAC Lookup Table RAM register 623 */
#define MCDS4P_FGACLUT623 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9BCu)

/** \brief C9C0, FGAC Lookup Table RAM register 624 */
#define MCDS4P_FGACLUT624 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9C0u)

/** \brief C9C4, FGAC Lookup Table RAM register 625 */
#define MCDS4P_FGACLUT625 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9C4u)

/** \brief C9C8, FGAC Lookup Table RAM register 626 */
#define MCDS4P_FGACLUT626 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9C8u)

/** \brief C9CC, FGAC Lookup Table RAM register 627 */
#define MCDS4P_FGACLUT627 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9CCu)

/** \brief C9D0, FGAC Lookup Table RAM register 628 */
#define MCDS4P_FGACLUT628 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9D0u)

/** \brief C9D4, FGAC Lookup Table RAM register 629 */
#define MCDS4P_FGACLUT629 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9D4u)

/** \brief C9D8, FGAC Lookup Table RAM register 630 */
#define MCDS4P_FGACLUT630 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9D8u)

/** \brief C9DC, FGAC Lookup Table RAM register 631 */
#define MCDS4P_FGACLUT631 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9DCu)

/** \brief C9E0, FGAC Lookup Table RAM register 632 */
#define MCDS4P_FGACLUT632 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9E0u)

/** \brief C9E4, FGAC Lookup Table RAM register 633 */
#define MCDS4P_FGACLUT633 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9E4u)

/** \brief C9E8, FGAC Lookup Table RAM register 634 */
#define MCDS4P_FGACLUT634 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9E8u)

/** \brief C9EC, FGAC Lookup Table RAM register 635 */
#define MCDS4P_FGACLUT635 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9ECu)

/** \brief C9F0, FGAC Lookup Table RAM register 636 */
#define MCDS4P_FGACLUT636 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9F0u)

/** \brief C9F4, FGAC Lookup Table RAM register 637 */
#define MCDS4P_FGACLUT637 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9F4u)

/** \brief C9F8, FGAC Lookup Table RAM register 638 */
#define MCDS4P_FGACLUT638 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9F8u)

/** \brief C9FC, FGAC Lookup Table RAM register 639 */
#define MCDS4P_FGACLUT639 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00C9FCu)

/** \brief CA00, FGAC Lookup Table RAM register 640 */
#define MCDS4P_FGACLUT640 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA00u)

/** \brief CA04, FGAC Lookup Table RAM register 641 */
#define MCDS4P_FGACLUT641 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA04u)

/** \brief CA08, FGAC Lookup Table RAM register 642 */
#define MCDS4P_FGACLUT642 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA08u)

/** \brief CA0C, FGAC Lookup Table RAM register 643 */
#define MCDS4P_FGACLUT643 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA0Cu)

/** \brief CA10, FGAC Lookup Table RAM register 644 */
#define MCDS4P_FGACLUT644 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA10u)

/** \brief CA14, FGAC Lookup Table RAM register 645 */
#define MCDS4P_FGACLUT645 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA14u)

/** \brief CA18, FGAC Lookup Table RAM register 646 */
#define MCDS4P_FGACLUT646 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA18u)

/** \brief CA1C, FGAC Lookup Table RAM register 647 */
#define MCDS4P_FGACLUT647 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA1Cu)

/** \brief CA20, FGAC Lookup Table RAM register 648 */
#define MCDS4P_FGACLUT648 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA20u)

/** \brief CA24, FGAC Lookup Table RAM register 649 */
#define MCDS4P_FGACLUT649 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA24u)

/** \brief CA28, FGAC Lookup Table RAM register 650 */
#define MCDS4P_FGACLUT650 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA28u)

/** \brief CA2C, FGAC Lookup Table RAM register 651 */
#define MCDS4P_FGACLUT651 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA2Cu)

/** \brief CA30, FGAC Lookup Table RAM register 652 */
#define MCDS4P_FGACLUT652 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA30u)

/** \brief CA34, FGAC Lookup Table RAM register 653 */
#define MCDS4P_FGACLUT653 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA34u)

/** \brief CA38, FGAC Lookup Table RAM register 654 */
#define MCDS4P_FGACLUT654 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA38u)

/** \brief CA3C, FGAC Lookup Table RAM register 655 */
#define MCDS4P_FGACLUT655 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA3Cu)

/** \brief CA40, FGAC Lookup Table RAM register 656 */
#define MCDS4P_FGACLUT656 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA40u)

/** \brief CA44, FGAC Lookup Table RAM register 657 */
#define MCDS4P_FGACLUT657 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA44u)

/** \brief CA48, FGAC Lookup Table RAM register 658 */
#define MCDS4P_FGACLUT658 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA48u)

/** \brief CA4C, FGAC Lookup Table RAM register 659 */
#define MCDS4P_FGACLUT659 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA4Cu)

/** \brief CA50, FGAC Lookup Table RAM register 660 */
#define MCDS4P_FGACLUT660 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA50u)

/** \brief CA54, FGAC Lookup Table RAM register 661 */
#define MCDS4P_FGACLUT661 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA54u)

/** \brief CA58, FGAC Lookup Table RAM register 662 */
#define MCDS4P_FGACLUT662 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA58u)

/** \brief CA5C, FGAC Lookup Table RAM register 663 */
#define MCDS4P_FGACLUT663 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA5Cu)

/** \brief CA60, FGAC Lookup Table RAM register 664 */
#define MCDS4P_FGACLUT664 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA60u)

/** \brief CA64, FGAC Lookup Table RAM register 665 */
#define MCDS4P_FGACLUT665 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA64u)

/** \brief CA68, FGAC Lookup Table RAM register 666 */
#define MCDS4P_FGACLUT666 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA68u)

/** \brief CA6C, FGAC Lookup Table RAM register 667 */
#define MCDS4P_FGACLUT667 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA6Cu)

/** \brief CA70, FGAC Lookup Table RAM register 668 */
#define MCDS4P_FGACLUT668 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA70u)

/** \brief CA74, FGAC Lookup Table RAM register 669 */
#define MCDS4P_FGACLUT669 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA74u)

/** \brief CA78, FGAC Lookup Table RAM register 670 */
#define MCDS4P_FGACLUT670 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA78u)

/** \brief CA7C, FGAC Lookup Table RAM register 671 */
#define MCDS4P_FGACLUT671 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA7Cu)

/** \brief CA80, FGAC Lookup Table RAM register 672 */
#define MCDS4P_FGACLUT672 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA80u)

/** \brief CA84, FGAC Lookup Table RAM register 673 */
#define MCDS4P_FGACLUT673 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA84u)

/** \brief CA88, FGAC Lookup Table RAM register 674 */
#define MCDS4P_FGACLUT674 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA88u)

/** \brief CA8C, FGAC Lookup Table RAM register 675 */
#define MCDS4P_FGACLUT675 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA8Cu)

/** \brief CA90, FGAC Lookup Table RAM register 676 */
#define MCDS4P_FGACLUT676 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA90u)

/** \brief CA94, FGAC Lookup Table RAM register 677 */
#define MCDS4P_FGACLUT677 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA94u)

/** \brief CA98, FGAC Lookup Table RAM register 678 */
#define MCDS4P_FGACLUT678 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA98u)

/** \brief CA9C, FGAC Lookup Table RAM register 679 */
#define MCDS4P_FGACLUT679 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CA9Cu)

/** \brief CAA0, FGAC Lookup Table RAM register 680 */
#define MCDS4P_FGACLUT680 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAA0u)

/** \brief CAA4, FGAC Lookup Table RAM register 681 */
#define MCDS4P_FGACLUT681 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAA4u)

/** \brief CAA8, FGAC Lookup Table RAM register 682 */
#define MCDS4P_FGACLUT682 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAA8u)

/** \brief CAAC, FGAC Lookup Table RAM register 683 */
#define MCDS4P_FGACLUT683 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAACu)

/** \brief CAB0, FGAC Lookup Table RAM register 684 */
#define MCDS4P_FGACLUT684 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAB0u)

/** \brief CAB4, FGAC Lookup Table RAM register 685 */
#define MCDS4P_FGACLUT685 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAB4u)

/** \brief CAB8, FGAC Lookup Table RAM register 686 */
#define MCDS4P_FGACLUT686 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAB8u)

/** \brief CABC, FGAC Lookup Table RAM register 687 */
#define MCDS4P_FGACLUT687 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CABCu)

/** \brief CAC0, FGAC Lookup Table RAM register 688 */
#define MCDS4P_FGACLUT688 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAC0u)

/** \brief CAC4, FGAC Lookup Table RAM register 689 */
#define MCDS4P_FGACLUT689 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAC4u)

/** \brief CAC8, FGAC Lookup Table RAM register 690 */
#define MCDS4P_FGACLUT690 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAC8u)

/** \brief CACC, FGAC Lookup Table RAM register 691 */
#define MCDS4P_FGACLUT691 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CACCu)

/** \brief CAD0, FGAC Lookup Table RAM register 692 */
#define MCDS4P_FGACLUT692 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAD0u)

/** \brief CAD4, FGAC Lookup Table RAM register 693 */
#define MCDS4P_FGACLUT693 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAD4u)

/** \brief CAD8, FGAC Lookup Table RAM register 694 */
#define MCDS4P_FGACLUT694 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAD8u)

/** \brief CADC, FGAC Lookup Table RAM register 695 */
#define MCDS4P_FGACLUT695 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CADCu)

/** \brief CAE0, FGAC Lookup Table RAM register 696 */
#define MCDS4P_FGACLUT696 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAE0u)

/** \brief CAE4, FGAC Lookup Table RAM register 697 */
#define MCDS4P_FGACLUT697 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAE4u)

/** \brief CAE8, FGAC Lookup Table RAM register 698 */
#define MCDS4P_FGACLUT698 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAE8u)

/** \brief CAEC, FGAC Lookup Table RAM register 699 */
#define MCDS4P_FGACLUT699 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAECu)

/** \brief CAF0, FGAC Lookup Table RAM register 700 */
#define MCDS4P_FGACLUT700 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAF0u)

/** \brief CAF4, FGAC Lookup Table RAM register 701 */
#define MCDS4P_FGACLUT701 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAF4u)

/** \brief CAF8, FGAC Lookup Table RAM register 702 */
#define MCDS4P_FGACLUT702 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAF8u)

/** \brief CAFC, FGAC Lookup Table RAM register 703 */
#define MCDS4P_FGACLUT703 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CAFCu)

/** \brief CB00, FGAC Lookup Table RAM register 704 */
#define MCDS4P_FGACLUT704 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB00u)

/** \brief CB04, FGAC Lookup Table RAM register 705 */
#define MCDS4P_FGACLUT705 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB04u)

/** \brief CB08, FGAC Lookup Table RAM register 706 */
#define MCDS4P_FGACLUT706 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB08u)

/** \brief CB0C, FGAC Lookup Table RAM register 707 */
#define MCDS4P_FGACLUT707 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB0Cu)

/** \brief CB10, FGAC Lookup Table RAM register 708 */
#define MCDS4P_FGACLUT708 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB10u)

/** \brief CB14, FGAC Lookup Table RAM register 709 */
#define MCDS4P_FGACLUT709 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB14u)

/** \brief CB18, FGAC Lookup Table RAM register 710 */
#define MCDS4P_FGACLUT710 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB18u)

/** \brief CB1C, FGAC Lookup Table RAM register 711 */
#define MCDS4P_FGACLUT711 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB1Cu)

/** \brief CB20, FGAC Lookup Table RAM register 712 */
#define MCDS4P_FGACLUT712 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB20u)

/** \brief CB24, FGAC Lookup Table RAM register 713 */
#define MCDS4P_FGACLUT713 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB24u)

/** \brief CB28, FGAC Lookup Table RAM register 714 */
#define MCDS4P_FGACLUT714 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB28u)

/** \brief CB2C, FGAC Lookup Table RAM register 715 */
#define MCDS4P_FGACLUT715 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB2Cu)

/** \brief CB30, FGAC Lookup Table RAM register 716 */
#define MCDS4P_FGACLUT716 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB30u)

/** \brief CB34, FGAC Lookup Table RAM register 717 */
#define MCDS4P_FGACLUT717 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB34u)

/** \brief CB38, FGAC Lookup Table RAM register 718 */
#define MCDS4P_FGACLUT718 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB38u)

/** \brief CB3C, FGAC Lookup Table RAM register 719 */
#define MCDS4P_FGACLUT719 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB3Cu)

/** \brief CB40, FGAC Lookup Table RAM register 720 */
#define MCDS4P_FGACLUT720 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB40u)

/** \brief CB44, FGAC Lookup Table RAM register 721 */
#define MCDS4P_FGACLUT721 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB44u)

/** \brief CB48, FGAC Lookup Table RAM register 722 */
#define MCDS4P_FGACLUT722 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB48u)

/** \brief CB4C, FGAC Lookup Table RAM register 723 */
#define MCDS4P_FGACLUT723 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB4Cu)

/** \brief CB50, FGAC Lookup Table RAM register 724 */
#define MCDS4P_FGACLUT724 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB50u)

/** \brief CB54, FGAC Lookup Table RAM register 725 */
#define MCDS4P_FGACLUT725 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB54u)

/** \brief CB58, FGAC Lookup Table RAM register 726 */
#define MCDS4P_FGACLUT726 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB58u)

/** \brief CB5C, FGAC Lookup Table RAM register 727 */
#define MCDS4P_FGACLUT727 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB5Cu)

/** \brief CB60, FGAC Lookup Table RAM register 728 */
#define MCDS4P_FGACLUT728 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB60u)

/** \brief CB64, FGAC Lookup Table RAM register 729 */
#define MCDS4P_FGACLUT729 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB64u)

/** \brief CB68, FGAC Lookup Table RAM register 730 */
#define MCDS4P_FGACLUT730 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB68u)

/** \brief CB6C, FGAC Lookup Table RAM register 731 */
#define MCDS4P_FGACLUT731 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB6Cu)

/** \brief CB70, FGAC Lookup Table RAM register 732 */
#define MCDS4P_FGACLUT732 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB70u)

/** \brief CB74, FGAC Lookup Table RAM register 733 */
#define MCDS4P_FGACLUT733 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB74u)

/** \brief CB78, FGAC Lookup Table RAM register 734 */
#define MCDS4P_FGACLUT734 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB78u)

/** \brief CB7C, FGAC Lookup Table RAM register 735 */
#define MCDS4P_FGACLUT735 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB7Cu)

/** \brief CB80, FGAC Lookup Table RAM register 736 */
#define MCDS4P_FGACLUT736 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB80u)

/** \brief CB84, FGAC Lookup Table RAM register 737 */
#define MCDS4P_FGACLUT737 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB84u)

/** \brief CB88, FGAC Lookup Table RAM register 738 */
#define MCDS4P_FGACLUT738 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB88u)

/** \brief CB8C, FGAC Lookup Table RAM register 739 */
#define MCDS4P_FGACLUT739 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB8Cu)

/** \brief CB90, FGAC Lookup Table RAM register 740 */
#define MCDS4P_FGACLUT740 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB90u)

/** \brief CB94, FGAC Lookup Table RAM register 741 */
#define MCDS4P_FGACLUT741 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB94u)

/** \brief CB98, FGAC Lookup Table RAM register 742 */
#define MCDS4P_FGACLUT742 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB98u)

/** \brief CB9C, FGAC Lookup Table RAM register 743 */
#define MCDS4P_FGACLUT743 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CB9Cu)

/** \brief CBA0, FGAC Lookup Table RAM register 744 */
#define MCDS4P_FGACLUT744 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBA0u)

/** \brief CBA4, FGAC Lookup Table RAM register 745 */
#define MCDS4P_FGACLUT745 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBA4u)

/** \brief CBA8, FGAC Lookup Table RAM register 746 */
#define MCDS4P_FGACLUT746 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBA8u)

/** \brief CBAC, FGAC Lookup Table RAM register 747 */
#define MCDS4P_FGACLUT747 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBACu)

/** \brief CBB0, FGAC Lookup Table RAM register 748 */
#define MCDS4P_FGACLUT748 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBB0u)

/** \brief CBB4, FGAC Lookup Table RAM register 749 */
#define MCDS4P_FGACLUT749 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBB4u)

/** \brief CBB8, FGAC Lookup Table RAM register 750 */
#define MCDS4P_FGACLUT750 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBB8u)

/** \brief CBBC, FGAC Lookup Table RAM register 751 */
#define MCDS4P_FGACLUT751 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBBCu)

/** \brief CBC0, FGAC Lookup Table RAM register 752 */
#define MCDS4P_FGACLUT752 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBC0u)

/** \brief CBC4, FGAC Lookup Table RAM register 753 */
#define MCDS4P_FGACLUT753 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBC4u)

/** \brief CBC8, FGAC Lookup Table RAM register 754 */
#define MCDS4P_FGACLUT754 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBC8u)

/** \brief CBCC, FGAC Lookup Table RAM register 755 */
#define MCDS4P_FGACLUT755 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBCCu)

/** \brief CBD0, FGAC Lookup Table RAM register 756 */
#define MCDS4P_FGACLUT756 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBD0u)

/** \brief CBD4, FGAC Lookup Table RAM register 757 */
#define MCDS4P_FGACLUT757 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBD4u)

/** \brief CBD8, FGAC Lookup Table RAM register 758 */
#define MCDS4P_FGACLUT758 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBD8u)

/** \brief CBDC, FGAC Lookup Table RAM register 759 */
#define MCDS4P_FGACLUT759 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBDCu)

/** \brief CBE0, FGAC Lookup Table RAM register 760 */
#define MCDS4P_FGACLUT760 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBE0u)

/** \brief CBE4, FGAC Lookup Table RAM register 761 */
#define MCDS4P_FGACLUT761 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBE4u)

/** \brief CBE8, FGAC Lookup Table RAM register 762 */
#define MCDS4P_FGACLUT762 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBE8u)

/** \brief CBEC, FGAC Lookup Table RAM register 763 */
#define MCDS4P_FGACLUT763 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBECu)

/** \brief CBF0, FGAC Lookup Table RAM register 764 */
#define MCDS4P_FGACLUT764 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBF0u)

/** \brief CBF4, FGAC Lookup Table RAM register 765 */
#define MCDS4P_FGACLUT765 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBF4u)

/** \brief CBF8, FGAC Lookup Table RAM register 766 */
#define MCDS4P_FGACLUT766 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBF8u)

/** \brief CBFC, FGAC Lookup Table RAM register 767 */
#define MCDS4P_FGACLUT767 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CBFCu)

/** \brief CC00, FGAC Lookup Table RAM register 768 */
#define MCDS4P_FGACLUT768 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC00u)

/** \brief CC04, FGAC Lookup Table RAM register 769 */
#define MCDS4P_FGACLUT769 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC04u)

/** \brief CC08, FGAC Lookup Table RAM register 770 */
#define MCDS4P_FGACLUT770 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC08u)

/** \brief CC0C, FGAC Lookup Table RAM register 771 */
#define MCDS4P_FGACLUT771 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC0Cu)

/** \brief CC10, FGAC Lookup Table RAM register 772 */
#define MCDS4P_FGACLUT772 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC10u)

/** \brief CC14, FGAC Lookup Table RAM register 773 */
#define MCDS4P_FGACLUT773 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC14u)

/** \brief CC18, FGAC Lookup Table RAM register 774 */
#define MCDS4P_FGACLUT774 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC18u)

/** \brief CC1C, FGAC Lookup Table RAM register 775 */
#define MCDS4P_FGACLUT775 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC1Cu)

/** \brief CC20, FGAC Lookup Table RAM register 776 */
#define MCDS4P_FGACLUT776 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC20u)

/** \brief CC24, FGAC Lookup Table RAM register 777 */
#define MCDS4P_FGACLUT777 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC24u)

/** \brief CC28, FGAC Lookup Table RAM register 778 */
#define MCDS4P_FGACLUT778 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC28u)

/** \brief CC2C, FGAC Lookup Table RAM register 779 */
#define MCDS4P_FGACLUT779 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC2Cu)

/** \brief CC30, FGAC Lookup Table RAM register 780 */
#define MCDS4P_FGACLUT780 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC30u)

/** \brief CC34, FGAC Lookup Table RAM register 781 */
#define MCDS4P_FGACLUT781 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC34u)

/** \brief CC38, FGAC Lookup Table RAM register 782 */
#define MCDS4P_FGACLUT782 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC38u)

/** \brief CC3C, FGAC Lookup Table RAM register 783 */
#define MCDS4P_FGACLUT783 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC3Cu)

/** \brief CC40, FGAC Lookup Table RAM register 784 */
#define MCDS4P_FGACLUT784 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC40u)

/** \brief CC44, FGAC Lookup Table RAM register 785 */
#define MCDS4P_FGACLUT785 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC44u)

/** \brief CC48, FGAC Lookup Table RAM register 786 */
#define MCDS4P_FGACLUT786 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC48u)

/** \brief CC4C, FGAC Lookup Table RAM register 787 */
#define MCDS4P_FGACLUT787 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC4Cu)

/** \brief CC50, FGAC Lookup Table RAM register 788 */
#define MCDS4P_FGACLUT788 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC50u)

/** \brief CC54, FGAC Lookup Table RAM register 789 */
#define MCDS4P_FGACLUT789 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC54u)

/** \brief CC58, FGAC Lookup Table RAM register 790 */
#define MCDS4P_FGACLUT790 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC58u)

/** \brief CC5C, FGAC Lookup Table RAM register 791 */
#define MCDS4P_FGACLUT791 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC5Cu)

/** \brief CC60, FGAC Lookup Table RAM register 792 */
#define MCDS4P_FGACLUT792 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC60u)

/** \brief CC64, FGAC Lookup Table RAM register 793 */
#define MCDS4P_FGACLUT793 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC64u)

/** \brief CC68, FGAC Lookup Table RAM register 794 */
#define MCDS4P_FGACLUT794 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC68u)

/** \brief CC6C, FGAC Lookup Table RAM register 795 */
#define MCDS4P_FGACLUT795 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC6Cu)

/** \brief CC70, FGAC Lookup Table RAM register 796 */
#define MCDS4P_FGACLUT796 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC70u)

/** \brief CC74, FGAC Lookup Table RAM register 797 */
#define MCDS4P_FGACLUT797 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC74u)

/** \brief CC78, FGAC Lookup Table RAM register 798 */
#define MCDS4P_FGACLUT798 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC78u)

/** \brief CC7C, FGAC Lookup Table RAM register 799 */
#define MCDS4P_FGACLUT799 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC7Cu)

/** \brief CC80, FGAC Lookup Table RAM register 800 */
#define MCDS4P_FGACLUT800 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC80u)

/** \brief CC84, FGAC Lookup Table RAM register 801 */
#define MCDS4P_FGACLUT801 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC84u)

/** \brief CC88, FGAC Lookup Table RAM register 802 */
#define MCDS4P_FGACLUT802 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC88u)

/** \brief CC8C, FGAC Lookup Table RAM register 803 */
#define MCDS4P_FGACLUT803 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC8Cu)

/** \brief CC90, FGAC Lookup Table RAM register 804 */
#define MCDS4P_FGACLUT804 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC90u)

/** \brief CC94, FGAC Lookup Table RAM register 805 */
#define MCDS4P_FGACLUT805 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC94u)

/** \brief CC98, FGAC Lookup Table RAM register 806 */
#define MCDS4P_FGACLUT806 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC98u)

/** \brief CC9C, FGAC Lookup Table RAM register 807 */
#define MCDS4P_FGACLUT807 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CC9Cu)

/** \brief CCA0, FGAC Lookup Table RAM register 808 */
#define MCDS4P_FGACLUT808 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCA0u)

/** \brief CCA4, FGAC Lookup Table RAM register 809 */
#define MCDS4P_FGACLUT809 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCA4u)

/** \brief CCA8, FGAC Lookup Table RAM register 810 */
#define MCDS4P_FGACLUT810 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCA8u)

/** \brief CCAC, FGAC Lookup Table RAM register 811 */
#define MCDS4P_FGACLUT811 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCACu)

/** \brief CCB0, FGAC Lookup Table RAM register 812 */
#define MCDS4P_FGACLUT812 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCB0u)

/** \brief CCB4, FGAC Lookup Table RAM register 813 */
#define MCDS4P_FGACLUT813 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCB4u)

/** \brief CCB8, FGAC Lookup Table RAM register 814 */
#define MCDS4P_FGACLUT814 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCB8u)

/** \brief CCBC, FGAC Lookup Table RAM register 815 */
#define MCDS4P_FGACLUT815 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCBCu)

/** \brief CCC0, FGAC Lookup Table RAM register 816 */
#define MCDS4P_FGACLUT816 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCC0u)

/** \brief CCC4, FGAC Lookup Table RAM register 817 */
#define MCDS4P_FGACLUT817 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCC4u)

/** \brief CCC8, FGAC Lookup Table RAM register 818 */
#define MCDS4P_FGACLUT818 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCC8u)

/** \brief CCCC, FGAC Lookup Table RAM register 819 */
#define MCDS4P_FGACLUT819 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCCCu)

/** \brief CCD0, FGAC Lookup Table RAM register 820 */
#define MCDS4P_FGACLUT820 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCD0u)

/** \brief CCD4, FGAC Lookup Table RAM register 821 */
#define MCDS4P_FGACLUT821 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCD4u)

/** \brief CCD8, FGAC Lookup Table RAM register 822 */
#define MCDS4P_FGACLUT822 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCD8u)

/** \brief CCDC, FGAC Lookup Table RAM register 823 */
#define MCDS4P_FGACLUT823 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCDCu)

/** \brief CCE0, FGAC Lookup Table RAM register 824 */
#define MCDS4P_FGACLUT824 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCE0u)

/** \brief CCE4, FGAC Lookup Table RAM register 825 */
#define MCDS4P_FGACLUT825 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCE4u)

/** \brief CCE8, FGAC Lookup Table RAM register 826 */
#define MCDS4P_FGACLUT826 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCE8u)

/** \brief CCEC, FGAC Lookup Table RAM register 827 */
#define MCDS4P_FGACLUT827 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCECu)

/** \brief CCF0, FGAC Lookup Table RAM register 828 */
#define MCDS4P_FGACLUT828 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCF0u)

/** \brief CCF4, FGAC Lookup Table RAM register 829 */
#define MCDS4P_FGACLUT829 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCF4u)

/** \brief CCF8, FGAC Lookup Table RAM register 830 */
#define MCDS4P_FGACLUT830 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCF8u)

/** \brief CCFC, FGAC Lookup Table RAM register 831 */
#define MCDS4P_FGACLUT831 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CCFCu)

/** \brief CD00, FGAC Lookup Table RAM register 832 */
#define MCDS4P_FGACLUT832 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD00u)

/** \brief CD04, FGAC Lookup Table RAM register 833 */
#define MCDS4P_FGACLUT833 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD04u)

/** \brief CD08, FGAC Lookup Table RAM register 834 */
#define MCDS4P_FGACLUT834 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD08u)

/** \brief CD0C, FGAC Lookup Table RAM register 835 */
#define MCDS4P_FGACLUT835 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD0Cu)

/** \brief CD10, FGAC Lookup Table RAM register 836 */
#define MCDS4P_FGACLUT836 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD10u)

/** \brief CD14, FGAC Lookup Table RAM register 837 */
#define MCDS4P_FGACLUT837 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD14u)

/** \brief CD18, FGAC Lookup Table RAM register 838 */
#define MCDS4P_FGACLUT838 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD18u)

/** \brief CD1C, FGAC Lookup Table RAM register 839 */
#define MCDS4P_FGACLUT839 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD1Cu)

/** \brief CD20, FGAC Lookup Table RAM register 840 */
#define MCDS4P_FGACLUT840 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD20u)

/** \brief CD24, FGAC Lookup Table RAM register 841 */
#define MCDS4P_FGACLUT841 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD24u)

/** \brief CD28, FGAC Lookup Table RAM register 842 */
#define MCDS4P_FGACLUT842 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD28u)

/** \brief CD2C, FGAC Lookup Table RAM register 843 */
#define MCDS4P_FGACLUT843 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD2Cu)

/** \brief CD30, FGAC Lookup Table RAM register 844 */
#define MCDS4P_FGACLUT844 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD30u)

/** \brief CD34, FGAC Lookup Table RAM register 845 */
#define MCDS4P_FGACLUT845 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD34u)

/** \brief CD38, FGAC Lookup Table RAM register 846 */
#define MCDS4P_FGACLUT846 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD38u)

/** \brief CD3C, FGAC Lookup Table RAM register 847 */
#define MCDS4P_FGACLUT847 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD3Cu)

/** \brief CD40, FGAC Lookup Table RAM register 848 */
#define MCDS4P_FGACLUT848 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD40u)

/** \brief CD44, FGAC Lookup Table RAM register 849 */
#define MCDS4P_FGACLUT849 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD44u)

/** \brief CD48, FGAC Lookup Table RAM register 850 */
#define MCDS4P_FGACLUT850 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD48u)

/** \brief CD4C, FGAC Lookup Table RAM register 851 */
#define MCDS4P_FGACLUT851 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD4Cu)

/** \brief CD50, FGAC Lookup Table RAM register 852 */
#define MCDS4P_FGACLUT852 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD50u)

/** \brief CD54, FGAC Lookup Table RAM register 853 */
#define MCDS4P_FGACLUT853 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD54u)

/** \brief CD58, FGAC Lookup Table RAM register 854 */
#define MCDS4P_FGACLUT854 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD58u)

/** \brief CD5C, FGAC Lookup Table RAM register 855 */
#define MCDS4P_FGACLUT855 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD5Cu)

/** \brief CD60, FGAC Lookup Table RAM register 856 */
#define MCDS4P_FGACLUT856 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD60u)

/** \brief CD64, FGAC Lookup Table RAM register 857 */
#define MCDS4P_FGACLUT857 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD64u)

/** \brief CD68, FGAC Lookup Table RAM register 858 */
#define MCDS4P_FGACLUT858 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD68u)

/** \brief CD6C, FGAC Lookup Table RAM register 859 */
#define MCDS4P_FGACLUT859 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD6Cu)

/** \brief CD70, FGAC Lookup Table RAM register 860 */
#define MCDS4P_FGACLUT860 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD70u)

/** \brief CD74, FGAC Lookup Table RAM register 861 */
#define MCDS4P_FGACLUT861 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD74u)

/** \brief CD78, FGAC Lookup Table RAM register 862 */
#define MCDS4P_FGACLUT862 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD78u)

/** \brief CD7C, FGAC Lookup Table RAM register 863 */
#define MCDS4P_FGACLUT863 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD7Cu)

/** \brief CD80, FGAC Lookup Table RAM register 864 */
#define MCDS4P_FGACLUT864 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD80u)

/** \brief CD84, FGAC Lookup Table RAM register 865 */
#define MCDS4P_FGACLUT865 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD84u)

/** \brief CD88, FGAC Lookup Table RAM register 866 */
#define MCDS4P_FGACLUT866 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD88u)

/** \brief CD8C, FGAC Lookup Table RAM register 867 */
#define MCDS4P_FGACLUT867 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD8Cu)

/** \brief CD90, FGAC Lookup Table RAM register 868 */
#define MCDS4P_FGACLUT868 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD90u)

/** \brief CD94, FGAC Lookup Table RAM register 869 */
#define MCDS4P_FGACLUT869 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD94u)

/** \brief CD98, FGAC Lookup Table RAM register 870 */
#define MCDS4P_FGACLUT870 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD98u)

/** \brief CD9C, FGAC Lookup Table RAM register 871 */
#define MCDS4P_FGACLUT871 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CD9Cu)

/** \brief CDA0, FGAC Lookup Table RAM register 872 */
#define MCDS4P_FGACLUT872 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDA0u)

/** \brief CDA4, FGAC Lookup Table RAM register 873 */
#define MCDS4P_FGACLUT873 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDA4u)

/** \brief CDA8, FGAC Lookup Table RAM register 874 */
#define MCDS4P_FGACLUT874 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDA8u)

/** \brief CDAC, FGAC Lookup Table RAM register 875 */
#define MCDS4P_FGACLUT875 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDACu)

/** \brief CDB0, FGAC Lookup Table RAM register 876 */
#define MCDS4P_FGACLUT876 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDB0u)

/** \brief CDB4, FGAC Lookup Table RAM register 877 */
#define MCDS4P_FGACLUT877 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDB4u)

/** \brief CDB8, FGAC Lookup Table RAM register 878 */
#define MCDS4P_FGACLUT878 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDB8u)

/** \brief CDBC, FGAC Lookup Table RAM register 879 */
#define MCDS4P_FGACLUT879 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDBCu)

/** \brief CDC0, FGAC Lookup Table RAM register 880 */
#define MCDS4P_FGACLUT880 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDC0u)

/** \brief CDC4, FGAC Lookup Table RAM register 881 */
#define MCDS4P_FGACLUT881 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDC4u)

/** \brief CDC8, FGAC Lookup Table RAM register 882 */
#define MCDS4P_FGACLUT882 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDC8u)

/** \brief CDCC, FGAC Lookup Table RAM register 883 */
#define MCDS4P_FGACLUT883 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDCCu)

/** \brief CDD0, FGAC Lookup Table RAM register 884 */
#define MCDS4P_FGACLUT884 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDD0u)

/** \brief CDD4, FGAC Lookup Table RAM register 885 */
#define MCDS4P_FGACLUT885 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDD4u)

/** \brief CDD8, FGAC Lookup Table RAM register 886 */
#define MCDS4P_FGACLUT886 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDD8u)

/** \brief CDDC, FGAC Lookup Table RAM register 887 */
#define MCDS4P_FGACLUT887 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDDCu)

/** \brief CDE0, FGAC Lookup Table RAM register 888 */
#define MCDS4P_FGACLUT888 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDE0u)

/** \brief CDE4, FGAC Lookup Table RAM register 889 */
#define MCDS4P_FGACLUT889 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDE4u)

/** \brief CDE8, FGAC Lookup Table RAM register 890 */
#define MCDS4P_FGACLUT890 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDE8u)

/** \brief CDEC, FGAC Lookup Table RAM register 891 */
#define MCDS4P_FGACLUT891 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDECu)

/** \brief CDF0, FGAC Lookup Table RAM register 892 */
#define MCDS4P_FGACLUT892 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDF0u)

/** \brief CDF4, FGAC Lookup Table RAM register 893 */
#define MCDS4P_FGACLUT893 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDF4u)

/** \brief CDF8, FGAC Lookup Table RAM register 894 */
#define MCDS4P_FGACLUT894 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDF8u)

/** \brief CDFC, FGAC Lookup Table RAM register 895 */
#define MCDS4P_FGACLUT895 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CDFCu)

/** \brief CE00, FGAC Lookup Table RAM register 896 */
#define MCDS4P_FGACLUT896 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE00u)

/** \brief CE04, FGAC Lookup Table RAM register 897 */
#define MCDS4P_FGACLUT897 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE04u)

/** \brief CE08, FGAC Lookup Table RAM register 898 */
#define MCDS4P_FGACLUT898 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE08u)

/** \brief CE0C, FGAC Lookup Table RAM register 899 */
#define MCDS4P_FGACLUT899 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE0Cu)

/** \brief CE10, FGAC Lookup Table RAM register 900 */
#define MCDS4P_FGACLUT900 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE10u)

/** \brief CE14, FGAC Lookup Table RAM register 901 */
#define MCDS4P_FGACLUT901 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE14u)

/** \brief CE18, FGAC Lookup Table RAM register 902 */
#define MCDS4P_FGACLUT902 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE18u)

/** \brief CE1C, FGAC Lookup Table RAM register 903 */
#define MCDS4P_FGACLUT903 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE1Cu)

/** \brief CE20, FGAC Lookup Table RAM register 904 */
#define MCDS4P_FGACLUT904 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE20u)

/** \brief CE24, FGAC Lookup Table RAM register 905 */
#define MCDS4P_FGACLUT905 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE24u)

/** \brief CE28, FGAC Lookup Table RAM register 906 */
#define MCDS4P_FGACLUT906 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE28u)

/** \brief CE2C, FGAC Lookup Table RAM register 907 */
#define MCDS4P_FGACLUT907 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE2Cu)

/** \brief CE30, FGAC Lookup Table RAM register 908 */
#define MCDS4P_FGACLUT908 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE30u)

/** \brief CE34, FGAC Lookup Table RAM register 909 */
#define MCDS4P_FGACLUT909 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE34u)

/** \brief CE38, FGAC Lookup Table RAM register 910 */
#define MCDS4P_FGACLUT910 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE38u)

/** \brief CE3C, FGAC Lookup Table RAM register 911 */
#define MCDS4P_FGACLUT911 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE3Cu)

/** \brief CE40, FGAC Lookup Table RAM register 912 */
#define MCDS4P_FGACLUT912 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE40u)

/** \brief CE44, FGAC Lookup Table RAM register 913 */
#define MCDS4P_FGACLUT913 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE44u)

/** \brief CE48, FGAC Lookup Table RAM register 914 */
#define MCDS4P_FGACLUT914 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE48u)

/** \brief CE4C, FGAC Lookup Table RAM register 915 */
#define MCDS4P_FGACLUT915 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE4Cu)

/** \brief CE50, FGAC Lookup Table RAM register 916 */
#define MCDS4P_FGACLUT916 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE50u)

/** \brief CE54, FGAC Lookup Table RAM register 917 */
#define MCDS4P_FGACLUT917 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE54u)

/** \brief CE58, FGAC Lookup Table RAM register 918 */
#define MCDS4P_FGACLUT918 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE58u)

/** \brief CE5C, FGAC Lookup Table RAM register 919 */
#define MCDS4P_FGACLUT919 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE5Cu)

/** \brief CE60, FGAC Lookup Table RAM register 920 */
#define MCDS4P_FGACLUT920 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE60u)

/** \brief CE64, FGAC Lookup Table RAM register 921 */
#define MCDS4P_FGACLUT921 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE64u)

/** \brief CE68, FGAC Lookup Table RAM register 922 */
#define MCDS4P_FGACLUT922 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE68u)

/** \brief CE6C, FGAC Lookup Table RAM register 923 */
#define MCDS4P_FGACLUT923 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE6Cu)

/** \brief CE70, FGAC Lookup Table RAM register 924 */
#define MCDS4P_FGACLUT924 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE70u)

/** \brief CE74, FGAC Lookup Table RAM register 925 */
#define MCDS4P_FGACLUT925 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE74u)

/** \brief CE78, FGAC Lookup Table RAM register 926 */
#define MCDS4P_FGACLUT926 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE78u)

/** \brief CE7C, FGAC Lookup Table RAM register 927 */
#define MCDS4P_FGACLUT927 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE7Cu)

/** \brief CE80, FGAC Lookup Table RAM register 928 */
#define MCDS4P_FGACLUT928 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE80u)

/** \brief CE84, FGAC Lookup Table RAM register 929 */
#define MCDS4P_FGACLUT929 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE84u)

/** \brief CE88, FGAC Lookup Table RAM register 930 */
#define MCDS4P_FGACLUT930 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE88u)

/** \brief CE8C, FGAC Lookup Table RAM register 931 */
#define MCDS4P_FGACLUT931 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE8Cu)

/** \brief CE90, FGAC Lookup Table RAM register 932 */
#define MCDS4P_FGACLUT932 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE90u)

/** \brief CE94, FGAC Lookup Table RAM register 933 */
#define MCDS4P_FGACLUT933 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE94u)

/** \brief CE98, FGAC Lookup Table RAM register 934 */
#define MCDS4P_FGACLUT934 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE98u)

/** \brief CE9C, FGAC Lookup Table RAM register 935 */
#define MCDS4P_FGACLUT935 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CE9Cu)

/** \brief CEA0, FGAC Lookup Table RAM register 936 */
#define MCDS4P_FGACLUT936 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEA0u)

/** \brief CEA4, FGAC Lookup Table RAM register 937 */
#define MCDS4P_FGACLUT937 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEA4u)

/** \brief CEA8, FGAC Lookup Table RAM register 938 */
#define MCDS4P_FGACLUT938 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEA8u)

/** \brief CEAC, FGAC Lookup Table RAM register 939 */
#define MCDS4P_FGACLUT939 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEACu)

/** \brief CEB0, FGAC Lookup Table RAM register 940 */
#define MCDS4P_FGACLUT940 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEB0u)

/** \brief CEB4, FGAC Lookup Table RAM register 941 */
#define MCDS4P_FGACLUT941 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEB4u)

/** \brief CEB8, FGAC Lookup Table RAM register 942 */
#define MCDS4P_FGACLUT942 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEB8u)

/** \brief CEBC, FGAC Lookup Table RAM register 943 */
#define MCDS4P_FGACLUT943 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEBCu)

/** \brief CEC0, FGAC Lookup Table RAM register 944 */
#define MCDS4P_FGACLUT944 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEC0u)

/** \brief CEC4, FGAC Lookup Table RAM register 945 */
#define MCDS4P_FGACLUT945 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEC4u)

/** \brief CEC8, FGAC Lookup Table RAM register 946 */
#define MCDS4P_FGACLUT946 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEC8u)

/** \brief CECC, FGAC Lookup Table RAM register 947 */
#define MCDS4P_FGACLUT947 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CECCu)

/** \brief CED0, FGAC Lookup Table RAM register 948 */
#define MCDS4P_FGACLUT948 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CED0u)

/** \brief CED4, FGAC Lookup Table RAM register 949 */
#define MCDS4P_FGACLUT949 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CED4u)

/** \brief CED8, FGAC Lookup Table RAM register 950 */
#define MCDS4P_FGACLUT950 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CED8u)

/** \brief CEDC, FGAC Lookup Table RAM register 951 */
#define MCDS4P_FGACLUT951 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEDCu)

/** \brief CEE0, FGAC Lookup Table RAM register 952 */
#define MCDS4P_FGACLUT952 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEE0u)

/** \brief CEE4, FGAC Lookup Table RAM register 953 */
#define MCDS4P_FGACLUT953 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEE4u)

/** \brief CEE8, FGAC Lookup Table RAM register 954 */
#define MCDS4P_FGACLUT954 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEE8u)

/** \brief CEEC, FGAC Lookup Table RAM register 955 */
#define MCDS4P_FGACLUT955 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEECu)

/** \brief CEF0, FGAC Lookup Table RAM register 956 */
#define MCDS4P_FGACLUT956 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEF0u)

/** \brief CEF4, FGAC Lookup Table RAM register 957 */
#define MCDS4P_FGACLUT957 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEF4u)

/** \brief CEF8, FGAC Lookup Table RAM register 958 */
#define MCDS4P_FGACLUT958 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEF8u)

/** \brief CEFC, FGAC Lookup Table RAM register 959 */
#define MCDS4P_FGACLUT959 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CEFCu)

/** \brief CF00, FGAC Lookup Table RAM register 960 */
#define MCDS4P_FGACLUT960 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF00u)

/** \brief CF04, FGAC Lookup Table RAM register 961 */
#define MCDS4P_FGACLUT961 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF04u)

/** \brief CF08, FGAC Lookup Table RAM register 962 */
#define MCDS4P_FGACLUT962 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF08u)

/** \brief CF0C, FGAC Lookup Table RAM register 963 */
#define MCDS4P_FGACLUT963 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF0Cu)

/** \brief CF10, FGAC Lookup Table RAM register 964 */
#define MCDS4P_FGACLUT964 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF10u)

/** \brief CF14, FGAC Lookup Table RAM register 965 */
#define MCDS4P_FGACLUT965 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF14u)

/** \brief CF18, FGAC Lookup Table RAM register 966 */
#define MCDS4P_FGACLUT966 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF18u)

/** \brief CF1C, FGAC Lookup Table RAM register 967 */
#define MCDS4P_FGACLUT967 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF1Cu)

/** \brief CF20, FGAC Lookup Table RAM register 968 */
#define MCDS4P_FGACLUT968 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF20u)

/** \brief CF24, FGAC Lookup Table RAM register 969 */
#define MCDS4P_FGACLUT969 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF24u)

/** \brief CF28, FGAC Lookup Table RAM register 970 */
#define MCDS4P_FGACLUT970 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF28u)

/** \brief CF2C, FGAC Lookup Table RAM register 971 */
#define MCDS4P_FGACLUT971 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF2Cu)

/** \brief CF30, FGAC Lookup Table RAM register 972 */
#define MCDS4P_FGACLUT972 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF30u)

/** \brief CF34, FGAC Lookup Table RAM register 973 */
#define MCDS4P_FGACLUT973 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF34u)

/** \brief CF38, FGAC Lookup Table RAM register 974 */
#define MCDS4P_FGACLUT974 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF38u)

/** \brief CF3C, FGAC Lookup Table RAM register 975 */
#define MCDS4P_FGACLUT975 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF3Cu)

/** \brief CF40, FGAC Lookup Table RAM register 976 */
#define MCDS4P_FGACLUT976 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF40u)

/** \brief CF44, FGAC Lookup Table RAM register 977 */
#define MCDS4P_FGACLUT977 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF44u)

/** \brief CF48, FGAC Lookup Table RAM register 978 */
#define MCDS4P_FGACLUT978 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF48u)

/** \brief CF4C, FGAC Lookup Table RAM register 979 */
#define MCDS4P_FGACLUT979 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF4Cu)

/** \brief CF50, FGAC Lookup Table RAM register 980 */
#define MCDS4P_FGACLUT980 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF50u)

/** \brief CF54, FGAC Lookup Table RAM register 981 */
#define MCDS4P_FGACLUT981 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF54u)

/** \brief CF58, FGAC Lookup Table RAM register 982 */
#define MCDS4P_FGACLUT982 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF58u)

/** \brief CF5C, FGAC Lookup Table RAM register 983 */
#define MCDS4P_FGACLUT983 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF5Cu)

/** \brief CF60, FGAC Lookup Table RAM register 984 */
#define MCDS4P_FGACLUT984 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF60u)

/** \brief CF64, FGAC Lookup Table RAM register 985 */
#define MCDS4P_FGACLUT985 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF64u)

/** \brief CF68, FGAC Lookup Table RAM register 986 */
#define MCDS4P_FGACLUT986 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF68u)

/** \brief CF6C, FGAC Lookup Table RAM register 987 */
#define MCDS4P_FGACLUT987 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF6Cu)

/** \brief CF70, FGAC Lookup Table RAM register 988 */
#define MCDS4P_FGACLUT988 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF70u)

/** \brief CF74, FGAC Lookup Table RAM register 989 */
#define MCDS4P_FGACLUT989 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF74u)

/** \brief CF78, FGAC Lookup Table RAM register 990 */
#define MCDS4P_FGACLUT990 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF78u)

/** \brief CF7C, FGAC Lookup Table RAM register 991 */
#define MCDS4P_FGACLUT991 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF7Cu)

/** \brief CF80, FGAC Lookup Table RAM register 992 */
#define MCDS4P_FGACLUT992 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF80u)

/** \brief CF84, FGAC Lookup Table RAM register 993 */
#define MCDS4P_FGACLUT993 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF84u)

/** \brief CF88, FGAC Lookup Table RAM register 994 */
#define MCDS4P_FGACLUT994 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF88u)

/** \brief CF8C, FGAC Lookup Table RAM register 995 */
#define MCDS4P_FGACLUT995 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF8Cu)

/** \brief CF90, FGAC Lookup Table RAM register 996 */
#define MCDS4P_FGACLUT996 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF90u)

/** \brief CF94, FGAC Lookup Table RAM register 997 */
#define MCDS4P_FGACLUT997 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF94u)

/** \brief CF98, FGAC Lookup Table RAM register 998 */
#define MCDS4P_FGACLUT998 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF98u)

/** \brief CF9C, FGAC Lookup Table RAM register 999 */
#define MCDS4P_FGACLUT999 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CF9Cu)

/** \brief CFA0, FGAC Lookup Table RAM register 1000 */
#define MCDS4P_FGACLUT1000 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFA0u)

/** \brief CFA4, FGAC Lookup Table RAM register 1001 */
#define MCDS4P_FGACLUT1001 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFA4u)

/** \brief CFA8, FGAC Lookup Table RAM register 1002 */
#define MCDS4P_FGACLUT1002 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFA8u)

/** \brief CFAC, FGAC Lookup Table RAM register 1003 */
#define MCDS4P_FGACLUT1003 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFACu)

/** \brief CFB0, FGAC Lookup Table RAM register 1004 */
#define MCDS4P_FGACLUT1004 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFB0u)

/** \brief CFB4, FGAC Lookup Table RAM register 1005 */
#define MCDS4P_FGACLUT1005 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFB4u)

/** \brief CFB8, FGAC Lookup Table RAM register 1006 */
#define MCDS4P_FGACLUT1006 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFB8u)

/** \brief CFBC, FGAC Lookup Table RAM register 1007 */
#define MCDS4P_FGACLUT1007 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFBCu)

/** \brief CFC0, FGAC Lookup Table RAM register 1008 */
#define MCDS4P_FGACLUT1008 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFC0u)

/** \brief CFC4, FGAC Lookup Table RAM register 1009 */
#define MCDS4P_FGACLUT1009 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFC4u)

/** \brief CFC8, FGAC Lookup Table RAM register 1010 */
#define MCDS4P_FGACLUT1010 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFC8u)

/** \brief CFCC, FGAC Lookup Table RAM register 1011 */
#define MCDS4P_FGACLUT1011 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFCCu)

/** \brief CFD0, FGAC Lookup Table RAM register 1012 */
#define MCDS4P_FGACLUT1012 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFD0u)

/** \brief CFD4, FGAC Lookup Table RAM register 1013 */
#define MCDS4P_FGACLUT1013 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFD4u)

/** \brief CFD8, FGAC Lookup Table RAM register 1014 */
#define MCDS4P_FGACLUT1014 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFD8u)

/** \brief CFDC, FGAC Lookup Table RAM register 1015 */
#define MCDS4P_FGACLUT1015 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFDCu)

/** \brief CFE0, FGAC Lookup Table RAM register 1016 */
#define MCDS4P_FGACLUT1016 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFE0u)

/** \brief CFE4, FGAC Lookup Table RAM register 1017 */
#define MCDS4P_FGACLUT1017 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFE4u)

/** \brief CFE8, FGAC Lookup Table RAM register 1018 */
#define MCDS4P_FGACLUT1018 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFE8u)

/** \brief CFEC, FGAC Lookup Table RAM register 1019 */
#define MCDS4P_FGACLUT1019 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFECu)

/** \brief CFF0, FGAC Lookup Table RAM register 1020 */
#define MCDS4P_FGACLUT1020 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFF0u)

/** \brief CFF4, FGAC Lookup Table RAM register 1021 */
#define MCDS4P_FGACLUT1021 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFF4u)

/** \brief CFF8, FGAC Lookup Table RAM register 1022 */
#define MCDS4P_FGACLUT1022 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFF8u)

/** \brief CFFC, FGAC Lookup Table RAM register 1023 */
#define MCDS4P_FGACLUT1023 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00CFFCu)

/** \brief D000, FGAC Lookup Table RAM register 1024 */
#define MCDS4P_FGACLUT1024 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D000u)

/** \brief D004, FGAC Lookup Table RAM register 1025 */
#define MCDS4P_FGACLUT1025 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D004u)

/** \brief D008, FGAC Lookup Table RAM register 1026 */
#define MCDS4P_FGACLUT1026 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D008u)

/** \brief D00C, FGAC Lookup Table RAM register 1027 */
#define MCDS4P_FGACLUT1027 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D00Cu)

/** \brief D010, FGAC Lookup Table RAM register 1028 */
#define MCDS4P_FGACLUT1028 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D010u)

/** \brief D014, FGAC Lookup Table RAM register 1029 */
#define MCDS4P_FGACLUT1029 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D014u)

/** \brief D018, FGAC Lookup Table RAM register 1030 */
#define MCDS4P_FGACLUT1030 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D018u)

/** \brief D01C, FGAC Lookup Table RAM register 1031 */
#define MCDS4P_FGACLUT1031 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D01Cu)

/** \brief D020, FGAC Lookup Table RAM register 1032 */
#define MCDS4P_FGACLUT1032 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D020u)

/** \brief D024, FGAC Lookup Table RAM register 1033 */
#define MCDS4P_FGACLUT1033 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D024u)

/** \brief D028, FGAC Lookup Table RAM register 1034 */
#define MCDS4P_FGACLUT1034 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D028u)

/** \brief D02C, FGAC Lookup Table RAM register 1035 */
#define MCDS4P_FGACLUT1035 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D02Cu)

/** \brief D030, FGAC Lookup Table RAM register 1036 */
#define MCDS4P_FGACLUT1036 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D030u)

/** \brief D034, FGAC Lookup Table RAM register 1037 */
#define MCDS4P_FGACLUT1037 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D034u)

/** \brief D038, FGAC Lookup Table RAM register 1038 */
#define MCDS4P_FGACLUT1038 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D038u)

/** \brief D03C, FGAC Lookup Table RAM register 1039 */
#define MCDS4P_FGACLUT1039 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D03Cu)

/** \brief D040, FGAC Lookup Table RAM register 1040 */
#define MCDS4P_FGACLUT1040 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D040u)

/** \brief D044, FGAC Lookup Table RAM register 1041 */
#define MCDS4P_FGACLUT1041 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D044u)

/** \brief D048, FGAC Lookup Table RAM register 1042 */
#define MCDS4P_FGACLUT1042 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D048u)

/** \brief D04C, FGAC Lookup Table RAM register 1043 */
#define MCDS4P_FGACLUT1043 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D04Cu)

/** \brief D050, FGAC Lookup Table RAM register 1044 */
#define MCDS4P_FGACLUT1044 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D050u)

/** \brief D054, FGAC Lookup Table RAM register 1045 */
#define MCDS4P_FGACLUT1045 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D054u)

/** \brief D058, FGAC Lookup Table RAM register 1046 */
#define MCDS4P_FGACLUT1046 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D058u)

/** \brief D05C, FGAC Lookup Table RAM register 1047 */
#define MCDS4P_FGACLUT1047 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D05Cu)

/** \brief D060, FGAC Lookup Table RAM register 1048 */
#define MCDS4P_FGACLUT1048 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D060u)

/** \brief D064, FGAC Lookup Table RAM register 1049 */
#define MCDS4P_FGACLUT1049 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D064u)

/** \brief D068, FGAC Lookup Table RAM register 1050 */
#define MCDS4P_FGACLUT1050 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D068u)

/** \brief D06C, FGAC Lookup Table RAM register 1051 */
#define MCDS4P_FGACLUT1051 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D06Cu)

/** \brief D070, FGAC Lookup Table RAM register 1052 */
#define MCDS4P_FGACLUT1052 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D070u)

/** \brief D074, FGAC Lookup Table RAM register 1053 */
#define MCDS4P_FGACLUT1053 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D074u)

/** \brief D078, FGAC Lookup Table RAM register 1054 */
#define MCDS4P_FGACLUT1054 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D078u)

/** \brief D07C, FGAC Lookup Table RAM register 1055 */
#define MCDS4P_FGACLUT1055 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D07Cu)

/** \brief D080, FGAC Lookup Table RAM register 1056 */
#define MCDS4P_FGACLUT1056 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D080u)

/** \brief D084, FGAC Lookup Table RAM register 1057 */
#define MCDS4P_FGACLUT1057 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D084u)

/** \brief D088, FGAC Lookup Table RAM register 1058 */
#define MCDS4P_FGACLUT1058 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D088u)

/** \brief D08C, FGAC Lookup Table RAM register 1059 */
#define MCDS4P_FGACLUT1059 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D08Cu)

/** \brief D090, FGAC Lookup Table RAM register 1060 */
#define MCDS4P_FGACLUT1060 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D090u)

/** \brief D094, FGAC Lookup Table RAM register 1061 */
#define MCDS4P_FGACLUT1061 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D094u)

/** \brief D098, FGAC Lookup Table RAM register 1062 */
#define MCDS4P_FGACLUT1062 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D098u)

/** \brief D09C, FGAC Lookup Table RAM register 1063 */
#define MCDS4P_FGACLUT1063 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D09Cu)

/** \brief D0A0, FGAC Lookup Table RAM register 1064 */
#define MCDS4P_FGACLUT1064 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0A0u)

/** \brief D0A4, FGAC Lookup Table RAM register 1065 */
#define MCDS4P_FGACLUT1065 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0A4u)

/** \brief D0A8, FGAC Lookup Table RAM register 1066 */
#define MCDS4P_FGACLUT1066 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0A8u)

/** \brief D0AC, FGAC Lookup Table RAM register 1067 */
#define MCDS4P_FGACLUT1067 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0ACu)

/** \brief D0B0, FGAC Lookup Table RAM register 1068 */
#define MCDS4P_FGACLUT1068 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0B0u)

/** \brief D0B4, FGAC Lookup Table RAM register 1069 */
#define MCDS4P_FGACLUT1069 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0B4u)

/** \brief D0B8, FGAC Lookup Table RAM register 1070 */
#define MCDS4P_FGACLUT1070 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0B8u)

/** \brief D0BC, FGAC Lookup Table RAM register 1071 */
#define MCDS4P_FGACLUT1071 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0BCu)

/** \brief D0C0, FGAC Lookup Table RAM register 1072 */
#define MCDS4P_FGACLUT1072 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0C0u)

/** \brief D0C4, FGAC Lookup Table RAM register 1073 */
#define MCDS4P_FGACLUT1073 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0C4u)

/** \brief D0C8, FGAC Lookup Table RAM register 1074 */
#define MCDS4P_FGACLUT1074 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0C8u)

/** \brief D0CC, FGAC Lookup Table RAM register 1075 */
#define MCDS4P_FGACLUT1075 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0CCu)

/** \brief D0D0, FGAC Lookup Table RAM register 1076 */
#define MCDS4P_FGACLUT1076 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0D0u)

/** \brief D0D4, FGAC Lookup Table RAM register 1077 */
#define MCDS4P_FGACLUT1077 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0D4u)

/** \brief D0D8, FGAC Lookup Table RAM register 1078 */
#define MCDS4P_FGACLUT1078 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0D8u)

/** \brief D0DC, FGAC Lookup Table RAM register 1079 */
#define MCDS4P_FGACLUT1079 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0DCu)

/** \brief D0E0, FGAC Lookup Table RAM register 1080 */
#define MCDS4P_FGACLUT1080 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0E0u)

/** \brief D0E4, FGAC Lookup Table RAM register 1081 */
#define MCDS4P_FGACLUT1081 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0E4u)

/** \brief D0E8, FGAC Lookup Table RAM register 1082 */
#define MCDS4P_FGACLUT1082 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0E8u)

/** \brief D0EC, FGAC Lookup Table RAM register 1083 */
#define MCDS4P_FGACLUT1083 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0ECu)

/** \brief D0F0, FGAC Lookup Table RAM register 1084 */
#define MCDS4P_FGACLUT1084 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0F0u)

/** \brief D0F4, FGAC Lookup Table RAM register 1085 */
#define MCDS4P_FGACLUT1085 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0F4u)

/** \brief D0F8, FGAC Lookup Table RAM register 1086 */
#define MCDS4P_FGACLUT1086 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0F8u)

/** \brief D0FC, FGAC Lookup Table RAM register 1087 */
#define MCDS4P_FGACLUT1087 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D0FCu)

/** \brief D100, FGAC Lookup Table RAM register 1088 */
#define MCDS4P_FGACLUT1088 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D100u)

/** \brief D104, FGAC Lookup Table RAM register 1089 */
#define MCDS4P_FGACLUT1089 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D104u)

/** \brief D108, FGAC Lookup Table RAM register 1090 */
#define MCDS4P_FGACLUT1090 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D108u)

/** \brief D10C, FGAC Lookup Table RAM register 1091 */
#define MCDS4P_FGACLUT1091 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D10Cu)

/** \brief D110, FGAC Lookup Table RAM register 1092 */
#define MCDS4P_FGACLUT1092 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D110u)

/** \brief D114, FGAC Lookup Table RAM register 1093 */
#define MCDS4P_FGACLUT1093 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D114u)

/** \brief D118, FGAC Lookup Table RAM register 1094 */
#define MCDS4P_FGACLUT1094 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D118u)

/** \brief D11C, FGAC Lookup Table RAM register 1095 */
#define MCDS4P_FGACLUT1095 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D11Cu)

/** \brief D120, FGAC Lookup Table RAM register 1096 */
#define MCDS4P_FGACLUT1096 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D120u)

/** \brief D124, FGAC Lookup Table RAM register 1097 */
#define MCDS4P_FGACLUT1097 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D124u)

/** \brief D128, FGAC Lookup Table RAM register 1098 */
#define MCDS4P_FGACLUT1098 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D128u)

/** \brief D12C, FGAC Lookup Table RAM register 1099 */
#define MCDS4P_FGACLUT1099 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D12Cu)

/** \brief D130, FGAC Lookup Table RAM register 1100 */
#define MCDS4P_FGACLUT1100 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D130u)

/** \brief D134, FGAC Lookup Table RAM register 1101 */
#define MCDS4P_FGACLUT1101 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D134u)

/** \brief D138, FGAC Lookup Table RAM register 1102 */
#define MCDS4P_FGACLUT1102 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D138u)

/** \brief D13C, FGAC Lookup Table RAM register 1103 */
#define MCDS4P_FGACLUT1103 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D13Cu)

/** \brief D140, FGAC Lookup Table RAM register 1104 */
#define MCDS4P_FGACLUT1104 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D140u)

/** \brief D144, FGAC Lookup Table RAM register 1105 */
#define MCDS4P_FGACLUT1105 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D144u)

/** \brief D148, FGAC Lookup Table RAM register 1106 */
#define MCDS4P_FGACLUT1106 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D148u)

/** \brief D14C, FGAC Lookup Table RAM register 1107 */
#define MCDS4P_FGACLUT1107 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D14Cu)

/** \brief D150, FGAC Lookup Table RAM register 1108 */
#define MCDS4P_FGACLUT1108 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D150u)

/** \brief D154, FGAC Lookup Table RAM register 1109 */
#define MCDS4P_FGACLUT1109 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D154u)

/** \brief D158, FGAC Lookup Table RAM register 1110 */
#define MCDS4P_FGACLUT1110 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D158u)

/** \brief D15C, FGAC Lookup Table RAM register 1111 */
#define MCDS4P_FGACLUT1111 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D15Cu)

/** \brief D160, FGAC Lookup Table RAM register 1112 */
#define MCDS4P_FGACLUT1112 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D160u)

/** \brief D164, FGAC Lookup Table RAM register 1113 */
#define MCDS4P_FGACLUT1113 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D164u)

/** \brief D168, FGAC Lookup Table RAM register 1114 */
#define MCDS4P_FGACLUT1114 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D168u)

/** \brief D16C, FGAC Lookup Table RAM register 1115 */
#define MCDS4P_FGACLUT1115 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D16Cu)

/** \brief D170, FGAC Lookup Table RAM register 1116 */
#define MCDS4P_FGACLUT1116 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D170u)

/** \brief D174, FGAC Lookup Table RAM register 1117 */
#define MCDS4P_FGACLUT1117 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D174u)

/** \brief D178, FGAC Lookup Table RAM register 1118 */
#define MCDS4P_FGACLUT1118 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D178u)

/** \brief D17C, FGAC Lookup Table RAM register 1119 */
#define MCDS4P_FGACLUT1119 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D17Cu)

/** \brief D180, FGAC Lookup Table RAM register 1120 */
#define MCDS4P_FGACLUT1120 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D180u)

/** \brief D184, FGAC Lookup Table RAM register 1121 */
#define MCDS4P_FGACLUT1121 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D184u)

/** \brief D188, FGAC Lookup Table RAM register 1122 */
#define MCDS4P_FGACLUT1122 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D188u)

/** \brief D18C, FGAC Lookup Table RAM register 1123 */
#define MCDS4P_FGACLUT1123 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D18Cu)

/** \brief D190, FGAC Lookup Table RAM register 1124 */
#define MCDS4P_FGACLUT1124 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D190u)

/** \brief D194, FGAC Lookup Table RAM register 1125 */
#define MCDS4P_FGACLUT1125 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D194u)

/** \brief D198, FGAC Lookup Table RAM register 1126 */
#define MCDS4P_FGACLUT1126 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D198u)

/** \brief D19C, FGAC Lookup Table RAM register 1127 */
#define MCDS4P_FGACLUT1127 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D19Cu)

/** \brief D1A0, FGAC Lookup Table RAM register 1128 */
#define MCDS4P_FGACLUT1128 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1A0u)

/** \brief D1A4, FGAC Lookup Table RAM register 1129 */
#define MCDS4P_FGACLUT1129 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1A4u)

/** \brief D1A8, FGAC Lookup Table RAM register 1130 */
#define MCDS4P_FGACLUT1130 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1A8u)

/** \brief D1AC, FGAC Lookup Table RAM register 1131 */
#define MCDS4P_FGACLUT1131 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1ACu)

/** \brief D1B0, FGAC Lookup Table RAM register 1132 */
#define MCDS4P_FGACLUT1132 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1B0u)

/** \brief D1B4, FGAC Lookup Table RAM register 1133 */
#define MCDS4P_FGACLUT1133 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1B4u)

/** \brief D1B8, FGAC Lookup Table RAM register 1134 */
#define MCDS4P_FGACLUT1134 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1B8u)

/** \brief D1BC, FGAC Lookup Table RAM register 1135 */
#define MCDS4P_FGACLUT1135 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1BCu)

/** \brief D1C0, FGAC Lookup Table RAM register 1136 */
#define MCDS4P_FGACLUT1136 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1C0u)

/** \brief D1C4, FGAC Lookup Table RAM register 1137 */
#define MCDS4P_FGACLUT1137 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1C4u)

/** \brief D1C8, FGAC Lookup Table RAM register 1138 */
#define MCDS4P_FGACLUT1138 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1C8u)

/** \brief D1CC, FGAC Lookup Table RAM register 1139 */
#define MCDS4P_FGACLUT1139 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1CCu)

/** \brief D1D0, FGAC Lookup Table RAM register 1140 */
#define MCDS4P_FGACLUT1140 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1D0u)

/** \brief D1D4, FGAC Lookup Table RAM register 1141 */
#define MCDS4P_FGACLUT1141 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1D4u)

/** \brief D1D8, FGAC Lookup Table RAM register 1142 */
#define MCDS4P_FGACLUT1142 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1D8u)

/** \brief D1DC, FGAC Lookup Table RAM register 1143 */
#define MCDS4P_FGACLUT1143 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1DCu)

/** \brief D1E0, FGAC Lookup Table RAM register 1144 */
#define MCDS4P_FGACLUT1144 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1E0u)

/** \brief D1E4, FGAC Lookup Table RAM register 1145 */
#define MCDS4P_FGACLUT1145 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1E4u)

/** \brief D1E8, FGAC Lookup Table RAM register 1146 */
#define MCDS4P_FGACLUT1146 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1E8u)

/** \brief D1EC, FGAC Lookup Table RAM register 1147 */
#define MCDS4P_FGACLUT1147 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1ECu)

/** \brief D1F0, FGAC Lookup Table RAM register 1148 */
#define MCDS4P_FGACLUT1148 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1F0u)

/** \brief D1F4, FGAC Lookup Table RAM register 1149 */
#define MCDS4P_FGACLUT1149 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1F4u)

/** \brief D1F8, FGAC Lookup Table RAM register 1150 */
#define MCDS4P_FGACLUT1150 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1F8u)

/** \brief D1FC, FGAC Lookup Table RAM register 1151 */
#define MCDS4P_FGACLUT1151 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D1FCu)

/** \brief D200, FGAC Lookup Table RAM register 1152 */
#define MCDS4P_FGACLUT1152 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D200u)

/** \brief D204, FGAC Lookup Table RAM register 1153 */
#define MCDS4P_FGACLUT1153 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D204u)

/** \brief D208, FGAC Lookup Table RAM register 1154 */
#define MCDS4P_FGACLUT1154 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D208u)

/** \brief D20C, FGAC Lookup Table RAM register 1155 */
#define MCDS4P_FGACLUT1155 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D20Cu)

/** \brief D210, FGAC Lookup Table RAM register 1156 */
#define MCDS4P_FGACLUT1156 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D210u)

/** \brief D214, FGAC Lookup Table RAM register 1157 */
#define MCDS4P_FGACLUT1157 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D214u)

/** \brief D218, FGAC Lookup Table RAM register 1158 */
#define MCDS4P_FGACLUT1158 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D218u)

/** \brief D21C, FGAC Lookup Table RAM register 1159 */
#define MCDS4P_FGACLUT1159 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D21Cu)

/** \brief D220, FGAC Lookup Table RAM register 1160 */
#define MCDS4P_FGACLUT1160 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D220u)

/** \brief D224, FGAC Lookup Table RAM register 1161 */
#define MCDS4P_FGACLUT1161 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D224u)

/** \brief D228, FGAC Lookup Table RAM register 1162 */
#define MCDS4P_FGACLUT1162 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D228u)

/** \brief D22C, FGAC Lookup Table RAM register 1163 */
#define MCDS4P_FGACLUT1163 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D22Cu)

/** \brief D230, FGAC Lookup Table RAM register 1164 */
#define MCDS4P_FGACLUT1164 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D230u)

/** \brief D234, FGAC Lookup Table RAM register 1165 */
#define MCDS4P_FGACLUT1165 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D234u)

/** \brief D238, FGAC Lookup Table RAM register 1166 */
#define MCDS4P_FGACLUT1166 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D238u)

/** \brief D23C, FGAC Lookup Table RAM register 1167 */
#define MCDS4P_FGACLUT1167 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D23Cu)

/** \brief D240, FGAC Lookup Table RAM register 1168 */
#define MCDS4P_FGACLUT1168 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D240u)

/** \brief D244, FGAC Lookup Table RAM register 1169 */
#define MCDS4P_FGACLUT1169 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D244u)

/** \brief D248, FGAC Lookup Table RAM register 1170 */
#define MCDS4P_FGACLUT1170 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D248u)

/** \brief D24C, FGAC Lookup Table RAM register 1171 */
#define MCDS4P_FGACLUT1171 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D24Cu)

/** \brief D250, FGAC Lookup Table RAM register 1172 */
#define MCDS4P_FGACLUT1172 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D250u)

/** \brief D254, FGAC Lookup Table RAM register 1173 */
#define MCDS4P_FGACLUT1173 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D254u)

/** \brief D258, FGAC Lookup Table RAM register 1174 */
#define MCDS4P_FGACLUT1174 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D258u)

/** \brief D25C, FGAC Lookup Table RAM register 1175 */
#define MCDS4P_FGACLUT1175 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D25Cu)

/** \brief D260, FGAC Lookup Table RAM register 1176 */
#define MCDS4P_FGACLUT1176 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D260u)

/** \brief D264, FGAC Lookup Table RAM register 1177 */
#define MCDS4P_FGACLUT1177 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D264u)

/** \brief D268, FGAC Lookup Table RAM register 1178 */
#define MCDS4P_FGACLUT1178 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D268u)

/** \brief D26C, FGAC Lookup Table RAM register 1179 */
#define MCDS4P_FGACLUT1179 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D26Cu)

/** \brief D270, FGAC Lookup Table RAM register 1180 */
#define MCDS4P_FGACLUT1180 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D270u)

/** \brief D274, FGAC Lookup Table RAM register 1181 */
#define MCDS4P_FGACLUT1181 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D274u)

/** \brief D278, FGAC Lookup Table RAM register 1182 */
#define MCDS4P_FGACLUT1182 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D278u)

/** \brief D27C, FGAC Lookup Table RAM register 1183 */
#define MCDS4P_FGACLUT1183 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D27Cu)

/** \brief D280, FGAC Lookup Table RAM register 1184 */
#define MCDS4P_FGACLUT1184 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D280u)

/** \brief D284, FGAC Lookup Table RAM register 1185 */
#define MCDS4P_FGACLUT1185 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D284u)

/** \brief D288, FGAC Lookup Table RAM register 1186 */
#define MCDS4P_FGACLUT1186 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D288u)

/** \brief D28C, FGAC Lookup Table RAM register 1187 */
#define MCDS4P_FGACLUT1187 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D28Cu)

/** \brief D290, FGAC Lookup Table RAM register 1188 */
#define MCDS4P_FGACLUT1188 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D290u)

/** \brief D294, FGAC Lookup Table RAM register 1189 */
#define MCDS4P_FGACLUT1189 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D294u)

/** \brief D298, FGAC Lookup Table RAM register 1190 */
#define MCDS4P_FGACLUT1190 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D298u)

/** \brief D29C, FGAC Lookup Table RAM register 1191 */
#define MCDS4P_FGACLUT1191 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D29Cu)

/** \brief D2A0, FGAC Lookup Table RAM register 1192 */
#define MCDS4P_FGACLUT1192 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2A0u)

/** \brief D2A4, FGAC Lookup Table RAM register 1193 */
#define MCDS4P_FGACLUT1193 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2A4u)

/** \brief D2A8, FGAC Lookup Table RAM register 1194 */
#define MCDS4P_FGACLUT1194 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2A8u)

/** \brief D2AC, FGAC Lookup Table RAM register 1195 */
#define MCDS4P_FGACLUT1195 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2ACu)

/** \brief D2B0, FGAC Lookup Table RAM register 1196 */
#define MCDS4P_FGACLUT1196 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2B0u)

/** \brief D2B4, FGAC Lookup Table RAM register 1197 */
#define MCDS4P_FGACLUT1197 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2B4u)

/** \brief D2B8, FGAC Lookup Table RAM register 1198 */
#define MCDS4P_FGACLUT1198 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2B8u)

/** \brief D2BC, FGAC Lookup Table RAM register 1199 */
#define MCDS4P_FGACLUT1199 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2BCu)

/** \brief D2C0, FGAC Lookup Table RAM register 1200 */
#define MCDS4P_FGACLUT1200 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2C0u)

/** \brief D2C4, FGAC Lookup Table RAM register 1201 */
#define MCDS4P_FGACLUT1201 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2C4u)

/** \brief D2C8, FGAC Lookup Table RAM register 1202 */
#define MCDS4P_FGACLUT1202 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2C8u)

/** \brief D2CC, FGAC Lookup Table RAM register 1203 */
#define MCDS4P_FGACLUT1203 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2CCu)

/** \brief D2D0, FGAC Lookup Table RAM register 1204 */
#define MCDS4P_FGACLUT1204 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2D0u)

/** \brief D2D4, FGAC Lookup Table RAM register 1205 */
#define MCDS4P_FGACLUT1205 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2D4u)

/** \brief D2D8, FGAC Lookup Table RAM register 1206 */
#define MCDS4P_FGACLUT1206 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2D8u)

/** \brief D2DC, FGAC Lookup Table RAM register 1207 */
#define MCDS4P_FGACLUT1207 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2DCu)

/** \brief D2E0, FGAC Lookup Table RAM register 1208 */
#define MCDS4P_FGACLUT1208 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2E0u)

/** \brief D2E4, FGAC Lookup Table RAM register 1209 */
#define MCDS4P_FGACLUT1209 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2E4u)

/** \brief D2E8, FGAC Lookup Table RAM register 1210 */
#define MCDS4P_FGACLUT1210 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2E8u)

/** \brief D2EC, FGAC Lookup Table RAM register 1211 */
#define MCDS4P_FGACLUT1211 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2ECu)

/** \brief D2F0, FGAC Lookup Table RAM register 1212 */
#define MCDS4P_FGACLUT1212 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2F0u)

/** \brief D2F4, FGAC Lookup Table RAM register 1213 */
#define MCDS4P_FGACLUT1213 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2F4u)

/** \brief D2F8, FGAC Lookup Table RAM register 1214 */
#define MCDS4P_FGACLUT1214 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2F8u)

/** \brief D2FC, FGAC Lookup Table RAM register 1215 */
#define MCDS4P_FGACLUT1215 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D2FCu)

/** \brief D300, FGAC Lookup Table RAM register 1216 */
#define MCDS4P_FGACLUT1216 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D300u)

/** \brief D304, FGAC Lookup Table RAM register 1217 */
#define MCDS4P_FGACLUT1217 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D304u)

/** \brief D308, FGAC Lookup Table RAM register 1218 */
#define MCDS4P_FGACLUT1218 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D308u)

/** \brief D30C, FGAC Lookup Table RAM register 1219 */
#define MCDS4P_FGACLUT1219 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D30Cu)

/** \brief D310, FGAC Lookup Table RAM register 1220 */
#define MCDS4P_FGACLUT1220 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D310u)

/** \brief D314, FGAC Lookup Table RAM register 1221 */
#define MCDS4P_FGACLUT1221 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D314u)

/** \brief D318, FGAC Lookup Table RAM register 1222 */
#define MCDS4P_FGACLUT1222 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D318u)

/** \brief D31C, FGAC Lookup Table RAM register 1223 */
#define MCDS4P_FGACLUT1223 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D31Cu)

/** \brief D320, FGAC Lookup Table RAM register 1224 */
#define MCDS4P_FGACLUT1224 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D320u)

/** \brief D324, FGAC Lookup Table RAM register 1225 */
#define MCDS4P_FGACLUT1225 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D324u)

/** \brief D328, FGAC Lookup Table RAM register 1226 */
#define MCDS4P_FGACLUT1226 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D328u)

/** \brief D32C, FGAC Lookup Table RAM register 1227 */
#define MCDS4P_FGACLUT1227 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D32Cu)

/** \brief D330, FGAC Lookup Table RAM register 1228 */
#define MCDS4P_FGACLUT1228 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D330u)

/** \brief D334, FGAC Lookup Table RAM register 1229 */
#define MCDS4P_FGACLUT1229 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D334u)

/** \brief D338, FGAC Lookup Table RAM register 1230 */
#define MCDS4P_FGACLUT1230 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D338u)

/** \brief D33C, FGAC Lookup Table RAM register 1231 */
#define MCDS4P_FGACLUT1231 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D33Cu)

/** \brief D340, FGAC Lookup Table RAM register 1232 */
#define MCDS4P_FGACLUT1232 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D340u)

/** \brief D344, FGAC Lookup Table RAM register 1233 */
#define MCDS4P_FGACLUT1233 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D344u)

/** \brief D348, FGAC Lookup Table RAM register 1234 */
#define MCDS4P_FGACLUT1234 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D348u)

/** \brief D34C, FGAC Lookup Table RAM register 1235 */
#define MCDS4P_FGACLUT1235 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D34Cu)

/** \brief D350, FGAC Lookup Table RAM register 1236 */
#define MCDS4P_FGACLUT1236 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D350u)

/** \brief D354, FGAC Lookup Table RAM register 1237 */
#define MCDS4P_FGACLUT1237 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D354u)

/** \brief D358, FGAC Lookup Table RAM register 1238 */
#define MCDS4P_FGACLUT1238 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D358u)

/** \brief D35C, FGAC Lookup Table RAM register 1239 */
#define MCDS4P_FGACLUT1239 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D35Cu)

/** \brief D360, FGAC Lookup Table RAM register 1240 */
#define MCDS4P_FGACLUT1240 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D360u)

/** \brief D364, FGAC Lookup Table RAM register 1241 */
#define MCDS4P_FGACLUT1241 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D364u)

/** \brief D368, FGAC Lookup Table RAM register 1242 */
#define MCDS4P_FGACLUT1242 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D368u)

/** \brief D36C, FGAC Lookup Table RAM register 1243 */
#define MCDS4P_FGACLUT1243 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D36Cu)

/** \brief D370, FGAC Lookup Table RAM register 1244 */
#define MCDS4P_FGACLUT1244 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D370u)

/** \brief D374, FGAC Lookup Table RAM register 1245 */
#define MCDS4P_FGACLUT1245 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D374u)

/** \brief D378, FGAC Lookup Table RAM register 1246 */
#define MCDS4P_FGACLUT1246 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D378u)

/** \brief D37C, FGAC Lookup Table RAM register 1247 */
#define MCDS4P_FGACLUT1247 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D37Cu)

/** \brief D380, FGAC Lookup Table RAM register 1248 */
#define MCDS4P_FGACLUT1248 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D380u)

/** \brief D384, FGAC Lookup Table RAM register 1249 */
#define MCDS4P_FGACLUT1249 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D384u)

/** \brief D388, FGAC Lookup Table RAM register 1250 */
#define MCDS4P_FGACLUT1250 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D388u)

/** \brief D38C, FGAC Lookup Table RAM register 1251 */
#define MCDS4P_FGACLUT1251 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D38Cu)

/** \brief D390, FGAC Lookup Table RAM register 1252 */
#define MCDS4P_FGACLUT1252 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D390u)

/** \brief D394, FGAC Lookup Table RAM register 1253 */
#define MCDS4P_FGACLUT1253 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D394u)

/** \brief D398, FGAC Lookup Table RAM register 1254 */
#define MCDS4P_FGACLUT1254 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D398u)

/** \brief D39C, FGAC Lookup Table RAM register 1255 */
#define MCDS4P_FGACLUT1255 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D39Cu)

/** \brief D3A0, FGAC Lookup Table RAM register 1256 */
#define MCDS4P_FGACLUT1256 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3A0u)

/** \brief D3A4, FGAC Lookup Table RAM register 1257 */
#define MCDS4P_FGACLUT1257 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3A4u)

/** \brief D3A8, FGAC Lookup Table RAM register 1258 */
#define MCDS4P_FGACLUT1258 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3A8u)

/** \brief D3AC, FGAC Lookup Table RAM register 1259 */
#define MCDS4P_FGACLUT1259 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3ACu)

/** \brief D3B0, FGAC Lookup Table RAM register 1260 */
#define MCDS4P_FGACLUT1260 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3B0u)

/** \brief D3B4, FGAC Lookup Table RAM register 1261 */
#define MCDS4P_FGACLUT1261 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3B4u)

/** \brief D3B8, FGAC Lookup Table RAM register 1262 */
#define MCDS4P_FGACLUT1262 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3B8u)

/** \brief D3BC, FGAC Lookup Table RAM register 1263 */
#define MCDS4P_FGACLUT1263 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3BCu)

/** \brief D3C0, FGAC Lookup Table RAM register 1264 */
#define MCDS4P_FGACLUT1264 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3C0u)

/** \brief D3C4, FGAC Lookup Table RAM register 1265 */
#define MCDS4P_FGACLUT1265 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3C4u)

/** \brief D3C8, FGAC Lookup Table RAM register 1266 */
#define MCDS4P_FGACLUT1266 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3C8u)

/** \brief D3CC, FGAC Lookup Table RAM register 1267 */
#define MCDS4P_FGACLUT1267 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3CCu)

/** \brief D3D0, FGAC Lookup Table RAM register 1268 */
#define MCDS4P_FGACLUT1268 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3D0u)

/** \brief D3D4, FGAC Lookup Table RAM register 1269 */
#define MCDS4P_FGACLUT1269 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3D4u)

/** \brief D3D8, FGAC Lookup Table RAM register 1270 */
#define MCDS4P_FGACLUT1270 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3D8u)

/** \brief D3DC, FGAC Lookup Table RAM register 1271 */
#define MCDS4P_FGACLUT1271 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3DCu)

/** \brief D3E0, FGAC Lookup Table RAM register 1272 */
#define MCDS4P_FGACLUT1272 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3E0u)

/** \brief D3E4, FGAC Lookup Table RAM register 1273 */
#define MCDS4P_FGACLUT1273 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3E4u)

/** \brief D3E8, FGAC Lookup Table RAM register 1274 */
#define MCDS4P_FGACLUT1274 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3E8u)

/** \brief D3EC, FGAC Lookup Table RAM register 1275 */
#define MCDS4P_FGACLUT1275 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3ECu)

/** \brief D3F0, FGAC Lookup Table RAM register 1276 */
#define MCDS4P_FGACLUT1276 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3F0u)

/** \brief D3F4, FGAC Lookup Table RAM register 1277 */
#define MCDS4P_FGACLUT1277 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3F4u)

/** \brief D3F8, FGAC Lookup Table RAM register 1278 */
#define MCDS4P_FGACLUT1278 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3F8u)

/** \brief D3FC, FGAC Lookup Table RAM register 1279 */
#define MCDS4P_FGACLUT1279 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D3FCu)

/** \brief D400, FGAC Lookup Table RAM register 1280 */
#define MCDS4P_FGACLUT1280 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D400u)

/** \brief D404, FGAC Lookup Table RAM register 1281 */
#define MCDS4P_FGACLUT1281 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D404u)

/** \brief D408, FGAC Lookup Table RAM register 1282 */
#define MCDS4P_FGACLUT1282 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D408u)

/** \brief D40C, FGAC Lookup Table RAM register 1283 */
#define MCDS4P_FGACLUT1283 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D40Cu)

/** \brief D410, FGAC Lookup Table RAM register 1284 */
#define MCDS4P_FGACLUT1284 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D410u)

/** \brief D414, FGAC Lookup Table RAM register 1285 */
#define MCDS4P_FGACLUT1285 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D414u)

/** \brief D418, FGAC Lookup Table RAM register 1286 */
#define MCDS4P_FGACLUT1286 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D418u)

/** \brief D41C, FGAC Lookup Table RAM register 1287 */
#define MCDS4P_FGACLUT1287 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D41Cu)

/** \brief D420, FGAC Lookup Table RAM register 1288 */
#define MCDS4P_FGACLUT1288 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D420u)

/** \brief D424, FGAC Lookup Table RAM register 1289 */
#define MCDS4P_FGACLUT1289 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D424u)

/** \brief D428, FGAC Lookup Table RAM register 1290 */
#define MCDS4P_FGACLUT1290 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D428u)

/** \brief D42C, FGAC Lookup Table RAM register 1291 */
#define MCDS4P_FGACLUT1291 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D42Cu)

/** \brief D430, FGAC Lookup Table RAM register 1292 */
#define MCDS4P_FGACLUT1292 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D430u)

/** \brief D434, FGAC Lookup Table RAM register 1293 */
#define MCDS4P_FGACLUT1293 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D434u)

/** \brief D438, FGAC Lookup Table RAM register 1294 */
#define MCDS4P_FGACLUT1294 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D438u)

/** \brief D43C, FGAC Lookup Table RAM register 1295 */
#define MCDS4P_FGACLUT1295 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D43Cu)

/** \brief D440, FGAC Lookup Table RAM register 1296 */
#define MCDS4P_FGACLUT1296 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D440u)

/** \brief D444, FGAC Lookup Table RAM register 1297 */
#define MCDS4P_FGACLUT1297 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D444u)

/** \brief D448, FGAC Lookup Table RAM register 1298 */
#define MCDS4P_FGACLUT1298 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D448u)

/** \brief D44C, FGAC Lookup Table RAM register 1299 */
#define MCDS4P_FGACLUT1299 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D44Cu)

/** \brief D450, FGAC Lookup Table RAM register 1300 */
#define MCDS4P_FGACLUT1300 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D450u)

/** \brief D454, FGAC Lookup Table RAM register 1301 */
#define MCDS4P_FGACLUT1301 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D454u)

/** \brief D458, FGAC Lookup Table RAM register 1302 */
#define MCDS4P_FGACLUT1302 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D458u)

/** \brief D45C, FGAC Lookup Table RAM register 1303 */
#define MCDS4P_FGACLUT1303 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D45Cu)

/** \brief D460, FGAC Lookup Table RAM register 1304 */
#define MCDS4P_FGACLUT1304 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D460u)

/** \brief D464, FGAC Lookup Table RAM register 1305 */
#define MCDS4P_FGACLUT1305 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D464u)

/** \brief D468, FGAC Lookup Table RAM register 1306 */
#define MCDS4P_FGACLUT1306 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D468u)

/** \brief D46C, FGAC Lookup Table RAM register 1307 */
#define MCDS4P_FGACLUT1307 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D46Cu)

/** \brief D470, FGAC Lookup Table RAM register 1308 */
#define MCDS4P_FGACLUT1308 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D470u)

/** \brief D474, FGAC Lookup Table RAM register 1309 */
#define MCDS4P_FGACLUT1309 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D474u)

/** \brief D478, FGAC Lookup Table RAM register 1310 */
#define MCDS4P_FGACLUT1310 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D478u)

/** \brief D47C, FGAC Lookup Table RAM register 1311 */
#define MCDS4P_FGACLUT1311 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D47Cu)

/** \brief D480, FGAC Lookup Table RAM register 1312 */
#define MCDS4P_FGACLUT1312 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D480u)

/** \brief D484, FGAC Lookup Table RAM register 1313 */
#define MCDS4P_FGACLUT1313 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D484u)

/** \brief D488, FGAC Lookup Table RAM register 1314 */
#define MCDS4P_FGACLUT1314 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D488u)

/** \brief D48C, FGAC Lookup Table RAM register 1315 */
#define MCDS4P_FGACLUT1315 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D48Cu)

/** \brief D490, FGAC Lookup Table RAM register 1316 */
#define MCDS4P_FGACLUT1316 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D490u)

/** \brief D494, FGAC Lookup Table RAM register 1317 */
#define MCDS4P_FGACLUT1317 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D494u)

/** \brief D498, FGAC Lookup Table RAM register 1318 */
#define MCDS4P_FGACLUT1318 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D498u)

/** \brief D49C, FGAC Lookup Table RAM register 1319 */
#define MCDS4P_FGACLUT1319 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D49Cu)

/** \brief D4A0, FGAC Lookup Table RAM register 1320 */
#define MCDS4P_FGACLUT1320 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4A0u)

/** \brief D4A4, FGAC Lookup Table RAM register 1321 */
#define MCDS4P_FGACLUT1321 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4A4u)

/** \brief D4A8, FGAC Lookup Table RAM register 1322 */
#define MCDS4P_FGACLUT1322 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4A8u)

/** \brief D4AC, FGAC Lookup Table RAM register 1323 */
#define MCDS4P_FGACLUT1323 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4ACu)

/** \brief D4B0, FGAC Lookup Table RAM register 1324 */
#define MCDS4P_FGACLUT1324 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4B0u)

/** \brief D4B4, FGAC Lookup Table RAM register 1325 */
#define MCDS4P_FGACLUT1325 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4B4u)

/** \brief D4B8, FGAC Lookup Table RAM register 1326 */
#define MCDS4P_FGACLUT1326 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4B8u)

/** \brief D4BC, FGAC Lookup Table RAM register 1327 */
#define MCDS4P_FGACLUT1327 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4BCu)

/** \brief D4C0, FGAC Lookup Table RAM register 1328 */
#define MCDS4P_FGACLUT1328 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4C0u)

/** \brief D4C4, FGAC Lookup Table RAM register 1329 */
#define MCDS4P_FGACLUT1329 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4C4u)

/** \brief D4C8, FGAC Lookup Table RAM register 1330 */
#define MCDS4P_FGACLUT1330 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4C8u)

/** \brief D4CC, FGAC Lookup Table RAM register 1331 */
#define MCDS4P_FGACLUT1331 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4CCu)

/** \brief D4D0, FGAC Lookup Table RAM register 1332 */
#define MCDS4P_FGACLUT1332 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4D0u)

/** \brief D4D4, FGAC Lookup Table RAM register 1333 */
#define MCDS4P_FGACLUT1333 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4D4u)

/** \brief D4D8, FGAC Lookup Table RAM register 1334 */
#define MCDS4P_FGACLUT1334 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4D8u)

/** \brief D4DC, FGAC Lookup Table RAM register 1335 */
#define MCDS4P_FGACLUT1335 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4DCu)

/** \brief D4E0, FGAC Lookup Table RAM register 1336 */
#define MCDS4P_FGACLUT1336 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4E0u)

/** \brief D4E4, FGAC Lookup Table RAM register 1337 */
#define MCDS4P_FGACLUT1337 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4E4u)

/** \brief D4E8, FGAC Lookup Table RAM register 1338 */
#define MCDS4P_FGACLUT1338 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4E8u)

/** \brief D4EC, FGAC Lookup Table RAM register 1339 */
#define MCDS4P_FGACLUT1339 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4ECu)

/** \brief D4F0, FGAC Lookup Table RAM register 1340 */
#define MCDS4P_FGACLUT1340 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4F0u)

/** \brief D4F4, FGAC Lookup Table RAM register 1341 */
#define MCDS4P_FGACLUT1341 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4F4u)

/** \brief D4F8, FGAC Lookup Table RAM register 1342 */
#define MCDS4P_FGACLUT1342 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4F8u)

/** \brief D4FC, FGAC Lookup Table RAM register 1343 */
#define MCDS4P_FGACLUT1343 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D4FCu)

/** \brief D500, FGAC Lookup Table RAM register 1344 */
#define MCDS4P_FGACLUT1344 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D500u)

/** \brief D504, FGAC Lookup Table RAM register 1345 */
#define MCDS4P_FGACLUT1345 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D504u)

/** \brief D508, FGAC Lookup Table RAM register 1346 */
#define MCDS4P_FGACLUT1346 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D508u)

/** \brief D50C, FGAC Lookup Table RAM register 1347 */
#define MCDS4P_FGACLUT1347 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D50Cu)

/** \brief D510, FGAC Lookup Table RAM register 1348 */
#define MCDS4P_FGACLUT1348 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D510u)

/** \brief D514, FGAC Lookup Table RAM register 1349 */
#define MCDS4P_FGACLUT1349 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D514u)

/** \brief D518, FGAC Lookup Table RAM register 1350 */
#define MCDS4P_FGACLUT1350 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D518u)

/** \brief D51C, FGAC Lookup Table RAM register 1351 */
#define MCDS4P_FGACLUT1351 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D51Cu)

/** \brief D520, FGAC Lookup Table RAM register 1352 */
#define MCDS4P_FGACLUT1352 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D520u)

/** \brief D524, FGAC Lookup Table RAM register 1353 */
#define MCDS4P_FGACLUT1353 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D524u)

/** \brief D528, FGAC Lookup Table RAM register 1354 */
#define MCDS4P_FGACLUT1354 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D528u)

/** \brief D52C, FGAC Lookup Table RAM register 1355 */
#define MCDS4P_FGACLUT1355 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D52Cu)

/** \brief D530, FGAC Lookup Table RAM register 1356 */
#define MCDS4P_FGACLUT1356 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D530u)

/** \brief D534, FGAC Lookup Table RAM register 1357 */
#define MCDS4P_FGACLUT1357 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D534u)

/** \brief D538, FGAC Lookup Table RAM register 1358 */
#define MCDS4P_FGACLUT1358 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D538u)

/** \brief D53C, FGAC Lookup Table RAM register 1359 */
#define MCDS4P_FGACLUT1359 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D53Cu)

/** \brief D540, FGAC Lookup Table RAM register 1360 */
#define MCDS4P_FGACLUT1360 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D540u)

/** \brief D544, FGAC Lookup Table RAM register 1361 */
#define MCDS4P_FGACLUT1361 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D544u)

/** \brief D548, FGAC Lookup Table RAM register 1362 */
#define MCDS4P_FGACLUT1362 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D548u)

/** \brief D54C, FGAC Lookup Table RAM register 1363 */
#define MCDS4P_FGACLUT1363 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D54Cu)

/** \brief D550, FGAC Lookup Table RAM register 1364 */
#define MCDS4P_FGACLUT1364 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D550u)

/** \brief D554, FGAC Lookup Table RAM register 1365 */
#define MCDS4P_FGACLUT1365 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D554u)

/** \brief D558, FGAC Lookup Table RAM register 1366 */
#define MCDS4P_FGACLUT1366 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D558u)

/** \brief D55C, FGAC Lookup Table RAM register 1367 */
#define MCDS4P_FGACLUT1367 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D55Cu)

/** \brief D560, FGAC Lookup Table RAM register 1368 */
#define MCDS4P_FGACLUT1368 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D560u)

/** \brief D564, FGAC Lookup Table RAM register 1369 */
#define MCDS4P_FGACLUT1369 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D564u)

/** \brief D568, FGAC Lookup Table RAM register 1370 */
#define MCDS4P_FGACLUT1370 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D568u)

/** \brief D56C, FGAC Lookup Table RAM register 1371 */
#define MCDS4P_FGACLUT1371 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D56Cu)

/** \brief D570, FGAC Lookup Table RAM register 1372 */
#define MCDS4P_FGACLUT1372 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D570u)

/** \brief D574, FGAC Lookup Table RAM register 1373 */
#define MCDS4P_FGACLUT1373 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D574u)

/** \brief D578, FGAC Lookup Table RAM register 1374 */
#define MCDS4P_FGACLUT1374 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D578u)

/** \brief D57C, FGAC Lookup Table RAM register 1375 */
#define MCDS4P_FGACLUT1375 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D57Cu)

/** \brief D580, FGAC Lookup Table RAM register 1376 */
#define MCDS4P_FGACLUT1376 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D580u)

/** \brief D584, FGAC Lookup Table RAM register 1377 */
#define MCDS4P_FGACLUT1377 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D584u)

/** \brief D588, FGAC Lookup Table RAM register 1378 */
#define MCDS4P_FGACLUT1378 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D588u)

/** \brief D58C, FGAC Lookup Table RAM register 1379 */
#define MCDS4P_FGACLUT1379 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D58Cu)

/** \brief D590, FGAC Lookup Table RAM register 1380 */
#define MCDS4P_FGACLUT1380 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D590u)

/** \brief D594, FGAC Lookup Table RAM register 1381 */
#define MCDS4P_FGACLUT1381 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D594u)

/** \brief D598, FGAC Lookup Table RAM register 1382 */
#define MCDS4P_FGACLUT1382 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D598u)

/** \brief D59C, FGAC Lookup Table RAM register 1383 */
#define MCDS4P_FGACLUT1383 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D59Cu)

/** \brief D5A0, FGAC Lookup Table RAM register 1384 */
#define MCDS4P_FGACLUT1384 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5A0u)

/** \brief D5A4, FGAC Lookup Table RAM register 1385 */
#define MCDS4P_FGACLUT1385 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5A4u)

/** \brief D5A8, FGAC Lookup Table RAM register 1386 */
#define MCDS4P_FGACLUT1386 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5A8u)

/** \brief D5AC, FGAC Lookup Table RAM register 1387 */
#define MCDS4P_FGACLUT1387 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5ACu)

/** \brief D5B0, FGAC Lookup Table RAM register 1388 */
#define MCDS4P_FGACLUT1388 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5B0u)

/** \brief D5B4, FGAC Lookup Table RAM register 1389 */
#define MCDS4P_FGACLUT1389 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5B4u)

/** \brief D5B8, FGAC Lookup Table RAM register 1390 */
#define MCDS4P_FGACLUT1390 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5B8u)

/** \brief D5BC, FGAC Lookup Table RAM register 1391 */
#define MCDS4P_FGACLUT1391 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5BCu)

/** \brief D5C0, FGAC Lookup Table RAM register 1392 */
#define MCDS4P_FGACLUT1392 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5C0u)

/** \brief D5C4, FGAC Lookup Table RAM register 1393 */
#define MCDS4P_FGACLUT1393 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5C4u)

/** \brief D5C8, FGAC Lookup Table RAM register 1394 */
#define MCDS4P_FGACLUT1394 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5C8u)

/** \brief D5CC, FGAC Lookup Table RAM register 1395 */
#define MCDS4P_FGACLUT1395 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5CCu)

/** \brief D5D0, FGAC Lookup Table RAM register 1396 */
#define MCDS4P_FGACLUT1396 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5D0u)

/** \brief D5D4, FGAC Lookup Table RAM register 1397 */
#define MCDS4P_FGACLUT1397 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5D4u)

/** \brief D5D8, FGAC Lookup Table RAM register 1398 */
#define MCDS4P_FGACLUT1398 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5D8u)

/** \brief D5DC, FGAC Lookup Table RAM register 1399 */
#define MCDS4P_FGACLUT1399 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5DCu)

/** \brief D5E0, FGAC Lookup Table RAM register 1400 */
#define MCDS4P_FGACLUT1400 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5E0u)

/** \brief D5E4, FGAC Lookup Table RAM register 1401 */
#define MCDS4P_FGACLUT1401 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5E4u)

/** \brief D5E8, FGAC Lookup Table RAM register 1402 */
#define MCDS4P_FGACLUT1402 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5E8u)

/** \brief D5EC, FGAC Lookup Table RAM register 1403 */
#define MCDS4P_FGACLUT1403 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5ECu)

/** \brief D5F0, FGAC Lookup Table RAM register 1404 */
#define MCDS4P_FGACLUT1404 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5F0u)

/** \brief D5F4, FGAC Lookup Table RAM register 1405 */
#define MCDS4P_FGACLUT1405 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5F4u)

/** \brief D5F8, FGAC Lookup Table RAM register 1406 */
#define MCDS4P_FGACLUT1406 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5F8u)

/** \brief D5FC, FGAC Lookup Table RAM register 1407 */
#define MCDS4P_FGACLUT1407 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D5FCu)

/** \brief D600, FGAC Lookup Table RAM register 1408 */
#define MCDS4P_FGACLUT1408 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D600u)

/** \brief D604, FGAC Lookup Table RAM register 1409 */
#define MCDS4P_FGACLUT1409 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D604u)

/** \brief D608, FGAC Lookup Table RAM register 1410 */
#define MCDS4P_FGACLUT1410 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D608u)

/** \brief D60C, FGAC Lookup Table RAM register 1411 */
#define MCDS4P_FGACLUT1411 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D60Cu)

/** \brief D610, FGAC Lookup Table RAM register 1412 */
#define MCDS4P_FGACLUT1412 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D610u)

/** \brief D614, FGAC Lookup Table RAM register 1413 */
#define MCDS4P_FGACLUT1413 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D614u)

/** \brief D618, FGAC Lookup Table RAM register 1414 */
#define MCDS4P_FGACLUT1414 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D618u)

/** \brief D61C, FGAC Lookup Table RAM register 1415 */
#define MCDS4P_FGACLUT1415 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D61Cu)

/** \brief D620, FGAC Lookup Table RAM register 1416 */
#define MCDS4P_FGACLUT1416 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D620u)

/** \brief D624, FGAC Lookup Table RAM register 1417 */
#define MCDS4P_FGACLUT1417 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D624u)

/** \brief D628, FGAC Lookup Table RAM register 1418 */
#define MCDS4P_FGACLUT1418 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D628u)

/** \brief D62C, FGAC Lookup Table RAM register 1419 */
#define MCDS4P_FGACLUT1419 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D62Cu)

/** \brief D630, FGAC Lookup Table RAM register 1420 */
#define MCDS4P_FGACLUT1420 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D630u)

/** \brief D634, FGAC Lookup Table RAM register 1421 */
#define MCDS4P_FGACLUT1421 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D634u)

/** \brief D638, FGAC Lookup Table RAM register 1422 */
#define MCDS4P_FGACLUT1422 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D638u)

/** \brief D63C, FGAC Lookup Table RAM register 1423 */
#define MCDS4P_FGACLUT1423 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D63Cu)

/** \brief D640, FGAC Lookup Table RAM register 1424 */
#define MCDS4P_FGACLUT1424 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D640u)

/** \brief D644, FGAC Lookup Table RAM register 1425 */
#define MCDS4P_FGACLUT1425 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D644u)

/** \brief D648, FGAC Lookup Table RAM register 1426 */
#define MCDS4P_FGACLUT1426 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D648u)

/** \brief D64C, FGAC Lookup Table RAM register 1427 */
#define MCDS4P_FGACLUT1427 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D64Cu)

/** \brief D650, FGAC Lookup Table RAM register 1428 */
#define MCDS4P_FGACLUT1428 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D650u)

/** \brief D654, FGAC Lookup Table RAM register 1429 */
#define MCDS4P_FGACLUT1429 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D654u)

/** \brief D658, FGAC Lookup Table RAM register 1430 */
#define MCDS4P_FGACLUT1430 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D658u)

/** \brief D65C, FGAC Lookup Table RAM register 1431 */
#define MCDS4P_FGACLUT1431 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D65Cu)

/** \brief D660, FGAC Lookup Table RAM register 1432 */
#define MCDS4P_FGACLUT1432 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D660u)

/** \brief D664, FGAC Lookup Table RAM register 1433 */
#define MCDS4P_FGACLUT1433 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D664u)

/** \brief D668, FGAC Lookup Table RAM register 1434 */
#define MCDS4P_FGACLUT1434 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D668u)

/** \brief D66C, FGAC Lookup Table RAM register 1435 */
#define MCDS4P_FGACLUT1435 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D66Cu)

/** \brief D670, FGAC Lookup Table RAM register 1436 */
#define MCDS4P_FGACLUT1436 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D670u)

/** \brief D674, FGAC Lookup Table RAM register 1437 */
#define MCDS4P_FGACLUT1437 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D674u)

/** \brief D678, FGAC Lookup Table RAM register 1438 */
#define MCDS4P_FGACLUT1438 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D678u)

/** \brief D67C, FGAC Lookup Table RAM register 1439 */
#define MCDS4P_FGACLUT1439 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D67Cu)

/** \brief D680, FGAC Lookup Table RAM register 1440 */
#define MCDS4P_FGACLUT1440 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D680u)

/** \brief D684, FGAC Lookup Table RAM register 1441 */
#define MCDS4P_FGACLUT1441 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D684u)

/** \brief D688, FGAC Lookup Table RAM register 1442 */
#define MCDS4P_FGACLUT1442 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D688u)

/** \brief D68C, FGAC Lookup Table RAM register 1443 */
#define MCDS4P_FGACLUT1443 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D68Cu)

/** \brief D690, FGAC Lookup Table RAM register 1444 */
#define MCDS4P_FGACLUT1444 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D690u)

/** \brief D694, FGAC Lookup Table RAM register 1445 */
#define MCDS4P_FGACLUT1445 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D694u)

/** \brief D698, FGAC Lookup Table RAM register 1446 */
#define MCDS4P_FGACLUT1446 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D698u)

/** \brief D69C, FGAC Lookup Table RAM register 1447 */
#define MCDS4P_FGACLUT1447 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D69Cu)

/** \brief D6A0, FGAC Lookup Table RAM register 1448 */
#define MCDS4P_FGACLUT1448 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6A0u)

/** \brief D6A4, FGAC Lookup Table RAM register 1449 */
#define MCDS4P_FGACLUT1449 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6A4u)

/** \brief D6A8, FGAC Lookup Table RAM register 1450 */
#define MCDS4P_FGACLUT1450 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6A8u)

/** \brief D6AC, FGAC Lookup Table RAM register 1451 */
#define MCDS4P_FGACLUT1451 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6ACu)

/** \brief D6B0, FGAC Lookup Table RAM register 1452 */
#define MCDS4P_FGACLUT1452 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6B0u)

/** \brief D6B4, FGAC Lookup Table RAM register 1453 */
#define MCDS4P_FGACLUT1453 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6B4u)

/** \brief D6B8, FGAC Lookup Table RAM register 1454 */
#define MCDS4P_FGACLUT1454 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6B8u)

/** \brief D6BC, FGAC Lookup Table RAM register 1455 */
#define MCDS4P_FGACLUT1455 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6BCu)

/** \brief D6C0, FGAC Lookup Table RAM register 1456 */
#define MCDS4P_FGACLUT1456 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6C0u)

/** \brief D6C4, FGAC Lookup Table RAM register 1457 */
#define MCDS4P_FGACLUT1457 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6C4u)

/** \brief D6C8, FGAC Lookup Table RAM register 1458 */
#define MCDS4P_FGACLUT1458 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6C8u)

/** \brief D6CC, FGAC Lookup Table RAM register 1459 */
#define MCDS4P_FGACLUT1459 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6CCu)

/** \brief D6D0, FGAC Lookup Table RAM register 1460 */
#define MCDS4P_FGACLUT1460 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6D0u)

/** \brief D6D4, FGAC Lookup Table RAM register 1461 */
#define MCDS4P_FGACLUT1461 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6D4u)

/** \brief D6D8, FGAC Lookup Table RAM register 1462 */
#define MCDS4P_FGACLUT1462 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6D8u)

/** \brief D6DC, FGAC Lookup Table RAM register 1463 */
#define MCDS4P_FGACLUT1463 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6DCu)

/** \brief D6E0, FGAC Lookup Table RAM register 1464 */
#define MCDS4P_FGACLUT1464 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6E0u)

/** \brief D6E4, FGAC Lookup Table RAM register 1465 */
#define MCDS4P_FGACLUT1465 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6E4u)

/** \brief D6E8, FGAC Lookup Table RAM register 1466 */
#define MCDS4P_FGACLUT1466 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6E8u)

/** \brief D6EC, FGAC Lookup Table RAM register 1467 */
#define MCDS4P_FGACLUT1467 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6ECu)

/** \brief D6F0, FGAC Lookup Table RAM register 1468 */
#define MCDS4P_FGACLUT1468 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6F0u)

/** \brief D6F4, FGAC Lookup Table RAM register 1469 */
#define MCDS4P_FGACLUT1469 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6F4u)

/** \brief D6F8, FGAC Lookup Table RAM register 1470 */
#define MCDS4P_FGACLUT1470 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6F8u)

/** \brief D6FC, FGAC Lookup Table RAM register 1471 */
#define MCDS4P_FGACLUT1471 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D6FCu)

/** \brief D700, FGAC Lookup Table RAM register 1472 */
#define MCDS4P_FGACLUT1472 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D700u)

/** \brief D704, FGAC Lookup Table RAM register 1473 */
#define MCDS4P_FGACLUT1473 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D704u)

/** \brief D708, FGAC Lookup Table RAM register 1474 */
#define MCDS4P_FGACLUT1474 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D708u)

/** \brief D70C, FGAC Lookup Table RAM register 1475 */
#define MCDS4P_FGACLUT1475 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D70Cu)

/** \brief D710, FGAC Lookup Table RAM register 1476 */
#define MCDS4P_FGACLUT1476 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D710u)

/** \brief D714, FGAC Lookup Table RAM register 1477 */
#define MCDS4P_FGACLUT1477 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D714u)

/** \brief D718, FGAC Lookup Table RAM register 1478 */
#define MCDS4P_FGACLUT1478 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D718u)

/** \brief D71C, FGAC Lookup Table RAM register 1479 */
#define MCDS4P_FGACLUT1479 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D71Cu)

/** \brief D720, FGAC Lookup Table RAM register 1480 */
#define MCDS4P_FGACLUT1480 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D720u)

/** \brief D724, FGAC Lookup Table RAM register 1481 */
#define MCDS4P_FGACLUT1481 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D724u)

/** \brief D728, FGAC Lookup Table RAM register 1482 */
#define MCDS4P_FGACLUT1482 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D728u)

/** \brief D72C, FGAC Lookup Table RAM register 1483 */
#define MCDS4P_FGACLUT1483 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D72Cu)

/** \brief D730, FGAC Lookup Table RAM register 1484 */
#define MCDS4P_FGACLUT1484 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D730u)

/** \brief D734, FGAC Lookup Table RAM register 1485 */
#define MCDS4P_FGACLUT1485 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D734u)

/** \brief D738, FGAC Lookup Table RAM register 1486 */
#define MCDS4P_FGACLUT1486 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D738u)

/** \brief D73C, FGAC Lookup Table RAM register 1487 */
#define MCDS4P_FGACLUT1487 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D73Cu)

/** \brief D740, FGAC Lookup Table RAM register 1488 */
#define MCDS4P_FGACLUT1488 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D740u)

/** \brief D744, FGAC Lookup Table RAM register 1489 */
#define MCDS4P_FGACLUT1489 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D744u)

/** \brief D748, FGAC Lookup Table RAM register 1490 */
#define MCDS4P_FGACLUT1490 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D748u)

/** \brief D74C, FGAC Lookup Table RAM register 1491 */
#define MCDS4P_FGACLUT1491 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D74Cu)

/** \brief D750, FGAC Lookup Table RAM register 1492 */
#define MCDS4P_FGACLUT1492 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D750u)

/** \brief D754, FGAC Lookup Table RAM register 1493 */
#define MCDS4P_FGACLUT1493 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D754u)

/** \brief D758, FGAC Lookup Table RAM register 1494 */
#define MCDS4P_FGACLUT1494 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D758u)

/** \brief D75C, FGAC Lookup Table RAM register 1495 */
#define MCDS4P_FGACLUT1495 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D75Cu)

/** \brief D760, FGAC Lookup Table RAM register 1496 */
#define MCDS4P_FGACLUT1496 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D760u)

/** \brief D764, FGAC Lookup Table RAM register 1497 */
#define MCDS4P_FGACLUT1497 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D764u)

/** \brief D768, FGAC Lookup Table RAM register 1498 */
#define MCDS4P_FGACLUT1498 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D768u)

/** \brief D76C, FGAC Lookup Table RAM register 1499 */
#define MCDS4P_FGACLUT1499 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D76Cu)

/** \brief D770, FGAC Lookup Table RAM register 1500 */
#define MCDS4P_FGACLUT1500 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D770u)

/** \brief D774, FGAC Lookup Table RAM register 1501 */
#define MCDS4P_FGACLUT1501 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D774u)

/** \brief D778, FGAC Lookup Table RAM register 1502 */
#define MCDS4P_FGACLUT1502 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D778u)

/** \brief D77C, FGAC Lookup Table RAM register 1503 */
#define MCDS4P_FGACLUT1503 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D77Cu)

/** \brief D780, FGAC Lookup Table RAM register 1504 */
#define MCDS4P_FGACLUT1504 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D780u)

/** \brief D784, FGAC Lookup Table RAM register 1505 */
#define MCDS4P_FGACLUT1505 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D784u)

/** \brief D788, FGAC Lookup Table RAM register 1506 */
#define MCDS4P_FGACLUT1506 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D788u)

/** \brief D78C, FGAC Lookup Table RAM register 1507 */
#define MCDS4P_FGACLUT1507 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D78Cu)

/** \brief D790, FGAC Lookup Table RAM register 1508 */
#define MCDS4P_FGACLUT1508 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D790u)

/** \brief D794, FGAC Lookup Table RAM register 1509 */
#define MCDS4P_FGACLUT1509 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D794u)

/** \brief D798, FGAC Lookup Table RAM register 1510 */
#define MCDS4P_FGACLUT1510 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D798u)

/** \brief D79C, FGAC Lookup Table RAM register 1511 */
#define MCDS4P_FGACLUT1511 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D79Cu)

/** \brief D7A0, FGAC Lookup Table RAM register 1512 */
#define MCDS4P_FGACLUT1512 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7A0u)

/** \brief D7A4, FGAC Lookup Table RAM register 1513 */
#define MCDS4P_FGACLUT1513 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7A4u)

/** \brief D7A8, FGAC Lookup Table RAM register 1514 */
#define MCDS4P_FGACLUT1514 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7A8u)

/** \brief D7AC, FGAC Lookup Table RAM register 1515 */
#define MCDS4P_FGACLUT1515 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7ACu)

/** \brief D7B0, FGAC Lookup Table RAM register 1516 */
#define MCDS4P_FGACLUT1516 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7B0u)

/** \brief D7B4, FGAC Lookup Table RAM register 1517 */
#define MCDS4P_FGACLUT1517 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7B4u)

/** \brief D7B8, FGAC Lookup Table RAM register 1518 */
#define MCDS4P_FGACLUT1518 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7B8u)

/** \brief D7BC, FGAC Lookup Table RAM register 1519 */
#define MCDS4P_FGACLUT1519 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7BCu)

/** \brief D7C0, FGAC Lookup Table RAM register 1520 */
#define MCDS4P_FGACLUT1520 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7C0u)

/** \brief D7C4, FGAC Lookup Table RAM register 1521 */
#define MCDS4P_FGACLUT1521 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7C4u)

/** \brief D7C8, FGAC Lookup Table RAM register 1522 */
#define MCDS4P_FGACLUT1522 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7C8u)

/** \brief D7CC, FGAC Lookup Table RAM register 1523 */
#define MCDS4P_FGACLUT1523 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7CCu)

/** \brief D7D0, FGAC Lookup Table RAM register 1524 */
#define MCDS4P_FGACLUT1524 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7D0u)

/** \brief D7D4, FGAC Lookup Table RAM register 1525 */
#define MCDS4P_FGACLUT1525 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7D4u)

/** \brief D7D8, FGAC Lookup Table RAM register 1526 */
#define MCDS4P_FGACLUT1526 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7D8u)

/** \brief D7DC, FGAC Lookup Table RAM register 1527 */
#define MCDS4P_FGACLUT1527 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7DCu)

/** \brief D7E0, FGAC Lookup Table RAM register 1528 */
#define MCDS4P_FGACLUT1528 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7E0u)

/** \brief D7E4, FGAC Lookup Table RAM register 1529 */
#define MCDS4P_FGACLUT1529 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7E4u)

/** \brief D7E8, FGAC Lookup Table RAM register 1530 */
#define MCDS4P_FGACLUT1530 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7E8u)

/** \brief D7EC, FGAC Lookup Table RAM register 1531 */
#define MCDS4P_FGACLUT1531 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7ECu)

/** \brief D7F0, FGAC Lookup Table RAM register 1532 */
#define MCDS4P_FGACLUT1532 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7F0u)

/** \brief D7F4, FGAC Lookup Table RAM register 1533 */
#define MCDS4P_FGACLUT1533 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7F4u)

/** \brief D7F8, FGAC Lookup Table RAM register 1534 */
#define MCDS4P_FGACLUT1534 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7F8u)

/** \brief D7FC, FGAC Lookup Table RAM register 1535 */
#define MCDS4P_FGACLUT1535 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D7FCu)

/** \brief D800, FGAC Lookup Table RAM register 1536 */
#define MCDS4P_FGACLUT1536 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D800u)

/** \brief D804, FGAC Lookup Table RAM register 1537 */
#define MCDS4P_FGACLUT1537 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D804u)

/** \brief D808, FGAC Lookup Table RAM register 1538 */
#define MCDS4P_FGACLUT1538 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D808u)

/** \brief D80C, FGAC Lookup Table RAM register 1539 */
#define MCDS4P_FGACLUT1539 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D80Cu)

/** \brief D810, FGAC Lookup Table RAM register 1540 */
#define MCDS4P_FGACLUT1540 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D810u)

/** \brief D814, FGAC Lookup Table RAM register 1541 */
#define MCDS4P_FGACLUT1541 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D814u)

/** \brief D818, FGAC Lookup Table RAM register 1542 */
#define MCDS4P_FGACLUT1542 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D818u)

/** \brief D81C, FGAC Lookup Table RAM register 1543 */
#define MCDS4P_FGACLUT1543 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D81Cu)

/** \brief D820, FGAC Lookup Table RAM register 1544 */
#define MCDS4P_FGACLUT1544 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D820u)

/** \brief D824, FGAC Lookup Table RAM register 1545 */
#define MCDS4P_FGACLUT1545 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D824u)

/** \brief D828, FGAC Lookup Table RAM register 1546 */
#define MCDS4P_FGACLUT1546 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D828u)

/** \brief D82C, FGAC Lookup Table RAM register 1547 */
#define MCDS4P_FGACLUT1547 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D82Cu)

/** \brief D830, FGAC Lookup Table RAM register 1548 */
#define MCDS4P_FGACLUT1548 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D830u)

/** \brief D834, FGAC Lookup Table RAM register 1549 */
#define MCDS4P_FGACLUT1549 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D834u)

/** \brief D838, FGAC Lookup Table RAM register 1550 */
#define MCDS4P_FGACLUT1550 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D838u)

/** \brief D83C, FGAC Lookup Table RAM register 1551 */
#define MCDS4P_FGACLUT1551 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D83Cu)

/** \brief D840, FGAC Lookup Table RAM register 1552 */
#define MCDS4P_FGACLUT1552 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D840u)

/** \brief D844, FGAC Lookup Table RAM register 1553 */
#define MCDS4P_FGACLUT1553 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D844u)

/** \brief D848, FGAC Lookup Table RAM register 1554 */
#define MCDS4P_FGACLUT1554 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D848u)

/** \brief D84C, FGAC Lookup Table RAM register 1555 */
#define MCDS4P_FGACLUT1555 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D84Cu)

/** \brief D850, FGAC Lookup Table RAM register 1556 */
#define MCDS4P_FGACLUT1556 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D850u)

/** \brief D854, FGAC Lookup Table RAM register 1557 */
#define MCDS4P_FGACLUT1557 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D854u)

/** \brief D858, FGAC Lookup Table RAM register 1558 */
#define MCDS4P_FGACLUT1558 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D858u)

/** \brief D85C, FGAC Lookup Table RAM register 1559 */
#define MCDS4P_FGACLUT1559 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D85Cu)

/** \brief D860, FGAC Lookup Table RAM register 1560 */
#define MCDS4P_FGACLUT1560 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D860u)

/** \brief D864, FGAC Lookup Table RAM register 1561 */
#define MCDS4P_FGACLUT1561 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D864u)

/** \brief D868, FGAC Lookup Table RAM register 1562 */
#define MCDS4P_FGACLUT1562 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D868u)

/** \brief D86C, FGAC Lookup Table RAM register 1563 */
#define MCDS4P_FGACLUT1563 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D86Cu)

/** \brief D870, FGAC Lookup Table RAM register 1564 */
#define MCDS4P_FGACLUT1564 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D870u)

/** \brief D874, FGAC Lookup Table RAM register 1565 */
#define MCDS4P_FGACLUT1565 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D874u)

/** \brief D878, FGAC Lookup Table RAM register 1566 */
#define MCDS4P_FGACLUT1566 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D878u)

/** \brief D87C, FGAC Lookup Table RAM register 1567 */
#define MCDS4P_FGACLUT1567 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D87Cu)

/** \brief D880, FGAC Lookup Table RAM register 1568 */
#define MCDS4P_FGACLUT1568 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D880u)

/** \brief D884, FGAC Lookup Table RAM register 1569 */
#define MCDS4P_FGACLUT1569 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D884u)

/** \brief D888, FGAC Lookup Table RAM register 1570 */
#define MCDS4P_FGACLUT1570 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D888u)

/** \brief D88C, FGAC Lookup Table RAM register 1571 */
#define MCDS4P_FGACLUT1571 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D88Cu)

/** \brief D890, FGAC Lookup Table RAM register 1572 */
#define MCDS4P_FGACLUT1572 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D890u)

/** \brief D894, FGAC Lookup Table RAM register 1573 */
#define MCDS4P_FGACLUT1573 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D894u)

/** \brief D898, FGAC Lookup Table RAM register 1574 */
#define MCDS4P_FGACLUT1574 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D898u)

/** \brief D89C, FGAC Lookup Table RAM register 1575 */
#define MCDS4P_FGACLUT1575 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D89Cu)

/** \brief D8A0, FGAC Lookup Table RAM register 1576 */
#define MCDS4P_FGACLUT1576 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8A0u)

/** \brief D8A4, FGAC Lookup Table RAM register 1577 */
#define MCDS4P_FGACLUT1577 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8A4u)

/** \brief D8A8, FGAC Lookup Table RAM register 1578 */
#define MCDS4P_FGACLUT1578 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8A8u)

/** \brief D8AC, FGAC Lookup Table RAM register 1579 */
#define MCDS4P_FGACLUT1579 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8ACu)

/** \brief D8B0, FGAC Lookup Table RAM register 1580 */
#define MCDS4P_FGACLUT1580 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8B0u)

/** \brief D8B4, FGAC Lookup Table RAM register 1581 */
#define MCDS4P_FGACLUT1581 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8B4u)

/** \brief D8B8, FGAC Lookup Table RAM register 1582 */
#define MCDS4P_FGACLUT1582 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8B8u)

/** \brief D8BC, FGAC Lookup Table RAM register 1583 */
#define MCDS4P_FGACLUT1583 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8BCu)

/** \brief D8C0, FGAC Lookup Table RAM register 1584 */
#define MCDS4P_FGACLUT1584 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8C0u)

/** \brief D8C4, FGAC Lookup Table RAM register 1585 */
#define MCDS4P_FGACLUT1585 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8C4u)

/** \brief D8C8, FGAC Lookup Table RAM register 1586 */
#define MCDS4P_FGACLUT1586 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8C8u)

/** \brief D8CC, FGAC Lookup Table RAM register 1587 */
#define MCDS4P_FGACLUT1587 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8CCu)

/** \brief D8D0, FGAC Lookup Table RAM register 1588 */
#define MCDS4P_FGACLUT1588 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8D0u)

/** \brief D8D4, FGAC Lookup Table RAM register 1589 */
#define MCDS4P_FGACLUT1589 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8D4u)

/** \brief D8D8, FGAC Lookup Table RAM register 1590 */
#define MCDS4P_FGACLUT1590 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8D8u)

/** \brief D8DC, FGAC Lookup Table RAM register 1591 */
#define MCDS4P_FGACLUT1591 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8DCu)

/** \brief D8E0, FGAC Lookup Table RAM register 1592 */
#define MCDS4P_FGACLUT1592 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8E0u)

/** \brief D8E4, FGAC Lookup Table RAM register 1593 */
#define MCDS4P_FGACLUT1593 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8E4u)

/** \brief D8E8, FGAC Lookup Table RAM register 1594 */
#define MCDS4P_FGACLUT1594 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8E8u)

/** \brief D8EC, FGAC Lookup Table RAM register 1595 */
#define MCDS4P_FGACLUT1595 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8ECu)

/** \brief D8F0, FGAC Lookup Table RAM register 1596 */
#define MCDS4P_FGACLUT1596 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8F0u)

/** \brief D8F4, FGAC Lookup Table RAM register 1597 */
#define MCDS4P_FGACLUT1597 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8F4u)

/** \brief D8F8, FGAC Lookup Table RAM register 1598 */
#define MCDS4P_FGACLUT1598 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8F8u)

/** \brief D8FC, FGAC Lookup Table RAM register 1599 */
#define MCDS4P_FGACLUT1599 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D8FCu)

/** \brief D900, FGAC Lookup Table RAM register 1600 */
#define MCDS4P_FGACLUT1600 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D900u)

/** \brief D904, FGAC Lookup Table RAM register 1601 */
#define MCDS4P_FGACLUT1601 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D904u)

/** \brief D908, FGAC Lookup Table RAM register 1602 */
#define MCDS4P_FGACLUT1602 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D908u)

/** \brief D90C, FGAC Lookup Table RAM register 1603 */
#define MCDS4P_FGACLUT1603 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D90Cu)

/** \brief D910, FGAC Lookup Table RAM register 1604 */
#define MCDS4P_FGACLUT1604 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D910u)

/** \brief D914, FGAC Lookup Table RAM register 1605 */
#define MCDS4P_FGACLUT1605 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D914u)

/** \brief D918, FGAC Lookup Table RAM register 1606 */
#define MCDS4P_FGACLUT1606 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D918u)

/** \brief D91C, FGAC Lookup Table RAM register 1607 */
#define MCDS4P_FGACLUT1607 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D91Cu)

/** \brief D920, FGAC Lookup Table RAM register 1608 */
#define MCDS4P_FGACLUT1608 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D920u)

/** \brief D924, FGAC Lookup Table RAM register 1609 */
#define MCDS4P_FGACLUT1609 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D924u)

/** \brief D928, FGAC Lookup Table RAM register 1610 */
#define MCDS4P_FGACLUT1610 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D928u)

/** \brief D92C, FGAC Lookup Table RAM register 1611 */
#define MCDS4P_FGACLUT1611 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D92Cu)

/** \brief D930, FGAC Lookup Table RAM register 1612 */
#define MCDS4P_FGACLUT1612 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D930u)

/** \brief D934, FGAC Lookup Table RAM register 1613 */
#define MCDS4P_FGACLUT1613 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D934u)

/** \brief D938, FGAC Lookup Table RAM register 1614 */
#define MCDS4P_FGACLUT1614 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D938u)

/** \brief D93C, FGAC Lookup Table RAM register 1615 */
#define MCDS4P_FGACLUT1615 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D93Cu)

/** \brief D940, FGAC Lookup Table RAM register 1616 */
#define MCDS4P_FGACLUT1616 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D940u)

/** \brief D944, FGAC Lookup Table RAM register 1617 */
#define MCDS4P_FGACLUT1617 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D944u)

/** \brief D948, FGAC Lookup Table RAM register 1618 */
#define MCDS4P_FGACLUT1618 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D948u)

/** \brief D94C, FGAC Lookup Table RAM register 1619 */
#define MCDS4P_FGACLUT1619 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D94Cu)

/** \brief D950, FGAC Lookup Table RAM register 1620 */
#define MCDS4P_FGACLUT1620 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D950u)

/** \brief D954, FGAC Lookup Table RAM register 1621 */
#define MCDS4P_FGACLUT1621 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D954u)

/** \brief D958, FGAC Lookup Table RAM register 1622 */
#define MCDS4P_FGACLUT1622 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D958u)

/** \brief D95C, FGAC Lookup Table RAM register 1623 */
#define MCDS4P_FGACLUT1623 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D95Cu)

/** \brief D960, FGAC Lookup Table RAM register 1624 */
#define MCDS4P_FGACLUT1624 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D960u)

/** \brief D964, FGAC Lookup Table RAM register 1625 */
#define MCDS4P_FGACLUT1625 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D964u)

/** \brief D968, FGAC Lookup Table RAM register 1626 */
#define MCDS4P_FGACLUT1626 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D968u)

/** \brief D96C, FGAC Lookup Table RAM register 1627 */
#define MCDS4P_FGACLUT1627 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D96Cu)

/** \brief D970, FGAC Lookup Table RAM register 1628 */
#define MCDS4P_FGACLUT1628 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D970u)

/** \brief D974, FGAC Lookup Table RAM register 1629 */
#define MCDS4P_FGACLUT1629 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D974u)

/** \brief D978, FGAC Lookup Table RAM register 1630 */
#define MCDS4P_FGACLUT1630 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D978u)

/** \brief D97C, FGAC Lookup Table RAM register 1631 */
#define MCDS4P_FGACLUT1631 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D97Cu)

/** \brief D980, FGAC Lookup Table RAM register 1632 */
#define MCDS4P_FGACLUT1632 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D980u)

/** \brief D984, FGAC Lookup Table RAM register 1633 */
#define MCDS4P_FGACLUT1633 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D984u)

/** \brief D988, FGAC Lookup Table RAM register 1634 */
#define MCDS4P_FGACLUT1634 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D988u)

/** \brief D98C, FGAC Lookup Table RAM register 1635 */
#define MCDS4P_FGACLUT1635 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D98Cu)

/** \brief D990, FGAC Lookup Table RAM register 1636 */
#define MCDS4P_FGACLUT1636 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D990u)

/** \brief D994, FGAC Lookup Table RAM register 1637 */
#define MCDS4P_FGACLUT1637 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D994u)

/** \brief D998, FGAC Lookup Table RAM register 1638 */
#define MCDS4P_FGACLUT1638 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D998u)

/** \brief D99C, FGAC Lookup Table RAM register 1639 */
#define MCDS4P_FGACLUT1639 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D99Cu)

/** \brief D9A0, FGAC Lookup Table RAM register 1640 */
#define MCDS4P_FGACLUT1640 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9A0u)

/** \brief D9A4, FGAC Lookup Table RAM register 1641 */
#define MCDS4P_FGACLUT1641 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9A4u)

/** \brief D9A8, FGAC Lookup Table RAM register 1642 */
#define MCDS4P_FGACLUT1642 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9A8u)

/** \brief D9AC, FGAC Lookup Table RAM register 1643 */
#define MCDS4P_FGACLUT1643 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9ACu)

/** \brief D9B0, FGAC Lookup Table RAM register 1644 */
#define MCDS4P_FGACLUT1644 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9B0u)

/** \brief D9B4, FGAC Lookup Table RAM register 1645 */
#define MCDS4P_FGACLUT1645 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9B4u)

/** \brief D9B8, FGAC Lookup Table RAM register 1646 */
#define MCDS4P_FGACLUT1646 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9B8u)

/** \brief D9BC, FGAC Lookup Table RAM register 1647 */
#define MCDS4P_FGACLUT1647 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9BCu)

/** \brief D9C0, FGAC Lookup Table RAM register 1648 */
#define MCDS4P_FGACLUT1648 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9C0u)

/** \brief D9C4, FGAC Lookup Table RAM register 1649 */
#define MCDS4P_FGACLUT1649 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9C4u)

/** \brief D9C8, FGAC Lookup Table RAM register 1650 */
#define MCDS4P_FGACLUT1650 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9C8u)

/** \brief D9CC, FGAC Lookup Table RAM register 1651 */
#define MCDS4P_FGACLUT1651 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9CCu)

/** \brief D9D0, FGAC Lookup Table RAM register 1652 */
#define MCDS4P_FGACLUT1652 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9D0u)

/** \brief D9D4, FGAC Lookup Table RAM register 1653 */
#define MCDS4P_FGACLUT1653 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9D4u)

/** \brief D9D8, FGAC Lookup Table RAM register 1654 */
#define MCDS4P_FGACLUT1654 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9D8u)

/** \brief D9DC, FGAC Lookup Table RAM register 1655 */
#define MCDS4P_FGACLUT1655 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9DCu)

/** \brief D9E0, FGAC Lookup Table RAM register 1656 */
#define MCDS4P_FGACLUT1656 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9E0u)

/** \brief D9E4, FGAC Lookup Table RAM register 1657 */
#define MCDS4P_FGACLUT1657 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9E4u)

/** \brief D9E8, FGAC Lookup Table RAM register 1658 */
#define MCDS4P_FGACLUT1658 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9E8u)

/** \brief D9EC, FGAC Lookup Table RAM register 1659 */
#define MCDS4P_FGACLUT1659 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9ECu)

/** \brief D9F0, FGAC Lookup Table RAM register 1660 */
#define MCDS4P_FGACLUT1660 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9F0u)

/** \brief D9F4, FGAC Lookup Table RAM register 1661 */
#define MCDS4P_FGACLUT1661 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9F4u)

/** \brief D9F8, FGAC Lookup Table RAM register 1662 */
#define MCDS4P_FGACLUT1662 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9F8u)

/** \brief D9FC, FGAC Lookup Table RAM register 1663 */
#define MCDS4P_FGACLUT1663 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00D9FCu)

/** \brief DA00, FGAC Lookup Table RAM register 1664 */
#define MCDS4P_FGACLUT1664 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA00u)

/** \brief DA04, FGAC Lookup Table RAM register 1665 */
#define MCDS4P_FGACLUT1665 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA04u)

/** \brief DA08, FGAC Lookup Table RAM register 1666 */
#define MCDS4P_FGACLUT1666 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA08u)

/** \brief DA0C, FGAC Lookup Table RAM register 1667 */
#define MCDS4P_FGACLUT1667 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA0Cu)

/** \brief DA10, FGAC Lookup Table RAM register 1668 */
#define MCDS4P_FGACLUT1668 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA10u)

/** \brief DA14, FGAC Lookup Table RAM register 1669 */
#define MCDS4P_FGACLUT1669 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA14u)

/** \brief DA18, FGAC Lookup Table RAM register 1670 */
#define MCDS4P_FGACLUT1670 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA18u)

/** \brief DA1C, FGAC Lookup Table RAM register 1671 */
#define MCDS4P_FGACLUT1671 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA1Cu)

/** \brief DA20, FGAC Lookup Table RAM register 1672 */
#define MCDS4P_FGACLUT1672 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA20u)

/** \brief DA24, FGAC Lookup Table RAM register 1673 */
#define MCDS4P_FGACLUT1673 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA24u)

/** \brief DA28, FGAC Lookup Table RAM register 1674 */
#define MCDS4P_FGACLUT1674 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA28u)

/** \brief DA2C, FGAC Lookup Table RAM register 1675 */
#define MCDS4P_FGACLUT1675 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA2Cu)

/** \brief DA30, FGAC Lookup Table RAM register 1676 */
#define MCDS4P_FGACLUT1676 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA30u)

/** \brief DA34, FGAC Lookup Table RAM register 1677 */
#define MCDS4P_FGACLUT1677 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA34u)

/** \brief DA38, FGAC Lookup Table RAM register 1678 */
#define MCDS4P_FGACLUT1678 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA38u)

/** \brief DA3C, FGAC Lookup Table RAM register 1679 */
#define MCDS4P_FGACLUT1679 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA3Cu)

/** \brief DA40, FGAC Lookup Table RAM register 1680 */
#define MCDS4P_FGACLUT1680 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA40u)

/** \brief DA44, FGAC Lookup Table RAM register 1681 */
#define MCDS4P_FGACLUT1681 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA44u)

/** \brief DA48, FGAC Lookup Table RAM register 1682 */
#define MCDS4P_FGACLUT1682 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA48u)

/** \brief DA4C, FGAC Lookup Table RAM register 1683 */
#define MCDS4P_FGACLUT1683 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA4Cu)

/** \brief DA50, FGAC Lookup Table RAM register 1684 */
#define MCDS4P_FGACLUT1684 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA50u)

/** \brief DA54, FGAC Lookup Table RAM register 1685 */
#define MCDS4P_FGACLUT1685 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA54u)

/** \brief DA58, FGAC Lookup Table RAM register 1686 */
#define MCDS4P_FGACLUT1686 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA58u)

/** \brief DA5C, FGAC Lookup Table RAM register 1687 */
#define MCDS4P_FGACLUT1687 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA5Cu)

/** \brief DA60, FGAC Lookup Table RAM register 1688 */
#define MCDS4P_FGACLUT1688 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA60u)

/** \brief DA64, FGAC Lookup Table RAM register 1689 */
#define MCDS4P_FGACLUT1689 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA64u)

/** \brief DA68, FGAC Lookup Table RAM register 1690 */
#define MCDS4P_FGACLUT1690 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA68u)

/** \brief DA6C, FGAC Lookup Table RAM register 1691 */
#define MCDS4P_FGACLUT1691 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA6Cu)

/** \brief DA70, FGAC Lookup Table RAM register 1692 */
#define MCDS4P_FGACLUT1692 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA70u)

/** \brief DA74, FGAC Lookup Table RAM register 1693 */
#define MCDS4P_FGACLUT1693 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA74u)

/** \brief DA78, FGAC Lookup Table RAM register 1694 */
#define MCDS4P_FGACLUT1694 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA78u)

/** \brief DA7C, FGAC Lookup Table RAM register 1695 */
#define MCDS4P_FGACLUT1695 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA7Cu)

/** \brief DA80, FGAC Lookup Table RAM register 1696 */
#define MCDS4P_FGACLUT1696 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA80u)

/** \brief DA84, FGAC Lookup Table RAM register 1697 */
#define MCDS4P_FGACLUT1697 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA84u)

/** \brief DA88, FGAC Lookup Table RAM register 1698 */
#define MCDS4P_FGACLUT1698 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA88u)

/** \brief DA8C, FGAC Lookup Table RAM register 1699 */
#define MCDS4P_FGACLUT1699 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA8Cu)

/** \brief DA90, FGAC Lookup Table RAM register 1700 */
#define MCDS4P_FGACLUT1700 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA90u)

/** \brief DA94, FGAC Lookup Table RAM register 1701 */
#define MCDS4P_FGACLUT1701 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA94u)

/** \brief DA98, FGAC Lookup Table RAM register 1702 */
#define MCDS4P_FGACLUT1702 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA98u)

/** \brief DA9C, FGAC Lookup Table RAM register 1703 */
#define MCDS4P_FGACLUT1703 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DA9Cu)

/** \brief DAA0, FGAC Lookup Table RAM register 1704 */
#define MCDS4P_FGACLUT1704 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAA0u)

/** \brief DAA4, FGAC Lookup Table RAM register 1705 */
#define MCDS4P_FGACLUT1705 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAA4u)

/** \brief DAA8, FGAC Lookup Table RAM register 1706 */
#define MCDS4P_FGACLUT1706 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAA8u)

/** \brief DAAC, FGAC Lookup Table RAM register 1707 */
#define MCDS4P_FGACLUT1707 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAACu)

/** \brief DAB0, FGAC Lookup Table RAM register 1708 */
#define MCDS4P_FGACLUT1708 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAB0u)

/** \brief DAB4, FGAC Lookup Table RAM register 1709 */
#define MCDS4P_FGACLUT1709 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAB4u)

/** \brief DAB8, FGAC Lookup Table RAM register 1710 */
#define MCDS4P_FGACLUT1710 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAB8u)

/** \brief DABC, FGAC Lookup Table RAM register 1711 */
#define MCDS4P_FGACLUT1711 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DABCu)

/** \brief DAC0, FGAC Lookup Table RAM register 1712 */
#define MCDS4P_FGACLUT1712 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAC0u)

/** \brief DAC4, FGAC Lookup Table RAM register 1713 */
#define MCDS4P_FGACLUT1713 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAC4u)

/** \brief DAC8, FGAC Lookup Table RAM register 1714 */
#define MCDS4P_FGACLUT1714 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAC8u)

/** \brief DACC, FGAC Lookup Table RAM register 1715 */
#define MCDS4P_FGACLUT1715 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DACCu)

/** \brief DAD0, FGAC Lookup Table RAM register 1716 */
#define MCDS4P_FGACLUT1716 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAD0u)

/** \brief DAD4, FGAC Lookup Table RAM register 1717 */
#define MCDS4P_FGACLUT1717 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAD4u)

/** \brief DAD8, FGAC Lookup Table RAM register 1718 */
#define MCDS4P_FGACLUT1718 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAD8u)

/** \brief DADC, FGAC Lookup Table RAM register 1719 */
#define MCDS4P_FGACLUT1719 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DADCu)

/** \brief DAE0, FGAC Lookup Table RAM register 1720 */
#define MCDS4P_FGACLUT1720 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAE0u)

/** \brief DAE4, FGAC Lookup Table RAM register 1721 */
#define MCDS4P_FGACLUT1721 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAE4u)

/** \brief DAE8, FGAC Lookup Table RAM register 1722 */
#define MCDS4P_FGACLUT1722 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAE8u)

/** \brief DAEC, FGAC Lookup Table RAM register 1723 */
#define MCDS4P_FGACLUT1723 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAECu)

/** \brief DAF0, FGAC Lookup Table RAM register 1724 */
#define MCDS4P_FGACLUT1724 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAF0u)

/** \brief DAF4, FGAC Lookup Table RAM register 1725 */
#define MCDS4P_FGACLUT1725 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAF4u)

/** \brief DAF8, FGAC Lookup Table RAM register 1726 */
#define MCDS4P_FGACLUT1726 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAF8u)

/** \brief DAFC, FGAC Lookup Table RAM register 1727 */
#define MCDS4P_FGACLUT1727 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DAFCu)

/** \brief DB00, FGAC Lookup Table RAM register 1728 */
#define MCDS4P_FGACLUT1728 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB00u)

/** \brief DB04, FGAC Lookup Table RAM register 1729 */
#define MCDS4P_FGACLUT1729 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB04u)

/** \brief DB08, FGAC Lookup Table RAM register 1730 */
#define MCDS4P_FGACLUT1730 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB08u)

/** \brief DB0C, FGAC Lookup Table RAM register 1731 */
#define MCDS4P_FGACLUT1731 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB0Cu)

/** \brief DB10, FGAC Lookup Table RAM register 1732 */
#define MCDS4P_FGACLUT1732 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB10u)

/** \brief DB14, FGAC Lookup Table RAM register 1733 */
#define MCDS4P_FGACLUT1733 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB14u)

/** \brief DB18, FGAC Lookup Table RAM register 1734 */
#define MCDS4P_FGACLUT1734 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB18u)

/** \brief DB1C, FGAC Lookup Table RAM register 1735 */
#define MCDS4P_FGACLUT1735 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB1Cu)

/** \brief DB20, FGAC Lookup Table RAM register 1736 */
#define MCDS4P_FGACLUT1736 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB20u)

/** \brief DB24, FGAC Lookup Table RAM register 1737 */
#define MCDS4P_FGACLUT1737 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB24u)

/** \brief DB28, FGAC Lookup Table RAM register 1738 */
#define MCDS4P_FGACLUT1738 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB28u)

/** \brief DB2C, FGAC Lookup Table RAM register 1739 */
#define MCDS4P_FGACLUT1739 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB2Cu)

/** \brief DB30, FGAC Lookup Table RAM register 1740 */
#define MCDS4P_FGACLUT1740 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB30u)

/** \brief DB34, FGAC Lookup Table RAM register 1741 */
#define MCDS4P_FGACLUT1741 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB34u)

/** \brief DB38, FGAC Lookup Table RAM register 1742 */
#define MCDS4P_FGACLUT1742 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB38u)

/** \brief DB3C, FGAC Lookup Table RAM register 1743 */
#define MCDS4P_FGACLUT1743 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB3Cu)

/** \brief DB40, FGAC Lookup Table RAM register 1744 */
#define MCDS4P_FGACLUT1744 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB40u)

/** \brief DB44, FGAC Lookup Table RAM register 1745 */
#define MCDS4P_FGACLUT1745 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB44u)

/** \brief DB48, FGAC Lookup Table RAM register 1746 */
#define MCDS4P_FGACLUT1746 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB48u)

/** \brief DB4C, FGAC Lookup Table RAM register 1747 */
#define MCDS4P_FGACLUT1747 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB4Cu)

/** \brief DB50, FGAC Lookup Table RAM register 1748 */
#define MCDS4P_FGACLUT1748 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB50u)

/** \brief DB54, FGAC Lookup Table RAM register 1749 */
#define MCDS4P_FGACLUT1749 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB54u)

/** \brief DB58, FGAC Lookup Table RAM register 1750 */
#define MCDS4P_FGACLUT1750 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB58u)

/** \brief DB5C, FGAC Lookup Table RAM register 1751 */
#define MCDS4P_FGACLUT1751 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB5Cu)

/** \brief DB60, FGAC Lookup Table RAM register 1752 */
#define MCDS4P_FGACLUT1752 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB60u)

/** \brief DB64, FGAC Lookup Table RAM register 1753 */
#define MCDS4P_FGACLUT1753 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB64u)

/** \brief DB68, FGAC Lookup Table RAM register 1754 */
#define MCDS4P_FGACLUT1754 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB68u)

/** \brief DB6C, FGAC Lookup Table RAM register 1755 */
#define MCDS4P_FGACLUT1755 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB6Cu)

/** \brief DB70, FGAC Lookup Table RAM register 1756 */
#define MCDS4P_FGACLUT1756 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB70u)

/** \brief DB74, FGAC Lookup Table RAM register 1757 */
#define MCDS4P_FGACLUT1757 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB74u)

/** \brief DB78, FGAC Lookup Table RAM register 1758 */
#define MCDS4P_FGACLUT1758 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB78u)

/** \brief DB7C, FGAC Lookup Table RAM register 1759 */
#define MCDS4P_FGACLUT1759 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB7Cu)

/** \brief DB80, FGAC Lookup Table RAM register 1760 */
#define MCDS4P_FGACLUT1760 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB80u)

/** \brief DB84, FGAC Lookup Table RAM register 1761 */
#define MCDS4P_FGACLUT1761 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB84u)

/** \brief DB88, FGAC Lookup Table RAM register 1762 */
#define MCDS4P_FGACLUT1762 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB88u)

/** \brief DB8C, FGAC Lookup Table RAM register 1763 */
#define MCDS4P_FGACLUT1763 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB8Cu)

/** \brief DB90, FGAC Lookup Table RAM register 1764 */
#define MCDS4P_FGACLUT1764 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB90u)

/** \brief DB94, FGAC Lookup Table RAM register 1765 */
#define MCDS4P_FGACLUT1765 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB94u)

/** \brief DB98, FGAC Lookup Table RAM register 1766 */
#define MCDS4P_FGACLUT1766 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB98u)

/** \brief DB9C, FGAC Lookup Table RAM register 1767 */
#define MCDS4P_FGACLUT1767 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DB9Cu)

/** \brief DBA0, FGAC Lookup Table RAM register 1768 */
#define MCDS4P_FGACLUT1768 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBA0u)

/** \brief DBA4, FGAC Lookup Table RAM register 1769 */
#define MCDS4P_FGACLUT1769 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBA4u)

/** \brief DBA8, FGAC Lookup Table RAM register 1770 */
#define MCDS4P_FGACLUT1770 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBA8u)

/** \brief DBAC, FGAC Lookup Table RAM register 1771 */
#define MCDS4P_FGACLUT1771 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBACu)

/** \brief DBB0, FGAC Lookup Table RAM register 1772 */
#define MCDS4P_FGACLUT1772 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBB0u)

/** \brief DBB4, FGAC Lookup Table RAM register 1773 */
#define MCDS4P_FGACLUT1773 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBB4u)

/** \brief DBB8, FGAC Lookup Table RAM register 1774 */
#define MCDS4P_FGACLUT1774 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBB8u)

/** \brief DBBC, FGAC Lookup Table RAM register 1775 */
#define MCDS4P_FGACLUT1775 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBBCu)

/** \brief DBC0, FGAC Lookup Table RAM register 1776 */
#define MCDS4P_FGACLUT1776 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBC0u)

/** \brief DBC4, FGAC Lookup Table RAM register 1777 */
#define MCDS4P_FGACLUT1777 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBC4u)

/** \brief DBC8, FGAC Lookup Table RAM register 1778 */
#define MCDS4P_FGACLUT1778 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBC8u)

/** \brief DBCC, FGAC Lookup Table RAM register 1779 */
#define MCDS4P_FGACLUT1779 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBCCu)

/** \brief DBD0, FGAC Lookup Table RAM register 1780 */
#define MCDS4P_FGACLUT1780 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBD0u)

/** \brief DBD4, FGAC Lookup Table RAM register 1781 */
#define MCDS4P_FGACLUT1781 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBD4u)

/** \brief DBD8, FGAC Lookup Table RAM register 1782 */
#define MCDS4P_FGACLUT1782 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBD8u)

/** \brief DBDC, FGAC Lookup Table RAM register 1783 */
#define MCDS4P_FGACLUT1783 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBDCu)

/** \brief DBE0, FGAC Lookup Table RAM register 1784 */
#define MCDS4P_FGACLUT1784 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBE0u)

/** \brief DBE4, FGAC Lookup Table RAM register 1785 */
#define MCDS4P_FGACLUT1785 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBE4u)

/** \brief DBE8, FGAC Lookup Table RAM register 1786 */
#define MCDS4P_FGACLUT1786 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBE8u)

/** \brief DBEC, FGAC Lookup Table RAM register 1787 */
#define MCDS4P_FGACLUT1787 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBECu)

/** \brief DBF0, FGAC Lookup Table RAM register 1788 */
#define MCDS4P_FGACLUT1788 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBF0u)

/** \brief DBF4, FGAC Lookup Table RAM register 1789 */
#define MCDS4P_FGACLUT1789 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBF4u)

/** \brief DBF8, FGAC Lookup Table RAM register 1790 */
#define MCDS4P_FGACLUT1790 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBF8u)

/** \brief DBFC, FGAC Lookup Table RAM register 1791 */
#define MCDS4P_FGACLUT1791 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DBFCu)

/** \brief DC00, FGAC Lookup Table RAM register 1792 */
#define MCDS4P_FGACLUT1792 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC00u)

/** \brief DC04, FGAC Lookup Table RAM register 1793 */
#define MCDS4P_FGACLUT1793 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC04u)

/** \brief DC08, FGAC Lookup Table RAM register 1794 */
#define MCDS4P_FGACLUT1794 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC08u)

/** \brief DC0C, FGAC Lookup Table RAM register 1795 */
#define MCDS4P_FGACLUT1795 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC0Cu)

/** \brief DC10, FGAC Lookup Table RAM register 1796 */
#define MCDS4P_FGACLUT1796 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC10u)

/** \brief DC14, FGAC Lookup Table RAM register 1797 */
#define MCDS4P_FGACLUT1797 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC14u)

/** \brief DC18, FGAC Lookup Table RAM register 1798 */
#define MCDS4P_FGACLUT1798 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC18u)

/** \brief DC1C, FGAC Lookup Table RAM register 1799 */
#define MCDS4P_FGACLUT1799 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC1Cu)

/** \brief DC20, FGAC Lookup Table RAM register 1800 */
#define MCDS4P_FGACLUT1800 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC20u)

/** \brief DC24, FGAC Lookup Table RAM register 1801 */
#define MCDS4P_FGACLUT1801 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC24u)

/** \brief DC28, FGAC Lookup Table RAM register 1802 */
#define MCDS4P_FGACLUT1802 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC28u)

/** \brief DC2C, FGAC Lookup Table RAM register 1803 */
#define MCDS4P_FGACLUT1803 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC2Cu)

/** \brief DC30, FGAC Lookup Table RAM register 1804 */
#define MCDS4P_FGACLUT1804 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC30u)

/** \brief DC34, FGAC Lookup Table RAM register 1805 */
#define MCDS4P_FGACLUT1805 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC34u)

/** \brief DC38, FGAC Lookup Table RAM register 1806 */
#define MCDS4P_FGACLUT1806 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC38u)

/** \brief DC3C, FGAC Lookup Table RAM register 1807 */
#define MCDS4P_FGACLUT1807 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC3Cu)

/** \brief DC40, FGAC Lookup Table RAM register 1808 */
#define MCDS4P_FGACLUT1808 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC40u)

/** \brief DC44, FGAC Lookup Table RAM register 1809 */
#define MCDS4P_FGACLUT1809 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC44u)

/** \brief DC48, FGAC Lookup Table RAM register 1810 */
#define MCDS4P_FGACLUT1810 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC48u)

/** \brief DC4C, FGAC Lookup Table RAM register 1811 */
#define MCDS4P_FGACLUT1811 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC4Cu)

/** \brief DC50, FGAC Lookup Table RAM register 1812 */
#define MCDS4P_FGACLUT1812 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC50u)

/** \brief DC54, FGAC Lookup Table RAM register 1813 */
#define MCDS4P_FGACLUT1813 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC54u)

/** \brief DC58, FGAC Lookup Table RAM register 1814 */
#define MCDS4P_FGACLUT1814 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC58u)

/** \brief DC5C, FGAC Lookup Table RAM register 1815 */
#define MCDS4P_FGACLUT1815 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC5Cu)

/** \brief DC60, FGAC Lookup Table RAM register 1816 */
#define MCDS4P_FGACLUT1816 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC60u)

/** \brief DC64, FGAC Lookup Table RAM register 1817 */
#define MCDS4P_FGACLUT1817 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC64u)

/** \brief DC68, FGAC Lookup Table RAM register 1818 */
#define MCDS4P_FGACLUT1818 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC68u)

/** \brief DC6C, FGAC Lookup Table RAM register 1819 */
#define MCDS4P_FGACLUT1819 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC6Cu)

/** \brief DC70, FGAC Lookup Table RAM register 1820 */
#define MCDS4P_FGACLUT1820 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC70u)

/** \brief DC74, FGAC Lookup Table RAM register 1821 */
#define MCDS4P_FGACLUT1821 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC74u)

/** \brief DC78, FGAC Lookup Table RAM register 1822 */
#define MCDS4P_FGACLUT1822 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC78u)

/** \brief DC7C, FGAC Lookup Table RAM register 1823 */
#define MCDS4P_FGACLUT1823 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC7Cu)

/** \brief DC80, FGAC Lookup Table RAM register 1824 */
#define MCDS4P_FGACLUT1824 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC80u)

/** \brief DC84, FGAC Lookup Table RAM register 1825 */
#define MCDS4P_FGACLUT1825 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC84u)

/** \brief DC88, FGAC Lookup Table RAM register 1826 */
#define MCDS4P_FGACLUT1826 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC88u)

/** \brief DC8C, FGAC Lookup Table RAM register 1827 */
#define MCDS4P_FGACLUT1827 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC8Cu)

/** \brief DC90, FGAC Lookup Table RAM register 1828 */
#define MCDS4P_FGACLUT1828 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC90u)

/** \brief DC94, FGAC Lookup Table RAM register 1829 */
#define MCDS4P_FGACLUT1829 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC94u)

/** \brief DC98, FGAC Lookup Table RAM register 1830 */
#define MCDS4P_FGACLUT1830 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC98u)

/** \brief DC9C, FGAC Lookup Table RAM register 1831 */
#define MCDS4P_FGACLUT1831 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DC9Cu)

/** \brief DCA0, FGAC Lookup Table RAM register 1832 */
#define MCDS4P_FGACLUT1832 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCA0u)

/** \brief DCA4, FGAC Lookup Table RAM register 1833 */
#define MCDS4P_FGACLUT1833 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCA4u)

/** \brief DCA8, FGAC Lookup Table RAM register 1834 */
#define MCDS4P_FGACLUT1834 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCA8u)

/** \brief DCAC, FGAC Lookup Table RAM register 1835 */
#define MCDS4P_FGACLUT1835 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCACu)

/** \brief DCB0, FGAC Lookup Table RAM register 1836 */
#define MCDS4P_FGACLUT1836 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCB0u)

/** \brief DCB4, FGAC Lookup Table RAM register 1837 */
#define MCDS4P_FGACLUT1837 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCB4u)

/** \brief DCB8, FGAC Lookup Table RAM register 1838 */
#define MCDS4P_FGACLUT1838 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCB8u)

/** \brief DCBC, FGAC Lookup Table RAM register 1839 */
#define MCDS4P_FGACLUT1839 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCBCu)

/** \brief DCC0, FGAC Lookup Table RAM register 1840 */
#define MCDS4P_FGACLUT1840 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCC0u)

/** \brief DCC4, FGAC Lookup Table RAM register 1841 */
#define MCDS4P_FGACLUT1841 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCC4u)

/** \brief DCC8, FGAC Lookup Table RAM register 1842 */
#define MCDS4P_FGACLUT1842 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCC8u)

/** \brief DCCC, FGAC Lookup Table RAM register 1843 */
#define MCDS4P_FGACLUT1843 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCCCu)

/** \brief DCD0, FGAC Lookup Table RAM register 1844 */
#define MCDS4P_FGACLUT1844 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCD0u)

/** \brief DCD4, FGAC Lookup Table RAM register 1845 */
#define MCDS4P_FGACLUT1845 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCD4u)

/** \brief DCD8, FGAC Lookup Table RAM register 1846 */
#define MCDS4P_FGACLUT1846 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCD8u)

/** \brief DCDC, FGAC Lookup Table RAM register 1847 */
#define MCDS4P_FGACLUT1847 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCDCu)

/** \brief DCE0, FGAC Lookup Table RAM register 1848 */
#define MCDS4P_FGACLUT1848 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCE0u)

/** \brief DCE4, FGAC Lookup Table RAM register 1849 */
#define MCDS4P_FGACLUT1849 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCE4u)

/** \brief DCE8, FGAC Lookup Table RAM register 1850 */
#define MCDS4P_FGACLUT1850 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCE8u)

/** \brief DCEC, FGAC Lookup Table RAM register 1851 */
#define MCDS4P_FGACLUT1851 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCECu)

/** \brief DCF0, FGAC Lookup Table RAM register 1852 */
#define MCDS4P_FGACLUT1852 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCF0u)

/** \brief DCF4, FGAC Lookup Table RAM register 1853 */
#define MCDS4P_FGACLUT1853 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCF4u)

/** \brief DCF8, FGAC Lookup Table RAM register 1854 */
#define MCDS4P_FGACLUT1854 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCF8u)

/** \brief DCFC, FGAC Lookup Table RAM register 1855 */
#define MCDS4P_FGACLUT1855 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DCFCu)

/** \brief DD00, FGAC Lookup Table RAM register 1856 */
#define MCDS4P_FGACLUT1856 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD00u)

/** \brief DD04, FGAC Lookup Table RAM register 1857 */
#define MCDS4P_FGACLUT1857 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD04u)

/** \brief DD08, FGAC Lookup Table RAM register 1858 */
#define MCDS4P_FGACLUT1858 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD08u)

/** \brief DD0C, FGAC Lookup Table RAM register 1859 */
#define MCDS4P_FGACLUT1859 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD0Cu)

/** \brief DD10, FGAC Lookup Table RAM register 1860 */
#define MCDS4P_FGACLUT1860 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD10u)

/** \brief DD14, FGAC Lookup Table RAM register 1861 */
#define MCDS4P_FGACLUT1861 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD14u)

/** \brief DD18, FGAC Lookup Table RAM register 1862 */
#define MCDS4P_FGACLUT1862 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD18u)

/** \brief DD1C, FGAC Lookup Table RAM register 1863 */
#define MCDS4P_FGACLUT1863 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD1Cu)

/** \brief DD20, FGAC Lookup Table RAM register 1864 */
#define MCDS4P_FGACLUT1864 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD20u)

/** \brief DD24, FGAC Lookup Table RAM register 1865 */
#define MCDS4P_FGACLUT1865 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD24u)

/** \brief DD28, FGAC Lookup Table RAM register 1866 */
#define MCDS4P_FGACLUT1866 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD28u)

/** \brief DD2C, FGAC Lookup Table RAM register 1867 */
#define MCDS4P_FGACLUT1867 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD2Cu)

/** \brief DD30, FGAC Lookup Table RAM register 1868 */
#define MCDS4P_FGACLUT1868 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD30u)

/** \brief DD34, FGAC Lookup Table RAM register 1869 */
#define MCDS4P_FGACLUT1869 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD34u)

/** \brief DD38, FGAC Lookup Table RAM register 1870 */
#define MCDS4P_FGACLUT1870 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD38u)

/** \brief DD3C, FGAC Lookup Table RAM register 1871 */
#define MCDS4P_FGACLUT1871 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD3Cu)

/** \brief DD40, FGAC Lookup Table RAM register 1872 */
#define MCDS4P_FGACLUT1872 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD40u)

/** \brief DD44, FGAC Lookup Table RAM register 1873 */
#define MCDS4P_FGACLUT1873 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD44u)

/** \brief DD48, FGAC Lookup Table RAM register 1874 */
#define MCDS4P_FGACLUT1874 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD48u)

/** \brief DD4C, FGAC Lookup Table RAM register 1875 */
#define MCDS4P_FGACLUT1875 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD4Cu)

/** \brief DD50, FGAC Lookup Table RAM register 1876 */
#define MCDS4P_FGACLUT1876 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD50u)

/** \brief DD54, FGAC Lookup Table RAM register 1877 */
#define MCDS4P_FGACLUT1877 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD54u)

/** \brief DD58, FGAC Lookup Table RAM register 1878 */
#define MCDS4P_FGACLUT1878 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD58u)

/** \brief DD5C, FGAC Lookup Table RAM register 1879 */
#define MCDS4P_FGACLUT1879 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD5Cu)

/** \brief DD60, FGAC Lookup Table RAM register 1880 */
#define MCDS4P_FGACLUT1880 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD60u)

/** \brief DD64, FGAC Lookup Table RAM register 1881 */
#define MCDS4P_FGACLUT1881 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD64u)

/** \brief DD68, FGAC Lookup Table RAM register 1882 */
#define MCDS4P_FGACLUT1882 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD68u)

/** \brief DD6C, FGAC Lookup Table RAM register 1883 */
#define MCDS4P_FGACLUT1883 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD6Cu)

/** \brief DD70, FGAC Lookup Table RAM register 1884 */
#define MCDS4P_FGACLUT1884 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD70u)

/** \brief DD74, FGAC Lookup Table RAM register 1885 */
#define MCDS4P_FGACLUT1885 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD74u)

/** \brief DD78, FGAC Lookup Table RAM register 1886 */
#define MCDS4P_FGACLUT1886 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD78u)

/** \brief DD7C, FGAC Lookup Table RAM register 1887 */
#define MCDS4P_FGACLUT1887 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD7Cu)

/** \brief DD80, FGAC Lookup Table RAM register 1888 */
#define MCDS4P_FGACLUT1888 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD80u)

/** \brief DD84, FGAC Lookup Table RAM register 1889 */
#define MCDS4P_FGACLUT1889 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD84u)

/** \brief DD88, FGAC Lookup Table RAM register 1890 */
#define MCDS4P_FGACLUT1890 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD88u)

/** \brief DD8C, FGAC Lookup Table RAM register 1891 */
#define MCDS4P_FGACLUT1891 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD8Cu)

/** \brief DD90, FGAC Lookup Table RAM register 1892 */
#define MCDS4P_FGACLUT1892 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD90u)

/** \brief DD94, FGAC Lookup Table RAM register 1893 */
#define MCDS4P_FGACLUT1893 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD94u)

/** \brief DD98, FGAC Lookup Table RAM register 1894 */
#define MCDS4P_FGACLUT1894 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD98u)

/** \brief DD9C, FGAC Lookup Table RAM register 1895 */
#define MCDS4P_FGACLUT1895 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DD9Cu)

/** \brief DDA0, FGAC Lookup Table RAM register 1896 */
#define MCDS4P_FGACLUT1896 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDA0u)

/** \brief DDA4, FGAC Lookup Table RAM register 1897 */
#define MCDS4P_FGACLUT1897 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDA4u)

/** \brief DDA8, FGAC Lookup Table RAM register 1898 */
#define MCDS4P_FGACLUT1898 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDA8u)

/** \brief DDAC, FGAC Lookup Table RAM register 1899 */
#define MCDS4P_FGACLUT1899 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDACu)

/** \brief DDB0, FGAC Lookup Table RAM register 1900 */
#define MCDS4P_FGACLUT1900 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDB0u)

/** \brief DDB4, FGAC Lookup Table RAM register 1901 */
#define MCDS4P_FGACLUT1901 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDB4u)

/** \brief DDB8, FGAC Lookup Table RAM register 1902 */
#define MCDS4P_FGACLUT1902 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDB8u)

/** \brief DDBC, FGAC Lookup Table RAM register 1903 */
#define MCDS4P_FGACLUT1903 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDBCu)

/** \brief DDC0, FGAC Lookup Table RAM register 1904 */
#define MCDS4P_FGACLUT1904 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDC0u)

/** \brief DDC4, FGAC Lookup Table RAM register 1905 */
#define MCDS4P_FGACLUT1905 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDC4u)

/** \brief DDC8, FGAC Lookup Table RAM register 1906 */
#define MCDS4P_FGACLUT1906 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDC8u)

/** \brief DDCC, FGAC Lookup Table RAM register 1907 */
#define MCDS4P_FGACLUT1907 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDCCu)

/** \brief DDD0, FGAC Lookup Table RAM register 1908 */
#define MCDS4P_FGACLUT1908 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDD0u)

/** \brief DDD4, FGAC Lookup Table RAM register 1909 */
#define MCDS4P_FGACLUT1909 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDD4u)

/** \brief DDD8, FGAC Lookup Table RAM register 1910 */
#define MCDS4P_FGACLUT1910 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDD8u)

/** \brief DDDC, FGAC Lookup Table RAM register 1911 */
#define MCDS4P_FGACLUT1911 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDDCu)

/** \brief DDE0, FGAC Lookup Table RAM register 1912 */
#define MCDS4P_FGACLUT1912 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDE0u)

/** \brief DDE4, FGAC Lookup Table RAM register 1913 */
#define MCDS4P_FGACLUT1913 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDE4u)

/** \brief DDE8, FGAC Lookup Table RAM register 1914 */
#define MCDS4P_FGACLUT1914 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDE8u)

/** \brief DDEC, FGAC Lookup Table RAM register 1915 */
#define MCDS4P_FGACLUT1915 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDECu)

/** \brief DDF0, FGAC Lookup Table RAM register 1916 */
#define MCDS4P_FGACLUT1916 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDF0u)

/** \brief DDF4, FGAC Lookup Table RAM register 1917 */
#define MCDS4P_FGACLUT1917 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDF4u)

/** \brief DDF8, FGAC Lookup Table RAM register 1918 */
#define MCDS4P_FGACLUT1918 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDF8u)

/** \brief DDFC, FGAC Lookup Table RAM register 1919 */
#define MCDS4P_FGACLUT1919 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DDFCu)

/** \brief DE00, FGAC Lookup Table RAM register 1920 */
#define MCDS4P_FGACLUT1920 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE00u)

/** \brief DE04, FGAC Lookup Table RAM register 1921 */
#define MCDS4P_FGACLUT1921 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE04u)

/** \brief DE08, FGAC Lookup Table RAM register 1922 */
#define MCDS4P_FGACLUT1922 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE08u)

/** \brief DE0C, FGAC Lookup Table RAM register 1923 */
#define MCDS4P_FGACLUT1923 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE0Cu)

/** \brief DE10, FGAC Lookup Table RAM register 1924 */
#define MCDS4P_FGACLUT1924 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE10u)

/** \brief DE14, FGAC Lookup Table RAM register 1925 */
#define MCDS4P_FGACLUT1925 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE14u)

/** \brief DE18, FGAC Lookup Table RAM register 1926 */
#define MCDS4P_FGACLUT1926 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE18u)

/** \brief DE1C, FGAC Lookup Table RAM register 1927 */
#define MCDS4P_FGACLUT1927 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE1Cu)

/** \brief DE20, FGAC Lookup Table RAM register 1928 */
#define MCDS4P_FGACLUT1928 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE20u)

/** \brief DE24, FGAC Lookup Table RAM register 1929 */
#define MCDS4P_FGACLUT1929 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE24u)

/** \brief DE28, FGAC Lookup Table RAM register 1930 */
#define MCDS4P_FGACLUT1930 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE28u)

/** \brief DE2C, FGAC Lookup Table RAM register 1931 */
#define MCDS4P_FGACLUT1931 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE2Cu)

/** \brief DE30, FGAC Lookup Table RAM register 1932 */
#define MCDS4P_FGACLUT1932 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE30u)

/** \brief DE34, FGAC Lookup Table RAM register 1933 */
#define MCDS4P_FGACLUT1933 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE34u)

/** \brief DE38, FGAC Lookup Table RAM register 1934 */
#define MCDS4P_FGACLUT1934 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE38u)

/** \brief DE3C, FGAC Lookup Table RAM register 1935 */
#define MCDS4P_FGACLUT1935 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE3Cu)

/** \brief DE40, FGAC Lookup Table RAM register 1936 */
#define MCDS4P_FGACLUT1936 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE40u)

/** \brief DE44, FGAC Lookup Table RAM register 1937 */
#define MCDS4P_FGACLUT1937 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE44u)

/** \brief DE48, FGAC Lookup Table RAM register 1938 */
#define MCDS4P_FGACLUT1938 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE48u)

/** \brief DE4C, FGAC Lookup Table RAM register 1939 */
#define MCDS4P_FGACLUT1939 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE4Cu)

/** \brief DE50, FGAC Lookup Table RAM register 1940 */
#define MCDS4P_FGACLUT1940 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE50u)

/** \brief DE54, FGAC Lookup Table RAM register 1941 */
#define MCDS4P_FGACLUT1941 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE54u)

/** \brief DE58, FGAC Lookup Table RAM register 1942 */
#define MCDS4P_FGACLUT1942 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE58u)

/** \brief DE5C, FGAC Lookup Table RAM register 1943 */
#define MCDS4P_FGACLUT1943 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE5Cu)

/** \brief DE60, FGAC Lookup Table RAM register 1944 */
#define MCDS4P_FGACLUT1944 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE60u)

/** \brief DE64, FGAC Lookup Table RAM register 1945 */
#define MCDS4P_FGACLUT1945 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE64u)

/** \brief DE68, FGAC Lookup Table RAM register 1946 */
#define MCDS4P_FGACLUT1946 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE68u)

/** \brief DE6C, FGAC Lookup Table RAM register 1947 */
#define MCDS4P_FGACLUT1947 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE6Cu)

/** \brief DE70, FGAC Lookup Table RAM register 1948 */
#define MCDS4P_FGACLUT1948 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE70u)

/** \brief DE74, FGAC Lookup Table RAM register 1949 */
#define MCDS4P_FGACLUT1949 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE74u)

/** \brief DE78, FGAC Lookup Table RAM register 1950 */
#define MCDS4P_FGACLUT1950 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE78u)

/** \brief DE7C, FGAC Lookup Table RAM register 1951 */
#define MCDS4P_FGACLUT1951 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE7Cu)

/** \brief DE80, FGAC Lookup Table RAM register 1952 */
#define MCDS4P_FGACLUT1952 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE80u)

/** \brief DE84, FGAC Lookup Table RAM register 1953 */
#define MCDS4P_FGACLUT1953 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE84u)

/** \brief DE88, FGAC Lookup Table RAM register 1954 */
#define MCDS4P_FGACLUT1954 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE88u)

/** \brief DE8C, FGAC Lookup Table RAM register 1955 */
#define MCDS4P_FGACLUT1955 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE8Cu)

/** \brief DE90, FGAC Lookup Table RAM register 1956 */
#define MCDS4P_FGACLUT1956 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE90u)

/** \brief DE94, FGAC Lookup Table RAM register 1957 */
#define MCDS4P_FGACLUT1957 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE94u)

/** \brief DE98, FGAC Lookup Table RAM register 1958 */
#define MCDS4P_FGACLUT1958 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE98u)

/** \brief DE9C, FGAC Lookup Table RAM register 1959 */
#define MCDS4P_FGACLUT1959 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DE9Cu)

/** \brief DEA0, FGAC Lookup Table RAM register 1960 */
#define MCDS4P_FGACLUT1960 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEA0u)

/** \brief DEA4, FGAC Lookup Table RAM register 1961 */
#define MCDS4P_FGACLUT1961 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEA4u)

/** \brief DEA8, FGAC Lookup Table RAM register 1962 */
#define MCDS4P_FGACLUT1962 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEA8u)

/** \brief DEAC, FGAC Lookup Table RAM register 1963 */
#define MCDS4P_FGACLUT1963 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEACu)

/** \brief DEB0, FGAC Lookup Table RAM register 1964 */
#define MCDS4P_FGACLUT1964 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEB0u)

/** \brief DEB4, FGAC Lookup Table RAM register 1965 */
#define MCDS4P_FGACLUT1965 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEB4u)

/** \brief DEB8, FGAC Lookup Table RAM register 1966 */
#define MCDS4P_FGACLUT1966 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEB8u)

/** \brief DEBC, FGAC Lookup Table RAM register 1967 */
#define MCDS4P_FGACLUT1967 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEBCu)

/** \brief DEC0, FGAC Lookup Table RAM register 1968 */
#define MCDS4P_FGACLUT1968 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEC0u)

/** \brief DEC4, FGAC Lookup Table RAM register 1969 */
#define MCDS4P_FGACLUT1969 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEC4u)

/** \brief DEC8, FGAC Lookup Table RAM register 1970 */
#define MCDS4P_FGACLUT1970 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEC8u)

/** \brief DECC, FGAC Lookup Table RAM register 1971 */
#define MCDS4P_FGACLUT1971 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DECCu)

/** \brief DED0, FGAC Lookup Table RAM register 1972 */
#define MCDS4P_FGACLUT1972 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DED0u)

/** \brief DED4, FGAC Lookup Table RAM register 1973 */
#define MCDS4P_FGACLUT1973 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DED4u)

/** \brief DED8, FGAC Lookup Table RAM register 1974 */
#define MCDS4P_FGACLUT1974 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DED8u)

/** \brief DEDC, FGAC Lookup Table RAM register 1975 */
#define MCDS4P_FGACLUT1975 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEDCu)

/** \brief DEE0, FGAC Lookup Table RAM register 1976 */
#define MCDS4P_FGACLUT1976 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEE0u)

/** \brief DEE4, FGAC Lookup Table RAM register 1977 */
#define MCDS4P_FGACLUT1977 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEE4u)

/** \brief DEE8, FGAC Lookup Table RAM register 1978 */
#define MCDS4P_FGACLUT1978 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEE8u)

/** \brief DEEC, FGAC Lookup Table RAM register 1979 */
#define MCDS4P_FGACLUT1979 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEECu)

/** \brief DEF0, FGAC Lookup Table RAM register 1980 */
#define MCDS4P_FGACLUT1980 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEF0u)

/** \brief DEF4, FGAC Lookup Table RAM register 1981 */
#define MCDS4P_FGACLUT1981 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEF4u)

/** \brief DEF8, FGAC Lookup Table RAM register 1982 */
#define MCDS4P_FGACLUT1982 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEF8u)

/** \brief DEFC, FGAC Lookup Table RAM register 1983 */
#define MCDS4P_FGACLUT1983 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DEFCu)

/** \brief DF00, FGAC Lookup Table RAM register 1984 */
#define MCDS4P_FGACLUT1984 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF00u)

/** \brief DF04, FGAC Lookup Table RAM register 1985 */
#define MCDS4P_FGACLUT1985 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF04u)

/** \brief DF08, FGAC Lookup Table RAM register 1986 */
#define MCDS4P_FGACLUT1986 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF08u)

/** \brief DF0C, FGAC Lookup Table RAM register 1987 */
#define MCDS4P_FGACLUT1987 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF0Cu)

/** \brief DF10, FGAC Lookup Table RAM register 1988 */
#define MCDS4P_FGACLUT1988 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF10u)

/** \brief DF14, FGAC Lookup Table RAM register 1989 */
#define MCDS4P_FGACLUT1989 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF14u)

/** \brief DF18, FGAC Lookup Table RAM register 1990 */
#define MCDS4P_FGACLUT1990 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF18u)

/** \brief DF1C, FGAC Lookup Table RAM register 1991 */
#define MCDS4P_FGACLUT1991 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF1Cu)

/** \brief DF20, FGAC Lookup Table RAM register 1992 */
#define MCDS4P_FGACLUT1992 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF20u)

/** \brief DF24, FGAC Lookup Table RAM register 1993 */
#define MCDS4P_FGACLUT1993 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF24u)

/** \brief DF28, FGAC Lookup Table RAM register 1994 */
#define MCDS4P_FGACLUT1994 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF28u)

/** \brief DF2C, FGAC Lookup Table RAM register 1995 */
#define MCDS4P_FGACLUT1995 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF2Cu)

/** \brief DF30, FGAC Lookup Table RAM register 1996 */
#define MCDS4P_FGACLUT1996 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF30u)

/** \brief DF34, FGAC Lookup Table RAM register 1997 */
#define MCDS4P_FGACLUT1997 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF34u)

/** \brief DF38, FGAC Lookup Table RAM register 1998 */
#define MCDS4P_FGACLUT1998 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF38u)

/** \brief DF3C, FGAC Lookup Table RAM register 1999 */
#define MCDS4P_FGACLUT1999 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF3Cu)

/** \brief DF40, FGAC Lookup Table RAM register 2000 */
#define MCDS4P_FGACLUT2000 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF40u)

/** \brief DF44, FGAC Lookup Table RAM register 2001 */
#define MCDS4P_FGACLUT2001 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF44u)

/** \brief DF48, FGAC Lookup Table RAM register 2002 */
#define MCDS4P_FGACLUT2002 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF48u)

/** \brief DF4C, FGAC Lookup Table RAM register 2003 */
#define MCDS4P_FGACLUT2003 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF4Cu)

/** \brief DF50, FGAC Lookup Table RAM register 2004 */
#define MCDS4P_FGACLUT2004 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF50u)

/** \brief DF54, FGAC Lookup Table RAM register 2005 */
#define MCDS4P_FGACLUT2005 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF54u)

/** \brief DF58, FGAC Lookup Table RAM register 2006 */
#define MCDS4P_FGACLUT2006 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF58u)

/** \brief DF5C, FGAC Lookup Table RAM register 2007 */
#define MCDS4P_FGACLUT2007 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF5Cu)

/** \brief DF60, FGAC Lookup Table RAM register 2008 */
#define MCDS4P_FGACLUT2008 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF60u)

/** \brief DF64, FGAC Lookup Table RAM register 2009 */
#define MCDS4P_FGACLUT2009 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF64u)

/** \brief DF68, FGAC Lookup Table RAM register 2010 */
#define MCDS4P_FGACLUT2010 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF68u)

/** \brief DF6C, FGAC Lookup Table RAM register 2011 */
#define MCDS4P_FGACLUT2011 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF6Cu)

/** \brief DF70, FGAC Lookup Table RAM register 2012 */
#define MCDS4P_FGACLUT2012 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF70u)

/** \brief DF74, FGAC Lookup Table RAM register 2013 */
#define MCDS4P_FGACLUT2013 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF74u)

/** \brief DF78, FGAC Lookup Table RAM register 2014 */
#define MCDS4P_FGACLUT2014 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF78u)

/** \brief DF7C, FGAC Lookup Table RAM register 2015 */
#define MCDS4P_FGACLUT2015 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF7Cu)

/** \brief DF80, FGAC Lookup Table RAM register 2016 */
#define MCDS4P_FGACLUT2016 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF80u)

/** \brief DF84, FGAC Lookup Table RAM register 2017 */
#define MCDS4P_FGACLUT2017 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF84u)

/** \brief DF88, FGAC Lookup Table RAM register 2018 */
#define MCDS4P_FGACLUT2018 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF88u)

/** \brief DF8C, FGAC Lookup Table RAM register 2019 */
#define MCDS4P_FGACLUT2019 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF8Cu)

/** \brief DF90, FGAC Lookup Table RAM register 2020 */
#define MCDS4P_FGACLUT2020 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF90u)

/** \brief DF94, FGAC Lookup Table RAM register 2021 */
#define MCDS4P_FGACLUT2021 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF94u)

/** \brief DF98, FGAC Lookup Table RAM register 2022 */
#define MCDS4P_FGACLUT2022 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF98u)

/** \brief DF9C, FGAC Lookup Table RAM register 2023 */
#define MCDS4P_FGACLUT2023 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DF9Cu)

/** \brief DFA0, FGAC Lookup Table RAM register 2024 */
#define MCDS4P_FGACLUT2024 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFA0u)

/** \brief DFA4, FGAC Lookup Table RAM register 2025 */
#define MCDS4P_FGACLUT2025 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFA4u)

/** \brief DFA8, FGAC Lookup Table RAM register 2026 */
#define MCDS4P_FGACLUT2026 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFA8u)

/** \brief DFAC, FGAC Lookup Table RAM register 2027 */
#define MCDS4P_FGACLUT2027 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFACu)

/** \brief DFB0, FGAC Lookup Table RAM register 2028 */
#define MCDS4P_FGACLUT2028 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFB0u)

/** \brief DFB4, FGAC Lookup Table RAM register 2029 */
#define MCDS4P_FGACLUT2029 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFB4u)

/** \brief DFB8, FGAC Lookup Table RAM register 2030 */
#define MCDS4P_FGACLUT2030 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFB8u)

/** \brief DFBC, FGAC Lookup Table RAM register 2031 */
#define MCDS4P_FGACLUT2031 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFBCu)

/** \brief DFC0, FGAC Lookup Table RAM register 2032 */
#define MCDS4P_FGACLUT2032 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFC0u)

/** \brief DFC4, FGAC Lookup Table RAM register 2033 */
#define MCDS4P_FGACLUT2033 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFC4u)

/** \brief DFC8, FGAC Lookup Table RAM register 2034 */
#define MCDS4P_FGACLUT2034 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFC8u)

/** \brief DFCC, FGAC Lookup Table RAM register 2035 */
#define MCDS4P_FGACLUT2035 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFCCu)

/** \brief DFD0, FGAC Lookup Table RAM register 2036 */
#define MCDS4P_FGACLUT2036 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFD0u)

/** \brief DFD4, FGAC Lookup Table RAM register 2037 */
#define MCDS4P_FGACLUT2037 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFD4u)

/** \brief DFD8, FGAC Lookup Table RAM register 2038 */
#define MCDS4P_FGACLUT2038 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFD8u)

/** \brief DFDC, FGAC Lookup Table RAM register 2039 */
#define MCDS4P_FGACLUT2039 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFDCu)

/** \brief DFE0, FGAC Lookup Table RAM register 2040 */
#define MCDS4P_FGACLUT2040 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFE0u)

/** \brief DFE4, FGAC Lookup Table RAM register 2041 */
#define MCDS4P_FGACLUT2041 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFE4u)

/** \brief DFE8, FGAC Lookup Table RAM register 2042 */
#define MCDS4P_FGACLUT2042 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFE8u)

/** \brief DFEC, FGAC Lookup Table RAM register 2043 */
#define MCDS4P_FGACLUT2043 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFECu)

/** \brief DFF0, FGAC Lookup Table RAM register 2044 */
#define MCDS4P_FGACLUT2044 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFF0u)

/** \brief DFF4, FGAC Lookup Table RAM register 2045 */
#define MCDS4P_FGACLUT2045 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFF4u)

/** \brief DFF8, FGAC Lookup Table RAM register 2046 */
#define MCDS4P_FGACLUT2046 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFF8u)

/** \brief DFFC, FGAC Lookup Table RAM register 2047 */
#define MCDS4P_FGACLUT2047 /*lint --e(923, 9078)*/ (*(volatile Ifx_MCDS4P2P_FGACLUT*)0xFA00DFFCu)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXMCDS4P2P_REG_H */
