/**
 * \file IfxHsct_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_HSSL/V0.2.3.1.0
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
 * \defgroup IfxSfr_Hsct_Registers_Cfg Hsct address
 * \ingroup IfxSfr_Hsct_Registers
 * 
 * \defgroup IfxSfr_Hsct_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Hsct_Registers_Cfg
 *
 * \defgroup IfxSfr_Hsct_Registers_Cfg_Hsct0 2-HSCT0
 * \ingroup IfxSfr_Hsct_Registers_Cfg
 *
 * \defgroup IfxSfr_Hsct_Registers_Cfg_Hsct1 2-HSCT1
 * \ingroup IfxSfr_Hsct_Registers_Cfg
 *
 *
 */
#ifndef IFXHSCT_REG_H
#define IFXHSCT_REG_H 1
/******************************************************************************/
#include "IfxHsct_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Hsct_Registers_Cfg_BaseAddress
 * \{  */

/** \brief HSCT object */
#define MODULE_HSCT0 /*lint --e(923, 9078)*/ ((*(Ifx_HSCT*)0xF0090000u))
#define MODULE_HSCT1 /*lint --e(923, 9078)*/ ((*(Ifx_HSCT*)0xF00B0000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Hsct_Registers_Cfg_Hsct0
 * \{  */
/** \brief 0, Clock Control Register */
#define HSCT0_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_CLC*)0xF0090000u)

/** \brief 4, OCDS Control and Status Register */
#define HSCT0_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_OCS*)0xF0090004u)

/** \brief 8, Module Identification Register */
#define HSCT0_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ID*)0xF0090008u)

/** \brief C, Reset Control Register A */
#define HSCT0_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_RST_CTRLA*)0xF009000Cu)

/** \brief 10, Reset Control Register B */
#define HSCT0_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_RST_CTRLB*)0xF0090010u)

/** \brief 14, Reset Status Register */
#define HSCT0_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_RST_STAT*)0xF0090014u)

/** \brief 20, Register Endinit */
#define HSCT0_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_PROT*)0xF0090020u)

/** \brief 24, PROT Register Safe Endinit */
#define HSCT0_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_PROT*)0xF0090024u)

/** \brief 40, Write access enable register A */
#define HSCT0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_WRA*)0xF0090040u)

/** \brief 44, Write access enable register B */
#define HSCT0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_WRB_FPI*)0xF0090044u)

/** \brief 48, Read access enable register A */
#define HSCT0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_RDA*)0xF0090048u)

/** \brief 4C, Read access enable register B */
#define HSCT0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_RDB_FPI*)0xF009004Cu)

/** \brief 50, VM access enable register */
#define HSCT0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_VM*)0xF0090050u)

/** \brief 54, PRS access enable register */
#define HSCT0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_PRS*)0xF0090054u)

/** \brief 60, Initialization Register */
#define HSCT0_INIT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_INIT*)0xF0090060u)

/** \brief 64, Interface Control Register */
#define HSCT0_IFCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IFCTRL*)0xF0090064u)

/** \brief 6C, Clear To Send Control Register */
#define HSCT0_CTSCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_CTSCTRL*)0xF009006Cu)

/** \brief 70, Transmission Disable Register */
#define HSCT0_DISABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_DISABLE*)0xF0090070u)

/** \brief 74, Status Register */
#define HSCT0_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_STAT*)0xF0090074u)

/** \brief 78, Interface Status Register */
#define HSCT0_IFSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IFSTAT*)0xF0090078u)

/** \brief 7C, Configuration Physical Layer Register */
#define HSCT0_CONFIGPHY /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_CONFIGPHY*)0xF009007Cu)

/** \brief 80, STATPHY */
#define HSCT0_STATPHY /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_STATPHY*)0xF0090080u)

/** \brief 84, Interrupt register */
#define HSCT0_IRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IRQ*)0xF0090084u)

/** \brief 88, Interrupt Enable Register */
#define HSCT0_IRQEN /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IRQEN*)0xF0090088u)

/** \brief 8C, Interrupt Clear Register */
#define HSCT0_IRQCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IRQCLR*)0xF009008Cu)

/** \brief 90, Unsolicited Status Message Received */
#define HSCT0_USMR /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_USMR*)0xF0090090u)

/** \brief 94, Unsolicited Status Message Send */
#define HSCT0_USMS /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_USMS*)0xF0090094u)

/** \brief 98, Test Control Register */
#define HSCT0_TESTCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_TESTCTRL*)0xF0090098u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Hsct_Registers_Cfg_Hsct1
 * \{  */
/** \brief 0, Clock Control Register */
#define HSCT1_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_CLC*)0xF00B0000u)

/** \brief 4, OCDS Control and Status Register */
#define HSCT1_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_OCS*)0xF00B0004u)

/** \brief 8, Module Identification Register */
#define HSCT1_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ID*)0xF00B0008u)

/** \brief C, Reset Control Register A */
#define HSCT1_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_RST_CTRLA*)0xF00B000Cu)

/** \brief 10, Reset Control Register B */
#define HSCT1_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_RST_CTRLB*)0xF00B0010u)

/** \brief 14, Reset Status Register */
#define HSCT1_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_RST_STAT*)0xF00B0014u)

/** \brief 20, Register Endinit */
#define HSCT1_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_PROT*)0xF00B0020u)

/** \brief 24, PROT Register Safe Endinit */
#define HSCT1_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_PROT*)0xF00B0024u)

/** \brief 40, Write access enable register A */
#define HSCT1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_WRA*)0xF00B0040u)

/** \brief 44, Write access enable register B */
#define HSCT1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_WRB_FPI*)0xF00B0044u)

/** \brief 48, Read access enable register A */
#define HSCT1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_RDA*)0xF00B0048u)

/** \brief 4C, Read access enable register B */
#define HSCT1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_RDB_FPI*)0xF00B004Cu)

/** \brief 50, VM access enable register */
#define HSCT1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_VM*)0xF00B0050u)

/** \brief 54, PRS access enable register */
#define HSCT1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_ACCEN_PRS*)0xF00B0054u)

/** \brief 60, Initialization Register */
#define HSCT1_INIT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_INIT*)0xF00B0060u)

/** \brief 64, Interface Control Register */
#define HSCT1_IFCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IFCTRL*)0xF00B0064u)

/** \brief 6C, Clear To Send Control Register */
#define HSCT1_CTSCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_CTSCTRL*)0xF00B006Cu)

/** \brief 70, Transmission Disable Register */
#define HSCT1_DISABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_DISABLE*)0xF00B0070u)

/** \brief 74, Status Register */
#define HSCT1_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_STAT*)0xF00B0074u)

/** \brief 78, Interface Status Register */
#define HSCT1_IFSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IFSTAT*)0xF00B0078u)

/** \brief 7C, Configuration Physical Layer Register */
#define HSCT1_CONFIGPHY /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_CONFIGPHY*)0xF00B007Cu)

/** \brief 80, STATPHY */
#define HSCT1_STATPHY /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_STATPHY*)0xF00B0080u)

/** \brief 84, Interrupt register */
#define HSCT1_IRQ /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IRQ*)0xF00B0084u)

/** \brief 88, Interrupt Enable Register */
#define HSCT1_IRQEN /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IRQEN*)0xF00B0088u)

/** \brief 8C, Interrupt Clear Register */
#define HSCT1_IRQCLR /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_IRQCLR*)0xF00B008Cu)

/** \brief 90, Unsolicited Status Message Received */
#define HSCT1_USMR /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_USMR*)0xF00B0090u)

/** \brief 94, Unsolicited Status Message Send */
#define HSCT1_USMS /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_USMS*)0xF00B0094u)

/** \brief 98, Test Control Register */
#define HSCT1_TESTCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_HSCT_TESTCTRL*)0xF00B0098u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXHSCT_REG_H */
