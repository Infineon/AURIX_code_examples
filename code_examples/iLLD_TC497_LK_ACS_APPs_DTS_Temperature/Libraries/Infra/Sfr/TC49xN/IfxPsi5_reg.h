/**
 * \file IfxPsi5_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_PSI5/V0.2.3.1.0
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

/** \brief 1A4, Input and Output Control Register 2 */
#define PSI5_CH2_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_IOCR*)0xF00051A4u)
/** Alias (User Manual Name) for PSI5_CH2_IOCR */
#define PSI5_IOCR2 (PSI5_CH2_IOCR)

/** \brief 1A8, Receiver Control Register A 2 */
#define PSI5_CH2_RCRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRA*)0xF00051A8u)
/** Alias (User Manual Name) for PSI5_CH2_RCRA */
#define PSI5_RCRA2 (PSI5_CH2_RCRA)

/** \brief 1AC, Receiver Control Register B 2 */
#define PSI5_CH2_RCRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRB*)0xF00051ACu)
/** Alias (User Manual Name) for PSI5_CH2_RCRB */
#define PSI5_RCRB2 (PSI5_CH2_RCRB)

/** \brief 1B0, Receiver Control Register C 2 */
#define PSI5_CH2_RCRC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRC*)0xF00051B0u)
/** Alias (User Manual Name) for PSI5_CH2_RCRC */
#define PSI5_RCRC2 (PSI5_CH2_RCRC)

/** \brief 1B4, Watchdog Timer Register 20 */
#define PSI5_CH2_WDT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051B4u)
/** Alias (User Manual Name) for PSI5_CH2_WDT0 */
#define PSI5_WDT20 (PSI5_CH2_WDT0)

/** \brief 1B8, Watchdog Timer Register 21 */
#define PSI5_CH2_WDT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051B8u)
/** Alias (User Manual Name) for PSI5_CH2_WDT1 */
#define PSI5_WDT21 (PSI5_CH2_WDT1)

/** \brief 1BC, Watchdog Timer Register 22 */
#define PSI5_CH2_WDT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051BCu)
/** Alias (User Manual Name) for PSI5_CH2_WDT2 */
#define PSI5_WDT22 (PSI5_CH2_WDT2)

/** \brief 1C0, Watchdog Timer Register 23 */
#define PSI5_CH2_WDT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051C0u)
/** Alias (User Manual Name) for PSI5_CH2_WDT3 */
#define PSI5_WDT23 (PSI5_CH2_WDT3)

/** \brief 1C4, Watchdog Timer Register 24 */
#define PSI5_CH2_WDT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051C4u)
/** Alias (User Manual Name) for PSI5_CH2_WDT4 */
#define PSI5_WDT24 (PSI5_CH2_WDT4)

/** \brief 1C8, Watchdog Timer Register 25 */
#define PSI5_CH2_WDT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051C8u)
/** Alias (User Manual Name) for PSI5_CH2_WDT5 */
#define PSI5_WDT25 (PSI5_CH2_WDT5)

/** \brief 1CC, Watchdog Timer Register 26 */
#define PSI5_CH2_WDT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF00051CCu)
/** Alias (User Manual Name) for PSI5_CH2_WDT6 */
#define PSI5_WDT26 (PSI5_CH2_WDT6)

/** \brief 1D0, Receive Status Register 2 */
#define PSI5_CH2_RSR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RSR*)0xF00051D0u)
/** Alias (User Manual Name) for PSI5_CH2_RSR */
#define PSI5_RSR2 (PSI5_CH2_RSR)

/** \brief 1D4, Serial Data and Status Register 20 */
#define PSI5_CH2_SDS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00051D4u)
/** Alias (User Manual Name) for PSI5_CH2_SDS0 */
#define PSI5_SDS20 (PSI5_CH2_SDS0)

/** \brief 1D8, Serial Data and Status Register 21 */
#define PSI5_CH2_SDS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00051D8u)
/** Alias (User Manual Name) for PSI5_CH2_SDS1 */
#define PSI5_SDS21 (PSI5_CH2_SDS1)

/** \brief 1DC, Serial Data and Status Register 22 */
#define PSI5_CH2_SDS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00051DCu)
/** Alias (User Manual Name) for PSI5_CH2_SDS2 */
#define PSI5_SDS22 (PSI5_CH2_SDS2)

/** \brief 1E0, Serial Data and Status Register 23 */
#define PSI5_CH2_SDS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00051E0u)
/** Alias (User Manual Name) for PSI5_CH2_SDS3 */
#define PSI5_SDS23 (PSI5_CH2_SDS3)

/** \brief 1E4, Serial Data and Status Register 24 */
#define PSI5_CH2_SDS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00051E4u)
/** Alias (User Manual Name) for PSI5_CH2_SDS4 */
#define PSI5_SDS24 (PSI5_CH2_SDS4)

/** \brief 1E8, Serial Data and Status Register 25 */
#define PSI5_CH2_SDS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF00051E8u)
/** Alias (User Manual Name) for PSI5_CH2_SDS5 */
#define PSI5_SDS25 (PSI5_CH2_SDS5)

/** \brief 1EC, Start of Pulse Timestamp Capture Register 2 */
#define PSI5_CH2_SPTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SPTSC*)0xF00051ECu)
/** Alias (User Manual Name) for PSI5_CH2_SPTSC */
#define PSI5_SPTSC2 (PSI5_CH2_SPTSC)

/** \brief 1F0, Start of Frame Timestamp Capture Register 2 */
#define PSI5_CH2_SFTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SFTSC*)0xF00051F0u)
/** Alias (User Manual Name) for PSI5_CH2_SFTSC */
#define PSI5_SFTSC2 (PSI5_CH2_SFTSC)

/** \brief 1F4, Receive Data Register Low 2 */
#define PSI5_CH2_RDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRL*)0xF00051F4u)
/** Alias (User Manual Name) for PSI5_CH2_RDRL */
#define PSI5_RDRL2 (PSI5_CH2_RDRL)

/** \brief 1F8, Receive Data Register High 2 */
#define PSI5_CH2_RDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRH*)0xF00051F8u)
/** Alias (User Manual Name) for PSI5_CH2_RDRH */
#define PSI5_RDRH2 (PSI5_CH2_RDRH)

/** \brief 1FC, Pulse Generation Control Register 2 */
#define PSI5_CH2_PGC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_PGC*)0xF00051FCu)
/** Alias (User Manual Name) for PSI5_CH2_PGC */
#define PSI5_PGC2 (PSI5_CH2_PGC)

/** \brief 200, Channel Trigger Value Register 2 */
#define PSI5_CH2_CTV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_CTV*)0xF0005200u)
/** Alias (User Manual Name) for PSI5_CH2_CTV */
#define PSI5_CTV2 (PSI5_CH2_CTV)

/** \brief 204, Send Control Register 2 */
#define PSI5_CH2_SCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SCR*)0xF0005204u)
/** Alias (User Manual Name) for PSI5_CH2_SCR */
#define PSI5_SCR2 (PSI5_CH2_SCR)

/** \brief 208, Send Data Register Low 2 */
#define PSI5_CH2_SDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRL*)0xF0005208u)
/** Alias (User Manual Name) for PSI5_CH2_SDRL */
#define PSI5_SDRL2 (PSI5_CH2_SDRL)

/** \brief 20C, Send Data Register High 2 */
#define PSI5_CH2_SDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRH*)0xF000520Cu)
/** Alias (User Manual Name) for PSI5_CH2_SDRH */
#define PSI5_SDRH2 (PSI5_CH2_SDRH)

/** \brief 210, Send Shift Register Low 2 */
#define PSI5_CH2_SSRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRL*)0xF0005210u)
/** Alias (User Manual Name) for PSI5_CH2_SSRL */
#define PSI5_SSRL2 (PSI5_CH2_SSRL)

