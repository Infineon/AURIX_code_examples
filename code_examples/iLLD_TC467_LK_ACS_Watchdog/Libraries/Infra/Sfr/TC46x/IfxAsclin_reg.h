/**
 * \file IfxAsclin_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_ASCLIN/V0.3.1.1.2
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
 * \defgroup IfxSfr_Asclin_Registers_Cfg Asclin address
 * \ingroup IfxSfr_Asclin_Registers
 * 
 * \defgroup IfxSfr_Asclin_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin0 2-ASCLIN0
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin1 2-ASCLIN1
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin2 2-ASCLIN2
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin3 2-ASCLIN3
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin4 2-ASCLIN4
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin5 2-ASCLIN5
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin6 2-ASCLIN6
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 * \defgroup IfxSfr_Asclin_Registers_Cfg_Asclin7 2-ASCLIN7
 * \ingroup IfxSfr_Asclin_Registers_Cfg
 *
 *
 */
#ifndef IFXASCLIN_REG_H
#define IFXASCLIN_REG_H 1
/******************************************************************************/
#include "IfxAsclin_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_Asclin_Registers_Cfg_BaseAddress
 * \{  */

/** \brief ASCLIN object */
#define MODULE_ASCLIN0 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0000u))
#define MODULE_ASCLIN1 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0200u))
#define MODULE_ASCLIN2 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0400u))
#define MODULE_ASCLIN3 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0600u))
#define MODULE_ASCLIN4 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0800u))
#define MODULE_ASCLIN5 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0A00u))
#define MODULE_ASCLIN6 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0C00u))
#define MODULE_ASCLIN7 /*lint --e(923, 9078)*/ ((*(Ifx_ASCLIN*)0xF02C0E00u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin0
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN0_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0000u)

/** \brief 4, OCDS control and status register */
#define ASCLIN0_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0004u)

/** \brief 8, Module identification register */
#define ASCLIN0_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0008u)

/** \brief C, Reset control register A */
#define ASCLIN0_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C000Cu)

/** \brief 10, Reset control register B */
#define ASCLIN0_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0010u)

/** \brief 14, Reset status register */
#define ASCLIN0_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0014u)

/** \brief 20, PROT register endinit */
#define ASCLIN0_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0020u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN0_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0024u)

/** \brief 40, Write access enable register A */
#define ASCLIN0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0040u)

/** \brief 44, Write access enable register B */
#define ASCLIN0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0044u)

/** \brief 48, Read access enable register A */
#define ASCLIN0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0048u)

/** \brief 4C, Read access enable register B */
#define ASCLIN0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C004Cu)

/** \brief 50, VM access enable register */
#define ASCLIN0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0050u)

/** \brief 54, PRS access enable register */
#define ASCLIN0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0054u)

/** \brief 100, Input and output control register */
#define ASCLIN0_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0100u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN0_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0104u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN0_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0108u)

/** \brief 10C, Bit configuration register */
#define ASCLIN0_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C010Cu)

/** \brief 110, Frame control register */
#define ASCLIN0_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0110u)

/** \brief 114, Data configuration register */
#define ASCLIN0_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0114u)

/** \brief 118, Baud rate generation register */
#define ASCLIN0_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0118u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN0_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C011Cu)

/** \brief 120, LIN control register */
#define ASCLIN0_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0120u)
/** Alias (User Manual Name) for ASCLIN0_LIN_CON */
#define ASCLIN0_LINCON (ASCLIN0_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN0_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0124u)
/** Alias (User Manual Name) for ASCLIN0_LIN_BTIMER */
#define ASCLIN0_LINBTIMER (ASCLIN0_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN0_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0128u)
/** Alias (User Manual Name) for ASCLIN0_LIN_HTIMER */
#define ASCLIN0_LINHTIMER (ASCLIN0_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN0_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C012Cu)

/** \brief 130, Flags set register */
#define ASCLIN0_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0130u)

/** \brief 134, Flags clear register */
#define ASCLIN0_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0134u)

/** \brief 138, Flags enable register */
#define ASCLIN0_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0138u)

/** \brief 13C, Clock selection register */
#define ASCLIN0_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C013Cu)

/** \brief F02C0140, Transmit data register  */
#define ASCLIN0_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0140u)
/** Alias (User Manual Name) for ASCLIN0_TXDATA0, Base Mirror Register */
#define ASCLIN0_TXDATA (ASCLIN0_TXDATA0)

/** \brief F02C0144, Transmit data register  */
#define ASCLIN0_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0144u)

/** \brief F02C0148, Transmit data register  */
#define ASCLIN0_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0148u)

/** \brief F02C014C, Transmit data register  */
#define ASCLIN0_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C014Cu)

/** \brief F02C0150, Transmit data register  */
#define ASCLIN0_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0150u)

