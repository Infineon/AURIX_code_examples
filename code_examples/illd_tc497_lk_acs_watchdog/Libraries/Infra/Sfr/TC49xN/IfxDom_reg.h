/**
 * \file IfxDom_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_SRI/V0.2.2.1.2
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
 * \defgroup IfxSfr_Dom_Registers_Cfg Dom address
 * \ingroup IfxSfr_Dom_Registers
 * 
 * \defgroup IfxSfr_Dom_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Dom_Registers_Cfg
 *
 * \defgroup IfxSfr_Dom_Registers_Cfg_Dom0 2-DOM0
 * \ingroup IfxSfr_Dom_Registers_Cfg
 *
 * \defgroup IfxSfr_Dom_Registers_Cfg_Dom1 2-DOM1
 * \ingroup IfxSfr_Dom_Registers_Cfg
 *
 * \defgroup IfxSfr_Dom_Registers_Cfg_Dom4 2-DOM4
 * \ingroup IfxSfr_Dom_Registers_Cfg
 *
 * \defgroup IfxSfr_Dom_Registers_Cfg_Dom2 2-DOM2
 * \ingroup IfxSfr_Dom_Registers_Cfg
 *
 *
 */
#ifndef IFXDOM_REG_H
#define IFXDOM_REG_H 1
/******************************************************************************/
#include "IfxDom_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Dom_Registers_Cfg_BaseAddress
 * \{  */

/** \brief DOM object */
#define MODULE_DOM0 /*lint --e(923, 9078)*/ ((*(Ifx_DOM*)0xF8F00000u))
#define MODULE_DOM1 /*lint --e(923, 9078)*/ ((*(Ifx_DOM*)0xF8F10000u))
#define MODULE_DOM4 /*lint --e(923, 9078)*/ ((*(Ifx_DOM*)0xF8F40000u))
#define MODULE_DOM2 /*lint --e(923, 9078)*/ ((*(Ifx_DOM*)0xF8F20000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Dom_Registers_Cfg_Dom0
 * \{  */
/** \brief 0, Protocol error control register 0 */
#define DOM0_SCICTRL0_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00000u)
/** Alias (User Manual Name) for DOM0_SCICTRL0_PECON */
#define DOM0_PECON0 (DOM0_SCICTRL0_PECON)

/** \brief 8, SCI0 arbiter priority register */
#define DOM0_SCICTRL0_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00008u)
/** Alias (User Manual Name) for DOM0_SCICTRL0_PRIORITY */
#define DOM0_PRIORITY0 (DOM0_SCICTRL0_PRIORITY)

/** \brief 10, SCI0 error address capture register */
#define DOM0_SCICTRL0_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00010u)
/** Alias (User Manual Name) for DOM0_SCICTRL0_ERRADDR */
#define DOM0_ERRADDR0 (DOM0_SCICTRL0_ERRADDR)

/** \brief 18, SCI0 error capture register */
#define DOM0_SCICTRL0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00018u)
/** Alias (User Manual Name) for DOM0_SCICTRL0_ERR */
#define DOM0_ERR0 (DOM0_SCICTRL0_ERR)

/** \brief 20, Protocol error control register 1 */
#define DOM0_SCICTRL1_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00020u)
/** Alias (User Manual Name) for DOM0_SCICTRL1_PECON */
#define DOM0_PECON1 (DOM0_SCICTRL1_PECON)

/** \brief 28, SCI1 arbiter priority register */
#define DOM0_SCICTRL1_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00028u)
/** Alias (User Manual Name) for DOM0_SCICTRL1_PRIORITY */
#define DOM0_PRIORITY1 (DOM0_SCICTRL1_PRIORITY)

/** \brief 30, SCI1 error address capture register */
#define DOM0_SCICTRL1_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00030u)
/** Alias (User Manual Name) for DOM0_SCICTRL1_ERRADDR */
#define DOM0_ERRADDR1 (DOM0_SCICTRL1_ERRADDR)

/** \brief 38, SCI1 error capture register */
#define DOM0_SCICTRL1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00038u)
/** Alias (User Manual Name) for DOM0_SCICTRL1_ERR */
#define DOM0_ERR1 (DOM0_SCICTRL1_ERR)

/** \brief 40, Protocol error control register 2 */
#define DOM0_SCICTRL2_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00040u)
/** Alias (User Manual Name) for DOM0_SCICTRL2_PECON */
#define DOM0_PECON2 (DOM0_SCICTRL2_PECON)

/** \brief 48, SCI2 arbiter priority register */
#define DOM0_SCICTRL2_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00048u)
/** Alias (User Manual Name) for DOM0_SCICTRL2_PRIORITY */
#define DOM0_PRIORITY2 (DOM0_SCICTRL2_PRIORITY)

/** \brief 50, SCI2 error address capture register */
#define DOM0_SCICTRL2_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00050u)
/** Alias (User Manual Name) for DOM0_SCICTRL2_ERRADDR */
#define DOM0_ERRADDR2 (DOM0_SCICTRL2_ERRADDR)

/** \brief 58, SCI2 error capture register */
#define DOM0_SCICTRL2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00058u)
/** Alias (User Manual Name) for DOM0_SCICTRL2_ERR */
#define DOM0_ERR2 (DOM0_SCICTRL2_ERR)

/** \brief 60, Protocol error control register 3 */
#define DOM0_SCICTRL3_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00060u)
/** Alias (User Manual Name) for DOM0_SCICTRL3_PECON */
#define DOM0_PECON3 (DOM0_SCICTRL3_PECON)

/** \brief 68, SCI3 arbiter priority register */
#define DOM0_SCICTRL3_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00068u)
/** Alias (User Manual Name) for DOM0_SCICTRL3_PRIORITY */
#define DOM0_PRIORITY3 (DOM0_SCICTRL3_PRIORITY)

/** \brief 70, SCI3 error address capture register */
#define DOM0_SCICTRL3_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00070u)
/** Alias (User Manual Name) for DOM0_SCICTRL3_ERRADDR */
#define DOM0_ERRADDR3 (DOM0_SCICTRL3_ERRADDR)

/** \brief 78, SCI3 error capture register */
#define DOM0_SCICTRL3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00078u)
/** Alias (User Manual Name) for DOM0_SCICTRL3_ERR */
#define DOM0_ERR3 (DOM0_SCICTRL3_ERR)

/** \brief 80, Protocol error control register 4 */
#define DOM0_SCICTRL4_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00080u)
/** Alias (User Manual Name) for DOM0_SCICTRL4_PECON */
#define DOM0_PECON4 (DOM0_SCICTRL4_PECON)

/** \brief 88, SCI4 arbiter priority register */
#define DOM0_SCICTRL4_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00088u)
/** Alias (User Manual Name) for DOM0_SCICTRL4_PRIORITY */
#define DOM0_PRIORITY4 (DOM0_SCICTRL4_PRIORITY)

/** \brief 90, SCI4 error address capture register */
#define DOM0_SCICTRL4_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00090u)
/** Alias (User Manual Name) for DOM0_SCICTRL4_ERRADDR */
#define DOM0_ERRADDR4 (DOM0_SCICTRL4_ERRADDR)

/** \brief 98, SCI4 error capture register */
#define DOM0_SCICTRL4_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00098u)
/** Alias (User Manual Name) for DOM0_SCICTRL4_ERR */
#define DOM0_ERR4 (DOM0_SCICTRL4_ERR)

/** \brief A0, Protocol error control register 5 */
#define DOM0_SCICTRL5_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F000A0u)
/** Alias (User Manual Name) for DOM0_SCICTRL5_PECON */
#define DOM0_PECON5 (DOM0_SCICTRL5_PECON)

/** \brief A8, SCI5 arbiter priority register */
#define DOM0_SCICTRL5_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F000A8u)
/** Alias (User Manual Name) for DOM0_SCICTRL5_PRIORITY */
#define DOM0_PRIORITY5 (DOM0_SCICTRL5_PRIORITY)

/** \brief B0, SCI5 error address capture register */
#define DOM0_SCICTRL5_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F000B0u)
/** Alias (User Manual Name) for DOM0_SCICTRL5_ERRADDR */
#define DOM0_ERRADDR5 (DOM0_SCICTRL5_ERRADDR)

/** \brief B8, SCI5 error capture register */
#define DOM0_SCICTRL5_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F000B8u)
/** Alias (User Manual Name) for DOM0_SCICTRL5_ERR */
#define DOM0_ERR5 (DOM0_SCICTRL5_ERR)

/** \brief C0, Protocol error control register 6 */
#define DOM0_SCICTRL6_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F000C0u)
/** Alias (User Manual Name) for DOM0_SCICTRL6_PECON */
#define DOM0_PECON6 (DOM0_SCICTRL6_PECON)

/** \brief C8, SCI6 arbiter priority register */
#define DOM0_SCICTRL6_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F000C8u)
/** Alias (User Manual Name) for DOM0_SCICTRL6_PRIORITY */
#define DOM0_PRIORITY6 (DOM0_SCICTRL6_PRIORITY)

/** \brief D0, SCI6 error address capture register */
#define DOM0_SCICTRL6_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F000D0u)
/** Alias (User Manual Name) for DOM0_SCICTRL6_ERRADDR */
#define DOM0_ERRADDR6 (DOM0_SCICTRL6_ERRADDR)

/** \brief D8, SCI6 error capture register */
#define DOM0_SCICTRL6_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F000D8u)
/** Alias (User Manual Name) for DOM0_SCICTRL6_ERR */
#define DOM0_ERR6 (DOM0_SCICTRL6_ERR)

/** \brief E0, Protocol error control register 7 */
#define DOM0_SCICTRL7_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F000E0u)
/** Alias (User Manual Name) for DOM0_SCICTRL7_PECON */
#define DOM0_PECON7 (DOM0_SCICTRL7_PECON)

/** \brief E8, SCI7 arbiter priority register */
#define DOM0_SCICTRL7_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F000E8u)
/** Alias (User Manual Name) for DOM0_SCICTRL7_PRIORITY */
#define DOM0_PRIORITY7 (DOM0_SCICTRL7_PRIORITY)

/** \brief F0, SCI7 error address capture register */
#define DOM0_SCICTRL7_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F000F0u)
/** Alias (User Manual Name) for DOM0_SCICTRL7_ERRADDR */
#define DOM0_ERRADDR7 (DOM0_SCICTRL7_ERRADDR)

/** \brief F8, SCI7 error capture register */
#define DOM0_SCICTRL7_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F000F8u)
/** Alias (User Manual Name) for DOM0_SCICTRL7_ERR */
#define DOM0_ERR7 (DOM0_SCICTRL7_ERR)

/** \brief 100, Protocol error control register 8 */
#define DOM0_SCICTRL8_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00100u)
/** Alias (User Manual Name) for DOM0_SCICTRL8_PECON */
#define DOM0_PECON8 (DOM0_SCICTRL8_PECON)

/** \brief 108, SCI8 arbiter priority register */
#define DOM0_SCICTRL8_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00108u)
/** Alias (User Manual Name) for DOM0_SCICTRL8_PRIORITY */
#define DOM0_PRIORITY8 (DOM0_SCICTRL8_PRIORITY)

/** \brief 110, SCI8 error address capture register */
#define DOM0_SCICTRL8_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00110u)
/** Alias (User Manual Name) for DOM0_SCICTRL8_ERRADDR */
#define DOM0_ERRADDR8 (DOM0_SCICTRL8_ERRADDR)

/** \brief 118, SCI8 error capture register */
#define DOM0_SCICTRL8_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00118u)
/** Alias (User Manual Name) for DOM0_SCICTRL8_ERR */
#define DOM0_ERR8 (DOM0_SCICTRL8_ERR)

/** \brief 120, Protocol error control register 9 */
#define DOM0_SCICTRL9_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00120u)
/** Alias (User Manual Name) for DOM0_SCICTRL9_PECON */
#define DOM0_PECON9 (DOM0_SCICTRL9_PECON)

/** \brief 128, SCI9 arbiter priority register */
#define DOM0_SCICTRL9_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00128u)
/** Alias (User Manual Name) for DOM0_SCICTRL9_PRIORITY */
#define DOM0_PRIORITY9 (DOM0_SCICTRL9_PRIORITY)

/** \brief 130, SCI9 error address capture register */
#define DOM0_SCICTRL9_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00130u)
/** Alias (User Manual Name) for DOM0_SCICTRL9_ERRADDR */
#define DOM0_ERRADDR9 (DOM0_SCICTRL9_ERRADDR)

/** \brief 138, SCI9 error capture register */
#define DOM0_SCICTRL9_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00138u)
/** Alias (User Manual Name) for DOM0_SCICTRL9_ERR */
#define DOM0_ERR9 (DOM0_SCICTRL9_ERR)

/** \brief 140, Protocol error control register 10 */
#define DOM0_SCICTRL10_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00140u)
/** Alias (User Manual Name) for DOM0_SCICTRL10_PECON */
#define DOM0_PECON10 (DOM0_SCICTRL10_PECON)

/** \brief 148, SCI10 arbiter priority register */
#define DOM0_SCICTRL10_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00148u)
/** Alias (User Manual Name) for DOM0_SCICTRL10_PRIORITY */
#define DOM0_PRIORITY10 (DOM0_SCICTRL10_PRIORITY)

/** \brief 150, SCI10 error address capture register */
#define DOM0_SCICTRL10_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00150u)
/** Alias (User Manual Name) for DOM0_SCICTRL10_ERRADDR */
#define DOM0_ERRADDR10 (DOM0_SCICTRL10_ERRADDR)

/** \brief 158, SCI10 error capture register */
#define DOM0_SCICTRL10_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00158u)
/** Alias (User Manual Name) for DOM0_SCICTRL10_ERR */
#define DOM0_ERR10 (DOM0_SCICTRL10_ERR)

/** \brief 160, Protocol error control register 11 */
#define DOM0_SCICTRL11_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00160u)
/** Alias (User Manual Name) for DOM0_SCICTRL11_PECON */
#define DOM0_PECON11 (DOM0_SCICTRL11_PECON)

/** \brief 168, SCI11 arbiter priority register */
#define DOM0_SCICTRL11_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00168u)
/** Alias (User Manual Name) for DOM0_SCICTRL11_PRIORITY */
#define DOM0_PRIORITY11 (DOM0_SCICTRL11_PRIORITY)

/** \brief 170, SCI11 error address capture register */
#define DOM0_SCICTRL11_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00170u)
/** Alias (User Manual Name) for DOM0_SCICTRL11_ERRADDR */
#define DOM0_ERRADDR11 (DOM0_SCICTRL11_ERRADDR)

/** \brief 178, SCI11 error capture register */
#define DOM0_SCICTRL11_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00178u)
/** Alias (User Manual Name) for DOM0_SCICTRL11_ERR */
#define DOM0_ERR11 (DOM0_SCICTRL11_ERR)

/** \brief 180, Protocol error control register 12 */
#define DOM0_SCICTRL12_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F00180u)
/** Alias (User Manual Name) for DOM0_SCICTRL12_PECON */
#define DOM0_PECON12 (DOM0_SCICTRL12_PECON)

/** \brief 188, SCI12 arbiter priority register */
#define DOM0_SCICTRL12_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F00188u)
/** Alias (User Manual Name) for DOM0_SCICTRL12_PRIORITY */
#define DOM0_PRIORITY12 (DOM0_SCICTRL12_PRIORITY)

/** \brief 190, SCI12 error address capture register */
#define DOM0_SCICTRL12_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F00190u)
/** Alias (User Manual Name) for DOM0_SCICTRL12_ERRADDR */
#define DOM0_ERRADDR12 (DOM0_SCICTRL12_ERRADDR)

/** \brief 198, SCI12 error capture register */
#define DOM0_SCICTRL12_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F00198u)
/** Alias (User Manual Name) for DOM0_SCICTRL12_ERR */
#define DOM0_ERR12 (DOM0_SCICTRL12_ERR)

/** \brief 1A0, Protocol error control register 13 */
#define DOM0_SCICTRL13_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F001A0u)
/** Alias (User Manual Name) for DOM0_SCICTRL13_PECON */
#define DOM0_PECON13 (DOM0_SCICTRL13_PECON)

/** \brief 1A8, SCI13 arbiter priority register */
#define DOM0_SCICTRL13_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F001A8u)
/** Alias (User Manual Name) for DOM0_SCICTRL13_PRIORITY */
#define DOM0_PRIORITY13 (DOM0_SCICTRL13_PRIORITY)

/** \brief 1B0, SCI13 error address capture register */
#define DOM0_SCICTRL13_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F001B0u)
/** Alias (User Manual Name) for DOM0_SCICTRL13_ERRADDR */
#define DOM0_ERRADDR13 (DOM0_SCICTRL13_ERRADDR)

/** \brief 1B8, SCI13 error capture register */
#define DOM0_SCICTRL13_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F001B8u)
/** Alias (User Manual Name) for DOM0_SCICTRL13_ERR */
#define DOM0_ERR13 (DOM0_SCICTRL13_ERR)

/** \brief 1C0, Protocol error control register 14 */
#define DOM0_SCICTRL14_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F001C0u)
/** Alias (User Manual Name) for DOM0_SCICTRL14_PECON */
#define DOM0_PECON14 (DOM0_SCICTRL14_PECON)

/** \brief 1C8, SCI14 arbiter priority register */
#define DOM0_SCICTRL14_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F001C8u)
/** Alias (User Manual Name) for DOM0_SCICTRL14_PRIORITY */
#define DOM0_PRIORITY14 (DOM0_SCICTRL14_PRIORITY)

/** \brief 1D0, SCI14 error address capture register */
#define DOM0_SCICTRL14_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F001D0u)
/** Alias (User Manual Name) for DOM0_SCICTRL14_ERRADDR */
#define DOM0_ERRADDR14 (DOM0_SCICTRL14_ERRADDR)

/** \brief 1D8, SCI14 error capture register */
#define DOM0_SCICTRL14_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F001D8u)
/** Alias (User Manual Name) for DOM0_SCICTRL14_ERR */
#define DOM0_ERR14 (DOM0_SCICTRL14_ERR)

/** \brief 408, Identification register */
#define DOM0_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ID*)0xF8F00408u)

/** \brief 410, Protocol error status register */
#define DOM0_PESTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PESTAT*)0xF8F00410u)

/** \brief 418, Transaction ID status register */
#define DOM0_TIDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDSTAT*)0xF8F00418u)

/** \brief 420, Transaction ID enable register */
#define DOM0_TIDEN /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDEN*)0xF8F00420u)

/** \brief 430, Bridge control register */
#define DOM0_BRCON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_BRCON*)0xF8F00430u)

/** \brief 4C0, Write access enable register A */
#define DOM0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRA*)0xF8F004C0u)

/** \brief 4C4, Write access enable register B */
#define DOM0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRB*)0xF8F004C4u)

/** \brief 4C8, Read access enable register A */
#define DOM0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDA*)0xF8F004C8u)

/** \brief 4CC, Read access enable register B */
#define DOM0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDB*)0xF8F004CCu)

/** \brief 4D0, VM access enable register */
#define DOM0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_VM*)0xF8F004D0u)

/** \brief 4D4, PRS access enable register */
#define DOM0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_PRS*)0xF8F004D4u)

/** \brief 4E0, Resource protection register */
#define DOM0_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PROT*)0xF8F004E0u)

/** \brief 1000, QoS time interval control register */
#define DOM0_QOS_ICTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICTRL*)0xF8F01000u)

/** \brief 1004, QoS time interval counter */
#define DOM0_QOS_ICNT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICNT*)0xF8F01004u)

/** \brief 1620, QOS3 ARP0 TAG-ID assignment register A */
#define DOM0_QOS3_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01620u)

/** \brief 1624, QOS3 ARP0 TAG-ID assignment register B */
#define DOM0_QOS3_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01624u)

/** \brief 1628, QOS3 ARP0 VM assignment register */
#define DOM0_QOS3_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01628u)

/** \brief 162C, QOS3 ARP0 threshold register */
#define DOM0_QOS3_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0162Cu)

/** \brief 1630, QOS3 ARP0 control register */
#define DOM0_QOS3_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01630u)

/** \brief 1634, QOS3 ARP0 cycle count capture register */
#define DOM0_QOS3_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01634u)

/** \brief 1638, QOS3 ARP0 current counter value register */
#define DOM0_QOS3_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01638u)

/** \brief 1640, QOS3 ARP1 TAG-ID assignment register A */
#define DOM0_QOS3_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01640u)

/** \brief 1644, QOS3 ARP1 TAG-ID assignment register B */
#define DOM0_QOS3_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01644u)

/** \brief 1648, QOS3 ARP1 VM assignment register */
#define DOM0_QOS3_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01648u)

/** \brief 164C, QOS3 ARP1 threshold register */
#define DOM0_QOS3_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0164Cu)

/** \brief 1650, QOS3 ARP1 control register */
#define DOM0_QOS3_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01650u)

/** \brief 1654, QOS3 ARP1 cycle count capture register */
#define DOM0_QOS3_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01654u)

/** \brief 1658, QOS3 ARP1 current counter value register */
#define DOM0_QOS3_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01658u)

/** \brief 1660, QOS3 ARP2 TAG-ID assignment register A */
#define DOM0_QOS3_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01660u)

/** \brief 1664, QOS3 ARP2 TAG-ID assignment register B */
#define DOM0_QOS3_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01664u)

/** \brief 1668, QOS3 ARP2 VM assignment register */
#define DOM0_QOS3_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01668u)

/** \brief 166C, QOS3 ARP2 threshold register */
#define DOM0_QOS3_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0166Cu)

/** \brief 1670, QOS3 ARP2 control register */
#define DOM0_QOS3_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01670u)

/** \brief 1674, QOS3 ARP2 cycle count capture register */
#define DOM0_QOS3_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01674u)

/** \brief 1678, QOS3 ARP2 current counter value register */
#define DOM0_QOS3_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01678u)

/** \brief 1680, QOS3 ARP3 TAG-ID assignment register A */
#define DOM0_QOS3_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01680u)

/** \brief 1684, QOS3 ARP3 TAG-ID assignment register B */
#define DOM0_QOS3_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01684u)

/** \brief 1688, QOS3 ARP3 VM assignment register */
#define DOM0_QOS3_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01688u)

/** \brief 168C, QOS3 ARP3 threshold register */
#define DOM0_QOS3_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0168Cu)

/** \brief 1690, QOS3 ARP3 control register */
#define DOM0_QOS3_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01690u)

/** \brief 1694, QOS3 ARP3 cycle count capture register */
#define DOM0_QOS3_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01694u)

/** \brief 1698, QOS3 ARP3 current counter value register */
#define DOM0_QOS3_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01698u)

/** \brief 16A0, QOS3 ARP4 TAG-ID assignment register A */
#define DOM0_QOS3_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F016A0u)

/** \brief 16A4, QOS3 ARP4 TAG-ID assignment register B */
#define DOM0_QOS3_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F016A4u)

/** \brief 16A8, QOS3 ARP4 VM assignment register */
#define DOM0_QOS3_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F016A8u)

/** \brief 16AC, QOS3 ARP4 threshold register */
#define DOM0_QOS3_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F016ACu)

/** \brief 16B0, QOS3 ARP4 control register */
#define DOM0_QOS3_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F016B0u)

/** \brief 16B4, QOS3 ARP4 cycle count capture register */
#define DOM0_QOS3_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F016B4u)

/** \brief 16B8, QOS3 ARP4 current counter value register */
#define DOM0_QOS3_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F016B8u)

/** \brief 16C0, QOS3 ARP5 TAG-ID assignment register A */
#define DOM0_QOS3_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F016C0u)

/** \brief 16C4, QOS3 ARP5 TAG-ID assignment register B */
#define DOM0_QOS3_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F016C4u)

/** \brief 16C8, QOS3 ARP5 VM assignment register */
#define DOM0_QOS3_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F016C8u)

/** \brief 16CC, QOS3 ARP5 threshold register */
#define DOM0_QOS3_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F016CCu)

/** \brief 16D0, QOS3 ARP5 control register */
#define DOM0_QOS3_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F016D0u)

/** \brief 16D4, QOS3 ARP5 cycle count capture register */
#define DOM0_QOS3_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F016D4u)

/** \brief 16D8, QOS3 ARP5 current counter value register */
#define DOM0_QOS3_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F016D8u)

/** \brief 16E0, QOS3 ARP6 TAG-ID assignment register A */
#define DOM0_QOS3_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F016E0u)

/** \brief 16E4, QOS3 ARP6 TAG-ID assignment register B */
#define DOM0_QOS3_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F016E4u)

/** \brief 16E8, QOS3 ARP6 VM assignment register */
#define DOM0_QOS3_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F016E8u)

/** \brief 16EC, QOS3 ARP6 threshold register */
#define DOM0_QOS3_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F016ECu)

/** \brief 16F0, QOS3 ARP6 control register */
#define DOM0_QOS3_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F016F0u)

/** \brief 16F4, QOS3 ARP6 cycle count capture register */
#define DOM0_QOS3_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F016F4u)

/** \brief 16F8, QOS3 ARP6 current counter value register */
#define DOM0_QOS3_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F016F8u)

/** \brief 1700, QOS3 ARP7 TAG-ID assignment register A */
#define DOM0_QOS3_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01700u)

/** \brief 1704, QOS3 ARP7 TAG-ID assignment register B */
#define DOM0_QOS3_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01704u)

/** \brief 1708, QOS3 ARP7 VM assignment register */
#define DOM0_QOS3_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01708u)

/** \brief 170C, QOS3 ARP7 threshold register */
#define DOM0_QOS3_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0170Cu)

/** \brief 1710, QOS3 ARP7 control register */
#define DOM0_QOS3_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01710u)

/** \brief 1714, QOS3 ARP7 cycle count capture register */
#define DOM0_QOS3_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01714u)

/** \brief 1718, QOS3 ARP7 current counter value register */
#define DOM0_QOS3_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01718u)

/** \brief 1A20, QOS5 ARP0 TAG-ID assignment register A */
#define DOM0_QOS5_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01A20u)

/** \brief 1A24, QOS5 ARP0 TAG-ID assignment register B */
#define DOM0_QOS5_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01A24u)

/** \brief 1A28, QOS5 ARP0 VM assignment register */
#define DOM0_QOS5_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01A28u)

/** \brief 1A2C, QOS5 ARP0 threshold register */
#define DOM0_QOS5_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01A2Cu)

/** \brief 1A30, QOS5 ARP0 control register */
#define DOM0_QOS5_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01A30u)

/** \brief 1A34, QOS5 ARP0 cycle count capture register */
#define DOM0_QOS5_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01A34u)

/** \brief 1A38, QOS5 ARP0 current counter value register */
#define DOM0_QOS5_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01A38u)

/** \brief 1A40, QOS5 ARP1 TAG-ID assignment register A */
#define DOM0_QOS5_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01A40u)

/** \brief 1A44, QOS5 ARP1 TAG-ID assignment register B */
#define DOM0_QOS5_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01A44u)

/** \brief 1A48, QOS5 ARP1 VM assignment register */
#define DOM0_QOS5_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01A48u)

/** \brief 1A4C, QOS5 ARP1 threshold register */
#define DOM0_QOS5_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01A4Cu)

/** \brief 1A50, QOS5 ARP1 control register */
#define DOM0_QOS5_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01A50u)

/** \brief 1A54, QOS5 ARP1 cycle count capture register */
#define DOM0_QOS5_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01A54u)

/** \brief 1A58, QOS5 ARP1 current counter value register */
#define DOM0_QOS5_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01A58u)

/** \brief 1A60, QOS5 ARP2 TAG-ID assignment register A */
#define DOM0_QOS5_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01A60u)

/** \brief 1A64, QOS5 ARP2 TAG-ID assignment register B */
#define DOM0_QOS5_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01A64u)

/** \brief 1A68, QOS5 ARP2 VM assignment register */
#define DOM0_QOS5_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01A68u)

/** \brief 1A6C, QOS5 ARP2 threshold register */
#define DOM0_QOS5_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01A6Cu)

/** \brief 1A70, QOS5 ARP2 control register */
#define DOM0_QOS5_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01A70u)

/** \brief 1A74, QOS5 ARP2 cycle count capture register */
#define DOM0_QOS5_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01A74u)

/** \brief 1A78, QOS5 ARP2 current counter value register */
#define DOM0_QOS5_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01A78u)

/** \brief 1A80, QOS5 ARP3 TAG-ID assignment register A */
#define DOM0_QOS5_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01A80u)

/** \brief 1A84, QOS5 ARP3 TAG-ID assignment register B */
#define DOM0_QOS5_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01A84u)

/** \brief 1A88, QOS5 ARP3 VM assignment register */
#define DOM0_QOS5_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01A88u)

/** \brief 1A8C, QOS5 ARP3 threshold register */
#define DOM0_QOS5_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01A8Cu)

/** \brief 1A90, QOS5 ARP3 control register */
#define DOM0_QOS5_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01A90u)

/** \brief 1A94, QOS5 ARP3 cycle count capture register */
#define DOM0_QOS5_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01A94u)

/** \brief 1A98, QOS5 ARP3 current counter value register */
#define DOM0_QOS5_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01A98u)

/** \brief 1AA0, QOS5 ARP4 TAG-ID assignment register A */
#define DOM0_QOS5_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01AA0u)

/** \brief 1AA4, QOS5 ARP4 TAG-ID assignment register B */
#define DOM0_QOS5_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01AA4u)

/** \brief 1AA8, QOS5 ARP4 VM assignment register */
#define DOM0_QOS5_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01AA8u)

/** \brief 1AAC, QOS5 ARP4 threshold register */
#define DOM0_QOS5_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01AACu)

/** \brief 1AB0, QOS5 ARP4 control register */
#define DOM0_QOS5_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01AB0u)

/** \brief 1AB4, QOS5 ARP4 cycle count capture register */
#define DOM0_QOS5_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01AB4u)

/** \brief 1AB8, QOS5 ARP4 current counter value register */
#define DOM0_QOS5_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01AB8u)

/** \brief 1AC0, QOS5 ARP5 TAG-ID assignment register A */
#define DOM0_QOS5_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01AC0u)

/** \brief 1AC4, QOS5 ARP5 TAG-ID assignment register B */
#define DOM0_QOS5_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01AC4u)

/** \brief 1AC8, QOS5 ARP5 VM assignment register */
#define DOM0_QOS5_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01AC8u)

/** \brief 1ACC, QOS5 ARP5 threshold register */
#define DOM0_QOS5_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01ACCu)

/** \brief 1AD0, QOS5 ARP5 control register */
#define DOM0_QOS5_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01AD0u)

/** \brief 1AD4, QOS5 ARP5 cycle count capture register */
#define DOM0_QOS5_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01AD4u)

/** \brief 1AD8, QOS5 ARP5 current counter value register */
#define DOM0_QOS5_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01AD8u)

/** \brief 1AE0, QOS5 ARP6 TAG-ID assignment register A */
#define DOM0_QOS5_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01AE0u)

/** \brief 1AE4, QOS5 ARP6 TAG-ID assignment register B */
#define DOM0_QOS5_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01AE4u)

/** \brief 1AE8, QOS5 ARP6 VM assignment register */
#define DOM0_QOS5_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01AE8u)

/** \brief 1AEC, QOS5 ARP6 threshold register */
#define DOM0_QOS5_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01AECu)

/** \brief 1AF0, QOS5 ARP6 control register */
#define DOM0_QOS5_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01AF0u)

/** \brief 1AF4, QOS5 ARP6 cycle count capture register */
#define DOM0_QOS5_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01AF4u)

/** \brief 1AF8, QOS5 ARP6 current counter value register */
#define DOM0_QOS5_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01AF8u)

/** \brief 1B00, QOS5 ARP7 TAG-ID assignment register A */
#define DOM0_QOS5_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01B00u)

/** \brief 1B04, QOS5 ARP7 TAG-ID assignment register B */
#define DOM0_QOS5_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01B04u)

/** \brief 1B08, QOS5 ARP7 VM assignment register */
#define DOM0_QOS5_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01B08u)

/** \brief 1B0C, QOS5 ARP7 threshold register */
#define DOM0_QOS5_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01B0Cu)

/** \brief 1B10, QOS5 ARP7 control register */
#define DOM0_QOS5_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01B10u)

/** \brief 1B14, QOS5 ARP7 cycle count capture register */
#define DOM0_QOS5_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01B14u)

/** \brief 1B18, QOS5 ARP7 current counter value register */
#define DOM0_QOS5_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01B18u)

/** \brief 1E20, QOS7 ARP0 TAG-ID assignment register A */
#define DOM0_QOS7_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01E20u)

/** \brief 1E24, QOS7 ARP0 TAG-ID assignment register B */
#define DOM0_QOS7_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01E24u)

/** \brief 1E28, QOS7 ARP0 VM assignment register */
#define DOM0_QOS7_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01E28u)

/** \brief 1E2C, QOS7 ARP0 threshold register */
#define DOM0_QOS7_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01E2Cu)

/** \brief 1E30, QOS7 ARP0 control register */
#define DOM0_QOS7_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01E30u)

/** \brief 1E34, QOS7 ARP0 cycle count capture register */
#define DOM0_QOS7_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01E34u)

/** \brief 1E38, QOS7 ARP0 current counter value register */
#define DOM0_QOS7_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01E38u)

/** \brief 1E40, QOS7 ARP1 TAG-ID assignment register A */
#define DOM0_QOS7_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01E40u)

/** \brief 1E44, QOS7 ARP1 TAG-ID assignment register B */
#define DOM0_QOS7_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01E44u)

/** \brief 1E48, QOS7 ARP1 VM assignment register */
#define DOM0_QOS7_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01E48u)

/** \brief 1E4C, QOS7 ARP1 threshold register */
#define DOM0_QOS7_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01E4Cu)

/** \brief 1E50, QOS7 ARP1 control register */
#define DOM0_QOS7_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01E50u)

/** \brief 1E54, QOS7 ARP1 cycle count capture register */
#define DOM0_QOS7_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01E54u)

/** \brief 1E58, QOS7 ARP1 current counter value register */
#define DOM0_QOS7_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01E58u)

/** \brief 1E60, QOS7 ARP2 TAG-ID assignment register A */
#define DOM0_QOS7_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01E60u)

/** \brief 1E64, QOS7 ARP2 TAG-ID assignment register B */
#define DOM0_QOS7_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01E64u)

/** \brief 1E68, QOS7 ARP2 VM assignment register */
#define DOM0_QOS7_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01E68u)

/** \brief 1E6C, QOS7 ARP2 threshold register */
#define DOM0_QOS7_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01E6Cu)

/** \brief 1E70, QOS7 ARP2 control register */
#define DOM0_QOS7_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01E70u)

/** \brief 1E74, QOS7 ARP2 cycle count capture register */
#define DOM0_QOS7_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01E74u)

/** \brief 1E78, QOS7 ARP2 current counter value register */
#define DOM0_QOS7_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01E78u)

/** \brief 1E80, QOS7 ARP3 TAG-ID assignment register A */
#define DOM0_QOS7_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01E80u)

/** \brief 1E84, QOS7 ARP3 TAG-ID assignment register B */
#define DOM0_QOS7_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01E84u)

/** \brief 1E88, QOS7 ARP3 VM assignment register */
#define DOM0_QOS7_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01E88u)

/** \brief 1E8C, QOS7 ARP3 threshold register */
#define DOM0_QOS7_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01E8Cu)

/** \brief 1E90, QOS7 ARP3 control register */
#define DOM0_QOS7_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01E90u)

/** \brief 1E94, QOS7 ARP3 cycle count capture register */
#define DOM0_QOS7_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01E94u)

/** \brief 1E98, QOS7 ARP3 current counter value register */
#define DOM0_QOS7_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01E98u)

/** \brief 1EA0, QOS7 ARP4 TAG-ID assignment register A */
#define DOM0_QOS7_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01EA0u)

/** \brief 1EA4, QOS7 ARP4 TAG-ID assignment register B */
#define DOM0_QOS7_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01EA4u)

/** \brief 1EA8, QOS7 ARP4 VM assignment register */
#define DOM0_QOS7_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01EA8u)

/** \brief 1EAC, QOS7 ARP4 threshold register */
#define DOM0_QOS7_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01EACu)

/** \brief 1EB0, QOS7 ARP4 control register */
#define DOM0_QOS7_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01EB0u)

/** \brief 1EB4, QOS7 ARP4 cycle count capture register */
#define DOM0_QOS7_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01EB4u)

/** \brief 1EB8, QOS7 ARP4 current counter value register */
#define DOM0_QOS7_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01EB8u)

/** \brief 1EC0, QOS7 ARP5 TAG-ID assignment register A */
#define DOM0_QOS7_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01EC0u)

/** \brief 1EC4, QOS7 ARP5 TAG-ID assignment register B */
#define DOM0_QOS7_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01EC4u)

/** \brief 1EC8, QOS7 ARP5 VM assignment register */
#define DOM0_QOS7_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01EC8u)

/** \brief 1ECC, QOS7 ARP5 threshold register */
#define DOM0_QOS7_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01ECCu)

/** \brief 1ED0, QOS7 ARP5 control register */
#define DOM0_QOS7_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01ED0u)

/** \brief 1ED4, QOS7 ARP5 cycle count capture register */
#define DOM0_QOS7_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01ED4u)

/** \brief 1ED8, QOS7 ARP5 current counter value register */
#define DOM0_QOS7_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01ED8u)

/** \brief 1EE0, QOS7 ARP6 TAG-ID assignment register A */
#define DOM0_QOS7_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01EE0u)

/** \brief 1EE4, QOS7 ARP6 TAG-ID assignment register B */
#define DOM0_QOS7_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01EE4u)

/** \brief 1EE8, QOS7 ARP6 VM assignment register */
#define DOM0_QOS7_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01EE8u)

/** \brief 1EEC, QOS7 ARP6 threshold register */
#define DOM0_QOS7_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01EECu)

/** \brief 1EF0, QOS7 ARP6 control register */
#define DOM0_QOS7_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01EF0u)

/** \brief 1EF4, QOS7 ARP6 cycle count capture register */
#define DOM0_QOS7_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01EF4u)

/** \brief 1EF8, QOS7 ARP6 current counter value register */
#define DOM0_QOS7_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01EF8u)

/** \brief 1F00, QOS7 ARP7 TAG-ID assignment register A */
#define DOM0_QOS7_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F01F00u)

/** \brief 1F04, QOS7 ARP7 TAG-ID assignment register B */
#define DOM0_QOS7_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F01F04u)

/** \brief 1F08, QOS7 ARP7 VM assignment register */
#define DOM0_QOS7_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F01F08u)

/** \brief 1F0C, QOS7 ARP7 threshold register */
#define DOM0_QOS7_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F01F0Cu)

/** \brief 1F10, QOS7 ARP7 control register */
#define DOM0_QOS7_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F01F10u)

/** \brief 1F14, QOS7 ARP7 cycle count capture register */
#define DOM0_QOS7_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F01F14u)

/** \brief 1F18, QOS7 ARP7 current counter value register */
#define DOM0_QOS7_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F01F18u)

/** \brief 2020, QOS8 ARP0 TAG-ID assignment register A */
#define DOM0_QOS8_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02020u)

/** \brief 2024, QOS8 ARP0 TAG-ID assignment register B */
#define DOM0_QOS8_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02024u)

/** \brief 2028, QOS8 ARP0 VM assignment register */
#define DOM0_QOS8_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02028u)

/** \brief 202C, QOS8 ARP0 threshold register */
#define DOM0_QOS8_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0202Cu)

/** \brief 2030, QOS8 ARP0 control register */
#define DOM0_QOS8_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02030u)

/** \brief 2034, QOS8 ARP0 cycle count capture register */
#define DOM0_QOS8_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02034u)

/** \brief 2038, QOS8 ARP0 current counter value register */
#define DOM0_QOS8_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02038u)

/** \brief 2040, QOS8 ARP1 TAG-ID assignment register A */
#define DOM0_QOS8_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02040u)

/** \brief 2044, QOS8 ARP1 TAG-ID assignment register B */
#define DOM0_QOS8_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02044u)

/** \brief 2048, QOS8 ARP1 VM assignment register */
#define DOM0_QOS8_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02048u)

/** \brief 204C, QOS8 ARP1 threshold register */
#define DOM0_QOS8_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0204Cu)

/** \brief 2050, QOS8 ARP1 control register */
#define DOM0_QOS8_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02050u)

/** \brief 2054, QOS8 ARP1 cycle count capture register */
#define DOM0_QOS8_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02054u)

/** \brief 2058, QOS8 ARP1 current counter value register */
#define DOM0_QOS8_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02058u)

/** \brief 2060, QOS8 ARP2 TAG-ID assignment register A */
#define DOM0_QOS8_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02060u)

/** \brief 2064, QOS8 ARP2 TAG-ID assignment register B */
#define DOM0_QOS8_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02064u)

/** \brief 2068, QOS8 ARP2 VM assignment register */
#define DOM0_QOS8_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02068u)

/** \brief 206C, QOS8 ARP2 threshold register */
#define DOM0_QOS8_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0206Cu)

/** \brief 2070, QOS8 ARP2 control register */
#define DOM0_QOS8_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02070u)

/** \brief 2074, QOS8 ARP2 cycle count capture register */
#define DOM0_QOS8_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02074u)

/** \brief 2078, QOS8 ARP2 current counter value register */
#define DOM0_QOS8_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02078u)

/** \brief 2080, QOS8 ARP3 TAG-ID assignment register A */
#define DOM0_QOS8_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02080u)

/** \brief 2084, QOS8 ARP3 TAG-ID assignment register B */
#define DOM0_QOS8_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02084u)

/** \brief 2088, QOS8 ARP3 VM assignment register */
#define DOM0_QOS8_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02088u)

/** \brief 208C, QOS8 ARP3 threshold register */
#define DOM0_QOS8_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0208Cu)

/** \brief 2090, QOS8 ARP3 control register */
#define DOM0_QOS8_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02090u)

/** \brief 2094, QOS8 ARP3 cycle count capture register */
#define DOM0_QOS8_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02094u)

/** \brief 2098, QOS8 ARP3 current counter value register */
#define DOM0_QOS8_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02098u)

/** \brief 20A0, QOS8 ARP4 TAG-ID assignment register A */
#define DOM0_QOS8_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F020A0u)

/** \brief 20A4, QOS8 ARP4 TAG-ID assignment register B */
#define DOM0_QOS8_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F020A4u)

/** \brief 20A8, QOS8 ARP4 VM assignment register */
#define DOM0_QOS8_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F020A8u)

/** \brief 20AC, QOS8 ARP4 threshold register */
#define DOM0_QOS8_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F020ACu)

/** \brief 20B0, QOS8 ARP4 control register */
#define DOM0_QOS8_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F020B0u)

/** \brief 20B4, QOS8 ARP4 cycle count capture register */
#define DOM0_QOS8_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F020B4u)

/** \brief 20B8, QOS8 ARP4 current counter value register */
#define DOM0_QOS8_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F020B8u)

/** \brief 20C0, QOS8 ARP5 TAG-ID assignment register A */
#define DOM0_QOS8_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F020C0u)

/** \brief 20C4, QOS8 ARP5 TAG-ID assignment register B */
#define DOM0_QOS8_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F020C4u)

/** \brief 20C8, QOS8 ARP5 VM assignment register */
#define DOM0_QOS8_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F020C8u)

/** \brief 20CC, QOS8 ARP5 threshold register */
#define DOM0_QOS8_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F020CCu)

/** \brief 20D0, QOS8 ARP5 control register */
#define DOM0_QOS8_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F020D0u)

/** \brief 20D4, QOS8 ARP5 cycle count capture register */
#define DOM0_QOS8_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F020D4u)

/** \brief 20D8, QOS8 ARP5 current counter value register */
#define DOM0_QOS8_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F020D8u)

/** \brief 20E0, QOS8 ARP6 TAG-ID assignment register A */
#define DOM0_QOS8_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F020E0u)

/** \brief 20E4, QOS8 ARP6 TAG-ID assignment register B */
#define DOM0_QOS8_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F020E4u)

/** \brief 20E8, QOS8 ARP6 VM assignment register */
#define DOM0_QOS8_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F020E8u)

/** \brief 20EC, QOS8 ARP6 threshold register */
#define DOM0_QOS8_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F020ECu)

/** \brief 20F0, QOS8 ARP6 control register */
#define DOM0_QOS8_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F020F0u)

/** \brief 20F4, QOS8 ARP6 cycle count capture register */
#define DOM0_QOS8_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F020F4u)

/** \brief 20F8, QOS8 ARP6 current counter value register */
#define DOM0_QOS8_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F020F8u)

/** \brief 2100, QOS8 ARP7 TAG-ID assignment register A */
#define DOM0_QOS8_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02100u)

/** \brief 2104, QOS8 ARP7 TAG-ID assignment register B */
#define DOM0_QOS8_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02104u)

/** \brief 2108, QOS8 ARP7 VM assignment register */
#define DOM0_QOS8_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02108u)

/** \brief 210C, QOS8 ARP7 threshold register */
#define DOM0_QOS8_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0210Cu)

/** \brief 2110, QOS8 ARP7 control register */
#define DOM0_QOS8_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02110u)

/** \brief 2114, QOS8 ARP7 cycle count capture register */
#define DOM0_QOS8_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02114u)

/** \brief 2118, QOS8 ARP7 current counter value register */
#define DOM0_QOS8_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02118u)

/** \brief 2220, QOS9 ARP0 TAG-ID assignment register A */
#define DOM0_QOS9_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02220u)

/** \brief 2224, QOS9 ARP0 TAG-ID assignment register B */
#define DOM0_QOS9_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02224u)

/** \brief 2228, QOS9 ARP0 VM assignment register */
#define DOM0_QOS9_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02228u)

/** \brief 222C, QOS9 ARP0 threshold register */
#define DOM0_QOS9_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0222Cu)

/** \brief 2230, QOS9 ARP0 control register */
#define DOM0_QOS9_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02230u)

/** \brief 2234, QOS9 ARP0 cycle count capture register */
#define DOM0_QOS9_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02234u)

/** \brief 2238, QOS9 ARP0 current counter value register */
#define DOM0_QOS9_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02238u)

/** \brief 2240, QOS9 ARP1 TAG-ID assignment register A */
#define DOM0_QOS9_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02240u)

/** \brief 2244, QOS9 ARP1 TAG-ID assignment register B */
#define DOM0_QOS9_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02244u)

/** \brief 2248, QOS9 ARP1 VM assignment register */
#define DOM0_QOS9_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02248u)

/** \brief 224C, QOS9 ARP1 threshold register */
#define DOM0_QOS9_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0224Cu)

/** \brief 2250, QOS9 ARP1 control register */
#define DOM0_QOS9_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02250u)

/** \brief 2254, QOS9 ARP1 cycle count capture register */
#define DOM0_QOS9_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02254u)

/** \brief 2258, QOS9 ARP1 current counter value register */
#define DOM0_QOS9_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02258u)

/** \brief 2260, QOS9 ARP2 TAG-ID assignment register A */
#define DOM0_QOS9_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02260u)

/** \brief 2264, QOS9 ARP2 TAG-ID assignment register B */
#define DOM0_QOS9_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02264u)

/** \brief 2268, QOS9 ARP2 VM assignment register */
#define DOM0_QOS9_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02268u)

/** \brief 226C, QOS9 ARP2 threshold register */
#define DOM0_QOS9_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0226Cu)

/** \brief 2270, QOS9 ARP2 control register */
#define DOM0_QOS9_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02270u)

/** \brief 2274, QOS9 ARP2 cycle count capture register */
#define DOM0_QOS9_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02274u)

/** \brief 2278, QOS9 ARP2 current counter value register */
#define DOM0_QOS9_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02278u)

/** \brief 2280, QOS9 ARP3 TAG-ID assignment register A */
#define DOM0_QOS9_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02280u)

/** \brief 2284, QOS9 ARP3 TAG-ID assignment register B */
#define DOM0_QOS9_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02284u)

/** \brief 2288, QOS9 ARP3 VM assignment register */
#define DOM0_QOS9_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02288u)

/** \brief 228C, QOS9 ARP3 threshold register */
#define DOM0_QOS9_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0228Cu)

/** \brief 2290, QOS9 ARP3 control register */
#define DOM0_QOS9_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02290u)

/** \brief 2294, QOS9 ARP3 cycle count capture register */
#define DOM0_QOS9_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02294u)

/** \brief 2298, QOS9 ARP3 current counter value register */
#define DOM0_QOS9_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02298u)

/** \brief 22A0, QOS9 ARP4 TAG-ID assignment register A */
#define DOM0_QOS9_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F022A0u)

/** \brief 22A4, QOS9 ARP4 TAG-ID assignment register B */
#define DOM0_QOS9_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F022A4u)

/** \brief 22A8, QOS9 ARP4 VM assignment register */
#define DOM0_QOS9_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F022A8u)

/** \brief 22AC, QOS9 ARP4 threshold register */
#define DOM0_QOS9_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F022ACu)

/** \brief 22B0, QOS9 ARP4 control register */
#define DOM0_QOS9_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F022B0u)

/** \brief 22B4, QOS9 ARP4 cycle count capture register */
#define DOM0_QOS9_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F022B4u)

/** \brief 22B8, QOS9 ARP4 current counter value register */
#define DOM0_QOS9_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F022B8u)

/** \brief 22C0, QOS9 ARP5 TAG-ID assignment register A */
#define DOM0_QOS9_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F022C0u)

/** \brief 22C4, QOS9 ARP5 TAG-ID assignment register B */
#define DOM0_QOS9_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F022C4u)

/** \brief 22C8, QOS9 ARP5 VM assignment register */
#define DOM0_QOS9_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F022C8u)

/** \brief 22CC, QOS9 ARP5 threshold register */
#define DOM0_QOS9_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F022CCu)

/** \brief 22D0, QOS9 ARP5 control register */
#define DOM0_QOS9_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F022D0u)

/** \brief 22D4, QOS9 ARP5 cycle count capture register */
#define DOM0_QOS9_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F022D4u)

/** \brief 22D8, QOS9 ARP5 current counter value register */
#define DOM0_QOS9_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F022D8u)

/** \brief 22E0, QOS9 ARP6 TAG-ID assignment register A */
#define DOM0_QOS9_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F022E0u)

/** \brief 22E4, QOS9 ARP6 TAG-ID assignment register B */
#define DOM0_QOS9_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F022E4u)

/** \brief 22E8, QOS9 ARP6 VM assignment register */
#define DOM0_QOS9_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F022E8u)

/** \brief 22EC, QOS9 ARP6 threshold register */
#define DOM0_QOS9_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F022ECu)

/** \brief 22F0, QOS9 ARP6 control register */
#define DOM0_QOS9_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F022F0u)

/** \brief 22F4, QOS9 ARP6 cycle count capture register */
#define DOM0_QOS9_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F022F4u)

/** \brief 22F8, QOS9 ARP6 current counter value register */
#define DOM0_QOS9_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F022F8u)

/** \brief 2300, QOS9 ARP7 TAG-ID assignment register A */
#define DOM0_QOS9_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02300u)

/** \brief 2304, QOS9 ARP7 TAG-ID assignment register B */
#define DOM0_QOS9_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02304u)

/** \brief 2308, QOS9 ARP7 VM assignment register */
#define DOM0_QOS9_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02308u)

/** \brief 230C, QOS9 ARP7 threshold register */
#define DOM0_QOS9_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0230Cu)

/** \brief 2310, QOS9 ARP7 control register */
#define DOM0_QOS9_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02310u)

/** \brief 2314, QOS9 ARP7 cycle count capture register */
#define DOM0_QOS9_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02314u)

/** \brief 2318, QOS9 ARP7 current counter value register */
#define DOM0_QOS9_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02318u)

/** \brief 2420, QOS10 ARP0 TAG-ID assignment register A */
#define DOM0_QOS10_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02420u)

/** \brief 2424, QOS10 ARP0 TAG-ID assignment register B */
#define DOM0_QOS10_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02424u)

/** \brief 2428, QOS10 ARP0 VM assignment register */
#define DOM0_QOS10_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02428u)

/** \brief 242C, QOS10 ARP0 threshold register */
#define DOM0_QOS10_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0242Cu)

/** \brief 2430, QOS10 ARP0 control register */
#define DOM0_QOS10_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02430u)

/** \brief 2434, QOS10 ARP0 cycle count capture register */
#define DOM0_QOS10_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02434u)

/** \brief 2438, QOS10 ARP0 current counter value register */
#define DOM0_QOS10_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02438u)

/** \brief 2440, QOS10 ARP1 TAG-ID assignment register A */
#define DOM0_QOS10_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02440u)

/** \brief 2444, QOS10 ARP1 TAG-ID assignment register B */
#define DOM0_QOS10_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02444u)

/** \brief 2448, QOS10 ARP1 VM assignment register */
#define DOM0_QOS10_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02448u)

/** \brief 244C, QOS10 ARP1 threshold register */
#define DOM0_QOS10_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0244Cu)

/** \brief 2450, QOS10 ARP1 control register */
#define DOM0_QOS10_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02450u)

/** \brief 2454, QOS10 ARP1 cycle count capture register */
#define DOM0_QOS10_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02454u)

/** \brief 2458, QOS10 ARP1 current counter value register */
#define DOM0_QOS10_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02458u)

/** \brief 2460, QOS10 ARP2 TAG-ID assignment register A */
#define DOM0_QOS10_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02460u)

/** \brief 2464, QOS10 ARP2 TAG-ID assignment register B */
#define DOM0_QOS10_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02464u)

/** \brief 2468, QOS10 ARP2 VM assignment register */
#define DOM0_QOS10_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02468u)

/** \brief 246C, QOS10 ARP2 threshold register */
#define DOM0_QOS10_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0246Cu)

/** \brief 2470, QOS10 ARP2 control register */
#define DOM0_QOS10_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02470u)

/** \brief 2474, QOS10 ARP2 cycle count capture register */
#define DOM0_QOS10_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02474u)

/** \brief 2478, QOS10 ARP2 current counter value register */
#define DOM0_QOS10_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02478u)

/** \brief 2480, QOS10 ARP3 TAG-ID assignment register A */
#define DOM0_QOS10_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02480u)

/** \brief 2484, QOS10 ARP3 TAG-ID assignment register B */
#define DOM0_QOS10_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02484u)

/** \brief 2488, QOS10 ARP3 VM assignment register */
#define DOM0_QOS10_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02488u)

/** \brief 248C, QOS10 ARP3 threshold register */
#define DOM0_QOS10_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0248Cu)

/** \brief 2490, QOS10 ARP3 control register */
#define DOM0_QOS10_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02490u)

/** \brief 2494, QOS10 ARP3 cycle count capture register */
#define DOM0_QOS10_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02494u)

/** \brief 2498, QOS10 ARP3 current counter value register */
#define DOM0_QOS10_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02498u)

/** \brief 24A0, QOS10 ARP4 TAG-ID assignment register A */
#define DOM0_QOS10_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F024A0u)

/** \brief 24A4, QOS10 ARP4 TAG-ID assignment register B */
#define DOM0_QOS10_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F024A4u)

/** \brief 24A8, QOS10 ARP4 VM assignment register */
#define DOM0_QOS10_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F024A8u)

/** \brief 24AC, QOS10 ARP4 threshold register */
#define DOM0_QOS10_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F024ACu)

/** \brief 24B0, QOS10 ARP4 control register */
#define DOM0_QOS10_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F024B0u)

/** \brief 24B4, QOS10 ARP4 cycle count capture register */
#define DOM0_QOS10_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F024B4u)

/** \brief 24B8, QOS10 ARP4 current counter value register */
#define DOM0_QOS10_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F024B8u)

/** \brief 24C0, QOS10 ARP5 TAG-ID assignment register A */
#define DOM0_QOS10_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F024C0u)

/** \brief 24C4, QOS10 ARP5 TAG-ID assignment register B */
#define DOM0_QOS10_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F024C4u)

/** \brief 24C8, QOS10 ARP5 VM assignment register */
#define DOM0_QOS10_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F024C8u)

/** \brief 24CC, QOS10 ARP5 threshold register */
#define DOM0_QOS10_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F024CCu)

/** \brief 24D0, QOS10 ARP5 control register */
#define DOM0_QOS10_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F024D0u)

/** \brief 24D4, QOS10 ARP5 cycle count capture register */
#define DOM0_QOS10_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F024D4u)

/** \brief 24D8, QOS10 ARP5 current counter value register */
#define DOM0_QOS10_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F024D8u)

/** \brief 24E0, QOS10 ARP6 TAG-ID assignment register A */
#define DOM0_QOS10_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F024E0u)

/** \brief 24E4, QOS10 ARP6 TAG-ID assignment register B */
#define DOM0_QOS10_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F024E4u)

/** \brief 24E8, QOS10 ARP6 VM assignment register */
#define DOM0_QOS10_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F024E8u)

/** \brief 24EC, QOS10 ARP6 threshold register */
#define DOM0_QOS10_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F024ECu)

/** \brief 24F0, QOS10 ARP6 control register */
#define DOM0_QOS10_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F024F0u)

/** \brief 24F4, QOS10 ARP6 cycle count capture register */
#define DOM0_QOS10_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F024F4u)

/** \brief 24F8, QOS10 ARP6 current counter value register */
#define DOM0_QOS10_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F024F8u)

/** \brief 2500, QOS10 ARP7 TAG-ID assignment register A */
#define DOM0_QOS10_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02500u)

/** \brief 2504, QOS10 ARP7 TAG-ID assignment register B */
#define DOM0_QOS10_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02504u)

/** \brief 2508, QOS10 ARP7 VM assignment register */
#define DOM0_QOS10_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02508u)

/** \brief 250C, QOS10 ARP7 threshold register */
#define DOM0_QOS10_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0250Cu)

/** \brief 2510, QOS10 ARP7 control register */
#define DOM0_QOS10_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02510u)

/** \brief 2514, QOS10 ARP7 cycle count capture register */
#define DOM0_QOS10_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02514u)

/** \brief 2518, QOS10 ARP7 current counter value register */
#define DOM0_QOS10_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02518u)

/** \brief 2820, QOS12 ARP0 TAG-ID assignment register A */
#define DOM0_QOS12_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02820u)

/** \brief 2824, QOS12 ARP0 TAG-ID assignment register B */
#define DOM0_QOS12_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02824u)

/** \brief 2828, QOS12 ARP0 VM assignment register */
#define DOM0_QOS12_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02828u)

/** \brief 282C, QOS12 ARP0 threshold register */
#define DOM0_QOS12_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0282Cu)

/** \brief 2830, QOS12 ARP0 control register */
#define DOM0_QOS12_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02830u)

/** \brief 2834, QOS12 ARP0 cycle count capture register */
#define DOM0_QOS12_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02834u)

/** \brief 2838, QOS12 ARP0 current counter value register */
#define DOM0_QOS12_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02838u)

/** \brief 2840, QOS12 ARP1 TAG-ID assignment register A */
#define DOM0_QOS12_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02840u)

/** \brief 2844, QOS12 ARP1 TAG-ID assignment register B */
#define DOM0_QOS12_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02844u)

/** \brief 2848, QOS12 ARP1 VM assignment register */
#define DOM0_QOS12_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02848u)

/** \brief 284C, QOS12 ARP1 threshold register */
#define DOM0_QOS12_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0284Cu)

/** \brief 2850, QOS12 ARP1 control register */
#define DOM0_QOS12_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02850u)

/** \brief 2854, QOS12 ARP1 cycle count capture register */
#define DOM0_QOS12_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02854u)

/** \brief 2858, QOS12 ARP1 current counter value register */
#define DOM0_QOS12_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02858u)

/** \brief 2860, QOS12 ARP2 TAG-ID assignment register A */
#define DOM0_QOS12_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02860u)

/** \brief 2864, QOS12 ARP2 TAG-ID assignment register B */
#define DOM0_QOS12_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02864u)

/** \brief 2868, QOS12 ARP2 VM assignment register */
#define DOM0_QOS12_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02868u)

/** \brief 286C, QOS12 ARP2 threshold register */
#define DOM0_QOS12_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0286Cu)

/** \brief 2870, QOS12 ARP2 control register */
#define DOM0_QOS12_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02870u)

/** \brief 2874, QOS12 ARP2 cycle count capture register */
#define DOM0_QOS12_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02874u)

/** \brief 2878, QOS12 ARP2 current counter value register */
#define DOM0_QOS12_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02878u)

/** \brief 2880, QOS12 ARP3 TAG-ID assignment register A */
#define DOM0_QOS12_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02880u)

/** \brief 2884, QOS12 ARP3 TAG-ID assignment register B */
#define DOM0_QOS12_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02884u)

/** \brief 2888, QOS12 ARP3 VM assignment register */
#define DOM0_QOS12_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02888u)

/** \brief 288C, QOS12 ARP3 threshold register */
#define DOM0_QOS12_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0288Cu)

/** \brief 2890, QOS12 ARP3 control register */
#define DOM0_QOS12_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02890u)

/** \brief 2894, QOS12 ARP3 cycle count capture register */
#define DOM0_QOS12_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02894u)

/** \brief 2898, QOS12 ARP3 current counter value register */
#define DOM0_QOS12_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02898u)

/** \brief 28A0, QOS12 ARP4 TAG-ID assignment register A */
#define DOM0_QOS12_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F028A0u)

/** \brief 28A4, QOS12 ARP4 TAG-ID assignment register B */
#define DOM0_QOS12_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F028A4u)

/** \brief 28A8, QOS12 ARP4 VM assignment register */
#define DOM0_QOS12_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F028A8u)

/** \brief 28AC, QOS12 ARP4 threshold register */
#define DOM0_QOS12_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F028ACu)

/** \brief 28B0, QOS12 ARP4 control register */
#define DOM0_QOS12_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F028B0u)

/** \brief 28B4, QOS12 ARP4 cycle count capture register */
#define DOM0_QOS12_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F028B4u)

/** \brief 28B8, QOS12 ARP4 current counter value register */
#define DOM0_QOS12_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F028B8u)

/** \brief 28C0, QOS12 ARP5 TAG-ID assignment register A */
#define DOM0_QOS12_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F028C0u)

/** \brief 28C4, QOS12 ARP5 TAG-ID assignment register B */
#define DOM0_QOS12_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F028C4u)

/** \brief 28C8, QOS12 ARP5 VM assignment register */
#define DOM0_QOS12_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F028C8u)

/** \brief 28CC, QOS12 ARP5 threshold register */
#define DOM0_QOS12_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F028CCu)

/** \brief 28D0, QOS12 ARP5 control register */
#define DOM0_QOS12_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F028D0u)

/** \brief 28D4, QOS12 ARP5 cycle count capture register */
#define DOM0_QOS12_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F028D4u)

/** \brief 28D8, QOS12 ARP5 current counter value register */
#define DOM0_QOS12_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F028D8u)

/** \brief 28E0, QOS12 ARP6 TAG-ID assignment register A */
#define DOM0_QOS12_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F028E0u)

/** \brief 28E4, QOS12 ARP6 TAG-ID assignment register B */
#define DOM0_QOS12_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F028E4u)

/** \brief 28E8, QOS12 ARP6 VM assignment register */
#define DOM0_QOS12_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F028E8u)

/** \brief 28EC, QOS12 ARP6 threshold register */
#define DOM0_QOS12_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F028ECu)

/** \brief 28F0, QOS12 ARP6 control register */
#define DOM0_QOS12_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F028F0u)

/** \brief 28F4, QOS12 ARP6 cycle count capture register */
#define DOM0_QOS12_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F028F4u)

/** \brief 28F8, QOS12 ARP6 current counter value register */
#define DOM0_QOS12_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F028F8u)

/** \brief 2900, QOS12 ARP7 TAG-ID assignment register A */
#define DOM0_QOS12_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02900u)

/** \brief 2904, QOS12 ARP7 TAG-ID assignment register B */
#define DOM0_QOS12_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02904u)

/** \brief 2908, QOS12 ARP7 VM assignment register */
#define DOM0_QOS12_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02908u)

/** \brief 290C, QOS12 ARP7 threshold register */
#define DOM0_QOS12_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F0290Cu)

/** \brief 2910, QOS12 ARP7 control register */
#define DOM0_QOS12_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02910u)

/** \brief 2914, QOS12 ARP7 cycle count capture register */
#define DOM0_QOS12_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02914u)

/** \brief 2918, QOS12 ARP7 current counter value register */
#define DOM0_QOS12_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02918u)

/** \brief 2A20, QOS13 ARP0 TAG-ID assignment register A */
#define DOM0_QOS13_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02A20u)

/** \brief 2A24, QOS13 ARP0 TAG-ID assignment register B */
#define DOM0_QOS13_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02A24u)

/** \brief 2A28, QOS13 ARP0 VM assignment register */
#define DOM0_QOS13_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02A28u)

/** \brief 2A2C, QOS13 ARP0 threshold register */
#define DOM0_QOS13_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02A2Cu)

/** \brief 2A30, QOS13 ARP0 control register */
#define DOM0_QOS13_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02A30u)

/** \brief 2A34, QOS13 ARP0 cycle count capture register */
#define DOM0_QOS13_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02A34u)

/** \brief 2A38, QOS13 ARP0 current counter value register */
#define DOM0_QOS13_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02A38u)

/** \brief 2A40, QOS13 ARP1 TAG-ID assignment register A */
#define DOM0_QOS13_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02A40u)

/** \brief 2A44, QOS13 ARP1 TAG-ID assignment register B */
#define DOM0_QOS13_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02A44u)

/** \brief 2A48, QOS13 ARP1 VM assignment register */
#define DOM0_QOS13_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02A48u)

/** \brief 2A4C, QOS13 ARP1 threshold register */
#define DOM0_QOS13_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02A4Cu)

/** \brief 2A50, QOS13 ARP1 control register */
#define DOM0_QOS13_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02A50u)

/** \brief 2A54, QOS13 ARP1 cycle count capture register */
#define DOM0_QOS13_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02A54u)

/** \brief 2A58, QOS13 ARP1 current counter value register */
#define DOM0_QOS13_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02A58u)

/** \brief 2A60, QOS13 ARP2 TAG-ID assignment register A */
#define DOM0_QOS13_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02A60u)

/** \brief 2A64, QOS13 ARP2 TAG-ID assignment register B */
#define DOM0_QOS13_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02A64u)

/** \brief 2A68, QOS13 ARP2 VM assignment register */
#define DOM0_QOS13_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02A68u)

/** \brief 2A6C, QOS13 ARP2 threshold register */
#define DOM0_QOS13_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02A6Cu)

/** \brief 2A70, QOS13 ARP2 control register */
#define DOM0_QOS13_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02A70u)

/** \brief 2A74, QOS13 ARP2 cycle count capture register */
#define DOM0_QOS13_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02A74u)

/** \brief 2A78, QOS13 ARP2 current counter value register */
#define DOM0_QOS13_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02A78u)

/** \brief 2A80, QOS13 ARP3 TAG-ID assignment register A */
#define DOM0_QOS13_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02A80u)

/** \brief 2A84, QOS13 ARP3 TAG-ID assignment register B */
#define DOM0_QOS13_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02A84u)

/** \brief 2A88, QOS13 ARP3 VM assignment register */
#define DOM0_QOS13_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02A88u)

/** \brief 2A8C, QOS13 ARP3 threshold register */
#define DOM0_QOS13_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02A8Cu)

/** \brief 2A90, QOS13 ARP3 control register */
#define DOM0_QOS13_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02A90u)

/** \brief 2A94, QOS13 ARP3 cycle count capture register */
#define DOM0_QOS13_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02A94u)

/** \brief 2A98, QOS13 ARP3 current counter value register */
#define DOM0_QOS13_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02A98u)

/** \brief 2AA0, QOS13 ARP4 TAG-ID assignment register A */
#define DOM0_QOS13_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02AA0u)

/** \brief 2AA4, QOS13 ARP4 TAG-ID assignment register B */
#define DOM0_QOS13_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02AA4u)

/** \brief 2AA8, QOS13 ARP4 VM assignment register */
#define DOM0_QOS13_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02AA8u)

/** \brief 2AAC, QOS13 ARP4 threshold register */
#define DOM0_QOS13_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02AACu)

/** \brief 2AB0, QOS13 ARP4 control register */
#define DOM0_QOS13_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02AB0u)

/** \brief 2AB4, QOS13 ARP4 cycle count capture register */
#define DOM0_QOS13_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02AB4u)

/** \brief 2AB8, QOS13 ARP4 current counter value register */
#define DOM0_QOS13_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02AB8u)

/** \brief 2AC0, QOS13 ARP5 TAG-ID assignment register A */
#define DOM0_QOS13_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02AC0u)

/** \brief 2AC4, QOS13 ARP5 TAG-ID assignment register B */
#define DOM0_QOS13_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02AC4u)

/** \brief 2AC8, QOS13 ARP5 VM assignment register */
#define DOM0_QOS13_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02AC8u)

/** \brief 2ACC, QOS13 ARP5 threshold register */
#define DOM0_QOS13_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02ACCu)

/** \brief 2AD0, QOS13 ARP5 control register */
#define DOM0_QOS13_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02AD0u)

/** \brief 2AD4, QOS13 ARP5 cycle count capture register */
#define DOM0_QOS13_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02AD4u)

/** \brief 2AD8, QOS13 ARP5 current counter value register */
#define DOM0_QOS13_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02AD8u)

/** \brief 2AE0, QOS13 ARP6 TAG-ID assignment register A */
#define DOM0_QOS13_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02AE0u)

/** \brief 2AE4, QOS13 ARP6 TAG-ID assignment register B */
#define DOM0_QOS13_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02AE4u)

/** \brief 2AE8, QOS13 ARP6 VM assignment register */
#define DOM0_QOS13_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02AE8u)

/** \brief 2AEC, QOS13 ARP6 threshold register */
#define DOM0_QOS13_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02AECu)

/** \brief 2AF0, QOS13 ARP6 control register */
#define DOM0_QOS13_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02AF0u)

/** \brief 2AF4, QOS13 ARP6 cycle count capture register */
#define DOM0_QOS13_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02AF4u)

/** \brief 2AF8, QOS13 ARP6 current counter value register */
#define DOM0_QOS13_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02AF8u)

/** \brief 2B00, QOS13 ARP7 TAG-ID assignment register A */
#define DOM0_QOS13_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02B00u)

/** \brief 2B04, QOS13 ARP7 TAG-ID assignment register B */
#define DOM0_QOS13_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02B04u)

/** \brief 2B08, QOS13 ARP7 VM assignment register */
#define DOM0_QOS13_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02B08u)

/** \brief 2B0C, QOS13 ARP7 threshold register */
#define DOM0_QOS13_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02B0Cu)

/** \brief 2B10, QOS13 ARP7 control register */
#define DOM0_QOS13_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02B10u)

/** \brief 2B14, QOS13 ARP7 cycle count capture register */
#define DOM0_QOS13_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02B14u)

/** \brief 2B18, QOS13 ARP7 current counter value register */
#define DOM0_QOS13_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02B18u)

/** \brief 2C20, QOS14 ARP0 TAG-ID assignment register A */
#define DOM0_QOS14_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02C20u)

/** \brief 2C24, QOS14 ARP0 TAG-ID assignment register B */
#define DOM0_QOS14_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02C24u)

/** \brief 2C28, QOS14 ARP0 VM assignment register */
#define DOM0_QOS14_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02C28u)

/** \brief 2C2C, QOS14 ARP0 threshold register */
#define DOM0_QOS14_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02C2Cu)

/** \brief 2C30, QOS14 ARP0 control register */
#define DOM0_QOS14_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02C30u)

/** \brief 2C34, QOS14 ARP0 cycle count capture register */
#define DOM0_QOS14_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02C34u)

/** \brief 2C38, QOS14 ARP0 current counter value register */
#define DOM0_QOS14_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02C38u)

/** \brief 2C40, QOS14 ARP1 TAG-ID assignment register A */
#define DOM0_QOS14_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02C40u)

/** \brief 2C44, QOS14 ARP1 TAG-ID assignment register B */
#define DOM0_QOS14_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02C44u)

/** \brief 2C48, QOS14 ARP1 VM assignment register */
#define DOM0_QOS14_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02C48u)

/** \brief 2C4C, QOS14 ARP1 threshold register */
#define DOM0_QOS14_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02C4Cu)

/** \brief 2C50, QOS14 ARP1 control register */
#define DOM0_QOS14_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02C50u)

/** \brief 2C54, QOS14 ARP1 cycle count capture register */
#define DOM0_QOS14_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02C54u)

/** \brief 2C58, QOS14 ARP1 current counter value register */
#define DOM0_QOS14_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02C58u)

/** \brief 2C60, QOS14 ARP2 TAG-ID assignment register A */
#define DOM0_QOS14_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02C60u)

/** \brief 2C64, QOS14 ARP2 TAG-ID assignment register B */
#define DOM0_QOS14_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02C64u)

/** \brief 2C68, QOS14 ARP2 VM assignment register */
#define DOM0_QOS14_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02C68u)

/** \brief 2C6C, QOS14 ARP2 threshold register */
#define DOM0_QOS14_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02C6Cu)

/** \brief 2C70, QOS14 ARP2 control register */
#define DOM0_QOS14_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02C70u)

/** \brief 2C74, QOS14 ARP2 cycle count capture register */
#define DOM0_QOS14_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02C74u)

/** \brief 2C78, QOS14 ARP2 current counter value register */
#define DOM0_QOS14_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02C78u)

/** \brief 2C80, QOS14 ARP3 TAG-ID assignment register A */
#define DOM0_QOS14_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02C80u)

/** \brief 2C84, QOS14 ARP3 TAG-ID assignment register B */
#define DOM0_QOS14_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02C84u)

/** \brief 2C88, QOS14 ARP3 VM assignment register */
#define DOM0_QOS14_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02C88u)

/** \brief 2C8C, QOS14 ARP3 threshold register */
#define DOM0_QOS14_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02C8Cu)

/** \brief 2C90, QOS14 ARP3 control register */
#define DOM0_QOS14_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02C90u)

/** \brief 2C94, QOS14 ARP3 cycle count capture register */
#define DOM0_QOS14_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02C94u)

/** \brief 2C98, QOS14 ARP3 current counter value register */
#define DOM0_QOS14_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02C98u)

/** \brief 2CA0, QOS14 ARP4 TAG-ID assignment register A */
#define DOM0_QOS14_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02CA0u)

/** \brief 2CA4, QOS14 ARP4 TAG-ID assignment register B */
#define DOM0_QOS14_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02CA4u)

/** \brief 2CA8, QOS14 ARP4 VM assignment register */
#define DOM0_QOS14_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02CA8u)

/** \brief 2CAC, QOS14 ARP4 threshold register */
#define DOM0_QOS14_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02CACu)

/** \brief 2CB0, QOS14 ARP4 control register */
#define DOM0_QOS14_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02CB0u)

/** \brief 2CB4, QOS14 ARP4 cycle count capture register */
#define DOM0_QOS14_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02CB4u)

/** \brief 2CB8, QOS14 ARP4 current counter value register */
#define DOM0_QOS14_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02CB8u)

/** \brief 2CC0, QOS14 ARP5 TAG-ID assignment register A */
#define DOM0_QOS14_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02CC0u)

/** \brief 2CC4, QOS14 ARP5 TAG-ID assignment register B */
#define DOM0_QOS14_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02CC4u)

/** \brief 2CC8, QOS14 ARP5 VM assignment register */
#define DOM0_QOS14_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02CC8u)

/** \brief 2CCC, QOS14 ARP5 threshold register */
#define DOM0_QOS14_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02CCCu)

/** \brief 2CD0, QOS14 ARP5 control register */
#define DOM0_QOS14_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02CD0u)

/** \brief 2CD4, QOS14 ARP5 cycle count capture register */
#define DOM0_QOS14_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02CD4u)

/** \brief 2CD8, QOS14 ARP5 current counter value register */
#define DOM0_QOS14_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02CD8u)

/** \brief 2CE0, QOS14 ARP6 TAG-ID assignment register A */
#define DOM0_QOS14_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02CE0u)

/** \brief 2CE4, QOS14 ARP6 TAG-ID assignment register B */
#define DOM0_QOS14_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02CE4u)

/** \brief 2CE8, QOS14 ARP6 VM assignment register */
#define DOM0_QOS14_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02CE8u)

/** \brief 2CEC, QOS14 ARP6 threshold register */
#define DOM0_QOS14_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02CECu)

/** \brief 2CF0, QOS14 ARP6 control register */
#define DOM0_QOS14_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02CF0u)

/** \brief 2CF4, QOS14 ARP6 cycle count capture register */
#define DOM0_QOS14_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02CF4u)

/** \brief 2CF8, QOS14 ARP6 current counter value register */
#define DOM0_QOS14_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02CF8u)

/** \brief 2D00, QOS14 ARP7 TAG-ID assignment register A */
#define DOM0_QOS14_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F02D00u)

/** \brief 2D04, QOS14 ARP7 TAG-ID assignment register B */
#define DOM0_QOS14_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F02D04u)

/** \brief 2D08, QOS14 ARP7 VM assignment register */
#define DOM0_QOS14_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F02D08u)

/** \brief 2D0C, QOS14 ARP7 threshold register */
#define DOM0_QOS14_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F02D0Cu)

/** \brief 2D10, QOS14 ARP7 control register */
#define DOM0_QOS14_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F02D10u)

/** \brief 2D14, QOS14 ARP7 cycle count capture register */
#define DOM0_QOS14_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F02D14u)

/** \brief 2D18, QOS14 ARP7 current counter value register */
#define DOM0_QOS14_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F02D18u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Dom_Registers_Cfg_Dom1
 * \{  */
/** \brief 0, Protocol error control register 0 */
#define DOM1_SCICTRL0_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10000u)
/** Alias (User Manual Name) for DOM1_SCICTRL0_PECON */
#define DOM1_PECON0 (DOM1_SCICTRL0_PECON)

/** \brief 8, SCI0 arbiter priority register */
#define DOM1_SCICTRL0_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10008u)
/** Alias (User Manual Name) for DOM1_SCICTRL0_PRIORITY */
#define DOM1_PRIORITY0 (DOM1_SCICTRL0_PRIORITY)

/** \brief 10, SCI0 error address capture register */
#define DOM1_SCICTRL0_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10010u)
/** Alias (User Manual Name) for DOM1_SCICTRL0_ERRADDR */
#define DOM1_ERRADDR0 (DOM1_SCICTRL0_ERRADDR)

/** \brief 18, SCI0 error capture register */
#define DOM1_SCICTRL0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10018u)
/** Alias (User Manual Name) for DOM1_SCICTRL0_ERR */
#define DOM1_ERR0 (DOM1_SCICTRL0_ERR)

/** \brief 20, Protocol error control register 1 */
#define DOM1_SCICTRL1_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10020u)
/** Alias (User Manual Name) for DOM1_SCICTRL1_PECON */
#define DOM1_PECON1 (DOM1_SCICTRL1_PECON)

/** \brief 28, SCI1 arbiter priority register */
#define DOM1_SCICTRL1_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10028u)
/** Alias (User Manual Name) for DOM1_SCICTRL1_PRIORITY */
#define DOM1_PRIORITY1 (DOM1_SCICTRL1_PRIORITY)

/** \brief 30, SCI1 error address capture register */
#define DOM1_SCICTRL1_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10030u)
/** Alias (User Manual Name) for DOM1_SCICTRL1_ERRADDR */
#define DOM1_ERRADDR1 (DOM1_SCICTRL1_ERRADDR)

/** \brief 38, SCI1 error capture register */
#define DOM1_SCICTRL1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10038u)
/** Alias (User Manual Name) for DOM1_SCICTRL1_ERR */
#define DOM1_ERR1 (DOM1_SCICTRL1_ERR)

/** \brief 40, Protocol error control register 2 */
#define DOM1_SCICTRL2_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10040u)
/** Alias (User Manual Name) for DOM1_SCICTRL2_PECON */
#define DOM1_PECON2 (DOM1_SCICTRL2_PECON)

/** \brief 48, SCI2 arbiter priority register */
#define DOM1_SCICTRL2_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10048u)
/** Alias (User Manual Name) for DOM1_SCICTRL2_PRIORITY */
#define DOM1_PRIORITY2 (DOM1_SCICTRL2_PRIORITY)

/** \brief 50, SCI2 error address capture register */
#define DOM1_SCICTRL2_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10050u)
/** Alias (User Manual Name) for DOM1_SCICTRL2_ERRADDR */
#define DOM1_ERRADDR2 (DOM1_SCICTRL2_ERRADDR)

/** \brief 58, SCI2 error capture register */
#define DOM1_SCICTRL2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10058u)
/** Alias (User Manual Name) for DOM1_SCICTRL2_ERR */
#define DOM1_ERR2 (DOM1_SCICTRL2_ERR)

/** \brief 60, Protocol error control register 3 */
#define DOM1_SCICTRL3_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10060u)
/** Alias (User Manual Name) for DOM1_SCICTRL3_PECON */
#define DOM1_PECON3 (DOM1_SCICTRL3_PECON)

/** \brief 68, SCI3 arbiter priority register */
#define DOM1_SCICTRL3_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10068u)
/** Alias (User Manual Name) for DOM1_SCICTRL3_PRIORITY */
#define DOM1_PRIORITY3 (DOM1_SCICTRL3_PRIORITY)

/** \brief 70, SCI3 error address capture register */
#define DOM1_SCICTRL3_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10070u)
/** Alias (User Manual Name) for DOM1_SCICTRL3_ERRADDR */
#define DOM1_ERRADDR3 (DOM1_SCICTRL3_ERRADDR)

/** \brief 78, SCI3 error capture register */
#define DOM1_SCICTRL3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10078u)
/** Alias (User Manual Name) for DOM1_SCICTRL3_ERR */
#define DOM1_ERR3 (DOM1_SCICTRL3_ERR)

/** \brief 80, Protocol error control register 4 */
#define DOM1_SCICTRL4_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10080u)
/** Alias (User Manual Name) for DOM1_SCICTRL4_PECON */
#define DOM1_PECON4 (DOM1_SCICTRL4_PECON)

/** \brief 88, SCI4 arbiter priority register */
#define DOM1_SCICTRL4_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10088u)
/** Alias (User Manual Name) for DOM1_SCICTRL4_PRIORITY */
#define DOM1_PRIORITY4 (DOM1_SCICTRL4_PRIORITY)

/** \brief 90, SCI4 error address capture register */
#define DOM1_SCICTRL4_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10090u)
/** Alias (User Manual Name) for DOM1_SCICTRL4_ERRADDR */
#define DOM1_ERRADDR4 (DOM1_SCICTRL4_ERRADDR)

/** \brief 98, SCI4 error capture register */
#define DOM1_SCICTRL4_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10098u)
/** Alias (User Manual Name) for DOM1_SCICTRL4_ERR */
#define DOM1_ERR4 (DOM1_SCICTRL4_ERR)

/** \brief A0, Protocol error control register 5 */
#define DOM1_SCICTRL5_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F100A0u)
/** Alias (User Manual Name) for DOM1_SCICTRL5_PECON */
#define DOM1_PECON5 (DOM1_SCICTRL5_PECON)

/** \brief A8, SCI5 arbiter priority register */
#define DOM1_SCICTRL5_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F100A8u)
/** Alias (User Manual Name) for DOM1_SCICTRL5_PRIORITY */
#define DOM1_PRIORITY5 (DOM1_SCICTRL5_PRIORITY)

/** \brief B0, SCI5 error address capture register */
#define DOM1_SCICTRL5_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F100B0u)
/** Alias (User Manual Name) for DOM1_SCICTRL5_ERRADDR */
#define DOM1_ERRADDR5 (DOM1_SCICTRL5_ERRADDR)

/** \brief B8, SCI5 error capture register */
#define DOM1_SCICTRL5_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F100B8u)
/** Alias (User Manual Name) for DOM1_SCICTRL5_ERR */
#define DOM1_ERR5 (DOM1_SCICTRL5_ERR)

/** \brief C0, Protocol error control register 6 */
#define DOM1_SCICTRL6_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F100C0u)
/** Alias (User Manual Name) for DOM1_SCICTRL6_PECON */
#define DOM1_PECON6 (DOM1_SCICTRL6_PECON)

/** \brief C8, SCI6 arbiter priority register */
#define DOM1_SCICTRL6_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F100C8u)
/** Alias (User Manual Name) for DOM1_SCICTRL6_PRIORITY */
#define DOM1_PRIORITY6 (DOM1_SCICTRL6_PRIORITY)

/** \brief D0, SCI6 error address capture register */
#define DOM1_SCICTRL6_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F100D0u)
/** Alias (User Manual Name) for DOM1_SCICTRL6_ERRADDR */
#define DOM1_ERRADDR6 (DOM1_SCICTRL6_ERRADDR)

/** \brief D8, SCI6 error capture register */
#define DOM1_SCICTRL6_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F100D8u)
/** Alias (User Manual Name) for DOM1_SCICTRL6_ERR */
#define DOM1_ERR6 (DOM1_SCICTRL6_ERR)

/** \brief E0, Protocol error control register 7 */
#define DOM1_SCICTRL7_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F100E0u)
/** Alias (User Manual Name) for DOM1_SCICTRL7_PECON */
#define DOM1_PECON7 (DOM1_SCICTRL7_PECON)

/** \brief E8, SCI7 arbiter priority register */
#define DOM1_SCICTRL7_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F100E8u)
/** Alias (User Manual Name) for DOM1_SCICTRL7_PRIORITY */
#define DOM1_PRIORITY7 (DOM1_SCICTRL7_PRIORITY)

/** \brief F0, SCI7 error address capture register */
#define DOM1_SCICTRL7_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F100F0u)
/** Alias (User Manual Name) for DOM1_SCICTRL7_ERRADDR */
#define DOM1_ERRADDR7 (DOM1_SCICTRL7_ERRADDR)

/** \brief F8, SCI7 error capture register */
#define DOM1_SCICTRL7_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F100F8u)
/** Alias (User Manual Name) for DOM1_SCICTRL7_ERR */
#define DOM1_ERR7 (DOM1_SCICTRL7_ERR)

/** \brief 100, Protocol error control register 8 */
#define DOM1_SCICTRL8_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10100u)
/** Alias (User Manual Name) for DOM1_SCICTRL8_PECON */
#define DOM1_PECON8 (DOM1_SCICTRL8_PECON)

/** \brief 108, SCI8 arbiter priority register */
#define DOM1_SCICTRL8_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10108u)
/** Alias (User Manual Name) for DOM1_SCICTRL8_PRIORITY */
#define DOM1_PRIORITY8 (DOM1_SCICTRL8_PRIORITY)

/** \brief 110, SCI8 error address capture register */
#define DOM1_SCICTRL8_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10110u)
/** Alias (User Manual Name) for DOM1_SCICTRL8_ERRADDR */
#define DOM1_ERRADDR8 (DOM1_SCICTRL8_ERRADDR)

/** \brief 118, SCI8 error capture register */
#define DOM1_SCICTRL8_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10118u)
/** Alias (User Manual Name) for DOM1_SCICTRL8_ERR */
#define DOM1_ERR8 (DOM1_SCICTRL8_ERR)

/** \brief 120, Protocol error control register 9 */
#define DOM1_SCICTRL9_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10120u)
/** Alias (User Manual Name) for DOM1_SCICTRL9_PECON */
#define DOM1_PECON9 (DOM1_SCICTRL9_PECON)

/** \brief 128, SCI9 arbiter priority register */
#define DOM1_SCICTRL9_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10128u)
/** Alias (User Manual Name) for DOM1_SCICTRL9_PRIORITY */
#define DOM1_PRIORITY9 (DOM1_SCICTRL9_PRIORITY)

/** \brief 130, SCI9 error address capture register */
#define DOM1_SCICTRL9_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10130u)
/** Alias (User Manual Name) for DOM1_SCICTRL9_ERRADDR */
#define DOM1_ERRADDR9 (DOM1_SCICTRL9_ERRADDR)

/** \brief 138, SCI9 error capture register */
#define DOM1_SCICTRL9_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10138u)
/** Alias (User Manual Name) for DOM1_SCICTRL9_ERR */
#define DOM1_ERR9 (DOM1_SCICTRL9_ERR)

/** \brief 140, Protocol error control register 10 */
#define DOM1_SCICTRL10_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10140u)
/** Alias (User Manual Name) for DOM1_SCICTRL10_PECON */
#define DOM1_PECON10 (DOM1_SCICTRL10_PECON)

/** \brief 148, SCI10 arbiter priority register */
#define DOM1_SCICTRL10_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10148u)
/** Alias (User Manual Name) for DOM1_SCICTRL10_PRIORITY */
#define DOM1_PRIORITY10 (DOM1_SCICTRL10_PRIORITY)

/** \brief 150, SCI10 error address capture register */
#define DOM1_SCICTRL10_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10150u)
/** Alias (User Manual Name) for DOM1_SCICTRL10_ERRADDR */
#define DOM1_ERRADDR10 (DOM1_SCICTRL10_ERRADDR)

/** \brief 158, SCI10 error capture register */
#define DOM1_SCICTRL10_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10158u)
/** Alias (User Manual Name) for DOM1_SCICTRL10_ERR */
#define DOM1_ERR10 (DOM1_SCICTRL10_ERR)

/** \brief 160, Protocol error control register 11 */
#define DOM1_SCICTRL11_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10160u)
/** Alias (User Manual Name) for DOM1_SCICTRL11_PECON */
#define DOM1_PECON11 (DOM1_SCICTRL11_PECON)

/** \brief 168, SCI11 arbiter priority register */
#define DOM1_SCICTRL11_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10168u)
/** Alias (User Manual Name) for DOM1_SCICTRL11_PRIORITY */
#define DOM1_PRIORITY11 (DOM1_SCICTRL11_PRIORITY)

/** \brief 170, SCI11 error address capture register */
#define DOM1_SCICTRL11_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10170u)
/** Alias (User Manual Name) for DOM1_SCICTRL11_ERRADDR */
#define DOM1_ERRADDR11 (DOM1_SCICTRL11_ERRADDR)

/** \brief 178, SCI11 error capture register */
#define DOM1_SCICTRL11_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10178u)
/** Alias (User Manual Name) for DOM1_SCICTRL11_ERR */
#define DOM1_ERR11 (DOM1_SCICTRL11_ERR)

/** \brief 180, Protocol error control register 12 */
#define DOM1_SCICTRL12_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F10180u)
/** Alias (User Manual Name) for DOM1_SCICTRL12_PECON */
#define DOM1_PECON12 (DOM1_SCICTRL12_PECON)

/** \brief 188, SCI12 arbiter priority register */
#define DOM1_SCICTRL12_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F10188u)
/** Alias (User Manual Name) for DOM1_SCICTRL12_PRIORITY */
#define DOM1_PRIORITY12 (DOM1_SCICTRL12_PRIORITY)

/** \brief 190, SCI12 error address capture register */
#define DOM1_SCICTRL12_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F10190u)
/** Alias (User Manual Name) for DOM1_SCICTRL12_ERRADDR */
#define DOM1_ERRADDR12 (DOM1_SCICTRL12_ERRADDR)

/** \brief 198, SCI12 error capture register */
#define DOM1_SCICTRL12_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F10198u)
/** Alias (User Manual Name) for DOM1_SCICTRL12_ERR */
#define DOM1_ERR12 (DOM1_SCICTRL12_ERR)

/** \brief 1A0, Protocol error control register 13 */
#define DOM1_SCICTRL13_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F101A0u)
/** Alias (User Manual Name) for DOM1_SCICTRL13_PECON */
#define DOM1_PECON13 (DOM1_SCICTRL13_PECON)

/** \brief 1A8, SCI13 arbiter priority register */
#define DOM1_SCICTRL13_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F101A8u)
/** Alias (User Manual Name) for DOM1_SCICTRL13_PRIORITY */
#define DOM1_PRIORITY13 (DOM1_SCICTRL13_PRIORITY)

/** \brief 1B0, SCI13 error address capture register */
#define DOM1_SCICTRL13_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F101B0u)
/** Alias (User Manual Name) for DOM1_SCICTRL13_ERRADDR */
#define DOM1_ERRADDR13 (DOM1_SCICTRL13_ERRADDR)

/** \brief 1B8, SCI13 error capture register */
#define DOM1_SCICTRL13_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F101B8u)
/** Alias (User Manual Name) for DOM1_SCICTRL13_ERR */
#define DOM1_ERR13 (DOM1_SCICTRL13_ERR)

/** \brief 1C0, Protocol error control register 14 */
#define DOM1_SCICTRL14_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F101C0u)
/** Alias (User Manual Name) for DOM1_SCICTRL14_PECON */
#define DOM1_PECON14 (DOM1_SCICTRL14_PECON)

/** \brief 1C8, SCI14 arbiter priority register */
#define DOM1_SCICTRL14_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F101C8u)
/** Alias (User Manual Name) for DOM1_SCICTRL14_PRIORITY */
#define DOM1_PRIORITY14 (DOM1_SCICTRL14_PRIORITY)

/** \brief 1D0, SCI14 error address capture register */
#define DOM1_SCICTRL14_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F101D0u)
/** Alias (User Manual Name) for DOM1_SCICTRL14_ERRADDR */
#define DOM1_ERRADDR14 (DOM1_SCICTRL14_ERRADDR)

/** \brief 1D8, SCI14 error capture register */
#define DOM1_SCICTRL14_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F101D8u)
/** Alias (User Manual Name) for DOM1_SCICTRL14_ERR */
#define DOM1_ERR14 (DOM1_SCICTRL14_ERR)

/** \brief 408, Identification register */
#define DOM1_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ID*)0xF8F10408u)

/** \brief 410, Protocol error status register */
#define DOM1_PESTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PESTAT*)0xF8F10410u)

/** \brief 418, Transaction ID status register */
#define DOM1_TIDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDSTAT*)0xF8F10418u)

/** \brief 420, Transaction ID enable register */
#define DOM1_TIDEN /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDEN*)0xF8F10420u)

/** \brief 430, Bridge control register */
#define DOM1_BRCON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_BRCON*)0xF8F10430u)

/** \brief 4C0, Write access enable register A */
#define DOM1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRA*)0xF8F104C0u)

/** \brief 4C4, Write access enable register B */
#define DOM1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRB*)0xF8F104C4u)

/** \brief 4C8, Read access enable register A */
#define DOM1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDA*)0xF8F104C8u)

/** \brief 4CC, Read access enable register B */
#define DOM1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDB*)0xF8F104CCu)

/** \brief 4D0, VM access enable register */
#define DOM1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_VM*)0xF8F104D0u)

/** \brief 4D4, PRS access enable register */
#define DOM1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_PRS*)0xF8F104D4u)

/** \brief 4E0, Resource protection register */
#define DOM1_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PROT*)0xF8F104E0u)

/** \brief 1000, QoS time interval control register */
#define DOM1_QOS_ICTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICTRL*)0xF8F11000u)

/** \brief 1004, QoS time interval counter */
#define DOM1_QOS_ICNT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICNT*)0xF8F11004u)

/** \brief 1420, QOS2 ARP0 TAG-ID assignment register A */
#define DOM1_QOS2_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11420u)

/** \brief 1424, QOS2 ARP0 TAG-ID assignment register B */
#define DOM1_QOS2_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11424u)

/** \brief 1428, QOS2 ARP0 VM assignment register */
#define DOM1_QOS2_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11428u)

/** \brief 142C, QOS2 ARP0 threshold register */
#define DOM1_QOS2_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1142Cu)

/** \brief 1430, QOS2 ARP0 control register */
#define DOM1_QOS2_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11430u)

/** \brief 1434, QOS2 ARP0 cycle count capture register */
#define DOM1_QOS2_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11434u)

/** \brief 1438, QOS2 ARP0 current counter value register */
#define DOM1_QOS2_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11438u)

/** \brief 1440, QOS2 ARP1 TAG-ID assignment register A */
#define DOM1_QOS2_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11440u)

/** \brief 1444, QOS2 ARP1 TAG-ID assignment register B */
#define DOM1_QOS2_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11444u)

/** \brief 1448, QOS2 ARP1 VM assignment register */
#define DOM1_QOS2_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11448u)

/** \brief 144C, QOS2 ARP1 threshold register */
#define DOM1_QOS2_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1144Cu)

/** \brief 1450, QOS2 ARP1 control register */
#define DOM1_QOS2_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11450u)

/** \brief 1454, QOS2 ARP1 cycle count capture register */
#define DOM1_QOS2_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11454u)

/** \brief 1458, QOS2 ARP1 current counter value register */
#define DOM1_QOS2_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11458u)

/** \brief 1460, QOS2 ARP2 TAG-ID assignment register A */
#define DOM1_QOS2_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11460u)

/** \brief 1464, QOS2 ARP2 TAG-ID assignment register B */
#define DOM1_QOS2_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11464u)

/** \brief 1468, QOS2 ARP2 VM assignment register */
#define DOM1_QOS2_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11468u)

/** \brief 146C, QOS2 ARP2 threshold register */
#define DOM1_QOS2_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1146Cu)

/** \brief 1470, QOS2 ARP2 control register */
#define DOM1_QOS2_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11470u)

/** \brief 1474, QOS2 ARP2 cycle count capture register */
#define DOM1_QOS2_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11474u)

/** \brief 1478, QOS2 ARP2 current counter value register */
#define DOM1_QOS2_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11478u)

/** \brief 1480, QOS2 ARP3 TAG-ID assignment register A */
#define DOM1_QOS2_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11480u)

/** \brief 1484, QOS2 ARP3 TAG-ID assignment register B */
#define DOM1_QOS2_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11484u)

/** \brief 1488, QOS2 ARP3 VM assignment register */
#define DOM1_QOS2_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11488u)

/** \brief 148C, QOS2 ARP3 threshold register */
#define DOM1_QOS2_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1148Cu)

/** \brief 1490, QOS2 ARP3 control register */
#define DOM1_QOS2_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11490u)

/** \brief 1494, QOS2 ARP3 cycle count capture register */
#define DOM1_QOS2_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11494u)

/** \brief 1498, QOS2 ARP3 current counter value register */
#define DOM1_QOS2_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11498u)

/** \brief 14A0, QOS2 ARP4 TAG-ID assignment register A */
#define DOM1_QOS2_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F114A0u)

/** \brief 14A4, QOS2 ARP4 TAG-ID assignment register B */
#define DOM1_QOS2_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F114A4u)

/** \brief 14A8, QOS2 ARP4 VM assignment register */
#define DOM1_QOS2_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F114A8u)

/** \brief 14AC, QOS2 ARP4 threshold register */
#define DOM1_QOS2_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F114ACu)

/** \brief 14B0, QOS2 ARP4 control register */
#define DOM1_QOS2_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F114B0u)

/** \brief 14B4, QOS2 ARP4 cycle count capture register */
#define DOM1_QOS2_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F114B4u)

/** \brief 14B8, QOS2 ARP4 current counter value register */
#define DOM1_QOS2_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F114B8u)

/** \brief 14C0, QOS2 ARP5 TAG-ID assignment register A */
#define DOM1_QOS2_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F114C0u)

/** \brief 14C4, QOS2 ARP5 TAG-ID assignment register B */
#define DOM1_QOS2_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F114C4u)

/** \brief 14C8, QOS2 ARP5 VM assignment register */
#define DOM1_QOS2_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F114C8u)

/** \brief 14CC, QOS2 ARP5 threshold register */
#define DOM1_QOS2_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F114CCu)

/** \brief 14D0, QOS2 ARP5 control register */
#define DOM1_QOS2_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F114D0u)

/** \brief 14D4, QOS2 ARP5 cycle count capture register */
#define DOM1_QOS2_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F114D4u)

/** \brief 14D8, QOS2 ARP5 current counter value register */
#define DOM1_QOS2_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F114D8u)

/** \brief 14E0, QOS2 ARP6 TAG-ID assignment register A */
#define DOM1_QOS2_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F114E0u)

/** \brief 14E4, QOS2 ARP6 TAG-ID assignment register B */
#define DOM1_QOS2_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F114E4u)

/** \brief 14E8, QOS2 ARP6 VM assignment register */
#define DOM1_QOS2_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F114E8u)

/** \brief 14EC, QOS2 ARP6 threshold register */
#define DOM1_QOS2_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F114ECu)

/** \brief 14F0, QOS2 ARP6 control register */
#define DOM1_QOS2_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F114F0u)

/** \brief 14F4, QOS2 ARP6 cycle count capture register */
#define DOM1_QOS2_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F114F4u)

/** \brief 14F8, QOS2 ARP6 current counter value register */
#define DOM1_QOS2_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F114F8u)

/** \brief 1500, QOS2 ARP7 TAG-ID assignment register A */
#define DOM1_QOS2_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11500u)

/** \brief 1504, QOS2 ARP7 TAG-ID assignment register B */
#define DOM1_QOS2_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11504u)

/** \brief 1508, QOS2 ARP7 VM assignment register */
#define DOM1_QOS2_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11508u)

/** \brief 150C, QOS2 ARP7 threshold register */
#define DOM1_QOS2_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1150Cu)

/** \brief 1510, QOS2 ARP7 control register */
#define DOM1_QOS2_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11510u)

/** \brief 1514, QOS2 ARP7 cycle count capture register */
#define DOM1_QOS2_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11514u)

/** \brief 1518, QOS2 ARP7 current counter value register */
#define DOM1_QOS2_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11518u)

/** \brief 1820, QOS4 ARP0 TAG-ID assignment register A */
#define DOM1_QOS4_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11820u)

/** \brief 1824, QOS4 ARP0 TAG-ID assignment register B */
#define DOM1_QOS4_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11824u)

/** \brief 1828, QOS4 ARP0 VM assignment register */
#define DOM1_QOS4_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11828u)

/** \brief 182C, QOS4 ARP0 threshold register */
#define DOM1_QOS4_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1182Cu)

/** \brief 1830, QOS4 ARP0 control register */
#define DOM1_QOS4_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11830u)

/** \brief 1834, QOS4 ARP0 cycle count capture register */
#define DOM1_QOS4_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11834u)

/** \brief 1838, QOS4 ARP0 current counter value register */
#define DOM1_QOS4_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11838u)

/** \brief 1840, QOS4 ARP1 TAG-ID assignment register A */
#define DOM1_QOS4_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11840u)

/** \brief 1844, QOS4 ARP1 TAG-ID assignment register B */
#define DOM1_QOS4_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11844u)

/** \brief 1848, QOS4 ARP1 VM assignment register */
#define DOM1_QOS4_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11848u)

/** \brief 184C, QOS4 ARP1 threshold register */
#define DOM1_QOS4_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1184Cu)

/** \brief 1850, QOS4 ARP1 control register */
#define DOM1_QOS4_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11850u)

/** \brief 1854, QOS4 ARP1 cycle count capture register */
#define DOM1_QOS4_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11854u)

/** \brief 1858, QOS4 ARP1 current counter value register */
#define DOM1_QOS4_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11858u)

/** \brief 1860, QOS4 ARP2 TAG-ID assignment register A */
#define DOM1_QOS4_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11860u)

/** \brief 1864, QOS4 ARP2 TAG-ID assignment register B */
#define DOM1_QOS4_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11864u)

/** \brief 1868, QOS4 ARP2 VM assignment register */
#define DOM1_QOS4_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11868u)

/** \brief 186C, QOS4 ARP2 threshold register */
#define DOM1_QOS4_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1186Cu)

/** \brief 1870, QOS4 ARP2 control register */
#define DOM1_QOS4_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11870u)

/** \brief 1874, QOS4 ARP2 cycle count capture register */
#define DOM1_QOS4_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11874u)

/** \brief 1878, QOS4 ARP2 current counter value register */
#define DOM1_QOS4_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11878u)

/** \brief 1880, QOS4 ARP3 TAG-ID assignment register A */
#define DOM1_QOS4_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11880u)

/** \brief 1884, QOS4 ARP3 TAG-ID assignment register B */
#define DOM1_QOS4_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11884u)

/** \brief 1888, QOS4 ARP3 VM assignment register */
#define DOM1_QOS4_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11888u)

/** \brief 188C, QOS4 ARP3 threshold register */
#define DOM1_QOS4_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1188Cu)

/** \brief 1890, QOS4 ARP3 control register */
#define DOM1_QOS4_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11890u)

/** \brief 1894, QOS4 ARP3 cycle count capture register */
#define DOM1_QOS4_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11894u)

/** \brief 1898, QOS4 ARP3 current counter value register */
#define DOM1_QOS4_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11898u)

/** \brief 18A0, QOS4 ARP4 TAG-ID assignment register A */
#define DOM1_QOS4_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F118A0u)

/** \brief 18A4, QOS4 ARP4 TAG-ID assignment register B */
#define DOM1_QOS4_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F118A4u)

/** \brief 18A8, QOS4 ARP4 VM assignment register */
#define DOM1_QOS4_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F118A8u)

/** \brief 18AC, QOS4 ARP4 threshold register */
#define DOM1_QOS4_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F118ACu)

/** \brief 18B0, QOS4 ARP4 control register */
#define DOM1_QOS4_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F118B0u)

/** \brief 18B4, QOS4 ARP4 cycle count capture register */
#define DOM1_QOS4_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F118B4u)

/** \brief 18B8, QOS4 ARP4 current counter value register */
#define DOM1_QOS4_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F118B8u)

/** \brief 18C0, QOS4 ARP5 TAG-ID assignment register A */
#define DOM1_QOS4_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F118C0u)

/** \brief 18C4, QOS4 ARP5 TAG-ID assignment register B */
#define DOM1_QOS4_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F118C4u)

/** \brief 18C8, QOS4 ARP5 VM assignment register */
#define DOM1_QOS4_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F118C8u)

/** \brief 18CC, QOS4 ARP5 threshold register */
#define DOM1_QOS4_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F118CCu)

/** \brief 18D0, QOS4 ARP5 control register */
#define DOM1_QOS4_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F118D0u)

/** \brief 18D4, QOS4 ARP5 cycle count capture register */
#define DOM1_QOS4_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F118D4u)

/** \brief 18D8, QOS4 ARP5 current counter value register */
#define DOM1_QOS4_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F118D8u)

/** \brief 18E0, QOS4 ARP6 TAG-ID assignment register A */
#define DOM1_QOS4_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F118E0u)

/** \brief 18E4, QOS4 ARP6 TAG-ID assignment register B */
#define DOM1_QOS4_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F118E4u)

/** \brief 18E8, QOS4 ARP6 VM assignment register */
#define DOM1_QOS4_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F118E8u)

/** \brief 18EC, QOS4 ARP6 threshold register */
#define DOM1_QOS4_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F118ECu)

/** \brief 18F0, QOS4 ARP6 control register */
#define DOM1_QOS4_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F118F0u)

/** \brief 18F4, QOS4 ARP6 cycle count capture register */
#define DOM1_QOS4_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F118F4u)

/** \brief 18F8, QOS4 ARP6 current counter value register */
#define DOM1_QOS4_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F118F8u)

/** \brief 1900, QOS4 ARP7 TAG-ID assignment register A */
#define DOM1_QOS4_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11900u)

/** \brief 1904, QOS4 ARP7 TAG-ID assignment register B */
#define DOM1_QOS4_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11904u)

/** \brief 1908, QOS4 ARP7 VM assignment register */
#define DOM1_QOS4_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11908u)

/** \brief 190C, QOS4 ARP7 threshold register */
#define DOM1_QOS4_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1190Cu)

/** \brief 1910, QOS4 ARP7 control register */
#define DOM1_QOS4_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11910u)

/** \brief 1914, QOS4 ARP7 cycle count capture register */
#define DOM1_QOS4_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11914u)

/** \brief 1918, QOS4 ARP7 current counter value register */
#define DOM1_QOS4_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11918u)

/** \brief 1A20, QOS5 ARP0 TAG-ID assignment register A */
#define DOM1_QOS5_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11A20u)

/** \brief 1A24, QOS5 ARP0 TAG-ID assignment register B */
#define DOM1_QOS5_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11A24u)

/** \brief 1A28, QOS5 ARP0 VM assignment register */
#define DOM1_QOS5_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11A28u)

/** \brief 1A2C, QOS5 ARP0 threshold register */
#define DOM1_QOS5_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11A2Cu)

/** \brief 1A30, QOS5 ARP0 control register */
#define DOM1_QOS5_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11A30u)

/** \brief 1A34, QOS5 ARP0 cycle count capture register */
#define DOM1_QOS5_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11A34u)

/** \brief 1A38, QOS5 ARP0 current counter value register */
#define DOM1_QOS5_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11A38u)

/** \brief 1A40, QOS5 ARP1 TAG-ID assignment register A */
#define DOM1_QOS5_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11A40u)

/** \brief 1A44, QOS5 ARP1 TAG-ID assignment register B */
#define DOM1_QOS5_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11A44u)

/** \brief 1A48, QOS5 ARP1 VM assignment register */
#define DOM1_QOS5_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11A48u)

/** \brief 1A4C, QOS5 ARP1 threshold register */
#define DOM1_QOS5_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11A4Cu)

/** \brief 1A50, QOS5 ARP1 control register */
#define DOM1_QOS5_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11A50u)

/** \brief 1A54, QOS5 ARP1 cycle count capture register */
#define DOM1_QOS5_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11A54u)

/** \brief 1A58, QOS5 ARP1 current counter value register */
#define DOM1_QOS5_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11A58u)

/** \brief 1A60, QOS5 ARP2 TAG-ID assignment register A */
#define DOM1_QOS5_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11A60u)

/** \brief 1A64, QOS5 ARP2 TAG-ID assignment register B */
#define DOM1_QOS5_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11A64u)

/** \brief 1A68, QOS5 ARP2 VM assignment register */
#define DOM1_QOS5_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11A68u)

/** \brief 1A6C, QOS5 ARP2 threshold register */
#define DOM1_QOS5_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11A6Cu)

/** \brief 1A70, QOS5 ARP2 control register */
#define DOM1_QOS5_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11A70u)

/** \brief 1A74, QOS5 ARP2 cycle count capture register */
#define DOM1_QOS5_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11A74u)

/** \brief 1A78, QOS5 ARP2 current counter value register */
#define DOM1_QOS5_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11A78u)

/** \brief 1A80, QOS5 ARP3 TAG-ID assignment register A */
#define DOM1_QOS5_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11A80u)

/** \brief 1A84, QOS5 ARP3 TAG-ID assignment register B */
#define DOM1_QOS5_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11A84u)

/** \brief 1A88, QOS5 ARP3 VM assignment register */
#define DOM1_QOS5_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11A88u)

/** \brief 1A8C, QOS5 ARP3 threshold register */
#define DOM1_QOS5_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11A8Cu)

/** \brief 1A90, QOS5 ARP3 control register */
#define DOM1_QOS5_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11A90u)

/** \brief 1A94, QOS5 ARP3 cycle count capture register */
#define DOM1_QOS5_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11A94u)

/** \brief 1A98, QOS5 ARP3 current counter value register */
#define DOM1_QOS5_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11A98u)

/** \brief 1AA0, QOS5 ARP4 TAG-ID assignment register A */
#define DOM1_QOS5_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11AA0u)

/** \brief 1AA4, QOS5 ARP4 TAG-ID assignment register B */
#define DOM1_QOS5_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11AA4u)

/** \brief 1AA8, QOS5 ARP4 VM assignment register */
#define DOM1_QOS5_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11AA8u)

/** \brief 1AAC, QOS5 ARP4 threshold register */
#define DOM1_QOS5_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11AACu)

/** \brief 1AB0, QOS5 ARP4 control register */
#define DOM1_QOS5_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11AB0u)

/** \brief 1AB4, QOS5 ARP4 cycle count capture register */
#define DOM1_QOS5_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11AB4u)

/** \brief 1AB8, QOS5 ARP4 current counter value register */
#define DOM1_QOS5_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11AB8u)

/** \brief 1AC0, QOS5 ARP5 TAG-ID assignment register A */
#define DOM1_QOS5_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11AC0u)

/** \brief 1AC4, QOS5 ARP5 TAG-ID assignment register B */
#define DOM1_QOS5_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11AC4u)

/** \brief 1AC8, QOS5 ARP5 VM assignment register */
#define DOM1_QOS5_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11AC8u)

/** \brief 1ACC, QOS5 ARP5 threshold register */
#define DOM1_QOS5_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11ACCu)

/** \brief 1AD0, QOS5 ARP5 control register */
#define DOM1_QOS5_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11AD0u)

/** \brief 1AD4, QOS5 ARP5 cycle count capture register */
#define DOM1_QOS5_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11AD4u)

/** \brief 1AD8, QOS5 ARP5 current counter value register */
#define DOM1_QOS5_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11AD8u)

/** \brief 1AE0, QOS5 ARP6 TAG-ID assignment register A */
#define DOM1_QOS5_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11AE0u)

/** \brief 1AE4, QOS5 ARP6 TAG-ID assignment register B */
#define DOM1_QOS5_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11AE4u)

/** \brief 1AE8, QOS5 ARP6 VM assignment register */
#define DOM1_QOS5_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11AE8u)

/** \brief 1AEC, QOS5 ARP6 threshold register */
#define DOM1_QOS5_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11AECu)

/** \brief 1AF0, QOS5 ARP6 control register */
#define DOM1_QOS5_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11AF0u)

/** \brief 1AF4, QOS5 ARP6 cycle count capture register */
#define DOM1_QOS5_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11AF4u)

/** \brief 1AF8, QOS5 ARP6 current counter value register */
#define DOM1_QOS5_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11AF8u)

/** \brief 1B00, QOS5 ARP7 TAG-ID assignment register A */
#define DOM1_QOS5_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11B00u)

/** \brief 1B04, QOS5 ARP7 TAG-ID assignment register B */
#define DOM1_QOS5_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11B04u)

/** \brief 1B08, QOS5 ARP7 VM assignment register */
#define DOM1_QOS5_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11B08u)

/** \brief 1B0C, QOS5 ARP7 threshold register */
#define DOM1_QOS5_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11B0Cu)

/** \brief 1B10, QOS5 ARP7 control register */
#define DOM1_QOS5_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11B10u)

/** \brief 1B14, QOS5 ARP7 cycle count capture register */
#define DOM1_QOS5_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11B14u)

/** \brief 1B18, QOS5 ARP7 current counter value register */
#define DOM1_QOS5_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11B18u)

/** \brief 1C20, QOS6 ARP0 TAG-ID assignment register A */
#define DOM1_QOS6_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11C20u)

/** \brief 1C24, QOS6 ARP0 TAG-ID assignment register B */
#define DOM1_QOS6_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11C24u)

/** \brief 1C28, QOS6 ARP0 VM assignment register */
#define DOM1_QOS6_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11C28u)

/** \brief 1C2C, QOS6 ARP0 threshold register */
#define DOM1_QOS6_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11C2Cu)

/** \brief 1C30, QOS6 ARP0 control register */
#define DOM1_QOS6_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11C30u)

/** \brief 1C34, QOS6 ARP0 cycle count capture register */
#define DOM1_QOS6_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11C34u)

/** \brief 1C38, QOS6 ARP0 current counter value register */
#define DOM1_QOS6_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11C38u)

/** \brief 1C40, QOS6 ARP1 TAG-ID assignment register A */
#define DOM1_QOS6_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11C40u)

/** \brief 1C44, QOS6 ARP1 TAG-ID assignment register B */
#define DOM1_QOS6_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11C44u)

/** \brief 1C48, QOS6 ARP1 VM assignment register */
#define DOM1_QOS6_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11C48u)

/** \brief 1C4C, QOS6 ARP1 threshold register */
#define DOM1_QOS6_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11C4Cu)

/** \brief 1C50, QOS6 ARP1 control register */
#define DOM1_QOS6_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11C50u)

/** \brief 1C54, QOS6 ARP1 cycle count capture register */
#define DOM1_QOS6_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11C54u)

/** \brief 1C58, QOS6 ARP1 current counter value register */
#define DOM1_QOS6_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11C58u)

/** \brief 1C60, QOS6 ARP2 TAG-ID assignment register A */
#define DOM1_QOS6_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11C60u)

/** \brief 1C64, QOS6 ARP2 TAG-ID assignment register B */
#define DOM1_QOS6_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11C64u)

/** \brief 1C68, QOS6 ARP2 VM assignment register */
#define DOM1_QOS6_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11C68u)

/** \brief 1C6C, QOS6 ARP2 threshold register */
#define DOM1_QOS6_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11C6Cu)

/** \brief 1C70, QOS6 ARP2 control register */
#define DOM1_QOS6_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11C70u)

/** \brief 1C74, QOS6 ARP2 cycle count capture register */
#define DOM1_QOS6_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11C74u)

/** \brief 1C78, QOS6 ARP2 current counter value register */
#define DOM1_QOS6_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11C78u)

/** \brief 1C80, QOS6 ARP3 TAG-ID assignment register A */
#define DOM1_QOS6_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11C80u)

/** \brief 1C84, QOS6 ARP3 TAG-ID assignment register B */
#define DOM1_QOS6_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11C84u)

/** \brief 1C88, QOS6 ARP3 VM assignment register */
#define DOM1_QOS6_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11C88u)

/** \brief 1C8C, QOS6 ARP3 threshold register */
#define DOM1_QOS6_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11C8Cu)

/** \brief 1C90, QOS6 ARP3 control register */
#define DOM1_QOS6_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11C90u)

/** \brief 1C94, QOS6 ARP3 cycle count capture register */
#define DOM1_QOS6_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11C94u)

/** \brief 1C98, QOS6 ARP3 current counter value register */
#define DOM1_QOS6_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11C98u)

/** \brief 1CA0, QOS6 ARP4 TAG-ID assignment register A */
#define DOM1_QOS6_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11CA0u)

/** \brief 1CA4, QOS6 ARP4 TAG-ID assignment register B */
#define DOM1_QOS6_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11CA4u)

/** \brief 1CA8, QOS6 ARP4 VM assignment register */
#define DOM1_QOS6_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11CA8u)

/** \brief 1CAC, QOS6 ARP4 threshold register */
#define DOM1_QOS6_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11CACu)

/** \brief 1CB0, QOS6 ARP4 control register */
#define DOM1_QOS6_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11CB0u)

/** \brief 1CB4, QOS6 ARP4 cycle count capture register */
#define DOM1_QOS6_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11CB4u)

/** \brief 1CB8, QOS6 ARP4 current counter value register */
#define DOM1_QOS6_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11CB8u)

/** \brief 1CC0, QOS6 ARP5 TAG-ID assignment register A */
#define DOM1_QOS6_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11CC0u)

/** \brief 1CC4, QOS6 ARP5 TAG-ID assignment register B */
#define DOM1_QOS6_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11CC4u)

/** \brief 1CC8, QOS6 ARP5 VM assignment register */
#define DOM1_QOS6_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11CC8u)

/** \brief 1CCC, QOS6 ARP5 threshold register */
#define DOM1_QOS6_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11CCCu)

/** \brief 1CD0, QOS6 ARP5 control register */
#define DOM1_QOS6_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11CD0u)

/** \brief 1CD4, QOS6 ARP5 cycle count capture register */
#define DOM1_QOS6_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11CD4u)

/** \brief 1CD8, QOS6 ARP5 current counter value register */
#define DOM1_QOS6_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11CD8u)

/** \brief 1CE0, QOS6 ARP6 TAG-ID assignment register A */
#define DOM1_QOS6_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11CE0u)

/** \brief 1CE4, QOS6 ARP6 TAG-ID assignment register B */
#define DOM1_QOS6_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11CE4u)

/** \brief 1CE8, QOS6 ARP6 VM assignment register */
#define DOM1_QOS6_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11CE8u)

/** \brief 1CEC, QOS6 ARP6 threshold register */
#define DOM1_QOS6_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11CECu)

/** \brief 1CF0, QOS6 ARP6 control register */
#define DOM1_QOS6_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11CF0u)

/** \brief 1CF4, QOS6 ARP6 cycle count capture register */
#define DOM1_QOS6_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11CF4u)

/** \brief 1CF8, QOS6 ARP6 current counter value register */
#define DOM1_QOS6_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11CF8u)

/** \brief 1D00, QOS6 ARP7 TAG-ID assignment register A */
#define DOM1_QOS6_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11D00u)

/** \brief 1D04, QOS6 ARP7 TAG-ID assignment register B */
#define DOM1_QOS6_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11D04u)

/** \brief 1D08, QOS6 ARP7 VM assignment register */
#define DOM1_QOS6_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11D08u)

/** \brief 1D0C, QOS6 ARP7 threshold register */
#define DOM1_QOS6_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11D0Cu)

/** \brief 1D10, QOS6 ARP7 control register */
#define DOM1_QOS6_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11D10u)

/** \brief 1D14, QOS6 ARP7 cycle count capture register */
#define DOM1_QOS6_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11D14u)

/** \brief 1D18, QOS6 ARP7 current counter value register */
#define DOM1_QOS6_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11D18u)

/** \brief 1E20, QOS7 ARP0 TAG-ID assignment register A */
#define DOM1_QOS7_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11E20u)

/** \brief 1E24, QOS7 ARP0 TAG-ID assignment register B */
#define DOM1_QOS7_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11E24u)

/** \brief 1E28, QOS7 ARP0 VM assignment register */
#define DOM1_QOS7_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11E28u)

/** \brief 1E2C, QOS7 ARP0 threshold register */
#define DOM1_QOS7_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11E2Cu)

/** \brief 1E30, QOS7 ARP0 control register */
#define DOM1_QOS7_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11E30u)

/** \brief 1E34, QOS7 ARP0 cycle count capture register */
#define DOM1_QOS7_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11E34u)

/** \brief 1E38, QOS7 ARP0 current counter value register */
#define DOM1_QOS7_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11E38u)

/** \brief 1E40, QOS7 ARP1 TAG-ID assignment register A */
#define DOM1_QOS7_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11E40u)

/** \brief 1E44, QOS7 ARP1 TAG-ID assignment register B */
#define DOM1_QOS7_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11E44u)

/** \brief 1E48, QOS7 ARP1 VM assignment register */
#define DOM1_QOS7_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11E48u)

/** \brief 1E4C, QOS7 ARP1 threshold register */
#define DOM1_QOS7_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11E4Cu)

/** \brief 1E50, QOS7 ARP1 control register */
#define DOM1_QOS7_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11E50u)

/** \brief 1E54, QOS7 ARP1 cycle count capture register */
#define DOM1_QOS7_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11E54u)

/** \brief 1E58, QOS7 ARP1 current counter value register */
#define DOM1_QOS7_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11E58u)

/** \brief 1E60, QOS7 ARP2 TAG-ID assignment register A */
#define DOM1_QOS7_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11E60u)

/** \brief 1E64, QOS7 ARP2 TAG-ID assignment register B */
#define DOM1_QOS7_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11E64u)

/** \brief 1E68, QOS7 ARP2 VM assignment register */
#define DOM1_QOS7_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11E68u)

/** \brief 1E6C, QOS7 ARP2 threshold register */
#define DOM1_QOS7_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11E6Cu)

/** \brief 1E70, QOS7 ARP2 control register */
#define DOM1_QOS7_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11E70u)

/** \brief 1E74, QOS7 ARP2 cycle count capture register */
#define DOM1_QOS7_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11E74u)

/** \brief 1E78, QOS7 ARP2 current counter value register */
#define DOM1_QOS7_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11E78u)

/** \brief 1E80, QOS7 ARP3 TAG-ID assignment register A */
#define DOM1_QOS7_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11E80u)

/** \brief 1E84, QOS7 ARP3 TAG-ID assignment register B */
#define DOM1_QOS7_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11E84u)

/** \brief 1E88, QOS7 ARP3 VM assignment register */
#define DOM1_QOS7_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11E88u)

/** \brief 1E8C, QOS7 ARP3 threshold register */
#define DOM1_QOS7_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11E8Cu)

/** \brief 1E90, QOS7 ARP3 control register */
#define DOM1_QOS7_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11E90u)

/** \brief 1E94, QOS7 ARP3 cycle count capture register */
#define DOM1_QOS7_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11E94u)

/** \brief 1E98, QOS7 ARP3 current counter value register */
#define DOM1_QOS7_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11E98u)

/** \brief 1EA0, QOS7 ARP4 TAG-ID assignment register A */
#define DOM1_QOS7_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11EA0u)

/** \brief 1EA4, QOS7 ARP4 TAG-ID assignment register B */
#define DOM1_QOS7_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11EA4u)

/** \brief 1EA8, QOS7 ARP4 VM assignment register */
#define DOM1_QOS7_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11EA8u)

/** \brief 1EAC, QOS7 ARP4 threshold register */
#define DOM1_QOS7_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11EACu)

/** \brief 1EB0, QOS7 ARP4 control register */
#define DOM1_QOS7_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11EB0u)

/** \brief 1EB4, QOS7 ARP4 cycle count capture register */
#define DOM1_QOS7_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11EB4u)

/** \brief 1EB8, QOS7 ARP4 current counter value register */
#define DOM1_QOS7_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11EB8u)

/** \brief 1EC0, QOS7 ARP5 TAG-ID assignment register A */
#define DOM1_QOS7_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11EC0u)

/** \brief 1EC4, QOS7 ARP5 TAG-ID assignment register B */
#define DOM1_QOS7_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11EC4u)

/** \brief 1EC8, QOS7 ARP5 VM assignment register */
#define DOM1_QOS7_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11EC8u)

/** \brief 1ECC, QOS7 ARP5 threshold register */
#define DOM1_QOS7_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11ECCu)

/** \brief 1ED0, QOS7 ARP5 control register */
#define DOM1_QOS7_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11ED0u)

/** \brief 1ED4, QOS7 ARP5 cycle count capture register */
#define DOM1_QOS7_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11ED4u)

/** \brief 1ED8, QOS7 ARP5 current counter value register */
#define DOM1_QOS7_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11ED8u)

/** \brief 1EE0, QOS7 ARP6 TAG-ID assignment register A */
#define DOM1_QOS7_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11EE0u)

/** \brief 1EE4, QOS7 ARP6 TAG-ID assignment register B */
#define DOM1_QOS7_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11EE4u)

/** \brief 1EE8, QOS7 ARP6 VM assignment register */
#define DOM1_QOS7_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11EE8u)

/** \brief 1EEC, QOS7 ARP6 threshold register */
#define DOM1_QOS7_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11EECu)

/** \brief 1EF0, QOS7 ARP6 control register */
#define DOM1_QOS7_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11EF0u)

/** \brief 1EF4, QOS7 ARP6 cycle count capture register */
#define DOM1_QOS7_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11EF4u)

/** \brief 1EF8, QOS7 ARP6 current counter value register */
#define DOM1_QOS7_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11EF8u)

/** \brief 1F00, QOS7 ARP7 TAG-ID assignment register A */
#define DOM1_QOS7_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F11F00u)

/** \brief 1F04, QOS7 ARP7 TAG-ID assignment register B */
#define DOM1_QOS7_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F11F04u)

/** \brief 1F08, QOS7 ARP7 VM assignment register */
#define DOM1_QOS7_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F11F08u)

/** \brief 1F0C, QOS7 ARP7 threshold register */
#define DOM1_QOS7_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F11F0Cu)

/** \brief 1F10, QOS7 ARP7 control register */
#define DOM1_QOS7_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F11F10u)

/** \brief 1F14, QOS7 ARP7 cycle count capture register */
#define DOM1_QOS7_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F11F14u)

/** \brief 1F18, QOS7 ARP7 current counter value register */
#define DOM1_QOS7_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F11F18u)

/** \brief 2020, QOS8 ARP0 TAG-ID assignment register A */
#define DOM1_QOS8_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12020u)

/** \brief 2024, QOS8 ARP0 TAG-ID assignment register B */
#define DOM1_QOS8_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12024u)

/** \brief 2028, QOS8 ARP0 VM assignment register */
#define DOM1_QOS8_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12028u)

/** \brief 202C, QOS8 ARP0 threshold register */
#define DOM1_QOS8_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1202Cu)

/** \brief 2030, QOS8 ARP0 control register */
#define DOM1_QOS8_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12030u)

/** \brief 2034, QOS8 ARP0 cycle count capture register */
#define DOM1_QOS8_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12034u)

/** \brief 2038, QOS8 ARP0 current counter value register */
#define DOM1_QOS8_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12038u)

/** \brief 2040, QOS8 ARP1 TAG-ID assignment register A */
#define DOM1_QOS8_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12040u)

/** \brief 2044, QOS8 ARP1 TAG-ID assignment register B */
#define DOM1_QOS8_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12044u)

/** \brief 2048, QOS8 ARP1 VM assignment register */
#define DOM1_QOS8_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12048u)

/** \brief 204C, QOS8 ARP1 threshold register */
#define DOM1_QOS8_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1204Cu)

/** \brief 2050, QOS8 ARP1 control register */
#define DOM1_QOS8_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12050u)

/** \brief 2054, QOS8 ARP1 cycle count capture register */
#define DOM1_QOS8_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12054u)

/** \brief 2058, QOS8 ARP1 current counter value register */
#define DOM1_QOS8_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12058u)

/** \brief 2060, QOS8 ARP2 TAG-ID assignment register A */
#define DOM1_QOS8_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12060u)

/** \brief 2064, QOS8 ARP2 TAG-ID assignment register B */
#define DOM1_QOS8_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12064u)

/** \brief 2068, QOS8 ARP2 VM assignment register */
#define DOM1_QOS8_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12068u)

/** \brief 206C, QOS8 ARP2 threshold register */
#define DOM1_QOS8_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1206Cu)

/** \brief 2070, QOS8 ARP2 control register */
#define DOM1_QOS8_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12070u)

/** \brief 2074, QOS8 ARP2 cycle count capture register */
#define DOM1_QOS8_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12074u)

/** \brief 2078, QOS8 ARP2 current counter value register */
#define DOM1_QOS8_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12078u)

/** \brief 2080, QOS8 ARP3 TAG-ID assignment register A */
#define DOM1_QOS8_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12080u)

/** \brief 2084, QOS8 ARP3 TAG-ID assignment register B */
#define DOM1_QOS8_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12084u)

/** \brief 2088, QOS8 ARP3 VM assignment register */
#define DOM1_QOS8_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12088u)

/** \brief 208C, QOS8 ARP3 threshold register */
#define DOM1_QOS8_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1208Cu)

/** \brief 2090, QOS8 ARP3 control register */
#define DOM1_QOS8_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12090u)

/** \brief 2094, QOS8 ARP3 cycle count capture register */
#define DOM1_QOS8_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12094u)

/** \brief 2098, QOS8 ARP3 current counter value register */
#define DOM1_QOS8_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12098u)

/** \brief 20A0, QOS8 ARP4 TAG-ID assignment register A */
#define DOM1_QOS8_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F120A0u)

/** \brief 20A4, QOS8 ARP4 TAG-ID assignment register B */
#define DOM1_QOS8_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F120A4u)

/** \brief 20A8, QOS8 ARP4 VM assignment register */
#define DOM1_QOS8_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F120A8u)

/** \brief 20AC, QOS8 ARP4 threshold register */
#define DOM1_QOS8_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F120ACu)

/** \brief 20B0, QOS8 ARP4 control register */
#define DOM1_QOS8_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F120B0u)

/** \brief 20B4, QOS8 ARP4 cycle count capture register */
#define DOM1_QOS8_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F120B4u)

/** \brief 20B8, QOS8 ARP4 current counter value register */
#define DOM1_QOS8_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F120B8u)

/** \brief 20C0, QOS8 ARP5 TAG-ID assignment register A */
#define DOM1_QOS8_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F120C0u)

/** \brief 20C4, QOS8 ARP5 TAG-ID assignment register B */
#define DOM1_QOS8_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F120C4u)

/** \brief 20C8, QOS8 ARP5 VM assignment register */
#define DOM1_QOS8_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F120C8u)

/** \brief 20CC, QOS8 ARP5 threshold register */
#define DOM1_QOS8_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F120CCu)

/** \brief 20D0, QOS8 ARP5 control register */
#define DOM1_QOS8_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F120D0u)

/** \brief 20D4, QOS8 ARP5 cycle count capture register */
#define DOM1_QOS8_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F120D4u)

/** \brief 20D8, QOS8 ARP5 current counter value register */
#define DOM1_QOS8_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F120D8u)

/** \brief 20E0, QOS8 ARP6 TAG-ID assignment register A */
#define DOM1_QOS8_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F120E0u)

/** \brief 20E4, QOS8 ARP6 TAG-ID assignment register B */
#define DOM1_QOS8_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F120E4u)

/** \brief 20E8, QOS8 ARP6 VM assignment register */
#define DOM1_QOS8_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F120E8u)

/** \brief 20EC, QOS8 ARP6 threshold register */
#define DOM1_QOS8_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F120ECu)

/** \brief 20F0, QOS8 ARP6 control register */
#define DOM1_QOS8_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F120F0u)

/** \brief 20F4, QOS8 ARP6 cycle count capture register */
#define DOM1_QOS8_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F120F4u)

/** \brief 20F8, QOS8 ARP6 current counter value register */
#define DOM1_QOS8_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F120F8u)

/** \brief 2100, QOS8 ARP7 TAG-ID assignment register A */
#define DOM1_QOS8_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12100u)

/** \brief 2104, QOS8 ARP7 TAG-ID assignment register B */
#define DOM1_QOS8_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12104u)

/** \brief 2108, QOS8 ARP7 VM assignment register */
#define DOM1_QOS8_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12108u)

/** \brief 210C, QOS8 ARP7 threshold register */
#define DOM1_QOS8_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1210Cu)

/** \brief 2110, QOS8 ARP7 control register */
#define DOM1_QOS8_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12110u)

/** \brief 2114, QOS8 ARP7 cycle count capture register */
#define DOM1_QOS8_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12114u)

/** \brief 2118, QOS8 ARP7 current counter value register */
#define DOM1_QOS8_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12118u)

/** \brief 2220, QOS9 ARP0 TAG-ID assignment register A */
#define DOM1_QOS9_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12220u)

/** \brief 2224, QOS9 ARP0 TAG-ID assignment register B */
#define DOM1_QOS9_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12224u)

/** \brief 2228, QOS9 ARP0 VM assignment register */
#define DOM1_QOS9_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12228u)

/** \brief 222C, QOS9 ARP0 threshold register */
#define DOM1_QOS9_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1222Cu)

/** \brief 2230, QOS9 ARP0 control register */
#define DOM1_QOS9_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12230u)

/** \brief 2234, QOS9 ARP0 cycle count capture register */
#define DOM1_QOS9_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12234u)

/** \brief 2238, QOS9 ARP0 current counter value register */
#define DOM1_QOS9_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12238u)

/** \brief 2240, QOS9 ARP1 TAG-ID assignment register A */
#define DOM1_QOS9_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12240u)

/** \brief 2244, QOS9 ARP1 TAG-ID assignment register B */
#define DOM1_QOS9_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12244u)

/** \brief 2248, QOS9 ARP1 VM assignment register */
#define DOM1_QOS9_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12248u)

/** \brief 224C, QOS9 ARP1 threshold register */
#define DOM1_QOS9_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1224Cu)

/** \brief 2250, QOS9 ARP1 control register */
#define DOM1_QOS9_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12250u)

/** \brief 2254, QOS9 ARP1 cycle count capture register */
#define DOM1_QOS9_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12254u)

/** \brief 2258, QOS9 ARP1 current counter value register */
#define DOM1_QOS9_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12258u)

/** \brief 2260, QOS9 ARP2 TAG-ID assignment register A */
#define DOM1_QOS9_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12260u)

/** \brief 2264, QOS9 ARP2 TAG-ID assignment register B */
#define DOM1_QOS9_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12264u)

/** \brief 2268, QOS9 ARP2 VM assignment register */
#define DOM1_QOS9_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12268u)

/** \brief 226C, QOS9 ARP2 threshold register */
#define DOM1_QOS9_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1226Cu)

/** \brief 2270, QOS9 ARP2 control register */
#define DOM1_QOS9_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12270u)

/** \brief 2274, QOS9 ARP2 cycle count capture register */
#define DOM1_QOS9_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12274u)

/** \brief 2278, QOS9 ARP2 current counter value register */
#define DOM1_QOS9_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12278u)

/** \brief 2280, QOS9 ARP3 TAG-ID assignment register A */
#define DOM1_QOS9_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12280u)

/** \brief 2284, QOS9 ARP3 TAG-ID assignment register B */
#define DOM1_QOS9_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12284u)

/** \brief 2288, QOS9 ARP3 VM assignment register */
#define DOM1_QOS9_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12288u)

/** \brief 228C, QOS9 ARP3 threshold register */
#define DOM1_QOS9_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1228Cu)

/** \brief 2290, QOS9 ARP3 control register */
#define DOM1_QOS9_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12290u)

/** \brief 2294, QOS9 ARP3 cycle count capture register */
#define DOM1_QOS9_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12294u)

/** \brief 2298, QOS9 ARP3 current counter value register */
#define DOM1_QOS9_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12298u)

/** \brief 22A0, QOS9 ARP4 TAG-ID assignment register A */
#define DOM1_QOS9_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F122A0u)

/** \brief 22A4, QOS9 ARP4 TAG-ID assignment register B */
#define DOM1_QOS9_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F122A4u)

/** \brief 22A8, QOS9 ARP4 VM assignment register */
#define DOM1_QOS9_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F122A8u)

/** \brief 22AC, QOS9 ARP4 threshold register */
#define DOM1_QOS9_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F122ACu)

/** \brief 22B0, QOS9 ARP4 control register */
#define DOM1_QOS9_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F122B0u)

/** \brief 22B4, QOS9 ARP4 cycle count capture register */
#define DOM1_QOS9_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F122B4u)

/** \brief 22B8, QOS9 ARP4 current counter value register */
#define DOM1_QOS9_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F122B8u)

/** \brief 22C0, QOS9 ARP5 TAG-ID assignment register A */
#define DOM1_QOS9_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F122C0u)

/** \brief 22C4, QOS9 ARP5 TAG-ID assignment register B */
#define DOM1_QOS9_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F122C4u)

/** \brief 22C8, QOS9 ARP5 VM assignment register */
#define DOM1_QOS9_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F122C8u)

/** \brief 22CC, QOS9 ARP5 threshold register */
#define DOM1_QOS9_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F122CCu)

/** \brief 22D0, QOS9 ARP5 control register */
#define DOM1_QOS9_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F122D0u)

/** \brief 22D4, QOS9 ARP5 cycle count capture register */
#define DOM1_QOS9_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F122D4u)

/** \brief 22D8, QOS9 ARP5 current counter value register */
#define DOM1_QOS9_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F122D8u)

/** \brief 22E0, QOS9 ARP6 TAG-ID assignment register A */
#define DOM1_QOS9_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F122E0u)

/** \brief 22E4, QOS9 ARP6 TAG-ID assignment register B */
#define DOM1_QOS9_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F122E4u)

/** \brief 22E8, QOS9 ARP6 VM assignment register */
#define DOM1_QOS9_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F122E8u)

/** \brief 22EC, QOS9 ARP6 threshold register */
#define DOM1_QOS9_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F122ECu)

/** \brief 22F0, QOS9 ARP6 control register */
#define DOM1_QOS9_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F122F0u)

/** \brief 22F4, QOS9 ARP6 cycle count capture register */
#define DOM1_QOS9_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F122F4u)

/** \brief 22F8, QOS9 ARP6 current counter value register */
#define DOM1_QOS9_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F122F8u)

/** \brief 2300, QOS9 ARP7 TAG-ID assignment register A */
#define DOM1_QOS9_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12300u)

/** \brief 2304, QOS9 ARP7 TAG-ID assignment register B */
#define DOM1_QOS9_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12304u)

/** \brief 2308, QOS9 ARP7 VM assignment register */
#define DOM1_QOS9_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12308u)

/** \brief 230C, QOS9 ARP7 threshold register */
#define DOM1_QOS9_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F1230Cu)

/** \brief 2310, QOS9 ARP7 control register */
#define DOM1_QOS9_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12310u)

/** \brief 2314, QOS9 ARP7 cycle count capture register */
#define DOM1_QOS9_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12314u)

/** \brief 2318, QOS9 ARP7 current counter value register */
#define DOM1_QOS9_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12318u)

/** \brief 2A20, QOS13 ARP0 TAG-ID assignment register A */
#define DOM1_QOS13_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12A20u)

/** \brief 2A24, QOS13 ARP0 TAG-ID assignment register B */
#define DOM1_QOS13_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12A24u)

/** \brief 2A28, QOS13 ARP0 VM assignment register */
#define DOM1_QOS13_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12A28u)

/** \brief 2A2C, QOS13 ARP0 threshold register */
#define DOM1_QOS13_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12A2Cu)

/** \brief 2A30, QOS13 ARP0 control register */
#define DOM1_QOS13_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12A30u)

/** \brief 2A34, QOS13 ARP0 cycle count capture register */
#define DOM1_QOS13_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12A34u)

/** \brief 2A38, QOS13 ARP0 current counter value register */
#define DOM1_QOS13_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12A38u)

/** \brief 2A40, QOS13 ARP1 TAG-ID assignment register A */
#define DOM1_QOS13_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12A40u)

/** \brief 2A44, QOS13 ARP1 TAG-ID assignment register B */
#define DOM1_QOS13_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12A44u)

/** \brief 2A48, QOS13 ARP1 VM assignment register */
#define DOM1_QOS13_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12A48u)

/** \brief 2A4C, QOS13 ARP1 threshold register */
#define DOM1_QOS13_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12A4Cu)

/** \brief 2A50, QOS13 ARP1 control register */
#define DOM1_QOS13_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12A50u)

/** \brief 2A54, QOS13 ARP1 cycle count capture register */
#define DOM1_QOS13_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12A54u)

/** \brief 2A58, QOS13 ARP1 current counter value register */
#define DOM1_QOS13_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12A58u)

/** \brief 2A60, QOS13 ARP2 TAG-ID assignment register A */
#define DOM1_QOS13_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12A60u)

/** \brief 2A64, QOS13 ARP2 TAG-ID assignment register B */
#define DOM1_QOS13_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12A64u)

/** \brief 2A68, QOS13 ARP2 VM assignment register */
#define DOM1_QOS13_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12A68u)

/** \brief 2A6C, QOS13 ARP2 threshold register */
#define DOM1_QOS13_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12A6Cu)

/** \brief 2A70, QOS13 ARP2 control register */
#define DOM1_QOS13_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12A70u)

/** \brief 2A74, QOS13 ARP2 cycle count capture register */
#define DOM1_QOS13_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12A74u)

/** \brief 2A78, QOS13 ARP2 current counter value register */
#define DOM1_QOS13_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12A78u)

/** \brief 2A80, QOS13 ARP3 TAG-ID assignment register A */
#define DOM1_QOS13_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12A80u)

/** \brief 2A84, QOS13 ARP3 TAG-ID assignment register B */
#define DOM1_QOS13_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12A84u)

/** \brief 2A88, QOS13 ARP3 VM assignment register */
#define DOM1_QOS13_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12A88u)

/** \brief 2A8C, QOS13 ARP3 threshold register */
#define DOM1_QOS13_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12A8Cu)

/** \brief 2A90, QOS13 ARP3 control register */
#define DOM1_QOS13_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12A90u)

/** \brief 2A94, QOS13 ARP3 cycle count capture register */
#define DOM1_QOS13_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12A94u)

/** \brief 2A98, QOS13 ARP3 current counter value register */
#define DOM1_QOS13_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12A98u)

/** \brief 2AA0, QOS13 ARP4 TAG-ID assignment register A */
#define DOM1_QOS13_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12AA0u)

/** \brief 2AA4, QOS13 ARP4 TAG-ID assignment register B */
#define DOM1_QOS13_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12AA4u)

/** \brief 2AA8, QOS13 ARP4 VM assignment register */
#define DOM1_QOS13_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12AA8u)

/** \brief 2AAC, QOS13 ARP4 threshold register */
#define DOM1_QOS13_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12AACu)

/** \brief 2AB0, QOS13 ARP4 control register */
#define DOM1_QOS13_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12AB0u)

/** \brief 2AB4, QOS13 ARP4 cycle count capture register */
#define DOM1_QOS13_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12AB4u)

/** \brief 2AB8, QOS13 ARP4 current counter value register */
#define DOM1_QOS13_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12AB8u)

/** \brief 2AC0, QOS13 ARP5 TAG-ID assignment register A */
#define DOM1_QOS13_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12AC0u)

/** \brief 2AC4, QOS13 ARP5 TAG-ID assignment register B */
#define DOM1_QOS13_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12AC4u)

/** \brief 2AC8, QOS13 ARP5 VM assignment register */
#define DOM1_QOS13_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12AC8u)

/** \brief 2ACC, QOS13 ARP5 threshold register */
#define DOM1_QOS13_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12ACCu)

/** \brief 2AD0, QOS13 ARP5 control register */
#define DOM1_QOS13_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12AD0u)

/** \brief 2AD4, QOS13 ARP5 cycle count capture register */
#define DOM1_QOS13_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12AD4u)

/** \brief 2AD8, QOS13 ARP5 current counter value register */
#define DOM1_QOS13_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12AD8u)

/** \brief 2AE0, QOS13 ARP6 TAG-ID assignment register A */
#define DOM1_QOS13_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12AE0u)

/** \brief 2AE4, QOS13 ARP6 TAG-ID assignment register B */
#define DOM1_QOS13_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12AE4u)

/** \brief 2AE8, QOS13 ARP6 VM assignment register */
#define DOM1_QOS13_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12AE8u)

/** \brief 2AEC, QOS13 ARP6 threshold register */
#define DOM1_QOS13_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12AECu)

/** \brief 2AF0, QOS13 ARP6 control register */
#define DOM1_QOS13_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12AF0u)

/** \brief 2AF4, QOS13 ARP6 cycle count capture register */
#define DOM1_QOS13_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12AF4u)

/** \brief 2AF8, QOS13 ARP6 current counter value register */
#define DOM1_QOS13_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12AF8u)

/** \brief 2B00, QOS13 ARP7 TAG-ID assignment register A */
#define DOM1_QOS13_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12B00u)

/** \brief 2B04, QOS13 ARP7 TAG-ID assignment register B */
#define DOM1_QOS13_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12B04u)

/** \brief 2B08, QOS13 ARP7 VM assignment register */
#define DOM1_QOS13_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12B08u)

/** \brief 2B0C, QOS13 ARP7 threshold register */
#define DOM1_QOS13_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12B0Cu)

/** \brief 2B10, QOS13 ARP7 control register */
#define DOM1_QOS13_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12B10u)

/** \brief 2B14, QOS13 ARP7 cycle count capture register */
#define DOM1_QOS13_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12B14u)

/** \brief 2B18, QOS13 ARP7 current counter value register */
#define DOM1_QOS13_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12B18u)

/** \brief 2C20, QOS14 ARP0 TAG-ID assignment register A */
#define DOM1_QOS14_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12C20u)

/** \brief 2C24, QOS14 ARP0 TAG-ID assignment register B */
#define DOM1_QOS14_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12C24u)

/** \brief 2C28, QOS14 ARP0 VM assignment register */
#define DOM1_QOS14_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12C28u)

/** \brief 2C2C, QOS14 ARP0 threshold register */
#define DOM1_QOS14_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12C2Cu)

/** \brief 2C30, QOS14 ARP0 control register */
#define DOM1_QOS14_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12C30u)

/** \brief 2C34, QOS14 ARP0 cycle count capture register */
#define DOM1_QOS14_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12C34u)

/** \brief 2C38, QOS14 ARP0 current counter value register */
#define DOM1_QOS14_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12C38u)

/** \brief 2C40, QOS14 ARP1 TAG-ID assignment register A */
#define DOM1_QOS14_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12C40u)

/** \brief 2C44, QOS14 ARP1 TAG-ID assignment register B */
#define DOM1_QOS14_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12C44u)

/** \brief 2C48, QOS14 ARP1 VM assignment register */
#define DOM1_QOS14_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12C48u)

/** \brief 2C4C, QOS14 ARP1 threshold register */
#define DOM1_QOS14_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12C4Cu)

/** \brief 2C50, QOS14 ARP1 control register */
#define DOM1_QOS14_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12C50u)

/** \brief 2C54, QOS14 ARP1 cycle count capture register */
#define DOM1_QOS14_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12C54u)

/** \brief 2C58, QOS14 ARP1 current counter value register */
#define DOM1_QOS14_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12C58u)

/** \brief 2C60, QOS14 ARP2 TAG-ID assignment register A */
#define DOM1_QOS14_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12C60u)

/** \brief 2C64, QOS14 ARP2 TAG-ID assignment register B */
#define DOM1_QOS14_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12C64u)

/** \brief 2C68, QOS14 ARP2 VM assignment register */
#define DOM1_QOS14_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12C68u)

/** \brief 2C6C, QOS14 ARP2 threshold register */
#define DOM1_QOS14_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12C6Cu)

/** \brief 2C70, QOS14 ARP2 control register */
#define DOM1_QOS14_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12C70u)

/** \brief 2C74, QOS14 ARP2 cycle count capture register */
#define DOM1_QOS14_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12C74u)

/** \brief 2C78, QOS14 ARP2 current counter value register */
#define DOM1_QOS14_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12C78u)

/** \brief 2C80, QOS14 ARP3 TAG-ID assignment register A */
#define DOM1_QOS14_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12C80u)

/** \brief 2C84, QOS14 ARP3 TAG-ID assignment register B */
#define DOM1_QOS14_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12C84u)

/** \brief 2C88, QOS14 ARP3 VM assignment register */
#define DOM1_QOS14_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12C88u)

/** \brief 2C8C, QOS14 ARP3 threshold register */
#define DOM1_QOS14_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12C8Cu)

/** \brief 2C90, QOS14 ARP3 control register */
#define DOM1_QOS14_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12C90u)

/** \brief 2C94, QOS14 ARP3 cycle count capture register */
#define DOM1_QOS14_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12C94u)

/** \brief 2C98, QOS14 ARP3 current counter value register */
#define DOM1_QOS14_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12C98u)

/** \brief 2CA0, QOS14 ARP4 TAG-ID assignment register A */
#define DOM1_QOS14_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12CA0u)

/** \brief 2CA4, QOS14 ARP4 TAG-ID assignment register B */
#define DOM1_QOS14_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12CA4u)

/** \brief 2CA8, QOS14 ARP4 VM assignment register */
#define DOM1_QOS14_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12CA8u)

/** \brief 2CAC, QOS14 ARP4 threshold register */
#define DOM1_QOS14_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12CACu)

/** \brief 2CB0, QOS14 ARP4 control register */
#define DOM1_QOS14_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12CB0u)

/** \brief 2CB4, QOS14 ARP4 cycle count capture register */
#define DOM1_QOS14_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12CB4u)

/** \brief 2CB8, QOS14 ARP4 current counter value register */
#define DOM1_QOS14_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12CB8u)

/** \brief 2CC0, QOS14 ARP5 TAG-ID assignment register A */
#define DOM1_QOS14_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12CC0u)

/** \brief 2CC4, QOS14 ARP5 TAG-ID assignment register B */
#define DOM1_QOS14_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12CC4u)

/** \brief 2CC8, QOS14 ARP5 VM assignment register */
#define DOM1_QOS14_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12CC8u)

/** \brief 2CCC, QOS14 ARP5 threshold register */
#define DOM1_QOS14_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12CCCu)

/** \brief 2CD0, QOS14 ARP5 control register */
#define DOM1_QOS14_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12CD0u)

/** \brief 2CD4, QOS14 ARP5 cycle count capture register */
#define DOM1_QOS14_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12CD4u)

/** \brief 2CD8, QOS14 ARP5 current counter value register */
#define DOM1_QOS14_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12CD8u)

/** \brief 2CE0, QOS14 ARP6 TAG-ID assignment register A */
#define DOM1_QOS14_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12CE0u)

/** \brief 2CE4, QOS14 ARP6 TAG-ID assignment register B */
#define DOM1_QOS14_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12CE4u)

/** \brief 2CE8, QOS14 ARP6 VM assignment register */
#define DOM1_QOS14_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12CE8u)

/** \brief 2CEC, QOS14 ARP6 threshold register */
#define DOM1_QOS14_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12CECu)

/** \brief 2CF0, QOS14 ARP6 control register */
#define DOM1_QOS14_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12CF0u)

/** \brief 2CF4, QOS14 ARP6 cycle count capture register */
#define DOM1_QOS14_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12CF4u)

/** \brief 2CF8, QOS14 ARP6 current counter value register */
#define DOM1_QOS14_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12CF8u)

/** \brief 2D00, QOS14 ARP7 TAG-ID assignment register A */
#define DOM1_QOS14_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F12D00u)

/** \brief 2D04, QOS14 ARP7 TAG-ID assignment register B */
#define DOM1_QOS14_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F12D04u)

/** \brief 2D08, QOS14 ARP7 VM assignment register */
#define DOM1_QOS14_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F12D08u)

/** \brief 2D0C, QOS14 ARP7 threshold register */
#define DOM1_QOS14_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F12D0Cu)

/** \brief 2D10, QOS14 ARP7 control register */
#define DOM1_QOS14_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F12D10u)

/** \brief 2D14, QOS14 ARP7 cycle count capture register */
#define DOM1_QOS14_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F12D14u)

/** \brief 2D18, QOS14 ARP7 current counter value register */
#define DOM1_QOS14_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F12D18u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Dom_Registers_Cfg_Dom4
 * \{  */
/** \brief 0, Protocol error control register 0 */
#define DOM4_SCICTRL0_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F40000u)
/** Alias (User Manual Name) for DOM4_SCICTRL0_PECON */
#define DOM4_PECON0 (DOM4_SCICTRL0_PECON)

/** \brief 8, SCI0 arbiter priority register */
#define DOM4_SCICTRL0_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F40008u)
/** Alias (User Manual Name) for DOM4_SCICTRL0_PRIORITY */
#define DOM4_PRIORITY0 (DOM4_SCICTRL0_PRIORITY)

/** \brief 10, SCI0 error address capture register */
#define DOM4_SCICTRL0_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F40010u)
/** Alias (User Manual Name) for DOM4_SCICTRL0_ERRADDR */
#define DOM4_ERRADDR0 (DOM4_SCICTRL0_ERRADDR)

/** \brief 18, SCI0 error capture register */
#define DOM4_SCICTRL0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F40018u)
/** Alias (User Manual Name) for DOM4_SCICTRL0_ERR */
#define DOM4_ERR0 (DOM4_SCICTRL0_ERR)

/** \brief 20, Protocol error control register 1 */
#define DOM4_SCICTRL1_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F40020u)
/** Alias (User Manual Name) for DOM4_SCICTRL1_PECON */
#define DOM4_PECON1 (DOM4_SCICTRL1_PECON)

/** \brief 28, SCI1 arbiter priority register */
#define DOM4_SCICTRL1_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F40028u)
/** Alias (User Manual Name) for DOM4_SCICTRL1_PRIORITY */
#define DOM4_PRIORITY1 (DOM4_SCICTRL1_PRIORITY)

/** \brief 30, SCI1 error address capture register */
#define DOM4_SCICTRL1_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F40030u)
/** Alias (User Manual Name) for DOM4_SCICTRL1_ERRADDR */
#define DOM4_ERRADDR1 (DOM4_SCICTRL1_ERRADDR)

/** \brief 38, SCI1 error capture register */
#define DOM4_SCICTRL1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F40038u)
/** Alias (User Manual Name) for DOM4_SCICTRL1_ERR */
#define DOM4_ERR1 (DOM4_SCICTRL1_ERR)

/** \brief 40, Protocol error control register 2 */
#define DOM4_SCICTRL2_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F40040u)
/** Alias (User Manual Name) for DOM4_SCICTRL2_PECON */
#define DOM4_PECON2 (DOM4_SCICTRL2_PECON)

/** \brief 48, SCI2 arbiter priority register */
#define DOM4_SCICTRL2_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F40048u)
/** Alias (User Manual Name) for DOM4_SCICTRL2_PRIORITY */
#define DOM4_PRIORITY2 (DOM4_SCICTRL2_PRIORITY)

/** \brief 50, SCI2 error address capture register */
#define DOM4_SCICTRL2_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F40050u)
/** Alias (User Manual Name) for DOM4_SCICTRL2_ERRADDR */
#define DOM4_ERRADDR2 (DOM4_SCICTRL2_ERRADDR)

/** \brief 58, SCI2 error capture register */
#define DOM4_SCICTRL2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F40058u)
/** Alias (User Manual Name) for DOM4_SCICTRL2_ERR */
#define DOM4_ERR2 (DOM4_SCICTRL2_ERR)

/** \brief 60, Protocol error control register 3 */
#define DOM4_SCICTRL3_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F40060u)
/** Alias (User Manual Name) for DOM4_SCICTRL3_PECON */
#define DOM4_PECON3 (DOM4_SCICTRL3_PECON)

/** \brief 68, SCI3 arbiter priority register */
#define DOM4_SCICTRL3_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F40068u)
/** Alias (User Manual Name) for DOM4_SCICTRL3_PRIORITY */
#define DOM4_PRIORITY3 (DOM4_SCICTRL3_PRIORITY)

/** \brief 70, SCI3 error address capture register */
#define DOM4_SCICTRL3_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F40070u)
/** Alias (User Manual Name) for DOM4_SCICTRL3_ERRADDR */
#define DOM4_ERRADDR3 (DOM4_SCICTRL3_ERRADDR)

/** \brief 78, SCI3 error capture register */
#define DOM4_SCICTRL3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F40078u)
/** Alias (User Manual Name) for DOM4_SCICTRL3_ERR */
#define DOM4_ERR3 (DOM4_SCICTRL3_ERR)

/** \brief 80, Protocol error control register 4 */
#define DOM4_SCICTRL4_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F40080u)
/** Alias (User Manual Name) for DOM4_SCICTRL4_PECON */
#define DOM4_PECON4 (DOM4_SCICTRL4_PECON)

/** \brief 88, SCI4 arbiter priority register */
#define DOM4_SCICTRL4_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F40088u)
/** Alias (User Manual Name) for DOM4_SCICTRL4_PRIORITY */
#define DOM4_PRIORITY4 (DOM4_SCICTRL4_PRIORITY)

/** \brief 90, SCI4 error address capture register */
#define DOM4_SCICTRL4_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F40090u)
/** Alias (User Manual Name) for DOM4_SCICTRL4_ERRADDR */
#define DOM4_ERRADDR4 (DOM4_SCICTRL4_ERRADDR)

/** \brief 98, SCI4 error capture register */
#define DOM4_SCICTRL4_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F40098u)
/** Alias (User Manual Name) for DOM4_SCICTRL4_ERR */
#define DOM4_ERR4 (DOM4_SCICTRL4_ERR)

/** \brief A0, Protocol error control register 5 */
#define DOM4_SCICTRL5_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F400A0u)
/** Alias (User Manual Name) for DOM4_SCICTRL5_PECON */
#define DOM4_PECON5 (DOM4_SCICTRL5_PECON)

/** \brief A8, SCI5 arbiter priority register */
#define DOM4_SCICTRL5_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F400A8u)
/** Alias (User Manual Name) for DOM4_SCICTRL5_PRIORITY */
#define DOM4_PRIORITY5 (DOM4_SCICTRL5_PRIORITY)

/** \brief B0, SCI5 error address capture register */
#define DOM4_SCICTRL5_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F400B0u)
/** Alias (User Manual Name) for DOM4_SCICTRL5_ERRADDR */
#define DOM4_ERRADDR5 (DOM4_SCICTRL5_ERRADDR)

/** \brief B8, SCI5 error capture register */
#define DOM4_SCICTRL5_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F400B8u)
/** Alias (User Manual Name) for DOM4_SCICTRL5_ERR */
#define DOM4_ERR5 (DOM4_SCICTRL5_ERR)

/** \brief C0, Protocol error control register 6 */
#define DOM4_SCICTRL6_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F400C0u)
/** Alias (User Manual Name) for DOM4_SCICTRL6_PECON */
#define DOM4_PECON6 (DOM4_SCICTRL6_PECON)

/** \brief C8, SCI6 arbiter priority register */
#define DOM4_SCICTRL6_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F400C8u)
/** Alias (User Manual Name) for DOM4_SCICTRL6_PRIORITY */
#define DOM4_PRIORITY6 (DOM4_SCICTRL6_PRIORITY)

/** \brief D0, SCI6 error address capture register */
#define DOM4_SCICTRL6_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F400D0u)
/** Alias (User Manual Name) for DOM4_SCICTRL6_ERRADDR */
#define DOM4_ERRADDR6 (DOM4_SCICTRL6_ERRADDR)

/** \brief D8, SCI6 error capture register */
#define DOM4_SCICTRL6_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F400D8u)
/** Alias (User Manual Name) for DOM4_SCICTRL6_ERR */
#define DOM4_ERR6 (DOM4_SCICTRL6_ERR)

/** \brief 408, Identification register */
#define DOM4_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ID*)0xF8F40408u)

/** \brief 410, Protocol error status register */
#define DOM4_PESTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PESTAT*)0xF8F40410u)

/** \brief 418, Transaction ID status register */
#define DOM4_TIDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDSTAT*)0xF8F40418u)

/** \brief 420, Transaction ID enable register */
#define DOM4_TIDEN /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDEN*)0xF8F40420u)

/** \brief 430, Bridge control register */
#define DOM4_BRCON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_BRCON*)0xF8F40430u)

/** \brief 4C0, Write access enable register A */
#define DOM4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRA*)0xF8F404C0u)

/** \brief 4C4, Write access enable register B */
#define DOM4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRB*)0xF8F404C4u)

/** \brief 4C8, Read access enable register A */
#define DOM4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDA*)0xF8F404C8u)

/** \brief 4CC, Read access enable register B */
#define DOM4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDB*)0xF8F404CCu)

/** \brief 4D0, VM access enable register */
#define DOM4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_VM*)0xF8F404D0u)

/** \brief 4D4, PRS access enable register */
#define DOM4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_PRS*)0xF8F404D4u)

/** \brief 4E0, Resource protection register */
#define DOM4_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PROT*)0xF8F404E0u)

/** \brief 1000, QoS time interval control register */
#define DOM4_QOS_ICTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICTRL*)0xF8F41000u)

/** \brief 1004, QoS time interval counter */
#define DOM4_QOS_ICNT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICNT*)0xF8F41004u)

/** \brief 1820, QOS4 ARP0 TAG-ID assignment register A */
#define DOM4_QOS4_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41820u)

/** \brief 1824, QOS4 ARP0 TAG-ID assignment register B */
#define DOM4_QOS4_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41824u)

/** \brief 1828, QOS4 ARP0 VM assignment register */
#define DOM4_QOS4_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41828u)

/** \brief 182C, QOS4 ARP0 threshold register */
#define DOM4_QOS4_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F4182Cu)

/** \brief 1830, QOS4 ARP0 control register */
#define DOM4_QOS4_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41830u)

/** \brief 1834, QOS4 ARP0 cycle count capture register */
#define DOM4_QOS4_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41834u)

/** \brief 1838, QOS4 ARP0 current counter value register */
#define DOM4_QOS4_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41838u)

/** \brief 1840, QOS4 ARP1 TAG-ID assignment register A */
#define DOM4_QOS4_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41840u)

/** \brief 1844, QOS4 ARP1 TAG-ID assignment register B */
#define DOM4_QOS4_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41844u)

/** \brief 1848, QOS4 ARP1 VM assignment register */
#define DOM4_QOS4_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41848u)

/** \brief 184C, QOS4 ARP1 threshold register */
#define DOM4_QOS4_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F4184Cu)

/** \brief 1850, QOS4 ARP1 control register */
#define DOM4_QOS4_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41850u)

/** \brief 1854, QOS4 ARP1 cycle count capture register */
#define DOM4_QOS4_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41854u)

/** \brief 1858, QOS4 ARP1 current counter value register */
#define DOM4_QOS4_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41858u)

/** \brief 1860, QOS4 ARP2 TAG-ID assignment register A */
#define DOM4_QOS4_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41860u)

/** \brief 1864, QOS4 ARP2 TAG-ID assignment register B */
#define DOM4_QOS4_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41864u)

/** \brief 1868, QOS4 ARP2 VM assignment register */
#define DOM4_QOS4_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41868u)

/** \brief 186C, QOS4 ARP2 threshold register */
#define DOM4_QOS4_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F4186Cu)

/** \brief 1870, QOS4 ARP2 control register */
#define DOM4_QOS4_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41870u)

/** \brief 1874, QOS4 ARP2 cycle count capture register */
#define DOM4_QOS4_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41874u)

/** \brief 1878, QOS4 ARP2 current counter value register */
#define DOM4_QOS4_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41878u)

/** \brief 1880, QOS4 ARP3 TAG-ID assignment register A */
#define DOM4_QOS4_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41880u)

/** \brief 1884, QOS4 ARP3 TAG-ID assignment register B */
#define DOM4_QOS4_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41884u)

/** \brief 1888, QOS4 ARP3 VM assignment register */
#define DOM4_QOS4_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41888u)

/** \brief 188C, QOS4 ARP3 threshold register */
#define DOM4_QOS4_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F4188Cu)

/** \brief 1890, QOS4 ARP3 control register */
#define DOM4_QOS4_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41890u)

/** \brief 1894, QOS4 ARP3 cycle count capture register */
#define DOM4_QOS4_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41894u)

/** \brief 1898, QOS4 ARP3 current counter value register */
#define DOM4_QOS4_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41898u)

/** \brief 18A0, QOS4 ARP4 TAG-ID assignment register A */
#define DOM4_QOS4_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F418A0u)

/** \brief 18A4, QOS4 ARP4 TAG-ID assignment register B */
#define DOM4_QOS4_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F418A4u)

/** \brief 18A8, QOS4 ARP4 VM assignment register */
#define DOM4_QOS4_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F418A8u)

/** \brief 18AC, QOS4 ARP4 threshold register */
#define DOM4_QOS4_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F418ACu)

/** \brief 18B0, QOS4 ARP4 control register */
#define DOM4_QOS4_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F418B0u)

/** \brief 18B4, QOS4 ARP4 cycle count capture register */
#define DOM4_QOS4_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F418B4u)

/** \brief 18B8, QOS4 ARP4 current counter value register */
#define DOM4_QOS4_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F418B8u)

/** \brief 18C0, QOS4 ARP5 TAG-ID assignment register A */
#define DOM4_QOS4_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F418C0u)

/** \brief 18C4, QOS4 ARP5 TAG-ID assignment register B */
#define DOM4_QOS4_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F418C4u)

/** \brief 18C8, QOS4 ARP5 VM assignment register */
#define DOM4_QOS4_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F418C8u)

/** \brief 18CC, QOS4 ARP5 threshold register */
#define DOM4_QOS4_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F418CCu)

/** \brief 18D0, QOS4 ARP5 control register */
#define DOM4_QOS4_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F418D0u)

/** \brief 18D4, QOS4 ARP5 cycle count capture register */
#define DOM4_QOS4_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F418D4u)

/** \brief 18D8, QOS4 ARP5 current counter value register */
#define DOM4_QOS4_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F418D8u)

/** \brief 18E0, QOS4 ARP6 TAG-ID assignment register A */
#define DOM4_QOS4_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F418E0u)

/** \brief 18E4, QOS4 ARP6 TAG-ID assignment register B */
#define DOM4_QOS4_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F418E4u)

/** \brief 18E8, QOS4 ARP6 VM assignment register */
#define DOM4_QOS4_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F418E8u)

/** \brief 18EC, QOS4 ARP6 threshold register */
#define DOM4_QOS4_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F418ECu)

/** \brief 18F0, QOS4 ARP6 control register */
#define DOM4_QOS4_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F418F0u)

/** \brief 18F4, QOS4 ARP6 cycle count capture register */
#define DOM4_QOS4_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F418F4u)

/** \brief 18F8, QOS4 ARP6 current counter value register */
#define DOM4_QOS4_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F418F8u)

/** \brief 1900, QOS4 ARP7 TAG-ID assignment register A */
#define DOM4_QOS4_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41900u)

/** \brief 1904, QOS4 ARP7 TAG-ID assignment register B */
#define DOM4_QOS4_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41904u)

/** \brief 1908, QOS4 ARP7 VM assignment register */
#define DOM4_QOS4_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41908u)

/** \brief 190C, QOS4 ARP7 threshold register */
#define DOM4_QOS4_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F4190Cu)

/** \brief 1910, QOS4 ARP7 control register */
#define DOM4_QOS4_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41910u)

/** \brief 1914, QOS4 ARP7 cycle count capture register */
#define DOM4_QOS4_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41914u)

/** \brief 1918, QOS4 ARP7 current counter value register */
#define DOM4_QOS4_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41918u)

/** \brief 1C20, QOS6 ARP0 TAG-ID assignment register A */
#define DOM4_QOS6_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41C20u)

/** \brief 1C24, QOS6 ARP0 TAG-ID assignment register B */
#define DOM4_QOS6_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41C24u)

/** \brief 1C28, QOS6 ARP0 VM assignment register */
#define DOM4_QOS6_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41C28u)

/** \brief 1C2C, QOS6 ARP0 threshold register */
#define DOM4_QOS6_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41C2Cu)

/** \brief 1C30, QOS6 ARP0 control register */
#define DOM4_QOS6_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41C30u)

/** \brief 1C34, QOS6 ARP0 cycle count capture register */
#define DOM4_QOS6_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41C34u)

/** \brief 1C38, QOS6 ARP0 current counter value register */
#define DOM4_QOS6_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41C38u)

/** \brief 1C40, QOS6 ARP1 TAG-ID assignment register A */
#define DOM4_QOS6_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41C40u)

/** \brief 1C44, QOS6 ARP1 TAG-ID assignment register B */
#define DOM4_QOS6_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41C44u)

/** \brief 1C48, QOS6 ARP1 VM assignment register */
#define DOM4_QOS6_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41C48u)

/** \brief 1C4C, QOS6 ARP1 threshold register */
#define DOM4_QOS6_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41C4Cu)

/** \brief 1C50, QOS6 ARP1 control register */
#define DOM4_QOS6_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41C50u)

/** \brief 1C54, QOS6 ARP1 cycle count capture register */
#define DOM4_QOS6_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41C54u)

/** \brief 1C58, QOS6 ARP1 current counter value register */
#define DOM4_QOS6_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41C58u)

/** \brief 1C60, QOS6 ARP2 TAG-ID assignment register A */
#define DOM4_QOS6_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41C60u)

/** \brief 1C64, QOS6 ARP2 TAG-ID assignment register B */
#define DOM4_QOS6_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41C64u)

/** \brief 1C68, QOS6 ARP2 VM assignment register */
#define DOM4_QOS6_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41C68u)

/** \brief 1C6C, QOS6 ARP2 threshold register */
#define DOM4_QOS6_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41C6Cu)

/** \brief 1C70, QOS6 ARP2 control register */
#define DOM4_QOS6_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41C70u)

/** \brief 1C74, QOS6 ARP2 cycle count capture register */
#define DOM4_QOS6_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41C74u)

/** \brief 1C78, QOS6 ARP2 current counter value register */
#define DOM4_QOS6_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41C78u)

/** \brief 1C80, QOS6 ARP3 TAG-ID assignment register A */
#define DOM4_QOS6_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41C80u)

/** \brief 1C84, QOS6 ARP3 TAG-ID assignment register B */
#define DOM4_QOS6_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41C84u)

/** \brief 1C88, QOS6 ARP3 VM assignment register */
#define DOM4_QOS6_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41C88u)

/** \brief 1C8C, QOS6 ARP3 threshold register */
#define DOM4_QOS6_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41C8Cu)

/** \brief 1C90, QOS6 ARP3 control register */
#define DOM4_QOS6_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41C90u)

/** \brief 1C94, QOS6 ARP3 cycle count capture register */
#define DOM4_QOS6_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41C94u)

/** \brief 1C98, QOS6 ARP3 current counter value register */
#define DOM4_QOS6_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41C98u)

/** \brief 1CA0, QOS6 ARP4 TAG-ID assignment register A */
#define DOM4_QOS6_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41CA0u)

/** \brief 1CA4, QOS6 ARP4 TAG-ID assignment register B */
#define DOM4_QOS6_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41CA4u)

/** \brief 1CA8, QOS6 ARP4 VM assignment register */
#define DOM4_QOS6_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41CA8u)

/** \brief 1CAC, QOS6 ARP4 threshold register */
#define DOM4_QOS6_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41CACu)

/** \brief 1CB0, QOS6 ARP4 control register */
#define DOM4_QOS6_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41CB0u)

/** \brief 1CB4, QOS6 ARP4 cycle count capture register */
#define DOM4_QOS6_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41CB4u)

/** \brief 1CB8, QOS6 ARP4 current counter value register */
#define DOM4_QOS6_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41CB8u)

/** \brief 1CC0, QOS6 ARP5 TAG-ID assignment register A */
#define DOM4_QOS6_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41CC0u)

/** \brief 1CC4, QOS6 ARP5 TAG-ID assignment register B */
#define DOM4_QOS6_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41CC4u)

/** \brief 1CC8, QOS6 ARP5 VM assignment register */
#define DOM4_QOS6_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41CC8u)

/** \brief 1CCC, QOS6 ARP5 threshold register */
#define DOM4_QOS6_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41CCCu)

/** \brief 1CD0, QOS6 ARP5 control register */
#define DOM4_QOS6_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41CD0u)

/** \brief 1CD4, QOS6 ARP5 cycle count capture register */
#define DOM4_QOS6_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41CD4u)

/** \brief 1CD8, QOS6 ARP5 current counter value register */
#define DOM4_QOS6_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41CD8u)

/** \brief 1CE0, QOS6 ARP6 TAG-ID assignment register A */
#define DOM4_QOS6_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41CE0u)

/** \brief 1CE4, QOS6 ARP6 TAG-ID assignment register B */
#define DOM4_QOS6_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41CE4u)

/** \brief 1CE8, QOS6 ARP6 VM assignment register */
#define DOM4_QOS6_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41CE8u)

/** \brief 1CEC, QOS6 ARP6 threshold register */
#define DOM4_QOS6_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41CECu)

/** \brief 1CF0, QOS6 ARP6 control register */
#define DOM4_QOS6_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41CF0u)

/** \brief 1CF4, QOS6 ARP6 cycle count capture register */
#define DOM4_QOS6_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41CF4u)

/** \brief 1CF8, QOS6 ARP6 current counter value register */
#define DOM4_QOS6_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41CF8u)

/** \brief 1D00, QOS6 ARP7 TAG-ID assignment register A */
#define DOM4_QOS6_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F41D00u)

/** \brief 1D04, QOS6 ARP7 TAG-ID assignment register B */
#define DOM4_QOS6_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F41D04u)

/** \brief 1D08, QOS6 ARP7 VM assignment register */
#define DOM4_QOS6_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F41D08u)

/** \brief 1D0C, QOS6 ARP7 threshold register */
#define DOM4_QOS6_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F41D0Cu)

/** \brief 1D10, QOS6 ARP7 control register */
#define DOM4_QOS6_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F41D10u)

/** \brief 1D14, QOS6 ARP7 cycle count capture register */
#define DOM4_QOS6_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F41D14u)

/** \brief 1D18, QOS6 ARP7 current counter value register */
#define DOM4_QOS6_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F41D18u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Dom_Registers_Cfg_Dom2
 * \{  */
/** \brief 0, Protocol error control register 0 */
#define DOM2_SCICTRL0_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F20000u)
/** Alias (User Manual Name) for DOM2_SCICTRL0_PECON */
#define DOM2_PECON0 (DOM2_SCICTRL0_PECON)

/** \brief 8, SCI0 arbiter priority register */
#define DOM2_SCICTRL0_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F20008u)
/** Alias (User Manual Name) for DOM2_SCICTRL0_PRIORITY */
#define DOM2_PRIORITY0 (DOM2_SCICTRL0_PRIORITY)

/** \brief 10, SCI0 error address capture register */
#define DOM2_SCICTRL0_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F20010u)
/** Alias (User Manual Name) for DOM2_SCICTRL0_ERRADDR */
#define DOM2_ERRADDR0 (DOM2_SCICTRL0_ERRADDR)

/** \brief 18, SCI0 error capture register */
#define DOM2_SCICTRL0_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F20018u)
/** Alias (User Manual Name) for DOM2_SCICTRL0_ERR */
#define DOM2_ERR0 (DOM2_SCICTRL0_ERR)

/** \brief 20, Protocol error control register 1 */
#define DOM2_SCICTRL1_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F20020u)
/** Alias (User Manual Name) for DOM2_SCICTRL1_PECON */
#define DOM2_PECON1 (DOM2_SCICTRL1_PECON)

/** \brief 28, SCI1 arbiter priority register */
#define DOM2_SCICTRL1_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F20028u)
/** Alias (User Manual Name) for DOM2_SCICTRL1_PRIORITY */
#define DOM2_PRIORITY1 (DOM2_SCICTRL1_PRIORITY)

/** \brief 30, SCI1 error address capture register */
#define DOM2_SCICTRL1_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F20030u)
/** Alias (User Manual Name) for DOM2_SCICTRL1_ERRADDR */
#define DOM2_ERRADDR1 (DOM2_SCICTRL1_ERRADDR)

/** \brief 38, SCI1 error capture register */
#define DOM2_SCICTRL1_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F20038u)
/** Alias (User Manual Name) for DOM2_SCICTRL1_ERR */
#define DOM2_ERR1 (DOM2_SCICTRL1_ERR)

/** \brief 40, Protocol error control register 2 */
#define DOM2_SCICTRL2_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F20040u)
/** Alias (User Manual Name) for DOM2_SCICTRL2_PECON */
#define DOM2_PECON2 (DOM2_SCICTRL2_PECON)

/** \brief 48, SCI2 arbiter priority register */
#define DOM2_SCICTRL2_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F20048u)
/** Alias (User Manual Name) for DOM2_SCICTRL2_PRIORITY */
#define DOM2_PRIORITY2 (DOM2_SCICTRL2_PRIORITY)

/** \brief 50, SCI2 error address capture register */
#define DOM2_SCICTRL2_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F20050u)
/** Alias (User Manual Name) for DOM2_SCICTRL2_ERRADDR */
#define DOM2_ERRADDR2 (DOM2_SCICTRL2_ERRADDR)

/** \brief 58, SCI2 error capture register */
#define DOM2_SCICTRL2_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F20058u)
/** Alias (User Manual Name) for DOM2_SCICTRL2_ERR */
#define DOM2_ERR2 (DOM2_SCICTRL2_ERR)

/** \brief 60, Protocol error control register 3 */
#define DOM2_SCICTRL3_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F20060u)
/** Alias (User Manual Name) for DOM2_SCICTRL3_PECON */
#define DOM2_PECON3 (DOM2_SCICTRL3_PECON)

/** \brief 68, SCI3 arbiter priority register */
#define DOM2_SCICTRL3_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F20068u)
/** Alias (User Manual Name) for DOM2_SCICTRL3_PRIORITY */
#define DOM2_PRIORITY3 (DOM2_SCICTRL3_PRIORITY)

/** \brief 70, SCI3 error address capture register */
#define DOM2_SCICTRL3_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F20070u)
/** Alias (User Manual Name) for DOM2_SCICTRL3_ERRADDR */
#define DOM2_ERRADDR3 (DOM2_SCICTRL3_ERRADDR)

/** \brief 78, SCI3 error capture register */
#define DOM2_SCICTRL3_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F20078u)
/** Alias (User Manual Name) for DOM2_SCICTRL3_ERR */
#define DOM2_ERR3 (DOM2_SCICTRL3_ERR)

/** \brief 80, Protocol error control register 4 */
#define DOM2_SCICTRL4_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F20080u)
/** Alias (User Manual Name) for DOM2_SCICTRL4_PECON */
#define DOM2_PECON4 (DOM2_SCICTRL4_PECON)

/** \brief 88, SCI4 arbiter priority register */
#define DOM2_SCICTRL4_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F20088u)
/** Alias (User Manual Name) for DOM2_SCICTRL4_PRIORITY */
#define DOM2_PRIORITY4 (DOM2_SCICTRL4_PRIORITY)

/** \brief 90, SCI4 error address capture register */
#define DOM2_SCICTRL4_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F20090u)
/** Alias (User Manual Name) for DOM2_SCICTRL4_ERRADDR */
#define DOM2_ERRADDR4 (DOM2_SCICTRL4_ERRADDR)

/** \brief 98, SCI4 error capture register */
#define DOM2_SCICTRL4_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F20098u)
/** Alias (User Manual Name) for DOM2_SCICTRL4_ERR */
#define DOM2_ERR4 (DOM2_SCICTRL4_ERR)

/** \brief A0, Protocol error control register 5 */
#define DOM2_SCICTRL5_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F200A0u)
/** Alias (User Manual Name) for DOM2_SCICTRL5_PECON */
#define DOM2_PECON5 (DOM2_SCICTRL5_PECON)

/** \brief A8, SCI5 arbiter priority register */
#define DOM2_SCICTRL5_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F200A8u)
/** Alias (User Manual Name) for DOM2_SCICTRL5_PRIORITY */
#define DOM2_PRIORITY5 (DOM2_SCICTRL5_PRIORITY)

/** \brief B0, SCI5 error address capture register */
#define DOM2_SCICTRL5_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F200B0u)
/** Alias (User Manual Name) for DOM2_SCICTRL5_ERRADDR */
#define DOM2_ERRADDR5 (DOM2_SCICTRL5_ERRADDR)

/** \brief B8, SCI5 error capture register */
#define DOM2_SCICTRL5_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F200B8u)
/** Alias (User Manual Name) for DOM2_SCICTRL5_ERR */
#define DOM2_ERR5 (DOM2_SCICTRL5_ERR)

/** \brief C0, Protocol error control register 6 */
#define DOM2_SCICTRL6_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F200C0u)
/** Alias (User Manual Name) for DOM2_SCICTRL6_PECON */
#define DOM2_PECON6 (DOM2_SCICTRL6_PECON)

/** \brief C8, SCI6 arbiter priority register */
#define DOM2_SCICTRL6_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F200C8u)
/** Alias (User Manual Name) for DOM2_SCICTRL6_PRIORITY */
#define DOM2_PRIORITY6 (DOM2_SCICTRL6_PRIORITY)

/** \brief D0, SCI6 error address capture register */
#define DOM2_SCICTRL6_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F200D0u)
/** Alias (User Manual Name) for DOM2_SCICTRL6_ERRADDR */
#define DOM2_ERRADDR6 (DOM2_SCICTRL6_ERRADDR)

/** \brief D8, SCI6 error capture register */
#define DOM2_SCICTRL6_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F200D8u)
/** Alias (User Manual Name) for DOM2_SCICTRL6_ERR */
#define DOM2_ERR6 (DOM2_SCICTRL6_ERR)

/** \brief E0, Protocol error control register 7 */
#define DOM2_SCICTRL7_PECON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PECON*)0xF8F200E0u)
/** Alias (User Manual Name) for DOM2_SCICTRL7_PECON */
#define DOM2_PECON7 (DOM2_SCICTRL7_PECON)

/** \brief E8, SCI7 arbiter priority register */
#define DOM2_SCICTRL7_PRIORITY /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_PRIORITY*)0xF8F200E8u)
/** Alias (User Manual Name) for DOM2_SCICTRL7_PRIORITY */
#define DOM2_PRIORITY7 (DOM2_SCICTRL7_PRIORITY)

/** \brief F0, SCI7 error address capture register */
#define DOM2_SCICTRL7_ERRADDR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERRADDR*)0xF8F200F0u)
/** Alias (User Manual Name) for DOM2_SCICTRL7_ERRADDR */
#define DOM2_ERRADDR7 (DOM2_SCICTRL7_ERRADDR)

/** \brief F8, SCI7 error capture register */
#define DOM2_SCICTRL7_ERR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_SCICTRL_ERR*)0xF8F200F8u)
/** Alias (User Manual Name) for DOM2_SCICTRL7_ERR */
#define DOM2_ERR7 (DOM2_SCICTRL7_ERR)

/** \brief 408, Identification register */
#define DOM2_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ID*)0xF8F20408u)

/** \brief 410, Protocol error status register */
#define DOM2_PESTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PESTAT*)0xF8F20410u)

/** \brief 418, Transaction ID status register */
#define DOM2_TIDSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDSTAT*)0xF8F20418u)

/** \brief 420, Transaction ID enable register */
#define DOM2_TIDEN /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_TIDEN*)0xF8F20420u)

/** \brief 430, Bridge control register */
#define DOM2_BRCON /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_BRCON*)0xF8F20430u)

/** \brief 4C0, Write access enable register A */
#define DOM2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRA*)0xF8F204C0u)

/** \brief 4C4, Write access enable register B */
#define DOM2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_WRB*)0xF8F204C4u)

/** \brief 4C8, Read access enable register A */
#define DOM2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDA*)0xF8F204C8u)

/** \brief 4CC, Read access enable register B */
#define DOM2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_RDB*)0xF8F204CCu)

/** \brief 4D0, VM access enable register */
#define DOM2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_VM*)0xF8F204D0u)

/** \brief 4D4, PRS access enable register */
#define DOM2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_ACCEN_PRS*)0xF8F204D4u)

/** \brief 4E0, Resource protection register */
#define DOM2_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_PROT*)0xF8F204E0u)

/** \brief 1000, QoS time interval control register */
#define DOM2_QOS_ICTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICTRL*)0xF8F21000u)

/** \brief 1004, QoS time interval counter */
#define DOM2_QOS_ICNT /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ICNT*)0xF8F21004u)

/** \brief 1C20, QOS6 ARP0 TAG-ID assignment register A */
#define DOM2_QOS6_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21C20u)

/** \brief 1C24, QOS6 ARP0 TAG-ID assignment register B */
#define DOM2_QOS6_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21C24u)

/** \brief 1C28, QOS6 ARP0 VM assignment register */
#define DOM2_QOS6_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21C28u)

/** \brief 1C2C, QOS6 ARP0 threshold register */
#define DOM2_QOS6_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21C2Cu)

/** \brief 1C30, QOS6 ARP0 control register */
#define DOM2_QOS6_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21C30u)

/** \brief 1C34, QOS6 ARP0 cycle count capture register */
#define DOM2_QOS6_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21C34u)

/** \brief 1C38, QOS6 ARP0 current counter value register */
#define DOM2_QOS6_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21C38u)

/** \brief 1C40, QOS6 ARP1 TAG-ID assignment register A */
#define DOM2_QOS6_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21C40u)

/** \brief 1C44, QOS6 ARP1 TAG-ID assignment register B */
#define DOM2_QOS6_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21C44u)

/** \brief 1C48, QOS6 ARP1 VM assignment register */
#define DOM2_QOS6_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21C48u)

/** \brief 1C4C, QOS6 ARP1 threshold register */
#define DOM2_QOS6_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21C4Cu)

/** \brief 1C50, QOS6 ARP1 control register */
#define DOM2_QOS6_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21C50u)

/** \brief 1C54, QOS6 ARP1 cycle count capture register */
#define DOM2_QOS6_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21C54u)

/** \brief 1C58, QOS6 ARP1 current counter value register */
#define DOM2_QOS6_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21C58u)

/** \brief 1C60, QOS6 ARP2 TAG-ID assignment register A */
#define DOM2_QOS6_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21C60u)

/** \brief 1C64, QOS6 ARP2 TAG-ID assignment register B */
#define DOM2_QOS6_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21C64u)

/** \brief 1C68, QOS6 ARP2 VM assignment register */
#define DOM2_QOS6_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21C68u)

/** \brief 1C6C, QOS6 ARP2 threshold register */
#define DOM2_QOS6_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21C6Cu)

/** \brief 1C70, QOS6 ARP2 control register */
#define DOM2_QOS6_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21C70u)

/** \brief 1C74, QOS6 ARP2 cycle count capture register */
#define DOM2_QOS6_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21C74u)

/** \brief 1C78, QOS6 ARP2 current counter value register */
#define DOM2_QOS6_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21C78u)

/** \brief 1C80, QOS6 ARP3 TAG-ID assignment register A */
#define DOM2_QOS6_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21C80u)

/** \brief 1C84, QOS6 ARP3 TAG-ID assignment register B */
#define DOM2_QOS6_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21C84u)

/** \brief 1C88, QOS6 ARP3 VM assignment register */
#define DOM2_QOS6_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21C88u)

/** \brief 1C8C, QOS6 ARP3 threshold register */
#define DOM2_QOS6_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21C8Cu)

/** \brief 1C90, QOS6 ARP3 control register */
#define DOM2_QOS6_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21C90u)

/** \brief 1C94, QOS6 ARP3 cycle count capture register */
#define DOM2_QOS6_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21C94u)

/** \brief 1C98, QOS6 ARP3 current counter value register */
#define DOM2_QOS6_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21C98u)

/** \brief 1CA0, QOS6 ARP4 TAG-ID assignment register A */
#define DOM2_QOS6_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21CA0u)

/** \brief 1CA4, QOS6 ARP4 TAG-ID assignment register B */
#define DOM2_QOS6_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21CA4u)

/** \brief 1CA8, QOS6 ARP4 VM assignment register */
#define DOM2_QOS6_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21CA8u)

/** \brief 1CAC, QOS6 ARP4 threshold register */
#define DOM2_QOS6_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21CACu)

/** \brief 1CB0, QOS6 ARP4 control register */
#define DOM2_QOS6_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21CB0u)

/** \brief 1CB4, QOS6 ARP4 cycle count capture register */
#define DOM2_QOS6_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21CB4u)

/** \brief 1CB8, QOS6 ARP4 current counter value register */
#define DOM2_QOS6_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21CB8u)

/** \brief 1CC0, QOS6 ARP5 TAG-ID assignment register A */
#define DOM2_QOS6_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21CC0u)

/** \brief 1CC4, QOS6 ARP5 TAG-ID assignment register B */
#define DOM2_QOS6_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21CC4u)

/** \brief 1CC8, QOS6 ARP5 VM assignment register */
#define DOM2_QOS6_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21CC8u)

/** \brief 1CCC, QOS6 ARP5 threshold register */
#define DOM2_QOS6_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21CCCu)

/** \brief 1CD0, QOS6 ARP5 control register */
#define DOM2_QOS6_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21CD0u)

/** \brief 1CD4, QOS6 ARP5 cycle count capture register */
#define DOM2_QOS6_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21CD4u)

/** \brief 1CD8, QOS6 ARP5 current counter value register */
#define DOM2_QOS6_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21CD8u)

/** \brief 1CE0, QOS6 ARP6 TAG-ID assignment register A */
#define DOM2_QOS6_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21CE0u)

/** \brief 1CE4, QOS6 ARP6 TAG-ID assignment register B */
#define DOM2_QOS6_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21CE4u)

/** \brief 1CE8, QOS6 ARP6 VM assignment register */
#define DOM2_QOS6_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21CE8u)

/** \brief 1CEC, QOS6 ARP6 threshold register */
#define DOM2_QOS6_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21CECu)

/** \brief 1CF0, QOS6 ARP6 control register */
#define DOM2_QOS6_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21CF0u)

/** \brief 1CF4, QOS6 ARP6 cycle count capture register */
#define DOM2_QOS6_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21CF4u)

/** \brief 1CF8, QOS6 ARP6 current counter value register */
#define DOM2_QOS6_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21CF8u)

/** \brief 1D00, QOS6 ARP7 TAG-ID assignment register A */
#define DOM2_QOS6_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21D00u)

/** \brief 1D04, QOS6 ARP7 TAG-ID assignment register B */
#define DOM2_QOS6_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21D04u)

/** \brief 1D08, QOS6 ARP7 VM assignment register */
#define DOM2_QOS6_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21D08u)

/** \brief 1D0C, QOS6 ARP7 threshold register */
#define DOM2_QOS6_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21D0Cu)

/** \brief 1D10, QOS6 ARP7 control register */
#define DOM2_QOS6_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21D10u)

/** \brief 1D14, QOS6 ARP7 cycle count capture register */
#define DOM2_QOS6_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21D14u)

/** \brief 1D18, QOS6 ARP7 current counter value register */
#define DOM2_QOS6_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21D18u)

/** \brief 1E20, QOS7 ARP0 TAG-ID assignment register A */
#define DOM2_QOS7_ARP0_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21E20u)

/** \brief 1E24, QOS7 ARP0 TAG-ID assignment register B */
#define DOM2_QOS7_ARP0_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21E24u)

/** \brief 1E28, QOS7 ARP0 VM assignment register */
#define DOM2_QOS7_ARP0_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21E28u)

/** \brief 1E2C, QOS7 ARP0 threshold register */
#define DOM2_QOS7_ARP0_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21E2Cu)

/** \brief 1E30, QOS7 ARP0 control register */
#define DOM2_QOS7_ARP0_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21E30u)

/** \brief 1E34, QOS7 ARP0 cycle count capture register */
#define DOM2_QOS7_ARP0_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21E34u)

/** \brief 1E38, QOS7 ARP0 current counter value register */
#define DOM2_QOS7_ARP0_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21E38u)

/** \brief 1E40, QOS7 ARP1 TAG-ID assignment register A */
#define DOM2_QOS7_ARP1_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21E40u)

/** \brief 1E44, QOS7 ARP1 TAG-ID assignment register B */
#define DOM2_QOS7_ARP1_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21E44u)

/** \brief 1E48, QOS7 ARP1 VM assignment register */
#define DOM2_QOS7_ARP1_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21E48u)

/** \brief 1E4C, QOS7 ARP1 threshold register */
#define DOM2_QOS7_ARP1_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21E4Cu)

/** \brief 1E50, QOS7 ARP1 control register */
#define DOM2_QOS7_ARP1_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21E50u)

/** \brief 1E54, QOS7 ARP1 cycle count capture register */
#define DOM2_QOS7_ARP1_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21E54u)

/** \brief 1E58, QOS7 ARP1 current counter value register */
#define DOM2_QOS7_ARP1_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21E58u)

/** \brief 1E60, QOS7 ARP2 TAG-ID assignment register A */
#define DOM2_QOS7_ARP2_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21E60u)

/** \brief 1E64, QOS7 ARP2 TAG-ID assignment register B */
#define DOM2_QOS7_ARP2_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21E64u)

/** \brief 1E68, QOS7 ARP2 VM assignment register */
#define DOM2_QOS7_ARP2_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21E68u)

/** \brief 1E6C, QOS7 ARP2 threshold register */
#define DOM2_QOS7_ARP2_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21E6Cu)

/** \brief 1E70, QOS7 ARP2 control register */
#define DOM2_QOS7_ARP2_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21E70u)

/** \brief 1E74, QOS7 ARP2 cycle count capture register */
#define DOM2_QOS7_ARP2_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21E74u)

/** \brief 1E78, QOS7 ARP2 current counter value register */
#define DOM2_QOS7_ARP2_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21E78u)

/** \brief 1E80, QOS7 ARP3 TAG-ID assignment register A */
#define DOM2_QOS7_ARP3_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21E80u)

/** \brief 1E84, QOS7 ARP3 TAG-ID assignment register B */
#define DOM2_QOS7_ARP3_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21E84u)

/** \brief 1E88, QOS7 ARP3 VM assignment register */
#define DOM2_QOS7_ARP3_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21E88u)

/** \brief 1E8C, QOS7 ARP3 threshold register */
#define DOM2_QOS7_ARP3_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21E8Cu)

/** \brief 1E90, QOS7 ARP3 control register */
#define DOM2_QOS7_ARP3_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21E90u)

/** \brief 1E94, QOS7 ARP3 cycle count capture register */
#define DOM2_QOS7_ARP3_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21E94u)

/** \brief 1E98, QOS7 ARP3 current counter value register */
#define DOM2_QOS7_ARP3_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21E98u)

/** \brief 1EA0, QOS7 ARP4 TAG-ID assignment register A */
#define DOM2_QOS7_ARP4_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21EA0u)

/** \brief 1EA4, QOS7 ARP4 TAG-ID assignment register B */
#define DOM2_QOS7_ARP4_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21EA4u)

/** \brief 1EA8, QOS7 ARP4 VM assignment register */
#define DOM2_QOS7_ARP4_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21EA8u)

/** \brief 1EAC, QOS7 ARP4 threshold register */
#define DOM2_QOS7_ARP4_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21EACu)

/** \brief 1EB0, QOS7 ARP4 control register */
#define DOM2_QOS7_ARP4_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21EB0u)

/** \brief 1EB4, QOS7 ARP4 cycle count capture register */
#define DOM2_QOS7_ARP4_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21EB4u)

/** \brief 1EB8, QOS7 ARP4 current counter value register */
#define DOM2_QOS7_ARP4_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21EB8u)

/** \brief 1EC0, QOS7 ARP5 TAG-ID assignment register A */
#define DOM2_QOS7_ARP5_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21EC0u)

/** \brief 1EC4, QOS7 ARP5 TAG-ID assignment register B */
#define DOM2_QOS7_ARP5_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21EC4u)

/** \brief 1EC8, QOS7 ARP5 VM assignment register */
#define DOM2_QOS7_ARP5_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21EC8u)

/** \brief 1ECC, QOS7 ARP5 threshold register */
#define DOM2_QOS7_ARP5_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21ECCu)

/** \brief 1ED0, QOS7 ARP5 control register */
#define DOM2_QOS7_ARP5_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21ED0u)

/** \brief 1ED4, QOS7 ARP5 cycle count capture register */
#define DOM2_QOS7_ARP5_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21ED4u)

/** \brief 1ED8, QOS7 ARP5 current counter value register */
#define DOM2_QOS7_ARP5_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21ED8u)

/** \brief 1EE0, QOS7 ARP6 TAG-ID assignment register A */
#define DOM2_QOS7_ARP6_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21EE0u)

/** \brief 1EE4, QOS7 ARP6 TAG-ID assignment register B */
#define DOM2_QOS7_ARP6_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21EE4u)

/** \brief 1EE8, QOS7 ARP6 VM assignment register */
#define DOM2_QOS7_ARP6_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21EE8u)

/** \brief 1EEC, QOS7 ARP6 threshold register */
#define DOM2_QOS7_ARP6_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21EECu)

/** \brief 1EF0, QOS7 ARP6 control register */
#define DOM2_QOS7_ARP6_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21EF0u)

/** \brief 1EF4, QOS7 ARP6 cycle count capture register */
#define DOM2_QOS7_ARP6_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21EF4u)

/** \brief 1EF8, QOS7 ARP6 current counter value register */
#define DOM2_QOS7_ARP6_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21EF8u)

/** \brief 1F00, QOS7 ARP7 TAG-ID assignment register A */
#define DOM2_QOS7_ARP7_TAGIDA /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDA*)0xF8F21F00u)

/** \brief 1F04, QOS7 ARP7 TAG-ID assignment register B */
#define DOM2_QOS7_ARP7_TAGIDB /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_TAGIDB*)0xF8F21F04u)

/** \brief 1F08, QOS7 ARP7 VM assignment register */
#define DOM2_QOS7_ARP7_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_VM*)0xF8F21F08u)

/** \brief 1F0C, QOS7 ARP7 threshold register */
#define DOM2_QOS7_ARP7_THR /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_THR*)0xF8F21F0Cu)

/** \brief 1F10, QOS7 ARP7 control register */
#define DOM2_QOS7_ARP7_CTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CTRL*)0xF8F21F10u)

/** \brief 1F14, QOS7 ARP7 cycle count capture register */
#define DOM2_QOS7_ARP7_CCC /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCC*)0xF8F21F14u)

/** \brief 1F18, QOS7 ARP7 current counter value register */
#define DOM2_QOS7_ARP7_CCV /*lint --e(923, 9078)*/ (*(volatile Ifx_DOM_QOS_ARP_CCV*)0xF8F21F18u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXDOM_REG_H */