/** \brief 214, Send Shift Register High 2 */
#define PSI5_CH2_SSRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRH*)0xF0005214u)
/** Alias (User Manual Name) for PSI5_CH2_SSRH */
#define PSI5_SSRH2 (PSI5_CH2_SSRH)

/** \brief 218, Send Output Register Low 2 */
#define PSI5_CH2_SORL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORL*)0xF0005218u)
/** Alias (User Manual Name) for PSI5_CH2_SORL */
#define PSI5_SORL2 (PSI5_CH2_SORL)

/** \brief 21C, Send Output Register High 2 */
#define PSI5_CH2_SORH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORH*)0xF000521Cu)
/** Alias (User Manual Name) for PSI5_CH2_SORH */
#define PSI5_SORH2 (PSI5_CH2_SORH)

/** \brief 234, Input and Output Control Register 3 */
#define PSI5_CH3_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_IOCR*)0xF0005234u)
/** Alias (User Manual Name) for PSI5_CH3_IOCR */
#define PSI5_IOCR3 (PSI5_CH3_IOCR)

/** \brief 238, Receiver Control Register A 3 */
#define PSI5_CH3_RCRA /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRA*)0xF0005238u)
/** Alias (User Manual Name) for PSI5_CH3_RCRA */
#define PSI5_RCRA3 (PSI5_CH3_RCRA)

/** \brief 23C, Receiver Control Register B 3 */
#define PSI5_CH3_RCRB /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRB*)0xF000523Cu)
/** Alias (User Manual Name) for PSI5_CH3_RCRB */
#define PSI5_RCRB3 (PSI5_CH3_RCRB)

/** \brief 240, Receiver Control Register C 3 */
#define PSI5_CH3_RCRC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RCRC*)0xF0005240u)
/** Alias (User Manual Name) for PSI5_CH3_RCRC */
#define PSI5_RCRC3 (PSI5_CH3_RCRC)

/** \brief 244, Watchdog Timer Register 30 */
#define PSI5_CH3_WDT0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005244u)
/** Alias (User Manual Name) for PSI5_CH3_WDT0 */
#define PSI5_WDT30 (PSI5_CH3_WDT0)

/** \brief 248, Watchdog Timer Register 31 */
#define PSI5_CH3_WDT1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005248u)
/** Alias (User Manual Name) for PSI5_CH3_WDT1 */
#define PSI5_WDT31 (PSI5_CH3_WDT1)

/** \brief 24C, Watchdog Timer Register 32 */
#define PSI5_CH3_WDT2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF000524Cu)
/** Alias (User Manual Name) for PSI5_CH3_WDT2 */
#define PSI5_WDT32 (PSI5_CH3_WDT2)

/** \brief 250, Watchdog Timer Register 33 */
#define PSI5_CH3_WDT3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005250u)
/** Alias (User Manual Name) for PSI5_CH3_WDT3 */
#define PSI5_WDT33 (PSI5_CH3_WDT3)

/** \brief 254, Watchdog Timer Register 34 */
#define PSI5_CH3_WDT4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005254u)
/** Alias (User Manual Name) for PSI5_CH3_WDT4 */
#define PSI5_WDT34 (PSI5_CH3_WDT4)

/** \brief 258, Watchdog Timer Register 35 */
#define PSI5_CH3_WDT5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF0005258u)
/** Alias (User Manual Name) for PSI5_CH3_WDT5 */
#define PSI5_WDT35 (PSI5_CH3_WDT5)

/** \brief 25C, Watchdog Timer Register 36 */
#define PSI5_CH3_WDT6 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_WDT*)0xF000525Cu)
/** Alias (User Manual Name) for PSI5_CH3_WDT6 */
#define PSI5_WDT36 (PSI5_CH3_WDT6)

/** \brief 260, Receive Status Register 3 */
#define PSI5_CH3_RSR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RSR*)0xF0005260u)
/** Alias (User Manual Name) for PSI5_CH3_RSR */
#define PSI5_RSR3 (PSI5_CH3_RSR)

/** \brief 264, Serial Data and Status Register 30 */
#define PSI5_CH3_SDS0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005264u)
/** Alias (User Manual Name) for PSI5_CH3_SDS0 */
#define PSI5_SDS30 (PSI5_CH3_SDS0)

/** \brief 268, Serial Data and Status Register 31 */
#define PSI5_CH3_SDS1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005268u)
/** Alias (User Manual Name) for PSI5_CH3_SDS1 */
#define PSI5_SDS31 (PSI5_CH3_SDS1)

/** \brief 26C, Serial Data and Status Register 32 */
#define PSI5_CH3_SDS2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF000526Cu)
/** Alias (User Manual Name) for PSI5_CH3_SDS2 */
#define PSI5_SDS32 (PSI5_CH3_SDS2)

/** \brief 270, Serial Data and Status Register 33 */
#define PSI5_CH3_SDS3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005270u)
/** Alias (User Manual Name) for PSI5_CH3_SDS3 */
#define PSI5_SDS33 (PSI5_CH3_SDS3)

/** \brief 274, Serial Data and Status Register 34 */
#define PSI5_CH3_SDS4 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005274u)
/** Alias (User Manual Name) for PSI5_CH3_SDS4 */
#define PSI5_SDS34 (PSI5_CH3_SDS4)

/** \brief 278, Serial Data and Status Register 35 */
#define PSI5_CH3_SDS5 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDS*)0xF0005278u)
/** Alias (User Manual Name) for PSI5_CH3_SDS5 */
#define PSI5_SDS35 (PSI5_CH3_SDS5)

/** \brief 27C, Start of Pulse Timestamp Capture Register 3 */
#define PSI5_CH3_SPTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SPTSC*)0xF000527Cu)
/** Alias (User Manual Name) for PSI5_CH3_SPTSC */
#define PSI5_SPTSC3 (PSI5_CH3_SPTSC)

/** \brief 280, Start of Frame Timestamp Capture Register 3 */
#define PSI5_CH3_SFTSC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SFTSC*)0xF0005280u)
/** Alias (User Manual Name) for PSI5_CH3_SFTSC */
#define PSI5_SFTSC3 (PSI5_CH3_SFTSC)

/** \brief 284, Receive Data Register Low 3 */
#define PSI5_CH3_RDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRL*)0xF0005284u)
/** Alias (User Manual Name) for PSI5_CH3_RDRL */
#define PSI5_RDRL3 (PSI5_CH3_RDRL)

/** \brief 288, Receive Data Register High 3 */
#define PSI5_CH3_RDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_RDRH*)0xF0005288u)
/** Alias (User Manual Name) for PSI5_CH3_RDRH */
#define PSI5_RDRH3 (PSI5_CH3_RDRH)

/** \brief 28C, Pulse Generation Control Register 3 */
#define PSI5_CH3_PGC /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_PGC*)0xF000528Cu)
/** Alias (User Manual Name) for PSI5_CH3_PGC */
#define PSI5_PGC3 (PSI5_CH3_PGC)

/** \brief 290, Channel Trigger Value Register 3 */
#define PSI5_CH3_CTV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_CTV*)0xF0005290u)
/** Alias (User Manual Name) for PSI5_CH3_CTV */
#define PSI5_CTV3 (PSI5_CH3_CTV)

/** \brief 294, Send Control Register 3 */
#define PSI5_CH3_SCR /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SCR*)0xF0005294u)
/** Alias (User Manual Name) for PSI5_CH3_SCR */
#define PSI5_SCR3 (PSI5_CH3_SCR)

/** \brief 298, Send Data Register Low 3 */
#define PSI5_CH3_SDRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRL*)0xF0005298u)
/** Alias (User Manual Name) for PSI5_CH3_SDRL */
#define PSI5_SDRL3 (PSI5_CH3_SDRL)