/** \brief F02C0154, Transmit data register  */
#define ASCLIN0_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0154u)

/** \brief F02C0158, Transmit data register  */
#define ASCLIN0_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0158u)

/** \brief F02C015C, Transmit data register  */
#define ASCLIN0_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C015Cu)

/** \brief F02C0160, Receive data register  */
#define ASCLIN0_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0160u)
/** Alias (User Manual Name) for ASCLIN0_RXDATA0, Base Mirror Register */
#define ASCLIN0_RXDATA (ASCLIN0_RXDATA0)

/** \brief F02C0164, Receive data register  */
#define ASCLIN0_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0164u)

/** \brief F02C0168, Receive data register  */
#define ASCLIN0_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0168u)

/** \brief F02C016C, Receive data register  */
#define ASCLIN0_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C016Cu)

/** \brief F02C0170, Receive data register  */
#define ASCLIN0_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0170u)

/** \brief F02C0174, Receive data register  */
#define ASCLIN0_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0174u)

/** \brief F02C0178, Receive data register  */
#define ASCLIN0_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0178u)

/** \brief F02C017C, Receive data register  */
#define ASCLIN0_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C017Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN0_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0180u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin1
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN1_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0200u)

/** \brief 4, OCDS control and status register */
#define ASCLIN1_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0204u)

/** \brief 8, Module identification register */
#define ASCLIN1_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0208u)

/** \brief C, Reset control register A */
#define ASCLIN1_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C020Cu)

/** \brief 10, Reset control register B */
#define ASCLIN1_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0210u)

/** \brief 14, Reset status register */
#define ASCLIN1_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0214u)

/** \brief 20, PROT register endinit */
#define ASCLIN1_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0220u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN1_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0224u)

/** \brief 40, Write access enable register A */
#define ASCLIN1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0240u)

/** \brief 44, Write access enable register B */
#define ASCLIN1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0244u)

/** \brief 48, Read access enable register A */
#define ASCLIN1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0248u)

/** \brief 4C, Read access enable register B */
#define ASCLIN1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C024Cu)

/** \brief 50, VM access enable register */
#define ASCLIN1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0250u)

/** \brief 54, PRS access enable register */
#define ASCLIN1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0254u)

/** \brief 100, Input and output control register */
#define ASCLIN1_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0300u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN1_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0304u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN1_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0308u)

/** \brief 10C, Bit configuration register */
#define ASCLIN1_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C030Cu)

/** \brief 110, Frame control register */
#define ASCLIN1_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0310u)

/** \brief 114, Data configuration register */
#define ASCLIN1_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0314u)

/** \brief 118, Baud rate generation register */
#define ASCLIN1_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0318u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN1_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C031Cu)

/** \brief 120, LIN control register */
#define ASCLIN1_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0320u)
/** Alias (User Manual Name) for ASCLIN1_LIN_CON */
#define ASCLIN1_LINCON (ASCLIN1_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN1_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0324u)
/** Alias (User Manual Name) for ASCLIN1_LIN_BTIMER */
#define ASCLIN1_LINBTIMER (ASCLIN1_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN1_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0328u)
/** Alias (User Manual Name) for ASCLIN1_LIN_HTIMER */
#define ASCLIN1_LINHTIMER (ASCLIN1_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN1_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C032Cu)

/** \brief 130, Flags set register */
#define ASCLIN1_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0330u)

/** \brief 134, Flags clear register */
#define ASCLIN1_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0334u)

/** \brief 138, Flags enable register */
#define ASCLIN1_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0338u)

/** \brief 13C, Clock selection register */
#define ASCLIN1_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C033Cu)

/** \brief F02C0340, Transmit data register  */
#define ASCLIN1_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0340u)
/** Alias (User Manual Name) for ASCLIN1_TXDATA0, Base Mirror Register */
#define ASCLIN1_TXDATA (ASCLIN1_TXDATA0)

/** \brief F02C0344, Transmit data register  */
#define ASCLIN1_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0344u)

/** \brief F02C0348, Transmit data register  */
#define ASCLIN1_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0348u)

/** \brief F02C034C, Transmit data register  */
#define ASCLIN1_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C034Cu)

/** \brief F02C0350, Transmit data register  */
#define ASCLIN1_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0350u)

/** \brief F02C0354, Transmit data register  */
#define ASCLIN1_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0354u)

/** \brief F02C0358, Transmit data register  */
#define ASCLIN1_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0358u)

/** \brief F02C035C, Transmit data register  */
#define ASCLIN1_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C035Cu)

/** \brief F02C0360, Receive data register  */
#define ASCLIN1_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0360u)
/** Alias (User Manual Name) for ASCLIN1_RXDATA0, Base Mirror Register */
#define ASCLIN1_RXDATA (ASCLIN1_RXDATA0)

