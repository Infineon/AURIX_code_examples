/**
 * \file IfxI2c_reg.h
 * \brief
 * \version iLLD-TC4-v2.7.0
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
 * Version: MC_ACE_A3G_HSI_I2C/V0.2.2.1.1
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
 * \defgroup IfxSfr_I2c_Registers_Cfg I2c address
 * \ingroup IfxSfr_I2c_Registers
 * 
 * \defgroup IfxSfr_I2c_Registers_Cfg_BaseAddress Base address
 * \ingroup IfxSfr_I2c_Registers_Cfg
 *
 * \defgroup IfxSfr_I2c_Registers_Cfg_I2c0 2-I2C0
 * \ingroup IfxSfr_I2c_Registers_Cfg
 *
 * \defgroup IfxSfr_I2c_Registers_Cfg_I2c1 2-I2C1
 * \ingroup IfxSfr_I2c_Registers_Cfg
 *
 *
 */
#ifndef IFXI2C_REG_H
#define IFXI2C_REG_H 1
/******************************************************************************/
#include "IfxI2c_regdef.h"
/******************************************************************************/

/******************************************************************************/

/******************************************************************************/

/** \addtogroup IfxSfr_I2c_Registers_Cfg_BaseAddress
 * \{  */

/** \brief I2C object */
#define MODULE_I2C0 /*lint --e(923, 9078)*/ ((*(Ifx_I2C*)0xF00C0000u))
#define MODULE_I2C1 /*lint --e(923, 9078)*/ ((*(Ifx_I2C*)0xF00E0000u))
/** \}  */