/** \brief 29C, Send Data Register High 3 */
#define PSI5_CH3_SDRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SDRH*)0xF000529Cu)
/** Alias (User Manual Name) for PSI5_CH3_SDRH */
#define PSI5_SDRH3 (PSI5_CH3_SDRH)

/** \brief 2A0, Send Shift Register Low 3 */
#define PSI5_CH3_SSRL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRL*)0xF00052A0u)
/** Alias (User Manual Name) for PSI5_CH3_SSRL */
#define PSI5_SSRL3 (PSI5_CH3_SSRL)

/** \brief 2A4, Send Shift Register High 3 */
#define PSI5_CH3_SSRH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SSRH*)0xF00052A4u)
/** Alias (User Manual Name) for PSI5_CH3_SSRH */
#define PSI5_SSRH3 (PSI5_CH3_SSRH)

/** \brief 2A8, Send Output Register Low 3 */
#define PSI5_CH3_SORL /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORL*)0xF00052A8u)
/** Alias (User Manual Name) for PSI5_CH3_SORL */
#define PSI5_SORL3 (PSI5_CH3_SORL)

/** \brief 2AC, Send Output Register High 3 */
#define PSI5_CH3_SORH /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CH_SORH*)0xF00052ACu)
/** Alias (User Manual Name) for PSI5_CH3_SORH */
#define PSI5_SORH3 (PSI5_CH3_SORH)

/** \brief 2C4, Interrupt Overview Register */
#define PSI5_INTOV /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTOV*)0xF00052C4u)

/** \brief 2C8, Interrupt Node Pointer Register 0 */
#define PSI5_INP0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INP*)0xF00052C8u)

/** \brief 2CC, Interrupt Node Pointer Register 1 */
#define PSI5_INP1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INP*)0xF00052CCu)

/** \brief 2D0, Interrupt Node Pointer Register 2 */
#define PSI5_INP2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INP*)0xF00052D0u)

/** \brief 2D4, Interrupt Node Pointer Register 3 */
#define PSI5_INP3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INP*)0xF00052D4u)

/** \brief 2DC, Interrupt Status Register A 0 */
#define PSI5_INTSTATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATA*)0xF00052DCu)

/** \brief 2E0, Interrupt Status Register A 1 */
#define PSI5_INTSTATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATA*)0xF00052E0u)

/** \brief 2E4, Interrupt Status Register A 2 */
#define PSI5_INTSTATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATA*)0xF00052E4u)

/** \brief 2E8, Interrupt Status Register A 3 */
#define PSI5_INTSTATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATA*)0xF00052E8u)

/** \brief 2EC, Interrupt Status Register B 0 */
#define PSI5_INTSTATB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATB*)0xF00052ECu)

/** \brief 2F0, Interrupt Status Register B 1 */
#define PSI5_INTSTATB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATB*)0xF00052F0u)

/** \brief 2F4, Interrupt Status Register B 2 */
#define PSI5_INTSTATB2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATB*)0xF00052F4u)

/** \brief 2F8, Interrupt Status Register B 3 */
#define PSI5_INTSTATB3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSTATB*)0xF00052F8u)

/** \brief 2FC, Interrupt Set Register A 0 */
#define PSI5_INTSETA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETA*)0xF00052FCu)

/** \brief 300, Interrupt Set Register A 1 */
#define PSI5_INTSETA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETA*)0xF0005300u)

/** \brief 304, Interrupt Set Register A 2 */
#define PSI5_INTSETA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETA*)0xF0005304u)

/** \brief 308, Interrupt Set Register A 3 */
#define PSI5_INTSETA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETA*)0xF0005308u)

/** \brief 30C, Interrupt Set Register B 0 */
#define PSI5_INTSETB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETB*)0xF000530Cu)

/** \brief 310, Interrupt Set Register B 1 */
#define PSI5_INTSETB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETB*)0xF0005310u)

/** \brief 314, Interrupt Set Register B 2 */
#define PSI5_INTSETB2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETB*)0xF0005314u)

/** \brief 318, Interrupt Set Register B 3 */
#define PSI5_INTSETB3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTSETB*)0xF0005318u)

/** \brief 31C, Interrupt Clear Register A 0 */
#define PSI5_INTCLRA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRA*)0xF000531Cu)

/** \brief 320, Interrupt Clear Register A 1 */
#define PSI5_INTCLRA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRA*)0xF0005320u)

/** \brief 324, Interrupt Clear Register A 2 */
#define PSI5_INTCLRA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRA*)0xF0005324u)

/** \brief 328, Interrupt Clear Register A 3 */
#define PSI5_INTCLRA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRA*)0xF0005328u)

/** \brief 32C, Interrupt Clear Register B 0 */
#define PSI5_INTCLRB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRB*)0xF000532Cu)

/** \brief 330, Interrupt Clear Register B 1 */
#define PSI5_INTCLRB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRB*)0xF0005330u)

/** \brief 334, Interrupt Clear Register B 2 */
#define PSI5_INTCLRB2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRB*)0xF0005334u)

/** \brief 338, Interrupt Clear Register B 3 */
#define PSI5_INTCLRB3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTCLRB*)0xF0005338u)

/** \brief 33C, Interrupt Enable Register A 0 */
#define PSI5_INTENA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENA*)0xF000533Cu)

/** \brief 340, Interrupt Enable Register A 1 */
#define PSI5_INTENA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENA*)0xF0005340u)

/** \brief 344, Interrupt Enable Register A 2 */
#define PSI5_INTENA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENA*)0xF0005344u)

/** \brief 348, Interrupt Enable Register A 3 */
#define PSI5_INTENA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENA*)0xF0005348u)

/** \brief 34C, Interrupt Enable Register B 0 */
#define PSI5_INTENB0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENB*)0xF000534Cu)

/** \brief 350, Interrupt Enable Register B 1 */
#define PSI5_INTENB1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENB*)0xF0005350u)

/** \brief 354, Interrupt Enable Register B 2 */
#define PSI5_INTENB2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENB*)0xF0005354u)

/** \brief 358, Interrupt Enable Register B 3 */
#define PSI5_INTENB3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_INTENB*)0xF0005358u)

/** \brief 378, Receive FIFO Control Register 0 */
#define PSI5_RFC0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RFC*)0xF0005378u)

/** \brief 37C, Receive FIFO Control Register 1 */
#define PSI5_RFC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RFC*)0xF000537Cu)

/** \brief 380, Receive FIFO Control Register 2 */
#define PSI5_RFC2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RFC*)0xF0005380u)

/** \brief 384, Receive FIFO Control Register 3 */
#define PSI5_RFC3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RFC*)0xF0005384u)

/** \brief 388, Receive Data FIFO 0 */
#define PSI5_RDF0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDF*)0xF0005388u)

/** \brief 38C, Receive Data FIFO 1 */
#define PSI5_RDF1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDF*)0xF000538Cu)

/** \brief 390, Receive Data FIFO 2 */
#define PSI5_RDF2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDF*)0xF0005390u)

/** \brief 394, Receive Data FIFO 3 */
#define PSI5_RDF3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDF*)0xF0005394u)

/** \brief 398, RSI Overview Register 0 */
#define PSI5_RSIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSIOV*)0xF0005398u)

/** \brief 39C, RSI Overview Register 1 */
#define PSI5_RSIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSIOV*)0xF000539Cu)

/** \brief 3A0, RSI Overview Register 2 */
#define PSI5_RSIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSIOV*)0xF00053A0u)

/** \brief 3A4, RSI Overview Register 3 */
#define PSI5_RSIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSIOV*)0xF00053A4u)

