/**
 * \file IfxPsi5_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_PSI5/V0.2.3.1.0
 * Specification: latest @ 2026-07-03 instance sheet @ MC_A3G_HWDDSOC_FUNCTIONAL_INSTANCE_SHEET/V6.2.1.1.0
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
 * \defgroup IfxSfr_Psi5_Registers_Cfg Psi5 address
 * \ingroup IfxSfr_Psi5_Registers
 * 
 * \defgroup IfxSfr_Psi5_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Psi5_Registers_Cfg
 *
 * \defgroup IfxSfr_Psi5_Registers_Cfg_Psi5 2-PSI5
 * \ingroup IfxSfr_Psi5_Registers_Cfg
 *
 *
 */
#ifndef IFXPSI5_REG_H
#define IFXPSI5_REG_H 1
/******************************************************************************/
#include "IfxPsi5_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Psi5_Registers_Cfg_BaseAddress
 * \{  */

/** \brief PSI5 object */
#define MODULE_PSI5 /*lint --e(923, 9078)*/ ((*(Ifx_PSI5*)0xF0005000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Psi5_Registers_Cfg_Psi5
 * \{  */
/** \brief 0, Clock Control Register */
#define PSI5_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CLC*)0xF0005000u)

/** \brief 4, OCDS Control and Status Register */
#define PSI5_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_OCS*)0xF0005004u)

/** \brief 8, Module Identification Register */
#define PSI5_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ID*)0xF0005008u)

/** \brief C, Reset Control Register A */
#define PSI5_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RST_CTRLA*)0xF000500Cu)

/** \brief 10, Reset Control Register B */
#define PSI5_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RST_CTRLB*)0xF0005010u)

/** \brief 14, Reset Status Register */
#define PSI5_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RST_STAT*)0xF0005014u)

/** \brief 20, PROT Register Endinit */
#define PSI5_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_PROT*)0xF0005020u)

/** \brief 24, PROT Register Safe Endinit */
#define PSI5_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_PROT*)0xF0005024u)

/** \brief 40, Write access enable register A */
#define PSI5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ACCEN_WRA*)0xF0005040u)

/** \brief 44, Write access enable register B */
#define PSI5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ACCEN_WRB_FPI*)0xF0005044u)

/** \brief 48, Read access enable register A */
#define PSI5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ACCEN_RDA*)0xF0005048u)

/** \brief 4C, Read access enable register B */
#define PSI5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ACCEN_RDB_FPI*)0xF000504Cu)

/** \brief 50, VM access enable register */
#define PSI5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ACCEN_VM*)0xF0005050u)

/** \brief 54, PRS access enable register */
#define PSI5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_ACCEN_PRS*)0xF0005054u)

/** \brief 60, Fractional Divider Register */
#define PSI5_FDR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_FDR*)0xF0005060u)

/** \brief 64, Fractional Divider Register for Lower Bit Rate */
#define PSI5_FDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_FDRL*)0xF0005064u)

/** \brief 68, Fractional Divider Register for Higher Bit Rate */
#define PSI5_FDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_FDRH*)0xF0005068u)

/** \brief 6C, Fractional Divider Register for Timestamp */
#define PSI5_FDRT /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_FDRT*)0xF000506Cu)

/** \brief 70, Timestamp Register A */
#define PSI5_TSRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TSRA*)0xF0005070u)

/** \brief 74, Timestamp Register B */
#define PSI5_TSRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TSRB*)0xF0005074u)

/** \brief 78, Timestamp Register C */
#define PSI5_TSRC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TSRC*)0xF0005078u)

/** \brief 80, Global Control Register */
#define PSI5_GCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_GCR*)0xF0005080u)

/** \brief 84, Input and Output Control Register 0 */
#define PSI5_CH0_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_IOCR*)0xF0005084u)
/** Alias (User Manual Name) for PSI5_CH0_IOCR */
#define PSI5_IOCR0 (PSI5_CH0_IOCR)

/** \brief 88, Receiver Control Register A 0 */
#define PSI5_CH0_RCRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRA*)0xF0005088u)
/** Alias (User Manual Name) for PSI5_CH0_RCRA */
#define PSI5_RCRA0 (PSI5_CH0_RCRA)

/** \brief 8C, Receiver Control Register B 0 */
#define PSI5_CH0_RCRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRB*)0xF000508Cu)
/** Alias (User Manual Name) for PSI5_CH0_RCRB */
#define PSI5_RCRB0 (PSI5_CH0_RCRB)

/** \brief 90, Receiver Control Register C 0 */
#define PSI5_CH0_RCRC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRC*)0xF0005090u)
/** Alias (User Manual Name) for PSI5_CH0_RCRC */
#define PSI5_RCRC0 (PSI5_CH0_RCRC)

/** \brief 94, Watchdog Timer Register 00 */
#define PSI5_CH0_WDT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005094u)
/** Alias (User Manual Name) for PSI5_CH0_WDT0 */
#define PSI5_WDT00 (PSI5_CH0_WDT0)

/** \brief 98, Watchdog Timer Register 01 */
#define PSI5_CH0_WDT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005098u)
/** Alias (User Manual Name) for PSI5_CH0_WDT1 */
#define PSI5_WDT01 (PSI5_CH0_WDT1)

/** \brief 9C, Watchdog Timer Register 02 */
#define PSI5_CH0_WDT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF000509Cu)
/** Alias (User Manual Name) for PSI5_CH0_WDT2 */
#define PSI5_WDT02 (PSI5_CH0_WDT2)

/** \brief A0, Watchdog Timer Register 03 */
#define PSI5_CH0_WDT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00050A0u)
/** Alias (User Manual Name) for PSI5_CH0_WDT3 */
#define PSI5_WDT03 (PSI5_CH0_WDT3)

/** \brief A4, Watchdog Timer Register 04 */
#define PSI5_CH0_WDT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00050A4u)
/** Alias (User Manual Name) for PSI5_CH0_WDT4 */
#define PSI5_WDT04 (PSI5_CH0_WDT4)

/** \brief A8, Watchdog Timer Register 05 */
#define PSI5_CH0_WDT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00050A8u)
/** Alias (User Manual Name) for PSI5_CH0_WDT5 */
#define PSI5_WDT05 (PSI5_CH0_WDT5)

/** \brief AC, Watchdog Timer Register 06 */
#define PSI5_CH0_WDT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00050ACu)
/** Alias (User Manual Name) for PSI5_CH0_WDT6 */
#define PSI5_WDT06 (PSI5_CH0_WDT6)

/** \brief B0, Receive Status Register 0 */
#define PSI5_CH0_RSR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RSR*)0xF00050B0u)
/** Alias (User Manual Name) for PSI5_CH0_RSR */
#define PSI5_RSR0 (PSI5_CH0_RSR)

/** \brief B4, Serial Data and Status Register 00 */
#define PSI5_CH0_SDS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00050B4u)
/** Alias (User Manual Name) for PSI5_CH0_SDS0 */
#define PSI5_SDS00 (PSI5_CH0_SDS0)

/** \brief B8, Serial Data and Status Register 01 */
#define PSI5_CH0_SDS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00050B8u)
/** Alias (User Manual Name) for PSI5_CH0_SDS1 */
#define PSI5_SDS01 (PSI5_CH0_SDS1)

/** \brief BC, Serial Data and Status Register 02 */
#define PSI5_CH0_SDS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00050BCu)
/** Alias (User Manual Name) for PSI5_CH0_SDS2 */
#define PSI5_SDS02 (PSI5_CH0_SDS2)

/** \brief C0, Serial Data and Status Register 03 */
#define PSI5_CH0_SDS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00050C0u)
/** Alias (User Manual Name) for PSI5_CH0_SDS3 */
#define PSI5_SDS03 (PSI5_CH0_SDS3)

/** \brief C4, Serial Data and Status Register 04 */
#define PSI5_CH0_SDS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00050C4u)
/** Alias (User Manual Name) for PSI5_CH0_SDS4 */
#define PSI5_SDS04 (PSI5_CH0_SDS4)

/** \brief C8, Serial Data and Status Register 05 */
#define PSI5_CH0_SDS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00050C8u)
/** Alias (User Manual Name) for PSI5_CH0_SDS5 */
#define PSI5_SDS05 (PSI5_CH0_SDS5)

/** \brief CC, Start of Pulse Timestamp Capture Register 0 */
#define PSI5_CH0_SPTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SPTSC*)0xF00050CCu)
/** Alias (User Manual Name) for PSI5_CH0_SPTSC */
#define PSI5_SPTSC0 (PSI5_CH0_SPTSC)

/** \brief D0, Start of Frame Timestamp Capture Register 0 */
#define PSI5_CH0_SFTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SFTSC*)0xF00050D0u)
/** Alias (User Manual Name) for PSI5_CH0_SFTSC */
#define PSI5_SFTSC0 (PSI5_CH0_SFTSC)

/** \brief D4, Receive Data Register Low 0 */
#define PSI5_CH0_RDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRL*)0xF00050D4u)
/** Alias (User Manual Name) for PSI5_CH0_RDRL */
#define PSI5_RDRL0 (PSI5_CH0_RDRL)

/** \brief D8, Receive Data Register High 0 */
#define PSI5_CH0_RDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRH*)0xF00050D8u)
/** Alias (User Manual Name) for PSI5_CH0_RDRH */
#define PSI5_RDRH0 (PSI5_CH0_RDRH)

/** \brief DC, Pulse Generation Control Register 0 */
#define PSI5_CH0_PGC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_PGC*)0xF00050DCu)
/** Alias (User Manual Name) for PSI5_CH0_PGC */
#define PSI5_PGC0 (PSI5_CH0_PGC)

/** \brief E0, Channel Trigger Value Register 0 */
#define PSI5_CH0_CTV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_CTV*)0xF00050E0u)
/** Alias (User Manual Name) for PSI5_CH0_CTV */
#define PSI5_CTV0 (PSI5_CH0_CTV)

/** \brief E4, Send Control Register 0 */
#define PSI5_CH0_SCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SCR*)0xF00050E4u)
/** Alias (User Manual Name) for PSI5_CH0_SCR */
#define PSI5_SCR0 (PSI5_CH0_SCR)

/** \brief E8, Send Data Register Low 0 */
#define PSI5_CH0_SDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRL*)0xF00050E8u)
/** Alias (User Manual Name) for PSI5_CH0_SDRL */
#define PSI5_SDRL0 (PSI5_CH0_SDRL)

/** \brief EC, Send Data Register High 0 */
#define PSI5_CH0_SDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRH*)0xF00050ECu)
/** Alias (User Manual Name) for PSI5_CH0_SDRH */
#define PSI5_SDRH0 (PSI5_CH0_SDRH)

/** \brief F0, Send Shift Register Low 0 */
#define PSI5_CH0_SSRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRL*)0xF00050F0u)
/** Alias (User Manual Name) for PSI5_CH0_SSRL */
#define PSI5_SSRL0 (PSI5_CH0_SSRL)

/** \brief F4, Send Shift Register High 0 */
#define PSI5_CH0_SSRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRH*)0xF00050F4u)
/** Alias (User Manual Name) for PSI5_CH0_SSRH */
#define PSI5_SSRH0 (PSI5_CH0_SSRH)

/** \brief F8, Send Output Register Low 0 */
#define PSI5_CH0_SORL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORL*)0xF00050F8u)
/** Alias (User Manual Name) for PSI5_CH0_SORL */
#define PSI5_SORL0 (PSI5_CH0_SORL)

/** \brief FC, Send Output Register High 0 */
#define PSI5_CH0_SORH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORH*)0xF00050FCu)
/** Alias (User Manual Name) for PSI5_CH0_SORH */
#define PSI5_SORH0 (PSI5_CH0_SORH)

/** \brief 114, Input and Output Control Register 1 */
#define PSI5_CH1_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_IOCR*)0xF0005114u)
/** Alias (User Manual Name) for PSI5_CH1_IOCR */
#define PSI5_IOCR1 (PSI5_CH1_IOCR)

/** \brief 118, Receiver Control Register A 1 */
#define PSI5_CH1_RCRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRA*)0xF0005118u)
/** Alias (User Manual Name) for PSI5_CH1_RCRA */
#define PSI5_RCRA1 (PSI5_CH1_RCRA)

/** \brief 11C, Receiver Control Register B 1 */
#define PSI5_CH1_RCRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRB*)0xF000511Cu)
/** Alias (User Manual Name) for PSI5_CH1_RCRB */
#define PSI5_RCRB1 (PSI5_CH1_RCRB)

/** \brief 120, Receiver Control Register C 1 */
#define PSI5_CH1_RCRC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRC*)0xF0005120u)
/** Alias (User Manual Name) for PSI5_CH1_RCRC */
#define PSI5_RCRC1 (PSI5_CH1_RCRC)

/** \brief 124, Watchdog Timer Register 10 */
#define PSI5_CH1_WDT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005124u)
/** Alias (User Manual Name) for PSI5_CH1_WDT0 */
#define PSI5_WDT10 (PSI5_CH1_WDT0)

/** \brief 128, Watchdog Timer Register 11 */
#define PSI5_CH1_WDT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005128u)
/** Alias (User Manual Name) for PSI5_CH1_WDT1 */
#define PSI5_WDT11 (PSI5_CH1_WDT1)

/** \brief 12C, Watchdog Timer Register 12 */
#define PSI5_CH1_WDT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF000512Cu)
/** Alias (User Manual Name) for PSI5_CH1_WDT2 */
#define PSI5_WDT12 (PSI5_CH1_WDT2)

/** \brief 130, Watchdog Timer Register 13 */
#define PSI5_CH1_WDT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005130u)
/** Alias (User Manual Name) for PSI5_CH1_WDT3 */
#define PSI5_WDT13 (PSI5_CH1_WDT3)

/** \brief 134, Watchdog Timer Register 14 */
#define PSI5_CH1_WDT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005134u)
/** Alias (User Manual Name) for PSI5_CH1_WDT4 */
#define PSI5_WDT14 (PSI5_CH1_WDT4)

/** \brief 138, Watchdog Timer Register 15 */
#define PSI5_CH1_WDT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005138u)
/** Alias (User Manual Name) for PSI5_CH1_WDT5 */
#define PSI5_WDT15 (PSI5_CH1_WDT5)

/** \brief 13C, Watchdog Timer Register 16 */
#define PSI5_CH1_WDT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF000513Cu)
/** Alias (User Manual Name) for PSI5_CH1_WDT6 */
#define PSI5_WDT16 (PSI5_CH1_WDT6)

/** \brief 140, Receive Status Register 1 */
#define PSI5_CH1_RSR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RSR*)0xF0005140u)
/** Alias (User Manual Name) for PSI5_CH1_RSR */
#define PSI5_RSR1 (PSI5_CH1_RSR)

/** \brief 144, Serial Data and Status Register 10 */
#define PSI5_CH1_SDS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005144u)
/** Alias (User Manual Name) for PSI5_CH1_SDS0 */
#define PSI5_SDS10 (PSI5_CH1_SDS0)

/** \brief 148, Serial Data and Status Register 11 */
#define PSI5_CH1_SDS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005148u)
/** Alias (User Manual Name) for PSI5_CH1_SDS1 */
#define PSI5_SDS11 (PSI5_CH1_SDS1)

/** \brief 14C, Serial Data and Status Register 12 */
#define PSI5_CH1_SDS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF000514Cu)
/** Alias (User Manual Name) for PSI5_CH1_SDS2 */
#define PSI5_SDS12 (PSI5_CH1_SDS2)

/** \brief 150, Serial Data and Status Register 13 */
#define PSI5_CH1_SDS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005150u)
/** Alias (User Manual Name) for PSI5_CH1_SDS3 */
#define PSI5_SDS13 (PSI5_CH1_SDS3)

/** \brief 154, Serial Data and Status Register 14 */
#define PSI5_CH1_SDS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005154u)
/** Alias (User Manual Name) for PSI5_CH1_SDS4 */
#define PSI5_SDS14 (PSI5_CH1_SDS4)

/** \brief 158, Serial Data and Status Register 15 */
#define PSI5_CH1_SDS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005158u)
/** Alias (User Manual Name) for PSI5_CH1_SDS5 */
#define PSI5_SDS15 (PSI5_CH1_SDS5)

/** \brief 15C, Start of Pulse Timestamp Capture Register 1 */
#define PSI5_CH1_SPTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SPTSC*)0xF000515Cu)
/** Alias (User Manual Name) for PSI5_CH1_SPTSC */
#define PSI5_SPTSC1 (PSI5_CH1_SPTSC)

/** \brief 160, Start of Frame Timestamp Capture Register 1 */
#define PSI5_CH1_SFTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SFTSC*)0xF0005160u)
/** Alias (User Manual Name) for PSI5_CH1_SFTSC */
#define PSI5_SFTSC1 (PSI5_CH1_SFTSC)

/** \brief 164, Receive Data Register Low 1 */
#define PSI5_CH1_RDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRL*)0xF0005164u)
/** Alias (User Manual Name) for PSI5_CH1_RDRL */
#define PSI5_RDRL1 (PSI5_CH1_RDRL)

/** \brief 168, Receive Data Register High 1 */
#define PSI5_CH1_RDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRH*)0xF0005168u)
/** Alias (User Manual Name) for PSI5_CH1_RDRH */
#define PSI5_RDRH1 (PSI5_CH1_RDRH)

/** \brief 16C, Pulse Generation Control Register 1 */
#define PSI5_CH1_PGC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_PGC*)0xF000516Cu)
/** Alias (User Manual Name) for PSI5_CH1_PGC */
#define PSI5_PGC1 (PSI5_CH1_PGC)

/** \brief 170, Channel Trigger Value Register 1 */
#define PSI5_CH1_CTV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_CTV*)0xF0005170u)
/** Alias (User Manual Name) for PSI5_CH1_CTV */
#define PSI5_CTV1 (PSI5_CH1_CTV)

/** \brief 174, Send Control Register 1 */
#define PSI5_CH1_SCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SCR*)0xF0005174u)
/** Alias (User Manual Name) for PSI5_CH1_SCR */
#define PSI5_SCR1 (PSI5_CH1_SCR)

/** \brief 178, Send Data Register Low 1 */
#define PSI5_CH1_SDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRL*)0xF0005178u)
/** Alias (User Manual Name) for PSI5_CH1_SDRL */
#define PSI5_SDRL1 (PSI5_CH1_SDRL)

/** \brief 17C, Send Data Register High 1 */
#define PSI5_CH1_SDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRH*)0xF000517Cu)
/** Alias (User Manual Name) for PSI5_CH1_SDRH */
#define PSI5_SDRH1 (PSI5_CH1_SDRH)

/** \brief 180, Send Shift Register Low 1 */
#define PSI5_CH1_SSRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRL*)0xF0005180u)
/** Alias (User Manual Name) for PSI5_CH1_SSRL */
#define PSI5_SSRL1 (PSI5_CH1_SSRL)

/** \brief 184, Send Shift Register High 1 */
#define PSI5_CH1_SSRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRH*)0xF0005184u)
/** Alias (User Manual Name) for PSI5_CH1_SSRH */
#define PSI5_SSRH1 (PSI5_CH1_SSRH)

/** \brief 188, Send Output Register Low 1 */
#define PSI5_CH1_SORL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORL*)0xF0005188u)
/** Alias (User Manual Name) for PSI5_CH1_SORL */
#define PSI5_SORL1 (PSI5_CH1_SORL)

/** \brief 18C, Send Output Register High 1 */
#define PSI5_CH1_SORH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORH*)0xF000518Cu)
/** Alias (User Manual Name) for PSI5_CH1_SORH */
#define PSI5_SORH1 (PSI5_CH1_SORH)

/** \brief 2C4, Interrupt Overview Register */
#define PSI5_INTOV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTOV*)0xF00052C4u)

/** \brief 2C8, Interrupt Node Pointer Register 0 */
#define PSI5_INP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INP*)0xF00052C8u)

/** \brief 2CC, Interrupt Node Pointer Register 1 */
#define PSI5_INP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INP*)0xF00052CCu)

/** \brief 2DC, Interrupt Status Register A 0 */
#define PSI5_INTSTATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATA*)0xF00052DCu)

/** \brief 2E0, Interrupt Status Register A 1 */
#define PSI5_INTSTATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATA*)0xF00052E0u)

/** \brief 2EC, Interrupt Status Register B 0 */
#define PSI5_INTSTATB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATB*)0xF00052ECu)

/** \brief 2F0, Interrupt Status Register B 1 */
#define PSI5_INTSTATB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATB*)0xF00052F0u)

/** \brief 2FC, Interrupt Set Register A 0 */
#define PSI5_INTSETA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETA*)0xF00052FCu)

/** \brief 300, Interrupt Set Register A 1 */
#define PSI5_INTSETA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETA*)0xF0005300u)

/** \brief 30C, Interrupt Set Register B 0 */
#define PSI5_INTSETB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETB*)0xF000530Cu)

/** \brief 310, Interrupt Set Register B 1 */
#define PSI5_INTSETB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETB*)0xF0005310u)

/** \brief 31C, Interrupt Clear Register A 0 */
#define PSI5_INTCLRA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRA*)0xF000531Cu)

/** \brief 320, Interrupt Clear Register A 1 */
#define PSI5_INTCLRA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRA*)0xF0005320u)

/** \brief 32C, Interrupt Clear Register B 0 */
#define PSI5_INTCLRB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRB*)0xF000532Cu)

/** \brief 330, Interrupt Clear Register B 1 */
#define PSI5_INTCLRB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRB*)0xF0005330u)

/** \brief 33C, Interrupt Enable Register A 0 */
#define PSI5_INTENA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENA*)0xF000533Cu)

/** \brief 340, Interrupt Enable Register A 1 */
#define PSI5_INTENA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENA*)0xF0005340u)

/** \brief 34C, Interrupt Enable Register B 0 */
#define PSI5_INTENB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENB*)0xF000534Cu)

/** \brief 350, Interrupt Enable Register B 1 */
#define PSI5_INTENB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENB*)0xF0005350u)

/** \brief 378, Receive FIFO Control Register 0 */
#define PSI5_RFC0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RFC*)0xF0005378u)

/** \brief 37C, Receive FIFO Control Register 1 */
#define PSI5_RFC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RFC*)0xF000537Cu)

/** \brief 388, Receive Data FIFO 0 */
#define PSI5_RDF0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDF*)0xF0005388u)

/** \brief 38C, Receive Data FIFO 1 */
#define PSI5_RDF1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDF*)0xF000538Cu)

/** \brief 398, RSI Overview Register 0 */
#define PSI5_RSIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSIOV*)0xF0005398u)

/** \brief 39C, RSI Overview Register 1 */
#define PSI5_RSIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSIOV*)0xF000539Cu)

/** \brief 3A8, RMI Overview Register 0 */
#define PSI5_RMIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMIOV*)0xF00053A8u)

/** \brief 3AC, RMI Overview Register 1 */
#define PSI5_RMIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMIOV*)0xF00053ACu)

/** \brief 3B8, NBI Overview Register 0 */
#define PSI5_NBIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBIOV*)0xF00053B8u)

/** \brief 3BC, NBI Overview Register 1 */
#define PSI5_NBIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBIOV*)0xF00053BCu)

/** \brief 3C8, TEI Overview Register 0 */
#define PSI5_TEIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEIOV*)0xF00053C8u)

/** \brief 3CC, TEI Overview Register 1 */
#define PSI5_TEIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEIOV*)0xF00053CCu)

/** \brief 3D8, CRCI Overview Register 0 */
#define PSI5_CRCIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCIOV*)0xF00053D8u)

/** \brief 3DC, CRCI Overview Register 1 */
#define PSI5_CRCIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCIOV*)0xF00053DCu)

/** \brief 3E8, RDI Overview Register 0 */
#define PSI5_RDIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDIOV*)0xF00053E8u)

/** \brief 3EC, RDI Overview Register 1 */
#define PSI5_RDIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDIOV*)0xF00053ECu)

/** \brief 3F8, NFI Overview Register 0 */
#define PSI5_NFIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFIOV*)0xF00053F8u)

/** \brief 3FC, NFI Overview Register 1 */
#define PSI5_NFIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFIOV*)0xF00053FCu)

/** \brief 408, MEI Overview Register 0 */
#define PSI5_MEIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEIOV*)0xF0005408u)

/** \brief 40C, MEI Overview Register 1 */
#define PSI5_MEIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEIOV*)0xF000540Cu)

/** \brief 418, RSI Overview Set Register 0 */
#define PSI5_RSISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSISET*)0xF0005418u)

/** \brief 41C, RSI Overview Set Register 1 */
#define PSI5_RSISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSISET*)0xF000541Cu)

/** \brief 428, RMI Overview Set Register 0 */
#define PSI5_RMISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMISET*)0xF0005428u)

/** \brief 42C, RMI Overview Set Register 1 */
#define PSI5_RMISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMISET*)0xF000542Cu)

/** \brief 438, NBI Overview Set Register 0 */
#define PSI5_NBISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBISET*)0xF0005438u)

/** \brief 43C, NBI Overview Set Register 1 */
#define PSI5_NBISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBISET*)0xF000543Cu)

/** \brief 448, TEI Overview Set Register 0 */
#define PSI5_TEISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEISET*)0xF0005448u)

/** \brief 44C, TEI Overview Set Register 1 */
#define PSI5_TEISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEISET*)0xF000544Cu)

/** \brief 458, CRCI Overview Set Register 0 */
#define PSI5_CRCISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCISET*)0xF0005458u)

/** \brief 45C, CRCI Overview Set Register 1 */
#define PSI5_CRCISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCISET*)0xF000545Cu)

/** \brief 468, RDI Overview Set Register 0 */
#define PSI5_RDISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDISET*)0xF0005468u)

/** \brief 46C, RDI Overview Set Register 1 */
#define PSI5_RDISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDISET*)0xF000546Cu)

/** \brief 478, NFI Overview Set Register 0 */
#define PSI5_NFISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFISET*)0xF0005478u)

/** \brief 47C, NFI Overview Set Register 1 */
#define PSI5_NFISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFISET*)0xF000547Cu)

/** \brief 488, MEI Overview Set Register 0 */
#define PSI5_MEISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEISET*)0xF0005488u)

/** \brief 48C, MEI Overview Set Register 1 */
#define PSI5_MEISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEISET*)0xF000548Cu)

/** \brief 498, RSI Overview Clear Register 0 */
#define PSI5_RSICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSICLR*)0xF0005498u)

/** \brief 49C, RSI Overview Clear Register 1 */
#define PSI5_RSICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSICLR*)0xF000549Cu)

/** \brief 4A8, RMI Overview Clear Register 0 */
#define PSI5_RMICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMICLR*)0xF00054A8u)

/** \brief 4AC, RMI Overview Clear Register 1 */
#define PSI5_RMICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMICLR*)0xF00054ACu)

/** \brief 4B8, NBI Overview Clear Register 0 */
#define PSI5_NBICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBICLR*)0xF00054B8u)

/** \brief 4BC, NBI Overview Clear Register 1 */
#define PSI5_NBICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBICLR*)0xF00054BCu)

/** \brief 4C8, TEI Overview Clear Register 0 */
#define PSI5_TEICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEICLR*)0xF00054C8u)

/** \brief 4CC, TEI Overview Clear Register 1 */
#define PSI5_TEICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEICLR*)0xF00054CCu)

/** \brief 4D8, CRCI Overview Clear Register 0 */
#define PSI5_CRCICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCICLR*)0xF00054D8u)

/** \brief 4DC, CRCI Overview Clear Register 1 */
#define PSI5_CRCICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCICLR*)0xF00054DCu)

/** \brief 4E8, RDI Overview Clear Register 0 */
#define PSI5_RDICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDICLR*)0xF00054E8u)

/** \brief 4EC, RDI Overview Clear Register 1 */
#define PSI5_RDICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDICLR*)0xF00054ECu)

/** \brief 4F8, NFI Overview Clear Register 0 */
#define PSI5_NFICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFICLR*)0xF00054F8u)

/** \brief 4FC, NFI Overview Clear Register 1 */
#define PSI5_NFICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFICLR*)0xF00054FCu)

/** \brief 508, MEI Overview Clear Register 0 */
#define PSI5_MEICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEICLR*)0xF0005508u)

/** \brief 50C, MEI Overview Clear Register 1 */
#define PSI5_MEICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEICLR*)0xF000550Cu)

/** \brief 0, Receive Data Memory Low 00 */
#define PSI5_RDM0_MSG0_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005600u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG0_L */
#define PSI5_RDML00 (PSI5_RDM0_MSG0_L)

/** \brief 4, Receive Data Memory High 00 */
#define PSI5_RDM0_MSG0_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005604u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG0_H */
#define PSI5_RDMH00 (PSI5_RDM0_MSG0_H)

/** \brief 8, Receive Data Memory Low 01 */
#define PSI5_RDM0_MSG1_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005608u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG1_L */
#define PSI5_RDML01 (PSI5_RDM0_MSG1_L)

/** \brief C, Receive Data Memory High 01 */
#define PSI5_RDM0_MSG1_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000560Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG1_H */
#define PSI5_RDMH01 (PSI5_RDM0_MSG1_H)

/** \brief 10, Receive Data Memory Low 02 */
#define PSI5_RDM0_MSG2_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005610u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG2_L */
#define PSI5_RDML02 (PSI5_RDM0_MSG2_L)

/** \brief 14, Receive Data Memory High 02 */
#define PSI5_RDM0_MSG2_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005614u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG2_H */
#define PSI5_RDMH02 (PSI5_RDM0_MSG2_H)

/** \brief 18, Receive Data Memory Low 03 */
#define PSI5_RDM0_MSG3_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005618u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG3_L */
#define PSI5_RDML03 (PSI5_RDM0_MSG3_L)

/** \brief 1C, Receive Data Memory High 03 */
#define PSI5_RDM0_MSG3_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000561Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG3_H */
#define PSI5_RDMH03 (PSI5_RDM0_MSG3_H)

/** \brief 20, Receive Data Memory Low 04 */
#define PSI5_RDM0_MSG4_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005620u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG4_L */
#define PSI5_RDML04 (PSI5_RDM0_MSG4_L)

/** \brief 24, Receive Data Memory High 04 */
#define PSI5_RDM0_MSG4_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005624u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG4_H */
#define PSI5_RDMH04 (PSI5_RDM0_MSG4_H)

/** \brief 28, Receive Data Memory Low 05 */
#define PSI5_RDM0_MSG5_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005628u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG5_L */
#define PSI5_RDML05 (PSI5_RDM0_MSG5_L)

/** \brief 2C, Receive Data Memory High 05 */
#define PSI5_RDM0_MSG5_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000562Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG5_H */
#define PSI5_RDMH05 (PSI5_RDM0_MSG5_H)

/** \brief 30, Receive Data Memory Low 06 */
#define PSI5_RDM0_MSG6_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005630u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG6_L */
#define PSI5_RDML06 (PSI5_RDM0_MSG6_L)

/** \brief 34, Receive Data Memory High 06 */
#define PSI5_RDM0_MSG6_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005634u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG6_H */
#define PSI5_RDMH06 (PSI5_RDM0_MSG6_H)

/** \brief 38, Receive Data Memory Low 07 */
#define PSI5_RDM0_MSG7_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005638u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG7_L */
#define PSI5_RDML07 (PSI5_RDM0_MSG7_L)

/** \brief 3C, Receive Data Memory High 07 */
#define PSI5_RDM0_MSG7_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000563Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG7_H */
#define PSI5_RDMH07 (PSI5_RDM0_MSG7_H)

/** \brief 40, Receive Data Memory Low 08 */
#define PSI5_RDM0_MSG8_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005640u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG8_L */
#define PSI5_RDML08 (PSI5_RDM0_MSG8_L)

/** \brief 44, Receive Data Memory High 08 */
#define PSI5_RDM0_MSG8_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005644u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG8_H */
#define PSI5_RDMH08 (PSI5_RDM0_MSG8_H)

/** \brief 48, Receive Data Memory Low 09 */
#define PSI5_RDM0_MSG9_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005648u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG9_L */
#define PSI5_RDML09 (PSI5_RDM0_MSG9_L)

/** \brief 4C, Receive Data Memory High 09 */
#define PSI5_RDM0_MSG9_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000564Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG9_H */
#define PSI5_RDMH09 (PSI5_RDM0_MSG9_H)

/** \brief 50, Receive Data Memory Low 010 */
#define PSI5_RDM0_MSG10_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005650u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG10_L */
#define PSI5_RDML010 (PSI5_RDM0_MSG10_L)

/** \brief 54, Receive Data Memory High 010 */
#define PSI5_RDM0_MSG10_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005654u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG10_H */
#define PSI5_RDMH010 (PSI5_RDM0_MSG10_H)

/** \brief 58, Receive Data Memory Low 011 */
#define PSI5_RDM0_MSG11_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005658u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG11_L */
#define PSI5_RDML011 (PSI5_RDM0_MSG11_L)

/** \brief 5C, Receive Data Memory High 011 */
#define PSI5_RDM0_MSG11_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000565Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG11_H */
#define PSI5_RDMH011 (PSI5_RDM0_MSG11_H)

/** \brief 60, Receive Data Memory Low 012 */
#define PSI5_RDM0_MSG12_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005660u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG12_L */
#define PSI5_RDML012 (PSI5_RDM0_MSG12_L)

/** \brief 64, Receive Data Memory High 012 */
#define PSI5_RDM0_MSG12_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005664u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG12_H */
#define PSI5_RDMH012 (PSI5_RDM0_MSG12_H)

/** \brief 68, Receive Data Memory Low 013 */
#define PSI5_RDM0_MSG13_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005668u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG13_L */
#define PSI5_RDML013 (PSI5_RDM0_MSG13_L)

/** \brief 6C, Receive Data Memory High 013 */
#define PSI5_RDM0_MSG13_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000566Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG13_H */
#define PSI5_RDMH013 (PSI5_RDM0_MSG13_H)

/** \brief 70, Receive Data Memory Low 014 */
#define PSI5_RDM0_MSG14_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005670u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG14_L */
#define PSI5_RDML014 (PSI5_RDM0_MSG14_L)

/** \brief 74, Receive Data Memory High 014 */
#define PSI5_RDM0_MSG14_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005674u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG14_H */
#define PSI5_RDMH014 (PSI5_RDM0_MSG14_H)

/** \brief 78, Receive Data Memory Low 015 */
#define PSI5_RDM0_MSG15_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005678u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG15_L */
#define PSI5_RDML015 (PSI5_RDM0_MSG15_L)

/** \brief 7C, Receive Data Memory High 015 */
#define PSI5_RDM0_MSG15_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000567Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG15_H */
#define PSI5_RDMH015 (PSI5_RDM0_MSG15_H)

/** \brief 80, Receive Data Memory Low 016 */
#define PSI5_RDM0_MSG16_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005680u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG16_L */
#define PSI5_RDML016 (PSI5_RDM0_MSG16_L)

/** \brief 84, Receive Data Memory High 016 */
#define PSI5_RDM0_MSG16_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005684u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG16_H */
#define PSI5_RDMH016 (PSI5_RDM0_MSG16_H)

/** \brief 88, Receive Data Memory Low 017 */
#define PSI5_RDM0_MSG17_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005688u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG17_L */
#define PSI5_RDML017 (PSI5_RDM0_MSG17_L)

/** \brief 8C, Receive Data Memory High 017 */
#define PSI5_RDM0_MSG17_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000568Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG17_H */
#define PSI5_RDMH017 (PSI5_RDM0_MSG17_H)

/** \brief 90, Receive Data Memory Low 018 */
#define PSI5_RDM0_MSG18_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005690u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG18_L */
#define PSI5_RDML018 (PSI5_RDM0_MSG18_L)

/** \brief 94, Receive Data Memory High 018 */
#define PSI5_RDM0_MSG18_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005694u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG18_H */
#define PSI5_RDMH018 (PSI5_RDM0_MSG18_H)

/** \brief 98, Receive Data Memory Low 019 */
#define PSI5_RDM0_MSG19_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005698u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG19_L */
#define PSI5_RDML019 (PSI5_RDM0_MSG19_L)

/** \brief 9C, Receive Data Memory High 019 */
#define PSI5_RDM0_MSG19_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000569Cu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG19_H */
#define PSI5_RDMH019 (PSI5_RDM0_MSG19_H)

/** \brief A0, Receive Data Memory Low 020 */
#define PSI5_RDM0_MSG20_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056A0u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG20_L */
#define PSI5_RDML020 (PSI5_RDM0_MSG20_L)

/** \brief A4, Receive Data Memory High 020 */
#define PSI5_RDM0_MSG20_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056A4u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG20_H */
#define PSI5_RDMH020 (PSI5_RDM0_MSG20_H)

/** \brief A8, Receive Data Memory Low 021 */
#define PSI5_RDM0_MSG21_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056A8u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG21_L */
#define PSI5_RDML021 (PSI5_RDM0_MSG21_L)

/** \brief AC, Receive Data Memory High 021 */
#define PSI5_RDM0_MSG21_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056ACu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG21_H */
#define PSI5_RDMH021 (PSI5_RDM0_MSG21_H)

/** \brief B0, Receive Data Memory Low 022 */
#define PSI5_RDM0_MSG22_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056B0u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG22_L */
#define PSI5_RDML022 (PSI5_RDM0_MSG22_L)

/** \brief B4, Receive Data Memory High 022 */
#define PSI5_RDM0_MSG22_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056B4u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG22_H */
#define PSI5_RDMH022 (PSI5_RDM0_MSG22_H)

/** \brief B8, Receive Data Memory Low 023 */
#define PSI5_RDM0_MSG23_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056B8u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG23_L */
#define PSI5_RDML023 (PSI5_RDM0_MSG23_L)

/** \brief BC, Receive Data Memory High 023 */
#define PSI5_RDM0_MSG23_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056BCu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG23_H */
#define PSI5_RDMH023 (PSI5_RDM0_MSG23_H)

/** \brief C0, Receive Data Memory Low 024 */
#define PSI5_RDM0_MSG24_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056C0u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG24_L */
#define PSI5_RDML024 (PSI5_RDM0_MSG24_L)

/** \brief C4, Receive Data Memory High 024 */
#define PSI5_RDM0_MSG24_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056C4u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG24_H */
#define PSI5_RDMH024 (PSI5_RDM0_MSG24_H)

/** \brief C8, Receive Data Memory Low 025 */
#define PSI5_RDM0_MSG25_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056C8u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG25_L */
#define PSI5_RDML025 (PSI5_RDM0_MSG25_L)

/** \brief CC, Receive Data Memory High 025 */
#define PSI5_RDM0_MSG25_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056CCu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG25_H */
#define PSI5_RDMH025 (PSI5_RDM0_MSG25_H)

/** \brief D0, Receive Data Memory Low 026 */
#define PSI5_RDM0_MSG26_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056D0u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG26_L */
#define PSI5_RDML026 (PSI5_RDM0_MSG26_L)

/** \brief D4, Receive Data Memory High 026 */
#define PSI5_RDM0_MSG26_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056D4u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG26_H */
#define PSI5_RDMH026 (PSI5_RDM0_MSG26_H)

/** \brief D8, Receive Data Memory Low 027 */
#define PSI5_RDM0_MSG27_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056D8u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG27_L */
#define PSI5_RDML027 (PSI5_RDM0_MSG27_L)

/** \brief DC, Receive Data Memory High 027 */
#define PSI5_RDM0_MSG27_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056DCu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG27_H */
#define PSI5_RDMH027 (PSI5_RDM0_MSG27_H)

/** \brief E0, Receive Data Memory Low 028 */
#define PSI5_RDM0_MSG28_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056E0u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG28_L */
#define PSI5_RDML028 (PSI5_RDM0_MSG28_L)

/** \brief E4, Receive Data Memory High 028 */
#define PSI5_RDM0_MSG28_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056E4u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG28_H */
#define PSI5_RDMH028 (PSI5_RDM0_MSG28_H)

/** \brief E8, Receive Data Memory Low 029 */
#define PSI5_RDM0_MSG29_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056E8u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG29_L */
#define PSI5_RDML029 (PSI5_RDM0_MSG29_L)

/** \brief EC, Receive Data Memory High 029 */
#define PSI5_RDM0_MSG29_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056ECu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG29_H */
#define PSI5_RDMH029 (PSI5_RDM0_MSG29_H)

/** \brief F0, Receive Data Memory Low 030 */
#define PSI5_RDM0_MSG30_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056F0u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG30_L */
#define PSI5_RDML030 (PSI5_RDM0_MSG30_L)

/** \brief F4, Receive Data Memory High 030 */
#define PSI5_RDM0_MSG30_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056F4u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG30_H */
#define PSI5_RDMH030 (PSI5_RDM0_MSG30_H)

/** \brief F8, Receive Data Memory Low 031 */
#define PSI5_RDM0_MSG31_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00056F8u)
/** Alias (User Manual Name) for PSI5_RDM0_MSG31_L */
#define PSI5_RDML031 (PSI5_RDM0_MSG31_L)

/** \brief FC, Receive Data Memory High 031 */
#define PSI5_RDM0_MSG31_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00056FCu)
/** Alias (User Manual Name) for PSI5_RDM0_MSG31_H */
#define PSI5_RDMH031 (PSI5_RDM0_MSG31_H)

/** \brief 100, Receive Data Memory Low 10 */
#define PSI5_RDM1_MSG0_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005700u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG0_L */
#define PSI5_RDML10 (PSI5_RDM1_MSG0_L)

/** \brief 104, Receive Data Memory High 10 */
#define PSI5_RDM1_MSG0_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005704u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG0_H */
#define PSI5_RDMH10 (PSI5_RDM1_MSG0_H)

/** \brief 108, Receive Data Memory Low 11 */
#define PSI5_RDM1_MSG1_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005708u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG1_L */
#define PSI5_RDML11 (PSI5_RDM1_MSG1_L)

/** \brief 10C, Receive Data Memory High 11 */
#define PSI5_RDM1_MSG1_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000570Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG1_H */
#define PSI5_RDMH11 (PSI5_RDM1_MSG1_H)

/** \brief 110, Receive Data Memory Low 12 */
#define PSI5_RDM1_MSG2_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005710u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG2_L */
#define PSI5_RDML12 (PSI5_RDM1_MSG2_L)

/** \brief 114, Receive Data Memory High 12 */
#define PSI5_RDM1_MSG2_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005714u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG2_H */
#define PSI5_RDMH12 (PSI5_RDM1_MSG2_H)

/** \brief 118, Receive Data Memory Low 13 */
#define PSI5_RDM1_MSG3_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005718u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG3_L */
#define PSI5_RDML13 (PSI5_RDM1_MSG3_L)

/** \brief 11C, Receive Data Memory High 13 */
#define PSI5_RDM1_MSG3_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000571Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG3_H */
#define PSI5_RDMH13 (PSI5_RDM1_MSG3_H)

/** \brief 120, Receive Data Memory Low 14 */
#define PSI5_RDM1_MSG4_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005720u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG4_L */
#define PSI5_RDML14 (PSI5_RDM1_MSG4_L)

/** \brief 124, Receive Data Memory High 14 */
#define PSI5_RDM1_MSG4_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005724u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG4_H */
#define PSI5_RDMH14 (PSI5_RDM1_MSG4_H)

/** \brief 128, Receive Data Memory Low 15 */
#define PSI5_RDM1_MSG5_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005728u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG5_L */
#define PSI5_RDML15 (PSI5_RDM1_MSG5_L)

/** \brief 12C, Receive Data Memory High 15 */
#define PSI5_RDM1_MSG5_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000572Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG5_H */
#define PSI5_RDMH15 (PSI5_RDM1_MSG5_H)

/** \brief 130, Receive Data Memory Low 16 */
#define PSI5_RDM1_MSG6_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005730u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG6_L */
#define PSI5_RDML16 (PSI5_RDM1_MSG6_L)

/** \brief 134, Receive Data Memory High 16 */
#define PSI5_RDM1_MSG6_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005734u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG6_H */
#define PSI5_RDMH16 (PSI5_RDM1_MSG6_H)

/** \brief 138, Receive Data Memory Low 17 */
#define PSI5_RDM1_MSG7_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005738u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG7_L */
#define PSI5_RDML17 (PSI5_RDM1_MSG7_L)

/** \brief 13C, Receive Data Memory High 17 */
#define PSI5_RDM1_MSG7_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000573Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG7_H */
#define PSI5_RDMH17 (PSI5_RDM1_MSG7_H)

/** \brief 140, Receive Data Memory Low 18 */
#define PSI5_RDM1_MSG8_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005740u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG8_L */
#define PSI5_RDML18 (PSI5_RDM1_MSG8_L)

/** \brief 144, Receive Data Memory High 18 */
#define PSI5_RDM1_MSG8_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005744u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG8_H */
#define PSI5_RDMH18 (PSI5_RDM1_MSG8_H)

/** \brief 148, Receive Data Memory Low 19 */
#define PSI5_RDM1_MSG9_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005748u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG9_L */
#define PSI5_RDML19 (PSI5_RDM1_MSG9_L)

/** \brief 14C, Receive Data Memory High 19 */
#define PSI5_RDM1_MSG9_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000574Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG9_H */
#define PSI5_RDMH19 (PSI5_RDM1_MSG9_H)

/** \brief 150, Receive Data Memory Low 110 */
#define PSI5_RDM1_MSG10_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005750u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG10_L */
#define PSI5_RDML110 (PSI5_RDM1_MSG10_L)

/** \brief 154, Receive Data Memory High 110 */
#define PSI5_RDM1_MSG10_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005754u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG10_H */
#define PSI5_RDMH110 (PSI5_RDM1_MSG10_H)

/** \brief 158, Receive Data Memory Low 111 */
#define PSI5_RDM1_MSG11_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005758u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG11_L */
#define PSI5_RDML111 (PSI5_RDM1_MSG11_L)

/** \brief 15C, Receive Data Memory High 111 */
#define PSI5_RDM1_MSG11_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000575Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG11_H */
#define PSI5_RDMH111 (PSI5_RDM1_MSG11_H)

/** \brief 160, Receive Data Memory Low 112 */
#define PSI5_RDM1_MSG12_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005760u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG12_L */
#define PSI5_RDML112 (PSI5_RDM1_MSG12_L)

/** \brief 164, Receive Data Memory High 112 */
#define PSI5_RDM1_MSG12_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005764u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG12_H */
#define PSI5_RDMH112 (PSI5_RDM1_MSG12_H)

/** \brief 168, Receive Data Memory Low 113 */
#define PSI5_RDM1_MSG13_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005768u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG13_L */
#define PSI5_RDML113 (PSI5_RDM1_MSG13_L)

/** \brief 16C, Receive Data Memory High 113 */
#define PSI5_RDM1_MSG13_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000576Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG13_H */
#define PSI5_RDMH113 (PSI5_RDM1_MSG13_H)

/** \brief 170, Receive Data Memory Low 114 */
#define PSI5_RDM1_MSG14_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005770u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG14_L */
#define PSI5_RDML114 (PSI5_RDM1_MSG14_L)

/** \brief 174, Receive Data Memory High 114 */
#define PSI5_RDM1_MSG14_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005774u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG14_H */
#define PSI5_RDMH114 (PSI5_RDM1_MSG14_H)

/** \brief 178, Receive Data Memory Low 115 */
#define PSI5_RDM1_MSG15_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005778u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG15_L */
#define PSI5_RDML115 (PSI5_RDM1_MSG15_L)

/** \brief 17C, Receive Data Memory High 115 */
#define PSI5_RDM1_MSG15_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000577Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG15_H */
#define PSI5_RDMH115 (PSI5_RDM1_MSG15_H)

/** \brief 180, Receive Data Memory Low 116 */
#define PSI5_RDM1_MSG16_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005780u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG16_L */
#define PSI5_RDML116 (PSI5_RDM1_MSG16_L)

/** \brief 184, Receive Data Memory High 116 */
#define PSI5_RDM1_MSG16_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005784u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG16_H */
#define PSI5_RDMH116 (PSI5_RDM1_MSG16_H)

/** \brief 188, Receive Data Memory Low 117 */
#define PSI5_RDM1_MSG17_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005788u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG17_L */
#define PSI5_RDML117 (PSI5_RDM1_MSG17_L)

/** \brief 18C, Receive Data Memory High 117 */
#define PSI5_RDM1_MSG17_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000578Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG17_H */
#define PSI5_RDMH117 (PSI5_RDM1_MSG17_H)

/** \brief 190, Receive Data Memory Low 118 */
#define PSI5_RDM1_MSG18_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005790u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG18_L */
#define PSI5_RDML118 (PSI5_RDM1_MSG18_L)

/** \brief 194, Receive Data Memory High 118 */
#define PSI5_RDM1_MSG18_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005794u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG18_H */
#define PSI5_RDMH118 (PSI5_RDM1_MSG18_H)

/** \brief 198, Receive Data Memory Low 119 */
#define PSI5_RDM1_MSG19_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005798u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG19_L */
#define PSI5_RDML119 (PSI5_RDM1_MSG19_L)

/** \brief 19C, Receive Data Memory High 119 */
#define PSI5_RDM1_MSG19_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000579Cu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG19_H */
#define PSI5_RDMH119 (PSI5_RDM1_MSG19_H)

/** \brief 1A0, Receive Data Memory Low 120 */
#define PSI5_RDM1_MSG20_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057A0u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG20_L */
#define PSI5_RDML120 (PSI5_RDM1_MSG20_L)

/** \brief 1A4, Receive Data Memory High 120 */
#define PSI5_RDM1_MSG20_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057A4u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG20_H */
#define PSI5_RDMH120 (PSI5_RDM1_MSG20_H)

/** \brief 1A8, Receive Data Memory Low 121 */
#define PSI5_RDM1_MSG21_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057A8u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG21_L */
#define PSI5_RDML121 (PSI5_RDM1_MSG21_L)

/** \brief 1AC, Receive Data Memory High 121 */
#define PSI5_RDM1_MSG21_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057ACu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG21_H */
#define PSI5_RDMH121 (PSI5_RDM1_MSG21_H)

/** \brief 1B0, Receive Data Memory Low 122 */
#define PSI5_RDM1_MSG22_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057B0u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG22_L */
#define PSI5_RDML122 (PSI5_RDM1_MSG22_L)

/** \brief 1B4, Receive Data Memory High 122 */
#define PSI5_RDM1_MSG22_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057B4u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG22_H */
#define PSI5_RDMH122 (PSI5_RDM1_MSG22_H)

/** \brief 1B8, Receive Data Memory Low 123 */
#define PSI5_RDM1_MSG23_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057B8u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG23_L */
#define PSI5_RDML123 (PSI5_RDM1_MSG23_L)

/** \brief 1BC, Receive Data Memory High 123 */
#define PSI5_RDM1_MSG23_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057BCu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG23_H */
#define PSI5_RDMH123 (PSI5_RDM1_MSG23_H)

/** \brief 1C0, Receive Data Memory Low 124 */
#define PSI5_RDM1_MSG24_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057C0u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG24_L */
#define PSI5_RDML124 (PSI5_RDM1_MSG24_L)

/** \brief 1C4, Receive Data Memory High 124 */
#define PSI5_RDM1_MSG24_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057C4u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG24_H */
#define PSI5_RDMH124 (PSI5_RDM1_MSG24_H)

/** \brief 1C8, Receive Data Memory Low 125 */
#define PSI5_RDM1_MSG25_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057C8u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG25_L */
#define PSI5_RDML125 (PSI5_RDM1_MSG25_L)

/** \brief 1CC, Receive Data Memory High 125 */
#define PSI5_RDM1_MSG25_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057CCu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG25_H */
#define PSI5_RDMH125 (PSI5_RDM1_MSG25_H)

/** \brief 1D0, Receive Data Memory Low 126 */
#define PSI5_RDM1_MSG26_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057D0u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG26_L */
#define PSI5_RDML126 (PSI5_RDM1_MSG26_L)

/** \brief 1D4, Receive Data Memory High 126 */
#define PSI5_RDM1_MSG26_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057D4u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG26_H */
#define PSI5_RDMH126 (PSI5_RDM1_MSG26_H)

/** \brief 1D8, Receive Data Memory Low 127 */
#define PSI5_RDM1_MSG27_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057D8u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG27_L */
#define PSI5_RDML127 (PSI5_RDM1_MSG27_L)

/** \brief 1DC, Receive Data Memory High 127 */
#define PSI5_RDM1_MSG27_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057DCu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG27_H */
#define PSI5_RDMH127 (PSI5_RDM1_MSG27_H)

/** \brief 1E0, Receive Data Memory Low 128 */
#define PSI5_RDM1_MSG28_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057E0u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG28_L */
#define PSI5_RDML128 (PSI5_RDM1_MSG28_L)

/** \brief 1E4, Receive Data Memory High 128 */
#define PSI5_RDM1_MSG28_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057E4u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG28_H */
#define PSI5_RDMH128 (PSI5_RDM1_MSG28_H)

/** \brief 1E8, Receive Data Memory Low 129 */
#define PSI5_RDM1_MSG29_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057E8u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG29_L */
#define PSI5_RDML129 (PSI5_RDM1_MSG29_L)

/** \brief 1EC, Receive Data Memory High 129 */
#define PSI5_RDM1_MSG29_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057ECu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG29_H */
#define PSI5_RDMH129 (PSI5_RDM1_MSG29_H)

/** \brief 1F0, Receive Data Memory Low 130 */
#define PSI5_RDM1_MSG30_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057F0u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG30_L */
#define PSI5_RDML130 (PSI5_RDM1_MSG30_L)

/** \brief 1F4, Receive Data Memory High 130 */
#define PSI5_RDM1_MSG30_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057F4u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG30_H */
#define PSI5_RDMH130 (PSI5_RDM1_MSG30_H)

/** \brief 1F8, Receive Data Memory Low 131 */
#define PSI5_RDM1_MSG31_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00057F8u)
/** Alias (User Manual Name) for PSI5_RDM1_MSG31_L */
#define PSI5_RDML131 (PSI5_RDM1_MSG31_L)

/** \brief 1FC, Receive Data Memory High 131 */
#define PSI5_RDM1_MSG31_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00057FCu)
/** Alias (User Manual Name) for PSI5_RDM1_MSG31_H */
#define PSI5_RDMH131 (PSI5_RDM1_MSG31_H)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXPSI5_REG_H */