/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_I2c_Registers_Cfg_I2c0
 * \{  */
/** \brief 0, Clock control 1 register */
#define I2C0_CLC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_CLC1*)0xF00C0000u)

/** \brief 8, Module identification register */
#define I2C0_ID1 /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ID1*)0xF00C0008u)

/** \brief 10, RUN control register */
#define I2C0_RUNCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RUNCTRL*)0xF00C0010u)

/** \brief 14, End data control register */
#define I2C0_ENDDCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ENDDCTRL*)0xF00C0014u)

/** \brief 18, Fractional divider configuration register */
#define I2C0_FDIVCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FDIVCFG*)0xF00C0018u)

/** \brief 1C, Fractional divider high-speed mode configuration register */
#define I2C0_FDIVHIGHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FDIVHIGHCFG*)0xF00C001Cu)

/** \brief 20, Address configuration register */
#define I2C0_ADDRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ADDRCFG*)0xF00C0020u)

/** \brief 24, Bus status register */
#define I2C0_BUSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_BUSSTAT*)0xF00C0024u)

/** \brief 28, FIFO configuration register */
#define I2C0_FIFOCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FIFOCFG*)0xF00C0028u)

/** \brief 2C, Maximum received packet size control register */
#define I2C0_MRPSCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_MRPSCTRL*)0xF00C002Cu)

/** \brief 30, Received packet size status register */
#define I2C0_RPSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RPSSTAT*)0xF00C0030u)

/** \brief 34, Transmit packet size control register */
#define I2C0_TPSCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_TPSCTRL*)0xF00C0034u)

/** \brief 38, Filled FIFO stages status register */
#define I2C0_FFSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FFSSTAT*)0xF00C0038u)

/** \brief 40, Timing configuration register */
#define I2C0_TIMCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_TIMCFG*)0xF00C0040u)

/** \brief 60, Error interrupt request source mask register */
#define I2C0_ERRIRQSM /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ERRIRQSM*)0xF00C0060u)

/** \brief 64, Error interrupt request source status register */
#define I2C0_ERRIRQSS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ERRIRQSS*)0xF00C0064u)

/** \brief 68, Error interrupt request source clear register */
#define I2C0_ERRIRQSC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ERRIRQSC*)0xF00C0068u)

/** \brief 70, Protocol interrupt request source mask register */
#define I2C0_PIRQSM /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PIRQSM*)0xF00C0070u)

/** \brief 74, Protocol interrupt request source status register */
#define I2C0_PIRQSS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PIRQSS*)0xF00C0074u)

/** \brief 78, Protocol interrupt request source clear register */
#define I2C0_PIRQSC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PIRQSC*)0xF00C0078u)

/** \brief 80, Raw interrupt status register */
#define I2C0_RIS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RIS*)0xF00C0080u)

/** \brief 84, Interrupt mask control register */
#define I2C0_IMSC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_IMSC*)0xF00C0084u)

/** \brief 88, Masked interrupt status register */
#define I2C0_MIS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_MIS*)0xF00C0088u)

/** \brief 8C, Interrupt clear register */
#define I2C0_ICR /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ICR*)0xF00C008Cu)

/** \brief 90, Interrupt set register */
#define I2C0_INTRSET /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_INTRSET*)0xF00C0090u)

/** \brief 8000, Transmission data register */
#define I2C0_TXD /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_TXD*)0xF00C8000u)

/** \brief C000, Reception data register */
#define I2C0_RXD /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RXD*)0xF00CC000u)

/** \brief 0, Clock Control Register */
#define I2C0_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_CLC*)0xF00D0000u)

/** \brief 8, Module Identification Register */
#define I2C0_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ID*)0xF00D0008u)

/** \brief C, Reset Control Register A */
#define I2C0_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RST_CTRLA*)0xF00D000Cu)

/** \brief 10, Reset Control Register B */
#define I2C0_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RST_CTRLB*)0xF00D0010u)

/** \brief 14, Reset Status Register */
#define I2C0_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RST_STAT*)0xF00D0014u)

/** \brief 20, PROT Register Endinit */
#define I2C0_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PROT*)0xF00D0020u)

/** \brief 24, PROT Register Safe Endinit */
#define I2C0_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PROT*)0xF00D0024u)

/** \brief 40, Write access enable register A */
#define I2C0_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_WRA*)0xF00D0040u)

/** \brief 44, Write access enable register B */
#define I2C0_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_WRB_FPI*)0xF00D0044u)

/** \brief 48, Read access enable register A */
#define I2C0_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_RDA*)0xF00D0048u)

/** \brief 4C, Read access enable register B */
#define I2C0_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_RDB_FPI*)0xF00D004Cu)

/** \brief 50, VM access enable register */
#define I2C0_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_VM*)0xF00D0050u)

/** \brief 54, PRS access enable register */
#define I2C0_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_PRS*)0xF00D0054u)

/** \brief 60, General purpose control register */
#define I2C0_GPCTL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_GPCTL*)0xF00D0060u)

/******************************************************************************/
/******************************************************************************/
/** \addtogroup IfxSfr_I2c_Registers_Cfg_I2c1
 * \{  */
/** \brief 0, Clock control 1 register */
#define I2C1_CLC1 /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_CLC1*)0xF00E0000u)

/** \brief 8, Module identification register */
#define I2C1_ID1 /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ID1*)0xF00E0008u)

/** \brief 10, RUN control register */
#define I2C1_RUNCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RUNCTRL*)0xF00E0010u)

/** \brief 14, End data control register */
#define I2C1_ENDDCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ENDDCTRL*)0xF00E0014u)

/** \brief 18, Fractional divider configuration register */
#define I2C1_FDIVCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FDIVCFG*)0xF00E0018u)

/** \brief 1C, Fractional divider high-speed mode configuration register */
#define I2C1_FDIVHIGHCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FDIVHIGHCFG*)0xF00E001Cu)

/** \brief 20, Address configuration register */
#define I2C1_ADDRCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ADDRCFG*)0xF00E0020u)

/** \brief 24, Bus status register */
#define I2C1_BUSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_BUSSTAT*)0xF00E0024u)

/** \brief 28, FIFO configuration register */
#define I2C1_FIFOCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FIFOCFG*)0xF00E0028u)

/** \brief 2C, Maximum received packet size control register */
#define I2C1_MRPSCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_MRPSCTRL*)0xF00E002Cu)

/** \brief 30, Received packet size status register */
#define I2C1_RPSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RPSSTAT*)0xF00E0030u)

/** \brief 34, Transmit packet size control register */
#define I2C1_TPSCTRL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_TPSCTRL*)0xF00E0034u)

/** \brief 38, Filled FIFO stages status register */
#define I2C1_FFSSTAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_FFSSTAT*)0xF00E0038u)

/** \brief 40, Timing configuration register */
#define I2C1_TIMCFG /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_TIMCFG*)0xF00E0040u)

/** \brief 60, Error interrupt request source mask register */
#define I2C1_ERRIRQSM /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ERRIRQSM*)0xF00E0060u)

/** \brief 64, Error interrupt request source status register */
#define I2C1_ERRIRQSS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ERRIRQSS*)0xF00E0064u)

/** \brief 68, Error interrupt request source clear register */
#define I2C1_ERRIRQSC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ERRIRQSC*)0xF00E0068u)

/** \brief 70, Protocol interrupt request source mask register */
#define I2C1_PIRQSM /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PIRQSM*)0xF00E0070u)

/** \brief 74, Protocol interrupt request source status register */
#define I2C1_PIRQSS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PIRQSS*)0xF00E0074u)

/** \brief 78, Protocol interrupt request source clear register */
#define I2C1_PIRQSC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PIRQSC*)0xF00E0078u)

/** \brief 80, Raw interrupt status register */
#define I2C1_RIS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RIS*)0xF00E0080u)

/** \brief 84, Interrupt mask control register */
#define I2C1_IMSC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_IMSC*)0xF00E0084u)

/** \brief 88, Masked interrupt status register */
#define I2C1_MIS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_MIS*)0xF00E0088u)

/** \brief 8C, Interrupt clear register */
#define I2C1_ICR /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ICR*)0xF00E008Cu)

/** \brief 90, Interrupt set register */
#define I2C1_INTRSET /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_INTRSET*)0xF00E0090u)

/** \brief 8000, Transmission data register */
#define I2C1_TXD /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_TXD*)0xF00E8000u)

/** \brief C000, Reception data register */
#define I2C1_RXD /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RXD*)0xF00EC000u)

/** \brief 0, Clock Control Register */
#define I2C1_CLC /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_CLC*)0xF00F0000u)

/** \brief 8, Module Identification Register */
#define I2C1_ID /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ID*)0xF00F0008u)

/** \brief C, Reset Control Register A */
#define I2C1_RST_CTRLA /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RST_CTRLA*)0xF00F000Cu)

/** \brief 10, Reset Control Register B */
#define I2C1_RST_CTRLB /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RST_CTRLB*)0xF00F0010u)

/** \brief 14, Reset Status Register */
#define I2C1_RST_STAT /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_RST_STAT*)0xF00F0014u)

/** \brief 20, PROT Register Endinit */
#define I2C1_PROTE /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PROT*)0xF00F0020u)

/** \brief 24, PROT Register Safe Endinit */
#define I2C1_PROTSE /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_PROT*)0xF00F0024u)

/** \brief 40, Write access enable register A */
#define I2C1_ACCEN_WRA /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_WRA*)0xF00F0040u)

/** \brief 44, Write access enable register B */
#define I2C1_ACCEN_WRB /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_WRB_FPI*)0xF00F0044u)

/** \brief 48, Read access enable register A */
#define I2C1_ACCEN_RDA /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_RDA*)0xF00F0048u)

/** \brief 4C, Read access enable register B */
#define I2C1_ACCEN_RDB /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_RDB_FPI*)0xF00F004Cu)

/** \brief 50, VM access enable register */
#define I2C1_ACCEN_VM /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_VM*)0xF00F0050u)

/** \brief 54, PRS access enable register */
#define I2C1_ACCEN_PRS /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_ACCEN_PRS*)0xF00F0054u)

/** \brief 60, General purpose control register */
#define I2C1_GPCTL /*lint --e(923, 9078)*/ (*(volatile Ifx_I2C_GPCTL*)0xF00F0060u)


/** \}  */

/******************************************************************************/

/******************************************************************************/

#endif /* IFXI2C_REG_H */