/** \brief 3A8, RMI Overview Register 0 */
#define PSI5_RMIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMIOV*)0xF00053A8u)

/** \brief 3AC, RMI Overview Register 1 */
#define PSI5_RMIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMIOV*)0xF00053ACu)

/** \brief 3B0, RMI Overview Register 2 */
#define PSI5_RMIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMIOV*)0xF00053B0u)

/** \brief 3B4, RMI Overview Register 3 */
#define PSI5_RMIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMIOV*)0xF00053B4u)

/** \brief 3B8, NBI Overview Register 0 */
#define PSI5_NBIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBIOV*)0xF00053B8u)

/** \brief 3BC, NBI Overview Register 1 */
#define PSI5_NBIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBIOV*)0xF00053BCu)

/** \brief 3C0, NBI Overview Register 2 */
#define PSI5_NBIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBIOV*)0xF00053C0u)

/** \brief 3C4, NBI Overview Register 3 */
#define PSI5_NBIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBIOV*)0xF00053C4u)

/** \brief 3C8, TEI Overview Register 0 */
#define PSI5_TEIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEIOV*)0xF00053C8u)

/** \brief 3CC, TEI Overview Register 1 */
#define PSI5_TEIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEIOV*)0xF00053CCu)

/** \brief 3D0, TEI Overview Register 2 */
#define PSI5_TEIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEIOV*)0xF00053D0u)

/** \brief 3D4, TEI Overview Register 3 */
#define PSI5_TEIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEIOV*)0xF00053D4u)

/** \brief 3D8, CRCI Overview Register 0 */
#define PSI5_CRCIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCIOV*)0xF00053D8u)

/** \brief 3DC, CRCI Overview Register 1 */
#define PSI5_CRCIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCIOV*)0xF00053DCu)

/** \brief 3E0, CRCI Overview Register 2 */
#define PSI5_CRCIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCIOV*)0xF00053E0u)

/** \brief 3E4, CRCI Overview Register 3 */
#define PSI5_CRCIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCIOV*)0xF00053E4u)

/** \brief 3E8, RDI Overview Register 0 */
#define PSI5_RDIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDIOV*)0xF00053E8u)

/** \brief 3EC, RDI Overview Register 1 */
#define PSI5_RDIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDIOV*)0xF00053ECu)

/** \brief 3F0, RDI Overview Register 2 */
#define PSI5_RDIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDIOV*)0xF00053F0u)

/** \brief 3F4, RDI Overview Register 3 */
#define PSI5_RDIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDIOV*)0xF00053F4u)

/** \brief 3F8, NFI Overview Register 0 */
#define PSI5_NFIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFIOV*)0xF00053F8u)

/** \brief 3FC, NFI Overview Register 1 */
#define PSI5_NFIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFIOV*)0xF00053FCu)

/** \brief 400, NFI Overview Register 2 */
#define PSI5_NFIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFIOV*)0xF0005400u)

/** \brief 404, NFI Overview Register 3 */
#define PSI5_NFIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFIOV*)0xF0005404u)

/** \brief 408, MEI Overview Register 0 */
#define PSI5_MEIOV0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEIOV*)0xF0005408u)

/** \brief 40C, MEI Overview Register 1 */
#define PSI5_MEIOV1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEIOV*)0xF000540Cu)

/** \brief 410, MEI Overview Register 2 */
#define PSI5_MEIOV2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEIOV*)0xF0005410u)

/** \brief 414, MEI Overview Register 3 */
#define PSI5_MEIOV3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEIOV*)0xF0005414u)

/** \brief 418, RSI Overview Set Register 0 */
#define PSI5_RSISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSISET*)0xF0005418u)

/** \brief 41C, RSI Overview Set Register 1 */
#define PSI5_RSISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSISET*)0xF000541Cu)

/** \brief 420, RSI Overview Set Register 2 */
#define PSI5_RSISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSISET*)0xF0005420u)

/** \brief 424, RSI Overview Set Register 3 */
#define PSI5_RSISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSISET*)0xF0005424u)

/** \brief 428, RMI Overview Set Register 0 */
#define PSI5_RMISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMISET*)0xF0005428u)

/** \brief 42C, RMI Overview Set Register 1 */
#define PSI5_RMISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMISET*)0xF000542Cu)

/** \brief 430, RMI Overview Set Register 2 */
#define PSI5_RMISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMISET*)0xF0005430u)

/** \brief 434, RMI Overview Set Register 3 */
#define PSI5_RMISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMISET*)0xF0005434u)

/** \brief 438, NBI Overview Set Register 0 */
#define PSI5_NBISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBISET*)0xF0005438u)

/** \brief 43C, NBI Overview Set Register 1 */
#define PSI5_NBISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBISET*)0xF000543Cu)

/** \brief 440, NBI Overview Set Register 2 */
#define PSI5_NBISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBISET*)0xF0005440u)

/** \brief 444, NBI Overview Set Register 3 */
#define PSI5_NBISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBISET*)0xF0005444u)

/** \brief 448, TEI Overview Set Register 0 */
#define PSI5_TEISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEISET*)0xF0005448u)

/** \brief 44C, TEI Overview Set Register 1 */
#define PSI5_TEISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEISET*)0xF000544Cu)

/** \brief 450, TEI Overview Set Register 2 */
#define PSI5_TEISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEISET*)0xF0005450u)

/** \brief 454, TEI Overview Set Register 3 */
#define PSI5_TEISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEISET*)0xF0005454u)

/** \brief 458, CRCI Overview Set Register 0 */
#define PSI5_CRCISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCISET*)0xF0005458u)

/** \brief 45C, CRCI Overview Set Register 1 */
#define PSI5_CRCISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCISET*)0xF000545Cu)

/** \brief 460, CRCI Overview Set Register 2 */
#define PSI5_CRCISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCISET*)0xF0005460u)

/** \brief 464, CRCI Overview Set Register 3 */
#define PSI5_CRCISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCISET*)0xF0005464u)

/** \brief 468, RDI Overview Set Register 0 */
#define PSI5_RDISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDISET*)0xF0005468u)

/** \brief 46C, RDI Overview Set Register 1 */
#define PSI5_RDISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDISET*)0xF000546Cu)

/** \brief 470, RDI Overview Set Register 2 */
#define PSI5_RDISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDISET*)0xF0005470u)

/** \brief 474, RDI Overview Set Register 3 */
#define PSI5_RDISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDISET*)0xF0005474u)

/** \brief 478, NFI Overview Set Register 0 */
#define PSI5_NFISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFISET*)0xF0005478u)

/** \brief 47C, NFI Overview Set Register 1 */
#define PSI5_NFISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFISET*)0xF000547Cu)

/** \brief 480, NFI Overview Set Register 2 */
#define PSI5_NFISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFISET*)0xF0005480u)

/** \brief 484, NFI Overview Set Register 3 */
#define PSI5_NFISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFISET*)0xF0005484u)

/** \brief 488, MEI Overview Set Register 0 */
#define PSI5_MEISET0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEISET*)0xF0005488u)

/** \brief 48C, MEI Overview Set Register 1 */
#define PSI5_MEISET1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEISET*)0xF000548Cu)

/** \brief 490, MEI Overview Set Register 2 */
#define PSI5_MEISET2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEISET*)0xF0005490u)

/** \brief 494, MEI Overview Set Register 3 */
#define PSI5_MEISET3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEISET*)0xF0005494u)

/** \brief 498, RSI Overview Clear Register 0 */
#define PSI5_RSICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSICLR*)0xF0005498u)

/** \brief 49C, RSI Overview Clear Register 1 */
#define PSI5_RSICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSICLR*)0xF000549Cu)