/** \brief F02C0364, Receive data register  */
#define ASCLIN1_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0364u)

/** \brief F02C0368, Receive data register  */
#define ASCLIN1_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0368u)

/** \brief F02C036C, Receive data register  */
#define ASCLIN1_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C036Cu)

/** \brief F02C0370, Receive data register  */
#define ASCLIN1_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0370u)

/** \brief F02C0374, Receive data register  */
#define ASCLIN1_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0374u)

/** \brief F02C0378, Receive data register  */
#define ASCLIN1_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0378u)

/** \brief F02C037C, Receive data register  */
#define ASCLIN1_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C037Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN1_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0380u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin2
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN2_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0400u)

/** \brief 4, OCDS control and status register */
#define ASCLIN2_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0404u)

/** \brief 8, Module identification register */
#define ASCLIN2_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0408u)

/** \brief C, Reset control register A */
#define ASCLIN2_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C040Cu)

/** \brief 10, Reset control register B */
#define ASCLIN2_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0410u)

/** \brief 14, Reset status register */
#define ASCLIN2_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0414u)

/** \brief 20, PROT register endinit */
#define ASCLIN2_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0420u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN2_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0424u)

/** \brief 40, Write access enable register A */
#define ASCLIN2_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0440u)

/** \brief 44, Write access enable register B */
#define ASCLIN2_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0444u)

/** \brief 48, Read access enable register A */
#define ASCLIN2_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0448u)

/** \brief 4C, Read access enable register B */
#define ASCLIN2_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C044Cu)

/** \brief 50, VM access enable register */
#define ASCLIN2_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0450u)

/** \brief 54, PRS access enable register */
#define ASCLIN2_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0454u)

/** \brief 100, Input and output control register */
#define ASCLIN2_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0500u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN2_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0504u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN2_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0508u)

/** \brief 10C, Bit configuration register */
#define ASCLIN2_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C050Cu)

/** \brief 110, Frame control register */
#define ASCLIN2_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0510u)

/** \brief 114, Data configuration register */
#define ASCLIN2_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0514u)

/** \brief 118, Baud rate generation register */
#define ASCLIN2_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0518u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN2_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C051Cu)

/** \brief 120, LIN control register */
#define ASCLIN2_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0520u)
/** Alias (User Manual Name) for ASCLIN2_LIN_CON */
#define ASCLIN2_LINCON (ASCLIN2_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN2_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0524u)
/** Alias (User Manual Name) for ASCLIN2_LIN_BTIMER */
#define ASCLIN2_LINBTIMER (ASCLIN2_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN2_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0528u)
/** Alias (User Manual Name) for ASCLIN2_LIN_HTIMER */
#define ASCLIN2_LINHTIMER (ASCLIN2_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN2_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C052Cu)

/** \brief 130, Flags set register */
#define ASCLIN2_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0530u)

/** \brief 134, Flags clear register */
#define ASCLIN2_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0534u)

/** \brief 138, Flags enable register */
#define ASCLIN2_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0538u)

/** \brief 13C, Clock selection register */
#define ASCLIN2_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C053Cu)

/** \brief F02C0540, Transmit data register  */
#define ASCLIN2_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0540u)
/** Alias (User Manual Name) for ASCLIN2_TXDATA0, Base Mirror Register */
#define ASCLIN2_TXDATA (ASCLIN2_TXDATA0)

/** \brief F02C0544, Transmit data register  */
#define ASCLIN2_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0544u)

/** \brief F02C0548, Transmit data register  */
#define ASCLIN2_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0548u)

/** \brief F02C054C, Transmit data register  */
#define ASCLIN2_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C054Cu)

/** \brief F02C0550, Transmit data register  */
#define ASCLIN2_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0550u)

/** \brief F02C0554, Transmit data register  */
#define ASCLIN2_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0554u)

/** \brief F02C0558, Transmit data register  */
#define ASCLIN2_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0558u)

/** \brief F02C055C, Transmit data register  */
#define ASCLIN2_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C055Cu)

/** \brief F02C0560, Receive data register  */
#define ASCLIN2_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0560u)
/** Alias (User Manual Name) for ASCLIN2_RXDATA0, Base Mirror Register */
#define ASCLIN2_RXDATA (ASCLIN2_RXDATA0)

/** \brief F02C0564, Receive data register  */
#define ASCLIN2_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0564u)

/** \brief F02C0568, Receive data register  */
#define ASCLIN2_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0568u)

/** \brief F02C056C, Receive data register  */
#define ASCLIN2_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C056Cu)

/** \brief F02C0570, Receive data register  */
#define ASCLIN2_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0570u)

/** \brief F02C0574, Receive data register  */
#define ASCLIN2_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0574u)

/** \brief F02C0578, Receive data register  */
#define ASCLIN2_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0578u)

