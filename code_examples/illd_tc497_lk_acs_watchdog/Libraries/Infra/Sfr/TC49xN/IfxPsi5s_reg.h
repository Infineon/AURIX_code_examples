/**
 * \file IfxPsi5s_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_PSI5S/V0.2.2.1.1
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
 * \defgroup IfxSfr_Psi5s_Registers_Cfg Psi5s address
 * \ingroup IfxSfr_Psi5s_Registers
 * 
 * \defgroup IfxSfr_Psi5s_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Psi5s_Registers_Cfg
 *
 * \defgroup IfxSfr_Psi5s_Registers_Cfg_Psi5s0 2-PSI5S0
 * \ingroup IfxSfr_Psi5s_Registers_Cfg
 *
 * \defgroup IfxSfr_Psi5s_Registers_Cfg_Psi5s1 2-PSI5S1
 * \ingroup IfxSfr_Psi5s_Registers_Cfg
 *
 *
 */
#ifndef IFXPSI5S_REG_H
#define IFXPSI5S_REG_H 1
/******************************************************************************/
#include "IfxPsi5s_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Psi5s_Registers_Cfg_BaseAddress
 * \{  */

/** \brief PSI5S object */
#define MODULE_PSI5S0 /*lint --e(923, 9078)*/ ((*(Ifx_PSI5S*)0xF0007000u))
#define MODULE_PSI5S1 /*lint --e(923, 9078)*/ ((*(Ifx_PSI5S*)0xF0008000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Psi5s_Registers_Cfg_Psi5s0
 * \{  */
/** \brief 0, Clock Control Register */
#define PSI5S0_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CLC*)0xF0007000u)

/** \brief 4, OCDS Control and Status Register */
#define PSI5S0_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_OCS*)0xF0007004u)

/** \brief 8, Module Identification Register */
#define PSI5S0_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ID*)0xF0007008u)

/** \brief C, Reset Control Register A */
#define PSI5S0_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RST_CTRLA*)0xF000700Cu)

/** \brief 10, Reset Control Register B */
#define PSI5S0_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RST_CTRLB*)0xF0007010u)

/** \brief 14, Reset Status Register */
#define PSI5S0_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RST_STAT*)0xF0007014u)

/** \brief 20, PROT Register Endinit */
#define PSI5S0_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PROT*)0xF0007020u)

/** \brief 24, PROT Register Safe Endinit */
#define PSI5S0_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PROT*)0xF0007024u)

/** \brief 40, Write access enable register A */
#define PSI5S0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_WRA*)0xF0007040u)

/** \brief 44, Write access enable register B */
#define PSI5S0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_WRB_FPI*)0xF0007044u)

/** \brief 48, Read access enable register A */
#define PSI5S0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_RDA*)0xF0007048u)

/** \brief 4C, Read access enable register B */
#define PSI5S0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_RDB_FPI*)0xF000704Cu)

/** \brief 50, VM access enable register */
#define PSI5S0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_VM*)0xF0007050u)

/** \brief 54, PRS access enable register */
#define PSI5S0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_PRS*)0xF0007054u)

/** \brief 60, Fractional Divider Register */
#define PSI5S0_FDR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDR*)0xF0007060u)

/** \brief 64, Fractional Divider Register for Timestamp */
#define PSI5S0_FDRT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDRT*)0xF0007064u)

/** \brief 68, Timestamp Count Register A */
#define PSI5S0_TSCNTA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCNTA*)0xF0007068u)

/** \brief 6C, Timestamp Count Register B */
#define PSI5S0_TSCNTB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCNTB*)0xF000706Cu)

/** \brief 70, Global Control Register */
#define PSI5S0_GCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_GCR*)0xF0007070u)

/** \brief 74, Number of Frames Control Register */
#define PSI5S0_NFC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_NFC*)0xF0007074u)

/** \brief 78, Frame Counter Register */
#define PSI5S0_FCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FCNT*)0xF0007078u)

/** \brief 7C, Input and Output Control Register */
#define PSI5S0_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_IOCR*)0xF000707Cu)

/** \brief 80, Receiver Control Register A0 */
#define PSI5S0_RCRA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0007080u)

/** \brief 84, Receiver Control Register A1 */
#define PSI5S0_RCRA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0007084u)

/** \brief 88, Receiver Control Register A2 */
#define PSI5S0_RCRA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0007088u)

/** \brief 8C, Receiver Control Register A3 */
#define PSI5S0_RCRA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF000708Cu)

/** \brief 90, Receiver Control Register A4 */
#define PSI5S0_RCRA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0007090u)

/** \brief 94, Receiver Control Register A5 */
#define PSI5S0_RCRA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0007094u)

/** \brief 98, Receiver Control Register A6 */
#define PSI5S0_RCRA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0007098u)

/** \brief 9C, Receiver Control Register A7 */
#define PSI5S0_RCRA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF000709Cu)

/** \brief A0, Receiver Control Register B0 */
#define PSI5S0_RCRB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070A0u)

/** \brief A4, Receiver Control Register B1 */
#define PSI5S0_RCRB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070A4u)

/** \brief A8, Receiver Control Register B2 */
#define PSI5S0_RCRB2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070A8u)

/** \brief AC, Receiver Control Register B3 */
#define PSI5S0_RCRB3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070ACu)

/** \brief B0, Receiver Control Register B4 */
#define PSI5S0_RCRB4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070B0u)

/** \brief B4, Receiver Control Register B5 */
#define PSI5S0_RCRB5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070B4u)

/** \brief B8, Receiver Control Register B6 */
#define PSI5S0_RCRB6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070B8u)

/** \brief BC, Receiver Control Register B7 */
#define PSI5S0_RCRB7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00070BCu)

/** \brief C0, Watchdog Timer Register 0 */
#define PSI5S0_WDT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070C0u)

/** \brief C4, Watchdog Timer Register 1 */
#define PSI5S0_WDT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070C4u)

/** \brief C8, Watchdog Timer Register 2 */
#define PSI5S0_WDT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070C8u)

/** \brief CC, Watchdog Timer Register 3 */
#define PSI5S0_WDT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070CCu)

/** \brief D0, Watchdog Timer Register 4 */
#define PSI5S0_WDT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070D0u)

/** \brief D4, Watchdog Timer Register 5 */
#define PSI5S0_WDT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070D4u)

/** \brief D8, Watchdog Timer Register 6 */
#define PSI5S0_WDT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070D8u)

/** \brief DC, Watchdog Timer Register 7 */
#define PSI5S0_WDT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00070DCu)

/** \brief E0, Timestamp Capture Register 0 */
#define PSI5S0_TSCR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070E0u)

/** \brief E4, Timestamp Capture Register 1 */
#define PSI5S0_TSCR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070E4u)

/** \brief E8, Timestamp Capture Register 2 */
#define PSI5S0_TSCR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070E8u)

/** \brief EC, Timestamp Capture Register 3 */
#define PSI5S0_TSCR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070ECu)

/** \brief F0, Timestamp Capture Register 4 */
#define PSI5S0_TSCR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070F0u)

/** \brief F4, Timestamp Capture Register 5 */
#define PSI5S0_TSCR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070F4u)

/** \brief F8, Timestamp Capture Register 6 */
#define PSI5S0_TSCR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070F8u)

/** \brief FC, Timestamp Capture Register 7 */
#define PSI5S0_TSCR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00070FCu)

/** \brief 100, Receive Status Register */
#define PSI5S0_RDS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RDS*)0xF0007100u)

/** \brief 104, Receive Data Register */
#define PSI5S0_RDR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RDR*)0xF0007104u)

/** \brief 108, Timestamp Mirror Register */
#define PSI5S0_TSM /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSM*)0xF0007108u)

/** \brief 10C, Target Address Register */
#define PSI5S0_TAR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TAR*)0xF000710Cu)

/** \brief 110, Base Address Register */
#define PSI5S0_BAR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_BAR*)0xF0007110u)

/** \brief 114, Pulse Generation Control Register 0 */
#define PSI5S0_PGC0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0007114u)

/** \brief 118, Pulse Generation Control Register 1 */
#define PSI5S0_PGC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0007118u)

/** \brief 11C, Pulse Generation Control Register 2 */
#define PSI5S0_PGC2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF000711Cu)

/** \brief 120, Pulse Generation Control Register 3 */
#define PSI5S0_PGC3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0007120u)

/** \brief 124, Pulse Generation Control Register 4 */
#define PSI5S0_PGC4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0007124u)

/** \brief 128, Pulse Generation Control Register 5 */
#define PSI5S0_PGC5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0007128u)

/** \brief 12C, Pulse Generation Control Register 6 */
#define PSI5S0_PGC6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF000712Cu)

/** \brief 130, Pulse Generation Control Register 7 */
#define PSI5S0_PGC7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0007130u)

/** \brief 134, Channel Trigger Value Register 0 */
#define PSI5S0_CTV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0007134u)

/** \brief 138, Channel Trigger Value Register 1 */
#define PSI5S0_CTV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0007138u)

/** \brief 13C, Channel Trigger Value Register 2 */
#define PSI5S0_CTV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF000713Cu)

/** \brief 140, Channel Trigger Value Register 3 */
#define PSI5S0_CTV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0007140u)

/** \brief 144, Channel Trigger Value Register 4 */
#define PSI5S0_CTV4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0007144u)

/** \brief 148, Channel Trigger Value Register 5 */
#define PSI5S0_CTV5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0007148u)

/** \brief 14C, Channel Trigger Value Register 6 */
#define PSI5S0_CTV6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF000714Cu)

/** \brief 150, Channel Trigger Value Register 7 */
#define PSI5S0_CTV7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0007150u)

/** \brief 154, Send Control Register 0 */
#define PSI5S0_SCR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0007154u)

/** \brief 158, Send Control Register 1 */
#define PSI5S0_SCR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0007158u)

/** \brief 15C, Send Control Register 2 */
#define PSI5S0_SCR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF000715Cu)

/** \brief 160, Send Control Register 3 */
#define PSI5S0_SCR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0007160u)

/** \brief 164, Send Control Register 4 */
#define PSI5S0_SCR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0007164u)

/** \brief 168, Send Control Register 5 */
#define PSI5S0_SCR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0007168u)

/** \brief 16C, Send Control Register 6 */
#define PSI5S0_SCR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF000716Cu)

/** \brief 170, Send Control Register 7 */
#define PSI5S0_SCR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0007170u)

/** \brief 174, Send Data Register 0 */
#define PSI5S0_SDR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0007174u)

/** \brief 178, Send Data Register 1 */
#define PSI5S0_SDR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0007178u)

/** \brief 17C, Send Data Register 2 */
#define PSI5S0_SDR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF000717Cu)

/** \brief 180, Send Data Register 3 */
#define PSI5S0_SDR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0007180u)

/** \brief 184, Send Data Register 4 */
#define PSI5S0_SDR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0007184u)

/** \brief 188, Send Data Register 5 */
#define PSI5S0_SDR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0007188u)

/** \brief 18C, Send Data Register 6 */
#define PSI5S0_SDR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF000718Cu)

/** \brief 190, Send Data Register 7 */
#define PSI5S0_SDR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0007190u)

/** \brief 194, CPU Direct Write Register */
#define PSI5S0_CDW /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CDW*)0xF0007194u)

/** \brief 198, Control Register */
#define PSI5S0_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CON*)0xF0007198u)

/** \brief 19C, Baud Rate Timer/Reload Register */
#define PSI5S0_BG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_BG*)0xF000719Cu)

/** \brief 1A0, Fractional Divider Register */
#define PSI5S0_FDV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDV*)0xF00071A0u)

/** \brief 1A4, Fractional Divider for Output CLK Register */
#define PSI5S0_FDO /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDO*)0xF00071A4u)

/** \brief 1A8, Transmit Buffer Register */
#define PSI5S0_TBUF /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TBUF*)0xF00071A8u)

/** \brief 1AC, Receive Buffer Register */
#define PSI5S0_RBUF /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RBUF*)0xF00071ACu)

/** \brief 1B0, Write Hardware Bits Control Register */
#define PSI5S0_WHBCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WHBCON*)0xF00071B0u)

/** \brief 1B4, Interrupt Status Register 0 */
#define PSI5S0_INTSTAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071B4u)

/** \brief 1B8, Interrupt Status Register 1 */
#define PSI5S0_INTSTAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071B8u)

/** \brief 1BC, Interrupt Status Register 2 */
#define PSI5S0_INTSTAT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071BCu)

/** \brief 1C0, Interrupt Status Register 3 */
#define PSI5S0_INTSTAT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071C0u)

/** \brief 1C4, Interrupt Status Register 4 */
#define PSI5S0_INTSTAT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071C4u)

/** \brief 1C8, Interrupt Status Register 5 */
#define PSI5S0_INTSTAT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071C8u)

/** \brief 1CC, Interrupt Status Register 6 */
#define PSI5S0_INTSTAT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071CCu)

/** \brief 1D0, Interrupt Status Register 7 */
#define PSI5S0_INTSTAT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00071D0u)

/** \brief 1D4, Interrupt Set Register 0 */
#define PSI5S0_INTSET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071D4u)

/** \brief 1D8, Interrupt Set Register 1 */
#define PSI5S0_INTSET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071D8u)

/** \brief 1DC, Interrupt Set Register 2 */
#define PSI5S0_INTSET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071DCu)

/** \brief 1E0, Interrupt Set Register 3 */
#define PSI5S0_INTSET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071E0u)

/** \brief 1E4, Interrupt Set Register 4 */
#define PSI5S0_INTSET4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071E4u)

/** \brief 1E8, Interrupt Set Register 5 */
#define PSI5S0_INTSET5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071E8u)

/** \brief 1EC, Interrupt Set Register 6 */
#define PSI5S0_INTSET6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071ECu)

/** \brief 1F0, Interrupt Set Register 7 */
#define PSI5S0_INTSET7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00071F0u)

/** \brief 1F4, Interrupt Clear Register 0 */
#define PSI5S0_INTCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF00071F4u)

/** \brief 1F8, Interrupt Clear Register 1 */
#define PSI5S0_INTCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF00071F8u)

/** \brief 1FC, Interrupt Clear Register 2 */
#define PSI5S0_INTCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF00071FCu)

/** \brief 200, Interrupt Clear Register 3 */
#define PSI5S0_INTCLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0007200u)

/** \brief 204, Interrupt Clear Register 4 */
#define PSI5S0_INTCLR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0007204u)

/** \brief 208, Interrupt Clear Register 5 */
#define PSI5S0_INTCLR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0007208u)

/** \brief 20C, Interrupt Clear Register 6 */
#define PSI5S0_INTCLR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF000720Cu)

/** \brief 210, Interrupt Clear Register 7 */
#define PSI5S0_INTCLR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0007210u)

/** \brief 214, Interrupt Enable Register 0 */
#define PSI5S0_INTEN0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0007214u)

/** \brief 218, Interrupt Enable Register 1 */
#define PSI5S0_INTEN1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0007218u)

/** \brief 21C, Interrupt Enable Register 2 */
#define PSI5S0_INTEN2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF000721Cu)

/** \brief 220, Interrupt Enable Register 3 */
#define PSI5S0_INTEN3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0007220u)

/** \brief 224, Interrupt Enable Register 4 */
#define PSI5S0_INTEN4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0007224u)

/** \brief 228, Interrupt Enable Register 5 */
#define PSI5S0_INTEN5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0007228u)

/** \brief 22C, Interrupt Enable Register 6 */
#define PSI5S0_INTEN6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF000722Cu)

/** \brief 230, Interrupt Enable Register 7 */
#define PSI5S0_INTEN7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0007230u)

/** \brief 234, Interrupt Node Pointer Register 0 */
#define PSI5S0_INP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0007234u)

/** \brief 238, Interrupt Node Pointer Register 1 */
#define PSI5S0_INP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0007238u)

/** \brief 23C, Interrupt Node Pointer Register 2 */
#define PSI5S0_INP2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF000723Cu)

/** \brief 240, Interrupt Node Pointer Register 3 */
#define PSI5S0_INP3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0007240u)

/** \brief 244, Interrupt Node Pointer Register 4 */
#define PSI5S0_INP4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0007244u)

/** \brief 248, Interrupt Node Pointer Register 5 */
#define PSI5S0_INP5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0007248u)

/** \brief 24C, Interrupt Node Pointer Register 6 */
#define PSI5S0_INP6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF000724Cu)

/** \brief 250, Interrupt Node Pointer Register 7 */
#define PSI5S0_INP7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0007250u)

/** \brief 254, Interrupt Overview Register */
#define PSI5S0_INTOV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTOV*)0xF0007254u)

/** \brief 258, Interrupt Status Register Global */
#define PSI5S0_INTSTATG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTATG*)0xF0007258u)

/** \brief 25C, Interrupt Set Register Global */
#define PSI5S0_INTSETG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSETG*)0xF000725Cu)

/** \brief 260, Interrupt Clear Register Global */
#define PSI5S0_INTCLRG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLRG*)0xF0007260u)

/** \brief 264, Interrupt Enable Register Global */
#define PSI5S0_INTENG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTENG*)0xF0007264u)

/** \brief 268, Interrupt Node Pointer Register Global */
#define PSI5S0_INPG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INPG*)0xF0007268u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Psi5s_Registers_Cfg_Psi5s1
 * \{  */
/** \brief 0, Clock Control Register */
#define PSI5S1_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CLC*)0xF0008000u)

/** \brief 4, OCDS Control and Status Register */
#define PSI5S1_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_OCS*)0xF0008004u)

/** \brief 8, Module Identification Register */
#define PSI5S1_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ID*)0xF0008008u)

/** \brief C, Reset Control Register A */
#define PSI5S1_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RST_CTRLA*)0xF000800Cu)

/** \brief 10, Reset Control Register B */
#define PSI5S1_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RST_CTRLB*)0xF0008010u)

/** \brief 14, Reset Status Register */
#define PSI5S1_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RST_STAT*)0xF0008014u)

/** \brief 20, PROT Register Endinit */
#define PSI5S1_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PROT*)0xF0008020u)

/** \brief 24, PROT Register Safe Endinit */
#define PSI5S1_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PROT*)0xF0008024u)

/** \brief 40, Write access enable register A */
#define PSI5S1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_WRA*)0xF0008040u)

/** \brief 44, Write access enable register B */
#define PSI5S1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_WRB_FPI*)0xF0008044u)

/** \brief 48, Read access enable register A */
#define PSI5S1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_RDA*)0xF0008048u)

/** \brief 4C, Read access enable register B */
#define PSI5S1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_RDB_FPI*)0xF000804Cu)

/** \brief 50, VM access enable register */
#define PSI5S1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_VM*)0xF0008050u)

/** \brief 54, PRS access enable register */
#define PSI5S1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_ACCEN_PRS*)0xF0008054u)

/** \brief 60, Fractional Divider Register */
#define PSI5S1_FDR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDR*)0xF0008060u)

/** \brief 64, Fractional Divider Register for Timestamp */
#define PSI5S1_FDRT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDRT*)0xF0008064u)

/** \brief 68, Timestamp Count Register A */
#define PSI5S1_TSCNTA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCNTA*)0xF0008068u)

/** \brief 6C, Timestamp Count Register B */
#define PSI5S1_TSCNTB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCNTB*)0xF000806Cu)

/** \brief 70, Global Control Register */
#define PSI5S1_GCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_GCR*)0xF0008070u)

/** \brief 74, Number of Frames Control Register */
#define PSI5S1_NFC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_NFC*)0xF0008074u)

/** \brief 78, Frame Counter Register */
#define PSI5S1_FCNT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FCNT*)0xF0008078u)

/** \brief 7C, Input and Output Control Register */
#define PSI5S1_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_IOCR*)0xF000807Cu)

/** \brief 80, Receiver Control Register A0 */
#define PSI5S1_RCRA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0008080u)

/** \brief 84, Receiver Control Register A1 */
#define PSI5S1_RCRA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0008084u)

/** \brief 88, Receiver Control Register A2 */
#define PSI5S1_RCRA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0008088u)

/** \brief 8C, Receiver Control Register A3 */
#define PSI5S1_RCRA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF000808Cu)

/** \brief 90, Receiver Control Register A4 */
#define PSI5S1_RCRA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0008090u)

/** \brief 94, Receiver Control Register A5 */
#define PSI5S1_RCRA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0008094u)

/** \brief 98, Receiver Control Register A6 */
#define PSI5S1_RCRA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF0008098u)

/** \brief 9C, Receiver Control Register A7 */
#define PSI5S1_RCRA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRA*)0xF000809Cu)

/** \brief A0, Receiver Control Register B0 */
#define PSI5S1_RCRB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080A0u)

/** \brief A4, Receiver Control Register B1 */
#define PSI5S1_RCRB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080A4u)

/** \brief A8, Receiver Control Register B2 */
#define PSI5S1_RCRB2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080A8u)

/** \brief AC, Receiver Control Register B3 */
#define PSI5S1_RCRB3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080ACu)

/** \brief B0, Receiver Control Register B4 */
#define PSI5S1_RCRB4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080B0u)

/** \brief B4, Receiver Control Register B5 */
#define PSI5S1_RCRB5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080B4u)

/** \brief B8, Receiver Control Register B6 */
#define PSI5S1_RCRB6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080B8u)

/** \brief BC, Receiver Control Register B7 */
#define PSI5S1_RCRB7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RCRB*)0xF00080BCu)

/** \brief C0, Watchdog Timer Register 0 */
#define PSI5S1_WDT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080C0u)

/** \brief C4, Watchdog Timer Register 1 */
#define PSI5S1_WDT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080C4u)

/** \brief C8, Watchdog Timer Register 2 */
#define PSI5S1_WDT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080C8u)

/** \brief CC, Watchdog Timer Register 3 */
#define PSI5S1_WDT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080CCu)

/** \brief D0, Watchdog Timer Register 4 */
#define PSI5S1_WDT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080D0u)

/** \brief D4, Watchdog Timer Register 5 */
#define PSI5S1_WDT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080D4u)

/** \brief D8, Watchdog Timer Register 6 */
#define PSI5S1_WDT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080D8u)

/** \brief DC, Watchdog Timer Register 7 */
#define PSI5S1_WDT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WDT*)0xF00080DCu)

/** \brief E0, Timestamp Capture Register 0 */
#define PSI5S1_TSCR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080E0u)

/** \brief E4, Timestamp Capture Register 1 */
#define PSI5S1_TSCR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080E4u)

/** \brief E8, Timestamp Capture Register 2 */
#define PSI5S1_TSCR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080E8u)

/** \brief EC, Timestamp Capture Register 3 */
#define PSI5S1_TSCR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080ECu)

/** \brief F0, Timestamp Capture Register 4 */
#define PSI5S1_TSCR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080F0u)

/** \brief F4, Timestamp Capture Register 5 */
#define PSI5S1_TSCR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080F4u)

/** \brief F8, Timestamp Capture Register 6 */
#define PSI5S1_TSCR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080F8u)

/** \brief FC, Timestamp Capture Register 7 */
#define PSI5S1_TSCR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSCR*)0xF00080FCu)

/** \brief 100, Receive Status Register */
#define PSI5S1_RDS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RDS*)0xF0008100u)

/** \brief 104, Receive Data Register */
#define PSI5S1_RDR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RDR*)0xF0008104u)

/** \brief 108, Timestamp Mirror Register */
#define PSI5S1_TSM /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TSM*)0xF0008108u)

/** \brief 10C, Target Address Register */
#define PSI5S1_TAR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TAR*)0xF000810Cu)

/** \brief 110, Base Address Register */
#define PSI5S1_BAR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_BAR*)0xF0008110u)

/** \brief 114, Pulse Generation Control Register 0 */
#define PSI5S1_PGC0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0008114u)

/** \brief 118, Pulse Generation Control Register 1 */
#define PSI5S1_PGC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0008118u)

/** \brief 11C, Pulse Generation Control Register 2 */
#define PSI5S1_PGC2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF000811Cu)

/** \brief 120, Pulse Generation Control Register 3 */
#define PSI5S1_PGC3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0008120u)

/** \brief 124, Pulse Generation Control Register 4 */
#define PSI5S1_PGC4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0008124u)

/** \brief 128, Pulse Generation Control Register 5 */
#define PSI5S1_PGC5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0008128u)

/** \brief 12C, Pulse Generation Control Register 6 */
#define PSI5S1_PGC6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF000812Cu)

/** \brief 130, Pulse Generation Control Register 7 */
#define PSI5S1_PGC7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_PGC*)0xF0008130u)

/** \brief 134, Channel Trigger Value Register 0 */
#define PSI5S1_CTV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0008134u)

/** \brief 138, Channel Trigger Value Register 1 */
#define PSI5S1_CTV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0008138u)

/** \brief 13C, Channel Trigger Value Register 2 */
#define PSI5S1_CTV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF000813Cu)

/** \brief 140, Channel Trigger Value Register 3 */
#define PSI5S1_CTV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0008140u)

/** \brief 144, Channel Trigger Value Register 4 */
#define PSI5S1_CTV4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0008144u)

/** \brief 148, Channel Trigger Value Register 5 */
#define PSI5S1_CTV5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0008148u)

/** \brief 14C, Channel Trigger Value Register 6 */
#define PSI5S1_CTV6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF000814Cu)

/** \brief 150, Channel Trigger Value Register 7 */
#define PSI5S1_CTV7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CTV*)0xF0008150u)

/** \brief 154, Send Control Register 0 */
#define PSI5S1_SCR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0008154u)

/** \brief 158, Send Control Register 1 */
#define PSI5S1_SCR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0008158u)

/** \brief 15C, Send Control Register 2 */
#define PSI5S1_SCR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF000815Cu)

/** \brief 160, Send Control Register 3 */
#define PSI5S1_SCR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0008160u)

/** \brief 164, Send Control Register 4 */
#define PSI5S1_SCR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0008164u)

/** \brief 168, Send Control Register 5 */
#define PSI5S1_SCR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0008168u)

/** \brief 16C, Send Control Register 6 */
#define PSI5S1_SCR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF000816Cu)

/** \brief 170, Send Control Register 7 */
#define PSI5S1_SCR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SCR*)0xF0008170u)

/** \brief 174, Send Data Register 0 */
#define PSI5S1_SDR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0008174u)

/** \brief 178, Send Data Register 1 */
#define PSI5S1_SDR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0008178u)

/** \brief 17C, Send Data Register 2 */
#define PSI5S1_SDR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF000817Cu)

/** \brief 180, Send Data Register 3 */
#define PSI5S1_SDR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0008180u)

/** \brief 184, Send Data Register 4 */
#define PSI5S1_SDR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0008184u)

/** \brief 188, Send Data Register 5 */
#define PSI5S1_SDR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0008188u)

/** \brief 18C, Send Data Register 6 */
#define PSI5S1_SDR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF000818Cu)

/** \brief 190, Send Data Register 7 */
#define PSI5S1_SDR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_SDR*)0xF0008190u)

/** \brief 194, CPU Direct Write Register */
#define PSI5S1_CDW /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CDW*)0xF0008194u)

/** \brief 198, Control Register */
#define PSI5S1_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_CON*)0xF0008198u)

/** \brief 19C, Baud Rate Timer/Reload Register */
#define PSI5S1_BG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_BG*)0xF000819Cu)

/** \brief 1A0, Fractional Divider Register */
#define PSI5S1_FDV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDV*)0xF00081A0u)

/** \brief 1A4, Fractional Divider for Output CLK Register */
#define PSI5S1_FDO /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_FDO*)0xF00081A4u)

/** \brief 1A8, Transmit Buffer Register */
#define PSI5S1_TBUF /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_TBUF*)0xF00081A8u)

/** \brief 1AC, Receive Buffer Register */
#define PSI5S1_RBUF /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_RBUF*)0xF00081ACu)

/** \brief 1B0, Write Hardware Bits Control Register */
#define PSI5S1_WHBCON /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_WHBCON*)0xF00081B0u)

/** \brief 1B4, Interrupt Status Register 0 */
#define PSI5S1_INTSTAT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081B4u)

/** \brief 1B8, Interrupt Status Register 1 */
#define PSI5S1_INTSTAT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081B8u)

/** \brief 1BC, Interrupt Status Register 2 */
#define PSI5S1_INTSTAT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081BCu)

/** \brief 1C0, Interrupt Status Register 3 */
#define PSI5S1_INTSTAT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081C0u)

/** \brief 1C4, Interrupt Status Register 4 */
#define PSI5S1_INTSTAT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081C4u)

/** \brief 1C8, Interrupt Status Register 5 */
#define PSI5S1_INTSTAT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081C8u)

/** \brief 1CC, Interrupt Status Register 6 */
#define PSI5S1_INTSTAT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081CCu)

/** \brief 1D0, Interrupt Status Register 7 */
#define PSI5S1_INTSTAT7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTAT*)0xF00081D0u)

/** \brief 1D4, Interrupt Set Register 0 */
#define PSI5S1_INTSET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081D4u)

/** \brief 1D8, Interrupt Set Register 1 */
#define PSI5S1_INTSET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081D8u)

/** \brief 1DC, Interrupt Set Register 2 */
#define PSI5S1_INTSET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081DCu)

/** \brief 1E0, Interrupt Set Register 3 */
#define PSI5S1_INTSET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081E0u)

/** \brief 1E4, Interrupt Set Register 4 */
#define PSI5S1_INTSET4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081E4u)

/** \brief 1E8, Interrupt Set Register 5 */
#define PSI5S1_INTSET5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081E8u)

/** \brief 1EC, Interrupt Set Register 6 */
#define PSI5S1_INTSET6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081ECu)

/** \brief 1F0, Interrupt Set Register 7 */
#define PSI5S1_INTSET7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSET*)0xF00081F0u)

/** \brief 1F4, Interrupt Clear Register 0 */
#define PSI5S1_INTCLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF00081F4u)

/** \brief 1F8, Interrupt Clear Register 1 */
#define PSI5S1_INTCLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF00081F8u)

/** \brief 1FC, Interrupt Clear Register 2 */
#define PSI5S1_INTCLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF00081FCu)

/** \brief 200, Interrupt Clear Register 3 */
#define PSI5S1_INTCLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0008200u)

/** \brief 204, Interrupt Clear Register 4 */
#define PSI5S1_INTCLR4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0008204u)

/** \brief 208, Interrupt Clear Register 5 */
#define PSI5S1_INTCLR5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0008208u)

/** \brief 20C, Interrupt Clear Register 6 */
#define PSI5S1_INTCLR6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF000820Cu)

/** \brief 210, Interrupt Clear Register 7 */
#define PSI5S1_INTCLR7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLR*)0xF0008210u)

/** \brief 214, Interrupt Enable Register 0 */
#define PSI5S1_INTEN0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0008214u)

/** \brief 218, Interrupt Enable Register 1 */
#define PSI5S1_INTEN1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0008218u)

/** \brief 21C, Interrupt Enable Register 2 */
#define PSI5S1_INTEN2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF000821Cu)

/** \brief 220, Interrupt Enable Register 3 */
#define PSI5S1_INTEN3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0008220u)

/** \brief 224, Interrupt Enable Register 4 */
#define PSI5S1_INTEN4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0008224u)

/** \brief 228, Interrupt Enable Register 5 */
#define PSI5S1_INTEN5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0008228u)

/** \brief 22C, Interrupt Enable Register 6 */
#define PSI5S1_INTEN6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF000822Cu)

/** \brief 230, Interrupt Enable Register 7 */
#define PSI5S1_INTEN7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTEN*)0xF0008230u)

/** \brief 234, Interrupt Node Pointer Register 0 */
#define PSI5S1_INP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0008234u)

/** \brief 238, Interrupt Node Pointer Register 1 */
#define PSI5S1_INP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0008238u)

/** \brief 23C, Interrupt Node Pointer Register 2 */
#define PSI5S1_INP2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF000823Cu)

/** \brief 240, Interrupt Node Pointer Register 3 */
#define PSI5S1_INP3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0008240u)

/** \brief 244, Interrupt Node Pointer Register 4 */
#define PSI5S1_INP4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0008244u)

/** \brief 248, Interrupt Node Pointer Register 5 */
#define PSI5S1_INP5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0008248u)

/** \brief 24C, Interrupt Node Pointer Register 6 */
#define PSI5S1_INP6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF000824Cu)

/** \brief 250, Interrupt Node Pointer Register 7 */
#define PSI5S1_INP7 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INP*)0xF0008250u)

/** \brief 254, Interrupt Overview Register */
#define PSI5S1_INTOV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTOV*)0xF0008254u)

/** \brief 258, Interrupt Status Register Global */
#define PSI5S1_INTSTATG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSTATG*)0xF0008258u)

/** \brief 25C, Interrupt Set Register Global */
#define PSI5S1_INTSETG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTSETG*)0xF000825Cu)

/** \brief 260, Interrupt Clear Register Global */
#define PSI5S1_INTCLRG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTCLRG*)0xF0008260u)

/** \brief 264, Interrupt Enable Register Global */
#define PSI5S1_INTENG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INTENG*)0xF0008264u)

/** \brief 268, Interrupt Node Pointer Register Global */
#define PSI5S1_INPG /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5S_INPG*)0xF0008268u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXPSI5S_REG_H */