/** \brief 4A0, RSI Overview Clear Register 2 */
#define PSI5_RSICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSICLR*)0xF00054A0u)

/** \brief 4A4, RSI Overview Clear Register 3 */
#define PSI5_RSICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RSICLR*)0xF00054A4u)

/** \brief 4A8, RMI Overview Clear Register 0 */
#define PSI5_RMICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMICLR*)0xF00054A8u)

/** \brief 4AC, RMI Overview Clear Register 1 */
#define PSI5_RMICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMICLR*)0xF00054ACu)

/** \brief 4B0, RMI Overview Clear Register 2 */
#define PSI5_RMICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMICLR*)0xF00054B0u)

/** \brief 4B4, RMI Overview Clear Register 3 */
#define PSI5_RMICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RMICLR*)0xF00054B4u)

/** \brief 4B8, NBI Overview Clear Register 0 */
#define PSI5_NBICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBICLR*)0xF00054B8u)

/** \brief 4BC, NBI Overview Clear Register 1 */
#define PSI5_NBICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBICLR*)0xF00054BCu)

/** \brief 4C0, NBI Overview Clear Register 2 */
#define PSI5_NBICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBICLR*)0xF00054C0u)

/** \brief 4C4, NBI Overview Clear Register 3 */
#define PSI5_NBICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NBICLR*)0xF00054C4u)

/** \brief 4C8, TEI Overview Clear Register 0 */
#define PSI5_TEICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEICLR*)0xF00054C8u)

/** \brief 4CC, TEI Overview Clear Register 1 */
#define PSI5_TEICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEICLR*)0xF00054CCu)

/** \brief 4D0, TEI Overview Clear Register 2 */
#define PSI5_TEICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEICLR*)0xF00054D0u)

/** \brief 4D4, TEI Overview Clear Register 3 */
#define PSI5_TEICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_TEICLR*)0xF00054D4u)

/** \brief 4D8, CRCI Overview Clear Register 0 */
#define PSI5_CRCICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCICLR*)0xF00054D8u)

/** \brief 4DC, CRCI Overview Clear Register 1 */
#define PSI5_CRCICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCICLR*)0xF00054DCu)

/** \brief 4E0, CRCI Overview Clear Register 2 */
#define PSI5_CRCICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCICLR*)0xF00054E0u)

/** \brief 4E4, CRCI Overview Clear Register 3 */
#define PSI5_CRCICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_CRCICLR*)0xF00054E4u)

/** \brief 4E8, RDI Overview Clear Register 0 */
#define PSI5_RDICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDICLR*)0xF00054E8u)

/** \brief 4EC, RDI Overview Clear Register 1 */
#define PSI5_RDICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDICLR*)0xF00054ECu)

/** \brief 4F0, RDI Overview Clear Register 2 */
#define PSI5_RDICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDICLR*)0xF00054F0u)

/** \brief 4F4, RDI Overview Clear Register 3 */
#define PSI5_RDICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDICLR*)0xF00054F4u)

/** \brief 4F8, NFI Overview Clear Register 0 */
#define PSI5_NFICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFICLR*)0xF00054F8u)

/** \brief 4FC, NFI Overview Clear Register 1 */
#define PSI5_NFICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFICLR*)0xF00054FCu)

/** \brief 500, NFI Overview Clear Register 2 */
#define PSI5_NFICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFICLR*)0xF0005500u)

/** \brief 504, NFI Overview Clear Register 3 */
#define PSI5_NFICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_NFICLR*)0xF0005504u)

/** \brief 508, MEI Overview Clear Register 0 */
#define PSI5_MEICLR0 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEICLR*)0xF0005508u)

/** \brief 50C, MEI Overview Clear Register 1 */
#define PSI5_MEICLR1 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEICLR*)0xF000550Cu)

/** \brief 510, MEI Overview Clear Register 2 */
#define PSI5_MEICLR2 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEICLR*)0xF0005510u)

/** \brief 514, MEI Overview Clear Register 3 */
#define PSI5_MEICLR3 /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_MEICLR*)0xF0005514u)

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

/** \brief 200, Receive Data Memory Low 20 */
#define PSI5_RDM2_MSG0_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005800u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG0_L */
#define PSI5_RDML20 (PSI5_RDM2_MSG0_L)

/** \brief 204, Receive Data Memory High 20 */
#define PSI5_RDM2_MSG0_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005804u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG0_H */
#define PSI5_RDMH20 (PSI5_RDM2_MSG0_H)

/** \brief 208, Receive Data Memory Low 21 */
#define PSI5_RDM2_MSG1_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005808u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG1_L */
#define PSI5_RDML21 (PSI5_RDM2_MSG1_L)

/** \brief 20C, Receive Data Memory High 21 */
#define PSI5_RDM2_MSG1_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000580Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG1_H */
#define PSI5_RDMH21 (PSI5_RDM2_MSG1_H)

/** \brief 210, Receive Data Memory Low 22 */
#define PSI5_RDM2_MSG2_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005810u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG2_L */
#define PSI5_RDML22 (PSI5_RDM2_MSG2_L)

/** \brief 214, Receive Data Memory High 22 */
#define PSI5_RDM2_MSG2_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005814u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG2_H */
#define PSI5_RDMH22 (PSI5_RDM2_MSG2_H)

/** \brief 218, Receive Data Memory Low 23 */
#define PSI5_RDM2_MSG3_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005818u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG3_L */
#define PSI5_RDML23 (PSI5_RDM2_MSG3_L)

/** \brief 21C, Receive Data Memory High 23 */
#define PSI5_RDM2_MSG3_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000581Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG3_H */
#define PSI5_RDMH23 (PSI5_RDM2_MSG3_H)

/** \brief 220, Receive Data Memory Low 24 */
#define PSI5_RDM2_MSG4_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005820u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG4_L */
#define PSI5_RDML24 (PSI5_RDM2_MSG4_L)

/** \brief 224, Receive Data Memory High 24 */
#define PSI5_RDM2_MSG4_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005824u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG4_H */
#define PSI5_RDMH24 (PSI5_RDM2_MSG4_H)

/** \brief 228, Receive Data Memory Low 25 */
#define PSI5_RDM2_MSG5_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005828u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG5_L */
#define PSI5_RDML25 (PSI5_RDM2_MSG5_L)

/** \brief 22C, Receive Data Memory High 25 */
#define PSI5_RDM2_MSG5_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000582Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG5_H */
#define PSI5_RDMH25 (PSI5_RDM2_MSG5_H)

/** \brief 230, Receive Data Memory Low 26 */
#define PSI5_RDM2_MSG6_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005830u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG6_L */
#define PSI5_RDML26 (PSI5_RDM2_MSG6_L)

/** \brief 234, Receive Data Memory High 26 */
#define PSI5_RDM2_MSG6_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005834u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG6_H */
#define PSI5_RDMH26 (PSI5_RDM2_MSG6_H)

/** \brief 238, Receive Data Memory Low 27 */
#define PSI5_RDM2_MSG7_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005838u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG7_L */
#define PSI5_RDML27 (PSI5_RDM2_MSG7_L)

/** \brief 23C, Receive Data Memory High 27 */
#define PSI5_RDM2_MSG7_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000583Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG7_H */
#define PSI5_RDMH27 (PSI5_RDM2_MSG7_H)

/** \brief 240, Receive Data Memory Low 28 */
#define PSI5_RDM2_MSG8_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005840u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG8_L */
#define PSI5_RDML28 (PSI5_RDM2_MSG8_L)

/** \brief 244, Receive Data Memory High 28 */
#define PSI5_RDM2_MSG8_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005844u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG8_H */
#define PSI5_RDMH28 (PSI5_RDM2_MSG8_H)