/** \brief F02C057C, Receive data register  */
#define ASCLIN2_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C057Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN2_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0580u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin3
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN3_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0600u)

/** \brief 4, OCDS control and status register */
#define ASCLIN3_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0604u)

/** \brief 8, Module identification register */
#define ASCLIN3_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0608u)

/** \brief C, Reset control register A */
#define ASCLIN3_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C060Cu)

/** \brief 10, Reset control register B */
#define ASCLIN3_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0610u)

/** \brief 14, Reset status register */
#define ASCLIN3_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0614u)

/** \brief 20, PROT register endinit */
#define ASCLIN3_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0620u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN3_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0624u)

/** \brief 40, Write access enable register A */
#define ASCLIN3_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0640u)

/** \brief 44, Write access enable register B */
#define ASCLIN3_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0644u)

/** \brief 48, Read access enable register A */
#define ASCLIN3_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0648u)

/** \brief 4C, Read access enable register B */
#define ASCLIN3_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C064Cu)

/** \brief 50, VM access enable register */
#define ASCLIN3_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0650u)

/** \brief 54, PRS access enable register */
#define ASCLIN3_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0654u)

/** \brief 100, Input and output control register */
#define ASCLIN3_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0700u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN3_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0704u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN3_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0708u)

/** \brief 10C, Bit configuration register */
#define ASCLIN3_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C070Cu)

/** \brief 110, Frame control register */
#define ASCLIN3_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0710u)

/** \brief 114, Data configuration register */
#define ASCLIN3_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0714u)

/** \brief 118, Baud rate generation register */
#define ASCLIN3_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0718u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN3_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C071Cu)

/** \brief 120, LIN control register */
#define ASCLIN3_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0720u)
/** Alias (User Manual Name) for ASCLIN3_LIN_CON */
#define ASCLIN3_LINCON (ASCLIN3_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN3_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0724u)
/** Alias (User Manual Name) for ASCLIN3_LIN_BTIMER */
#define ASCLIN3_LINBTIMER (ASCLIN3_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN3_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0728u)
/** Alias (User Manual Name) for ASCLIN3_LIN_HTIMER */
#define ASCLIN3_LINHTIMER (ASCLIN3_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN3_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C072Cu)

/** \brief 130, Flags set register */
#define ASCLIN3_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0730u)

/** \brief 134, Flags clear register */
#define ASCLIN3_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0734u)

/** \brief 138, Flags enable register */
#define ASCLIN3_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0738u)

/** \brief 13C, Clock selection register */
#define ASCLIN3_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C073Cu)

/** \brief F02C0740, Transmit data register  */
#define ASCLIN3_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0740u)
/** Alias (User Manual Name) for ASCLIN3_TXDATA0, Base Mirror Register */
#define ASCLIN3_TXDATA (ASCLIN3_TXDATA0)

/** \brief F02C0744, Transmit data register  */
#define ASCLIN3_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0744u)

/** \brief F02C0748, Transmit data register  */
#define ASCLIN3_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0748u)

/** \brief F02C074C, Transmit data register  */
#define ASCLIN3_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C074Cu)

/** \brief F02C0750, Transmit data register  */
#define ASCLIN3_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0750u)

/** \brief F02C0754, Transmit data register  */
#define ASCLIN3_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0754u)

/** \brief F02C0758, Transmit data register  */
#define ASCLIN3_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0758u)

/** \brief F02C075C, Transmit data register  */
#define ASCLIN3_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C075Cu)

/** \brief F02C0760, Receive data register  */
#define ASCLIN3_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0760u)
/** Alias (User Manual Name) for ASCLIN3_RXDATA0, Base Mirror Register */
#define ASCLIN3_RXDATA (ASCLIN3_RXDATA0)

/** \brief F02C0764, Receive data register  */
#define ASCLIN3_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0764u)

/** \brief F02C0768, Receive data register  */
#define ASCLIN3_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0768u)

/** \brief F02C076C, Receive data register  */
#define ASCLIN3_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C076Cu)

/** \brief F02C0770, Receive data register  */
#define ASCLIN3_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0770u)

/** \brief F02C0774, Receive data register  */
#define ASCLIN3_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0774u)

/** \brief F02C0778, Receive data register  */
#define ASCLIN3_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0778u)

/** \brief F02C077C, Receive data register  */
#define ASCLIN3_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C077Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN3_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0780u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin4
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN4_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0800u)

/** \brief 4, OCDS control and status register */
#define ASCLIN4_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0804u)

/** \brief 8, Module identification register */
#define ASCLIN4_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0808u)

/** \brief C, Reset control register A */
#define ASCLIN4_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C080Cu)

/** \brief 10, Reset control register B */
#define ASCLIN4_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0810u)

/** \brief 14, Reset status register */
#define ASCLIN4_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0814u)