/** \brief 248, Receive Data Memory Low 29 */
#define PSI5_RDM2_MSG9_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005848u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG9_L */
#define PSI5_RDML29 (PSI5_RDM2_MSG9_L)

/** \brief 24C, Receive Data Memory High 29 */
#define PSI5_RDM2_MSG9_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000584Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG9_H */
#define PSI5_RDMH29 (PSI5_RDM2_MSG9_H)

/** \brief 250, Receive Data Memory Low 210 */
#define PSI5_RDM2_MSG10_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005850u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG10_L */
#define PSI5_RDML210 (PSI5_RDM2_MSG10_L)

/** \brief 254, Receive Data Memory High 210 */
#define PSI5_RDM2_MSG10_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005854u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG10_H */
#define PSI5_RDMH210 (PSI5_RDM2_MSG10_H)

/** \brief 258, Receive Data Memory Low 211 */
#define PSI5_RDM2_MSG11_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005858u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG11_L */
#define PSI5_RDML211 (PSI5_RDM2_MSG11_L)

/** \brief 25C, Receive Data Memory High 211 */
#define PSI5_RDM2_MSG11_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000585Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG11_H */
#define PSI5_RDMH211 (PSI5_RDM2_MSG11_H)

/** \brief 260, Receive Data Memory Low 212 */
#define PSI5_RDM2_MSG12_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005860u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG12_L */
#define PSI5_RDML212 (PSI5_RDM2_MSG12_L)

/** \brief 264, Receive Data Memory High 212 */
#define PSI5_RDM2_MSG12_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005864u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG12_H */
#define PSI5_RDMH212 (PSI5_RDM2_MSG12_H)

/** \brief 268, Receive Data Memory Low 213 */
#define PSI5_RDM2_MSG13_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005868u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG13_L */
#define PSI5_RDML213 (PSI5_RDM2_MSG13_L)

/** \brief 26C, Receive Data Memory High 213 */
#define PSI5_RDM2_MSG13_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000586Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG13_H */
#define PSI5_RDMH213 (PSI5_RDM2_MSG13_H)

/** \brief 270, Receive Data Memory Low 214 */
#define PSI5_RDM2_MSG14_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005870u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG14_L */
#define PSI5_RDML214 (PSI5_RDM2_MSG14_L)

/** \brief 274, Receive Data Memory High 214 */
#define PSI5_RDM2_MSG14_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005874u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG14_H */
#define PSI5_RDMH214 (PSI5_RDM2_MSG14_H)

/** \brief 278, Receive Data Memory Low 215 */
#define PSI5_RDM2_MSG15_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005878u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG15_L */
#define PSI5_RDML215 (PSI5_RDM2_MSG15_L)

/** \brief 27C, Receive Data Memory High 215 */
#define PSI5_RDM2_MSG15_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000587Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG15_H */
#define PSI5_RDMH215 (PSI5_RDM2_MSG15_H)

/** \brief 280, Receive Data Memory Low 216 */
#define PSI5_RDM2_MSG16_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005880u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG16_L */
#define PSI5_RDML216 (PSI5_RDM2_MSG16_L)

/** \brief 284, Receive Data Memory High 216 */
#define PSI5_RDM2_MSG16_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005884u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG16_H */
#define PSI5_RDMH216 (PSI5_RDM2_MSG16_H)

/** \brief 288, Receive Data Memory Low 217 */
#define PSI5_RDM2_MSG17_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005888u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG17_L */
#define PSI5_RDML217 (PSI5_RDM2_MSG17_L)

/** \brief 28C, Receive Data Memory High 217 */
#define PSI5_RDM2_MSG17_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000588Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG17_H */
#define PSI5_RDMH217 (PSI5_RDM2_MSG17_H)

/** \brief 290, Receive Data Memory Low 218 */
#define PSI5_RDM2_MSG18_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005890u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG18_L */
#define PSI5_RDML218 (PSI5_RDM2_MSG18_L)

/** \brief 294, Receive Data Memory High 218 */
#define PSI5_RDM2_MSG18_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005894u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG18_H */
#define PSI5_RDMH218 (PSI5_RDM2_MSG18_H)

/** \brief 298, Receive Data Memory Low 219 */
#define PSI5_RDM2_MSG19_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005898u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG19_L */
#define PSI5_RDML219 (PSI5_RDM2_MSG19_L)

/** \brief 29C, Receive Data Memory High 219 */
#define PSI5_RDM2_MSG19_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000589Cu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG19_H */
#define PSI5_RDMH219 (PSI5_RDM2_MSG19_H)

/** \brief 2A0, Receive Data Memory Low 220 */
#define PSI5_RDM2_MSG20_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058A0u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG20_L */
#define PSI5_RDML220 (PSI5_RDM2_MSG20_L)

/** \brief 2A4, Receive Data Memory High 220 */
#define PSI5_RDM2_MSG20_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058A4u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG20_H */
#define PSI5_RDMH220 (PSI5_RDM2_MSG20_H)

/** \brief 2A8, Receive Data Memory Low 221 */
#define PSI5_RDM2_MSG21_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058A8u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG21_L */
#define PSI5_RDML221 (PSI5_RDM2_MSG21_L)

/** \brief 2AC, Receive Data Memory High 221 */
#define PSI5_RDM2_MSG21_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058ACu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG21_H */
#define PSI5_RDMH221 (PSI5_RDM2_MSG21_H)

/** \brief 2B0, Receive Data Memory Low 222 */
#define PSI5_RDM2_MSG22_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058B0u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG22_L */
#define PSI5_RDML222 (PSI5_RDM2_MSG22_L)

/** \brief 2B4, Receive Data Memory High 222 */
#define PSI5_RDM2_MSG22_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058B4u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG22_H */
#define PSI5_RDMH222 (PSI5_RDM2_MSG22_H)

/** \brief 2B8, Receive Data Memory Low 223 */
#define PSI5_RDM2_MSG23_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058B8u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG23_L */
#define PSI5_RDML223 (PSI5_RDM2_MSG23_L)

/** \brief 2BC, Receive Data Memory High 223 */
#define PSI5_RDM2_MSG23_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058BCu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG23_H */
#define PSI5_RDMH223 (PSI5_RDM2_MSG23_H)

/** \brief 2C0, Receive Data Memory Low 224 */
#define PSI5_RDM2_MSG24_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058C0u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG24_L */
#define PSI5_RDML224 (PSI5_RDM2_MSG24_L)

/** \brief 2C4, Receive Data Memory High 224 */
#define PSI5_RDM2_MSG24_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058C4u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG24_H */
#define PSI5_RDMH224 (PSI5_RDM2_MSG24_H)

/** \brief 2C8, Receive Data Memory Low 225 */
#define PSI5_RDM2_MSG25_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058C8u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG25_L */
#define PSI5_RDML225 (PSI5_RDM2_MSG25_L)

/** \brief 2CC, Receive Data Memory High 225 */
#define PSI5_RDM2_MSG25_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058CCu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG25_H */
#define PSI5_RDMH225 (PSI5_RDM2_MSG25_H)

/** \brief 2D0, Receive Data Memory Low 226 */
#define PSI5_RDM2_MSG26_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058D0u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG26_L */
#define PSI5_RDML226 (PSI5_RDM2_MSG26_L)

/** \brief 2D4, Receive Data Memory High 226 */
#define PSI5_RDM2_MSG26_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058D4u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG26_H */
#define PSI5_RDMH226 (PSI5_RDM2_MSG26_H)

/** \brief 2D8, Receive Data Memory Low 227 */
#define PSI5_RDM2_MSG27_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058D8u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG27_L */
#define PSI5_RDML227 (PSI5_RDM2_MSG27_L)

/** \brief 2DC, Receive Data Memory High 227 */
#define PSI5_RDM2_MSG27_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058DCu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG27_H */
#define PSI5_RDMH227 (PSI5_RDM2_MSG27_H)

/** \brief 2E0, Receive Data Memory Low 228 */
#define PSI5_RDM2_MSG28_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058E0u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG28_L */
#define PSI5_RDML228 (PSI5_RDM2_MSG28_L)

/** \brief 2E4, Receive Data Memory High 228 */
#define PSI5_RDM2_MSG28_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058E4u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG28_H */
#define PSI5_RDMH228 (PSI5_RDM2_MSG28_H)

/** \brief 2E8, Receive Data Memory Low 229 */
#define PSI5_RDM2_MSG29_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058E8u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG29_L */
#define PSI5_RDML229 (PSI5_RDM2_MSG29_L)

/** \brief 2EC, Receive Data Memory High 229 */
#define PSI5_RDM2_MSG29_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058ECu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG29_H */
#define PSI5_RDMH229 (PSI5_RDM2_MSG29_H)

/** \brief 2F0, Receive Data Memory Low 230 */
#define PSI5_RDM2_MSG30_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058F0u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG30_L */
#define PSI5_RDML230 (PSI5_RDM2_MSG30_L)

/** \brief 2F4, Receive Data Memory High 230 */
#define PSI5_RDM2_MSG30_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058F4u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG30_H */
#define PSI5_RDMH230 (PSI5_RDM2_MSG30_H)

/** \brief 2F8, Receive Data Memory Low 231 */
#define PSI5_RDM2_MSG31_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00058F8u)
/** Alias (User Manual Name) for PSI5_RDM2_MSG31_L */
#define PSI5_RDML231 (PSI5_RDM2_MSG31_L)

/** \brief 2FC, Receive Data Memory High 231 */
#define PSI5_RDM2_MSG31_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00058FCu)
/** Alias (User Manual Name) for PSI5_RDM2_MSG31_H */
#define PSI5_RDMH231 (PSI5_RDM2_MSG31_H)

/** \brief 300, Receive Data Memory Low 30 */
#define PSI5_RDM3_MSG0_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005900u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG0_L */
#define PSI5_RDML30 (PSI5_RDM3_MSG0_L)

/** \brief 304, Receive Data Memory High 30 */
#define PSI5_RDM3_MSG0_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005904u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG0_H */
#define PSI5_RDMH30 (PSI5_RDM3_MSG0_H)

/** \brief 308, Receive Data Memory Low 31 */
#define PSI5_RDM3_MSG1_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005908u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG1_L */
#define PSI5_RDML31 (PSI5_RDM3_MSG1_L)

/** \brief 30C, Receive Data Memory High 31 */
#define PSI5_RDM3_MSG1_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000590Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG1_H */
#define PSI5_RDMH31 (PSI5_RDM3_MSG1_H)

/** \brief 310, Receive Data Memory Low 32 */
#define PSI5_RDM3_MSG2_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005910u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG2_L */
#define PSI5_RDML32 (PSI5_RDM3_MSG2_L)

/** \brief 314, Receive Data Memory High 32 */
#define PSI5_RDM3_MSG2_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005914u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG2_H */
#define PSI5_RDMH32 (PSI5_RDM3_MSG2_H)

/** \brief 318, Receive Data Memory Low 33 */
#define PSI5_RDM3_MSG3_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005918u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG3_L */
#define PSI5_RDML33 (PSI5_RDM3_MSG3_L)

/** \brief 31C, Receive Data Memory High 33 */
#define PSI5_RDM3_MSG3_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000591Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG3_H */
#define PSI5_RDMH33 (PSI5_RDM3_MSG3_H)

/** \brief 320, Receive Data Memory Low 34 */
#define PSI5_RDM3_MSG4_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005920u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG4_L */
#define PSI5_RDML34 (PSI5_RDM3_MSG4_L)

/** \brief 324, Receive Data Memory High 34 */
#define PSI5_RDM3_MSG4_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005924u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG4_H */
#define PSI5_RDMH34 (PSI5_RDM3_MSG4_H)

/** \brief 328, Receive Data Memory Low 35 */
#define PSI5_RDM3_MSG5_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005928u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG5_L */
#define PSI5_RDML35 (PSI5_RDM3_MSG5_L)

/** \brief 32C, Receive Data Memory High 35 */
#define PSI5_RDM3_MSG5_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000592Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG5_H */
#define PSI5_RDMH35 (PSI5_RDM3_MSG5_H)

/** \brief 330, Receive Data Memory Low 36 */
#define PSI5_RDM3_MSG6_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005930u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG6_L */
#define PSI5_RDML36 (PSI5_RDM3_MSG6_L)

/** \brief 334, Receive Data Memory High 36 */
#define PSI5_RDM3_MSG6_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005934u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG6_H */
#define PSI5_RDMH36 (PSI5_RDM3_MSG6_H)

/** \brief 338, Receive Data Memory Low 37 */
#define PSI5_RDM3_MSG7_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005938u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG7_L */
#define PSI5_RDML37 (PSI5_RDM3_MSG7_L)

/** \brief 33C, Receive Data Memory High 37 */
#define PSI5_RDM3_MSG7_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000593Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG7_H */
#define PSI5_RDMH37 (PSI5_RDM3_MSG7_H)

/** \brief 340, Receive Data Memory Low 38 */
#define PSI5_RDM3_MSG8_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005940u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG8_L */
#define PSI5_RDML38 (PSI5_RDM3_MSG8_L)

/** \brief 344, Receive Data Memory High 38 */
#define PSI5_RDM3_MSG8_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005944u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG8_H */
#define PSI5_RDMH38 (PSI5_RDM3_MSG8_H)

/** \brief 348, Receive Data Memory Low 39 */
#define PSI5_RDM3_MSG9_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005948u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG9_L */
#define PSI5_RDML39 (PSI5_RDM3_MSG9_L)

/** \brief 34C, Receive Data Memory High 39 */
#define PSI5_RDM3_MSG9_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000594Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG9_H */
#define PSI5_RDMH39 (PSI5_RDM3_MSG9_H)

/** \brief 350, Receive Data Memory Low 310 */
#define PSI5_RDM3_MSG10_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005950u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG10_L */
#define PSI5_RDML310 (PSI5_RDM3_MSG10_L)

/** \brief 354, Receive Data Memory High 310 */
#define PSI5_RDM3_MSG10_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005954u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG10_H */
#define PSI5_RDMH310 (PSI5_RDM3_MSG10_H)

/** \brief 358, Receive Data Memory Low 311 */
#define PSI5_RDM3_MSG11_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005958u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG11_L */
#define PSI5_RDML311 (PSI5_RDM3_MSG11_L)

/** \brief 35C, Receive Data Memory High 311 */
#define PSI5_RDM3_MSG11_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000595Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG11_H */
#define PSI5_RDMH311 (PSI5_RDM3_MSG11_H)

/** \brief 360, Receive Data Memory Low 312 */
#define PSI5_RDM3_MSG12_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005960u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG12_L */
#define PSI5_RDML312 (PSI5_RDM3_MSG12_L)

/** \brief 364, Receive Data Memory High 312 */
#define PSI5_RDM3_MSG12_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005964u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG12_H */
#define PSI5_RDMH312 (PSI5_RDM3_MSG12_H)

/** \brief 368, Receive Data Memory Low 313 */
#define PSI5_RDM3_MSG13_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005968u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG13_L */
#define PSI5_RDML313 (PSI5_RDM3_MSG13_L)

/** \brief 36C, Receive Data Memory High 313 */
#define PSI5_RDM3_MSG13_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000596Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG13_H */
#define PSI5_RDMH313 (PSI5_RDM3_MSG13_H)

/** \brief 370, Receive Data Memory Low 314 */
#define PSI5_RDM3_MSG14_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005970u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG14_L */
#define PSI5_RDML314 (PSI5_RDM3_MSG14_L)