/** \brief 20, PROT register endinit */
#define ASCLIN4_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0820u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN4_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0824u)

/** \brief 40, Write access enable register A */
#define ASCLIN4_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0840u)

/** \brief 44, Write access enable register B */
#define ASCLIN4_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0844u)

/** \brief 48, Read access enable register A */
#define ASCLIN4_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0848u)

/** \brief 4C, Read access enable register B */
#define ASCLIN4_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C084Cu)

/** \brief 50, VM access enable register */
#define ASCLIN4_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0850u)

/** \brief 54, PRS access enable register */
#define ASCLIN4_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0854u)

/** \brief 100, Input and output control register */
#define ASCLIN4_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0900u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN4_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0904u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN4_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0908u)

/** \brief 10C, Bit configuration register */
#define ASCLIN4_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C090Cu)

/** \brief 110, Frame control register */
#define ASCLIN4_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0910u)

/** \brief 114, Data configuration register */
#define ASCLIN4_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0914u)

/** \brief 118, Baud rate generation register */
#define ASCLIN4_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0918u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN4_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C091Cu)

/** \brief 120, LIN control register */
#define ASCLIN4_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0920u)
/** Alias (User Manual Name) for ASCLIN4_LIN_CON */
#define ASCLIN4_LINCON (ASCLIN4_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN4_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0924u)
/** Alias (User Manual Name) for ASCLIN4_LIN_BTIMER */
#define ASCLIN4_LINBTIMER (ASCLIN4_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN4_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0928u)
/** Alias (User Manual Name) for ASCLIN4_LIN_HTIMER */
#define ASCLIN4_LINHTIMER (ASCLIN4_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN4_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C092Cu)

/** \brief 130, Flags set register */
#define ASCLIN4_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0930u)

/** \brief 134, Flags clear register */
#define ASCLIN4_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0934u)

/** \brief 138, Flags enable register */
#define ASCLIN4_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0938u)

/** \brief 13C, Clock selection register */
#define ASCLIN4_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C093Cu)

/** \brief F02C0940, Transmit data register  */
#define ASCLIN4_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0940u)
/** Alias (User Manual Name) for ASCLIN4_TXDATA0, Base Mirror Register */
#define ASCLIN4_TXDATA (ASCLIN4_TXDATA0)

/** \brief F02C0944, Transmit data register  */
#define ASCLIN4_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0944u)

/** \brief F02C0948, Transmit data register  */
#define ASCLIN4_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0948u)

/** \brief F02C094C, Transmit data register  */
#define ASCLIN4_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C094Cu)

/** \brief F02C0950, Transmit data register  */
#define ASCLIN4_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0950u)

/** \brief F02C0954, Transmit data register  */
#define ASCLIN4_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0954u)

/** \brief F02C0958, Transmit data register  */
#define ASCLIN4_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0958u)

/** \brief F02C095C, Transmit data register  */
#define ASCLIN4_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C095Cu)

/** \brief F02C0960, Receive data register  */
#define ASCLIN4_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0960u)
/** Alias (User Manual Name) for ASCLIN4_RXDATA0, Base Mirror Register */
#define ASCLIN4_RXDATA (ASCLIN4_RXDATA0)

/** \brief F02C0964, Receive data register  */
#define ASCLIN4_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0964u)

/** \brief F02C0968, Receive data register  */
#define ASCLIN4_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0968u)

/** \brief F02C096C, Receive data register  */
#define ASCLIN4_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C096Cu)

/** \brief F02C0970, Receive data register  */
#define ASCLIN4_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0970u)

/** \brief F02C0974, Receive data register  */
#define ASCLIN4_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0974u)

/** \brief F02C0978, Receive data register  */
#define ASCLIN4_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0978u)

/** \brief F02C097C, Receive data register  */
#define ASCLIN4_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C097Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN4_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0980u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin5
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN5_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0A00u)

/** \brief 4, OCDS control and status register */
#define ASCLIN5_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0A04u)

/** \brief 8, Module identification register */
#define ASCLIN5_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0A08u)

/** \brief C, Reset control register A */
#define ASCLIN5_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C0A0Cu)

/** \brief 10, Reset control register B */
#define ASCLIN5_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0A10u)

/** \brief 14, Reset status register */
#define ASCLIN5_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0A14u)

/** \brief 20, PROT register endinit */
#define ASCLIN5_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0A20u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN5_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0A24u)

/** \brief 40, Write access enable register A */
#define ASCLIN5_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0A40u)

/** \brief 44, Write access enable register B */
#define ASCLIN5_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0A44u)

/** \brief 48, Read access enable register A */
#define ASCLIN5_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0A48u)

/** \brief 4C, Read access enable register B */
#define ASCLIN5_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C0A4Cu)

/** \brief 50, VM access enable register */
#define ASCLIN5_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0A50u)