/** \brief 374, Receive Data Memory High 314 */
#define PSI5_RDM3_MSG14_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005974u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG14_H */
#define PSI5_RDMH314 (PSI5_RDM3_MSG14_H)

/** \brief 378, Receive Data Memory Low 315 */
#define PSI5_RDM3_MSG15_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005978u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG15_L */
#define PSI5_RDML315 (PSI5_RDM3_MSG15_L)

/** \brief 37C, Receive Data Memory High 315 */
#define PSI5_RDM3_MSG15_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000597Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG15_H */
#define PSI5_RDMH315 (PSI5_RDM3_MSG15_H)

/** \brief 380, Receive Data Memory Low 316 */
#define PSI5_RDM3_MSG16_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005980u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG16_L */
#define PSI5_RDML316 (PSI5_RDM3_MSG16_L)

/** \brief 384, Receive Data Memory High 316 */
#define PSI5_RDM3_MSG16_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005984u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG16_H */
#define PSI5_RDMH316 (PSI5_RDM3_MSG16_H)

/** \brief 388, Receive Data Memory Low 317 */
#define PSI5_RDM3_MSG17_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005988u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG17_L */
#define PSI5_RDML317 (PSI5_RDM3_MSG17_L)

/** \brief 38C, Receive Data Memory High 317 */
#define PSI5_RDM3_MSG17_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000598Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG17_H */
#define PSI5_RDMH317 (PSI5_RDM3_MSG17_H)

/** \brief 390, Receive Data Memory Low 318 */
#define PSI5_RDM3_MSG18_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005990u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG18_L */
#define PSI5_RDML318 (PSI5_RDM3_MSG18_L)

/** \brief 394, Receive Data Memory High 318 */
#define PSI5_RDM3_MSG18_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF0005994u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG18_H */
#define PSI5_RDMH318 (PSI5_RDM3_MSG18_H)

/** \brief 398, Receive Data Memory Low 319 */
#define PSI5_RDM3_MSG19_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF0005998u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG19_L */
#define PSI5_RDML319 (PSI5_RDM3_MSG19_L)

/** \brief 39C, Receive Data Memory High 319 */
#define PSI5_RDM3_MSG19_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF000599Cu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG19_H */
#define PSI5_RDMH319 (PSI5_RDM3_MSG19_H)

/** \brief 3A0, Receive Data Memory Low 320 */
#define PSI5_RDM3_MSG20_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059A0u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG20_L */
#define PSI5_RDML320 (PSI5_RDM3_MSG20_L)

/** \brief 3A4, Receive Data Memory High 320 */
#define PSI5_RDM3_MSG20_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059A4u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG20_H */
#define PSI5_RDMH320 (PSI5_RDM3_MSG20_H)

/** \brief 3A8, Receive Data Memory Low 321 */
#define PSI5_RDM3_MSG21_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059A8u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG21_L */
#define PSI5_RDML321 (PSI5_RDM3_MSG21_L)

/** \brief 3AC, Receive Data Memory High 321 */
#define PSI5_RDM3_MSG21_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059ACu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG21_H */
#define PSI5_RDMH321 (PSI5_RDM3_MSG21_H)

/** \brief 3B0, Receive Data Memory Low 322 */
#define PSI5_RDM3_MSG22_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059B0u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG22_L */
#define PSI5_RDML322 (PSI5_RDM3_MSG22_L)

/** \brief 3B4, Receive Data Memory High 322 */
#define PSI5_RDM3_MSG22_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059B4u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG22_H */
#define PSI5_RDMH322 (PSI5_RDM3_MSG22_H)

/** \brief 3B8, Receive Data Memory Low 323 */
#define PSI5_RDM3_MSG23_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059B8u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG23_L */
#define PSI5_RDML323 (PSI5_RDM3_MSG23_L)

/** \brief 3BC, Receive Data Memory High 323 */
#define PSI5_RDM3_MSG23_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059BCu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG23_H */
#define PSI5_RDMH323 (PSI5_RDM3_MSG23_H)

/** \brief 3C0, Receive Data Memory Low 324 */
#define PSI5_RDM3_MSG24_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059C0u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG24_L */
#define PSI5_RDML324 (PSI5_RDM3_MSG24_L)

/** \brief 3C4, Receive Data Memory High 324 */
#define PSI5_RDM3_MSG24_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059C4u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG24_H */
#define PSI5_RDMH324 (PSI5_RDM3_MSG24_H)

/** \brief 3C8, Receive Data Memory Low 325 */
#define PSI5_RDM3_MSG25_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059C8u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG25_L */
#define PSI5_RDML325 (PSI5_RDM3_MSG25_L)

/** \brief 3CC, Receive Data Memory High 325 */
#define PSI5_RDM3_MSG25_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059CCu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG25_H */
#define PSI5_RDMH325 (PSI5_RDM3_MSG25_H)

/** \brief 3D0, Receive Data Memory Low 326 */
#define PSI5_RDM3_MSG26_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059D0u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG26_L */
#define PSI5_RDML326 (PSI5_RDM3_MSG26_L)

/** \brief 3D4, Receive Data Memory High 326 */
#define PSI5_RDM3_MSG26_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059D4u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG26_H */
#define PSI5_RDMH326 (PSI5_RDM3_MSG26_H)

/** \brief 3D8, Receive Data Memory Low 327 */
#define PSI5_RDM3_MSG27_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059D8u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG27_L */
#define PSI5_RDML327 (PSI5_RDM3_MSG27_L)

/** \brief 3DC, Receive Data Memory High 327 */
#define PSI5_RDM3_MSG27_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059DCu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG27_H */
#define PSI5_RDMH327 (PSI5_RDM3_MSG27_H)

/** \brief 3E0, Receive Data Memory Low 328 */
#define PSI5_RDM3_MSG28_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059E0u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG28_L */
#define PSI5_RDML328 (PSI5_RDM3_MSG28_L)

/** \brief 3E4, Receive Data Memory High 328 */
#define PSI5_RDM3_MSG28_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059E4u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG28_H */
#define PSI5_RDMH328 (PSI5_RDM3_MSG28_H)

/** \brief 3E8, Receive Data Memory Low 329 */
#define PSI5_RDM3_MSG29_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059E8u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG29_L */
#define PSI5_RDML329 (PSI5_RDM3_MSG29_L)

/** \brief 3EC, Receive Data Memory High 329 */
#define PSI5_RDM3_MSG29_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059ECu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG29_H */
#define PSI5_RDMH329 (PSI5_RDM3_MSG29_H)

/** \brief 3F0, Receive Data Memory Low 330 */
#define PSI5_RDM3_MSG30_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059F0u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG30_L */
#define PSI5_RDML330 (PSI5_RDM3_MSG30_L)

/** \brief 3F4, Receive Data Memory High 330 */
#define PSI5_RDM3_MSG30_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059F4u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG30_H */
#define PSI5_RDMH330 (PSI5_RDM3_MSG30_H)

/** \brief 3F8, Receive Data Memory Low 331 */
#define PSI5_RDM3_MSG31_L /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_L*)0xF00059F8u)
/** Alias (User Manual Name) for PSI5_RDM3_MSG31_L */
#define PSI5_RDML331 (PSI5_RDM3_MSG31_L)

/** \brief 3FC, Receive Data Memory High 331 */
#define PSI5_RDM3_MSG31_H /*lint --e(923, 9078)*/ (*(volatile Ifx_PSI5_RDM_MSG_H*)0xF00059FCu)
/** Alias (User Manual Name) for PSI5_RDM3_MSG31_H */
#define PSI5_RDMH331 (PSI5_RDM3_MSG31_H)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXPSI5_REG_H */