/** \brief 54, PRS access enable register */
#define ASCLIN5_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0A54u)

/** \brief 100, Input and output control register */
#define ASCLIN5_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0B00u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN5_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0B04u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN5_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0B08u)

/** \brief 10C, Bit configuration register */
#define ASCLIN5_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C0B0Cu)

/** \brief 110, Frame control register */
#define ASCLIN5_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0B10u)

/** \brief 114, Data configuration register */
#define ASCLIN5_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0B14u)

/** \brief 118, Baud rate generation register */
#define ASCLIN5_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0B18u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN5_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C0B1Cu)

/** \brief 120, LIN control register */
#define ASCLIN5_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0B20u)
/** Alias (User Manual Name) for ASCLIN5_LIN_CON */
#define ASCLIN5_LINCON (ASCLIN5_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN5_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0B24u)
/** Alias (User Manual Name) for ASCLIN5_LIN_BTIMER */
#define ASCLIN5_LINBTIMER (ASCLIN5_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN5_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0B28u)
/** Alias (User Manual Name) for ASCLIN5_LIN_HTIMER */
#define ASCLIN5_LINHTIMER (ASCLIN5_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN5_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C0B2Cu)

/** \brief 130, Flags set register */
#define ASCLIN5_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0B30u)

/** \brief 134, Flags clear register */
#define ASCLIN5_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0B34u)

/** \brief 138, Flags enable register */
#define ASCLIN5_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0B38u)

/** \brief 13C, Clock selection register */
#define ASCLIN5_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C0B3Cu)

/** \brief F02C0B40, Transmit data register  */
#define ASCLIN5_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B40u)
/** Alias (User Manual Name) for ASCLIN5_TXDATA0, Base Mirror Register */
#define ASCLIN5_TXDATA (ASCLIN5_TXDATA0)

/** \brief F02C0B44, Transmit data register  */
#define ASCLIN5_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B44u)

/** \brief F02C0B48, Transmit data register  */
#define ASCLIN5_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B48u)

/** \brief F02C0B4C, Transmit data register  */
#define ASCLIN5_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B4Cu)

/** \brief F02C0B50, Transmit data register  */
#define ASCLIN5_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B50u)

/** \brief F02C0B54, Transmit data register  */
#define ASCLIN5_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B54u)

/** \brief F02C0B58, Transmit data register  */
#define ASCLIN5_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B58u)

/** \brief F02C0B5C, Transmit data register  */
#define ASCLIN5_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0B5Cu)

/** \brief F02C0B60, Receive data register  */
#define ASCLIN5_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B60u)
/** Alias (User Manual Name) for ASCLIN5_RXDATA0, Base Mirror Register */
#define ASCLIN5_RXDATA (ASCLIN5_RXDATA0)

/** \brief F02C0B64, Receive data register  */
#define ASCLIN5_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B64u)

/** \brief F02C0B68, Receive data register  */
#define ASCLIN5_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B68u)

/** \brief F02C0B6C, Receive data register  */
#define ASCLIN5_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B6Cu)

/** \brief F02C0B70, Receive data register  */
#define ASCLIN5_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B70u)

/** \brief F02C0B74, Receive data register  */
#define ASCLIN5_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B74u)

/** \brief F02C0B78, Receive data register  */
#define ASCLIN5_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B78u)

/** \brief F02C0B7C, Receive data register  */
#define ASCLIN5_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0B7Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN5_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0B80u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin6
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN6_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0C00u)

/** \brief 4, OCDS control and status register */
#define ASCLIN6_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0C04u)

/** \brief 8, Module identification register */
#define ASCLIN6_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0C08u)

/** \brief C, Reset control register A */
#define ASCLIN6_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C0C0Cu)

/** \brief 10, Reset control register B */
#define ASCLIN6_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0C10u)

/** \brief 14, Reset status register */
#define ASCLIN6_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0C14u)

/** \brief 20, PROT register endinit */
#define ASCLIN6_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0C20u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN6_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0C24u)

/** \brief 40, Write access enable register A */
#define ASCLIN6_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0C40u)

/** \brief 44, Write access enable register B */
#define ASCLIN6_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0C44u)

/** \brief 48, Read access enable register A */
#define ASCLIN6_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0C48u)

/** \brief 4C, Read access enable register B */
#define ASCLIN6_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C0C4Cu)

/** \brief 50, VM access enable register */
#define ASCLIN6_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0C50u)

/** \brief 54, PRS access enable register */
#define ASCLIN6_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0C54u)

/** \brief 100, Input and output control register */
#define ASCLIN6_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0D00u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN6_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0D04u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN6_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0D08u)

/** \brief 10C, Bit configuration register */
#define ASCLIN6_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C0D0Cu)

/** \brief 110, Frame control register */
#define ASCLIN6_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0D10u)

/** \brief 114, Data configuration register */
#define ASCLIN6_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0D14u)

/** \brief 118, Baud rate generation register */
#define ASCLIN6_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0D18u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN6_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C0D1Cu)

/** \brief 120, LIN control register */
#define ASCLIN6_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0D20u)
/** Alias (User Manual Name) for ASCLIN6_LIN_CON */
#define ASCLIN6_LINCON (ASCLIN6_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN6_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0D24u)
/** Alias (User Manual Name) for ASCLIN6_LIN_BTIMER */
#define ASCLIN6_LINBTIMER (ASCLIN6_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN6_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0D28u)
/** Alias (User Manual Name) for ASCLIN6_LIN_HTIMER */
#define ASCLIN6_LINHTIMER (ASCLIN6_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN6_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C0D2Cu)

/** \brief 130, Flags set register */
#define ASCLIN6_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0D30u)

/** \brief 134, Flags clear register */
#define ASCLIN6_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0D34u)

/** \brief 138, Flags enable register */
#define ASCLIN6_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0D38u)

/** \brief 13C, Clock selection register */
#define ASCLIN6_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C0D3Cu)

/** \brief F02C0D40, Transmit data register  */
#define ASCLIN6_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D40u)
/** Alias (User Manual Name) for ASCLIN6_TXDATA0, Base Mirror Register */
#define ASCLIN6_TXDATA (ASCLIN6_TXDATA0)

/** \brief F02C0D44, Transmit data register  */
#define ASCLIN6_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D44u)

/** \brief F02C0D48, Transmit data register  */
#define ASCLIN6_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D48u)

/** \brief F02C0D4C, Transmit data register  */
#define ASCLIN6_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D4Cu)

/** \brief F02C0D50, Transmit data register  */
#define ASCLIN6_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D50u)

/** \brief F02C0D54, Transmit data register  */
#define ASCLIN6_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D54u)

/** \brief F02C0D58, Transmit data register  */
#define ASCLIN6_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D58u)

/** \brief F02C0D5C, Transmit data register  */
#define ASCLIN6_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0D5Cu)

/** \brief F02C0D60, Receive data register  */
#define ASCLIN6_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D60u)
/** Alias (User Manual Name) for ASCLIN6_RXDATA0, Base Mirror Register */
#define ASCLIN6_RXDATA (ASCLIN6_RXDATA0)

/** \brief F02C0D64, Receive data register  */
#define ASCLIN6_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D64u)

/** \brief F02C0D68, Receive data register  */
#define ASCLIN6_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D68u)

/** \brief F02C0D6C, Receive data register  */
#define ASCLIN6_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D6Cu)

/** \brief F02C0D70, Receive data register  */
#define ASCLIN6_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D70u)

/** \brief F02C0D74, Receive data register  */
#define ASCLIN6_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D74u)

/** \brief F02C0D78, Receive data register  */
#define ASCLIN6_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D78u)

/** \brief F02C0D7C, Receive data register  */
#define ASCLIN6_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0D7Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN6_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0D80u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_Asclin_Registers_Cfg_Asclin7
 * \{  */
/** \brief 0, Clock control register */
#define ASCLIN7_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CLC*)0xF02C0E00u)

/** \brief 4, OCDS control and status register */
#define ASCLIN7_OCS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_OCS*)0xF02C0E04u)

/** \brief 8, Module identification register */
#define ASCLIN7_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ID*)0xF02C0E08u)

/** \brief C, Reset control register A */
#define ASCLIN7_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLA*)0xF02C0E0Cu)

/** \brief 10, Reset control register B */
#define ASCLIN7_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_CTRLB*)0xF02C0E10u)

/** \brief 14, Reset status register */
#define ASCLIN7_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RST_STAT*)0xF02C0E14u)

/** \brief 20, PROT register endinit */
#define ASCLIN7_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0E20u)

/** \brief 24, PROT register safe endinit */
#define ASCLIN7_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_PROT*)0xF02C0E24u)

/** \brief 40, Write access enable register A */
#define ASCLIN7_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRA*)0xF02C0E40u)

/** \brief 44, Write access enable register B */
#define ASCLIN7_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_WRB_FPI*)0xF02C0E44u)

/** \brief 48, Read access enable register A */
#define ASCLIN7_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDA*)0xF02C0E48u)

/** \brief 4C, Read access enable register B */
#define ASCLIN7_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_RDB_FPI*)0xF02C0E4Cu)

/** \brief 50, VM access enable register */
#define ASCLIN7_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_VM*)0xF02C0E50u)

/** \brief 54, PRS access enable register */
#define ASCLIN7_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_ACCEN_PRS*)0xF02C0E54u)

/** \brief 100, Input and output control register */
#define ASCLIN7_IOCR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_IOCR*)0xF02C0F00u)

/** \brief 104, TxFIFO configuration register */
#define ASCLIN7_TXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXFIFOCON*)0xF02C0F04u)

/** \brief 108, RxFIFO configuration register */
#define ASCLIN7_RXFIFOCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXFIFOCON*)0xF02C0F08u)

/** \brief 10C, Bit configuration register */
#define ASCLIN7_BITCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BITCON*)0xF02C0F0Cu)

/** \brief 110, Frame control register */
#define ASCLIN7_FRAMECON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FRAMECON*)0xF02C0F10u)

/** \brief 114, Data configuration register */
#define ASCLIN7_DATCON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_DATCON*)0xF02C0F14u)

/** \brief 118, Baud rate generation register */
#define ASCLIN7_BRG /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRG*)0xF02C0F18u)

/** \brief 11C, Baud rate detection register */
#define ASCLIN7_BRD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_BRD*)0xF02C0F1Cu)

/** \brief 120, LIN control register */
#define ASCLIN7_LIN_CON /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_CON*)0xF02C0F20u)
/** Alias (User Manual Name) for ASCLIN7_LIN_CON */
#define ASCLIN7_LINCON (ASCLIN7_LIN_CON)

/** \brief 124, LIN break timer register */
#define ASCLIN7_LIN_BTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_BTIMER*)0xF02C0F24u)
/** Alias (User Manual Name) for ASCLIN7_LIN_BTIMER */
#define ASCLIN7_LINBTIMER (ASCLIN7_LIN_BTIMER)

/** \brief 128, LIN header timer register */
#define ASCLIN7_LIN_HTIMER /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_LIN_HTIMER*)0xF02C0F28u)
/** Alias (User Manual Name) for ASCLIN7_LIN_HTIMER */
#define ASCLIN7_LINHTIMER (ASCLIN7_LIN_HTIMER)

/** \brief 12C, Flags register */
#define ASCLIN7_FLAGS /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGS*)0xF02C0F2Cu)

/** \brief 130, Flags set register */
#define ASCLIN7_FLAGSSET /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSSET*)0xF02C0F30u)

/** \brief 134, Flags clear register */
#define ASCLIN7_FLAGSCLEAR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSCLEAR*)0xF02C0F34u)

/** \brief 138, Flags enable register */
#define ASCLIN7_FLAGSENABLE /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_FLAGSENABLE*)0xF02C0F38u)

/** \brief 13C, Clock selection register */
#define ASCLIN7_CSR /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_CSR*)0xF02C0F3Cu)

/** \brief F02C0F40, Transmit data register  */
#define ASCLIN7_TXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F40u)
/** Alias (User Manual Name) for ASCLIN7_TXDATA0, Base Mirror Register */
#define ASCLIN7_TXDATA (ASCLIN7_TXDATA0)

/** \brief F02C0F44, Transmit data register  */
#define ASCLIN7_TXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F44u)

/** \brief F02C0F48, Transmit data register  */
#define ASCLIN7_TXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F48u)

/** \brief F02C0F4C, Transmit data register  */
#define ASCLIN7_TXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F4Cu)

/** \brief F02C0F50, Transmit data register  */
#define ASCLIN7_TXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F50u)

/** \brief F02C0F54, Transmit data register  */
#define ASCLIN7_TXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F54u)

/** \brief F02C0F58, Transmit data register  */
#define ASCLIN7_TXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F58u)

/** \brief F02C0F5C, Transmit data register  */
#define ASCLIN7_TXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_TXDATA*)0xF02C0F5Cu)

/** \brief F02C0F60, Receive data register  */
#define ASCLIN7_RXDATA0 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F60u)
/** Alias (User Manual Name) for ASCLIN7_RXDATA0, Base Mirror Register */
#define ASCLIN7_RXDATA (ASCLIN7_RXDATA0)

/** \brief F02C0F64, Receive data register  */
#define ASCLIN7_RXDATA1 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F64u)

/** \brief F02C0F68, Receive data register  */
#define ASCLIN7_RXDATA2 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F68u)

/** \brief F02C0F6C, Receive data register  */
#define ASCLIN7_RXDATA3 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F6Cu)

/** \brief F02C0F70, Receive data register  */
#define ASCLIN7_RXDATA4 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F70u)

/** \brief F02C0F74, Receive data register  */
#define ASCLIN7_RXDATA5 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F74u)

/** \brief F02C0F78, Receive data register  */
#define ASCLIN7_RXDATA6 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F78u)

/** \brief F02C0F7C, Receive data register  */
#define ASCLIN7_RXDATA7 /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATA*)0xF02C0F7Cu)

/** \brief 180, Receive data debug register */
#define ASCLIN7_RXDATAD /*lint --e(923, 9078)*/ (*(volatile Ifx_ASCLIN_RXDATAD*)0xF02C0F80u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXASCLIN_REG_H */
