/**********************************************************************************************************************
 * \file Ifx_Cfg.h
 * \brief Project configuration file.
 *
 * \copyright Copyright (c) 2020 Infineon Technologies AG. All rights reserved.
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
 *********************************************************************************************************************/

#ifndef IFX_CFG_H
#define IFX_CFG_H 1

#include "board.h"

/*********************************************************************************************************************/
/*---------------------------------------- Configuration for IfxClock_cfg.h -----------------------------------------*/
/*********************************************************************************************************************/
/* External oscillator frequency in Hz */
#define IFX_CFG_CLOCK_XTAL_FREQUENCY    (IFX_BOARD_CLOCK_XTAL_HZ)  /* Allowed values are: 40000000, 25000000, 20000000, 16000000 */
/* System PLL frequency in Hz */
#define IFX_CFG_CLOCK_SYSPLL_FREQUENCY  (400000000) /* Allowed values are: 300000000, 200000000, 160000000, 133000000
                                                     * or 80000000 */
/* Peripheral PLL1 frequency in Hz */
#define IFX_CFG_CLOCK_PERPLL1_FREQUENCY (160000000) /* Allowed values are: 320000000, 160000000 */
/* Peripheral PLL2 frequency in Hz */
#define IFX_CFG_CLOCK_PERPLL2_FREQUENCY (200000000) /* Allowed value: 200000000 */
/* Peripheral PLL3 frequency in Hz */
#define IFX_CFG_CLOCK_PERPLL3_FREQUENCY (200000000) /* Allowed value: 200000000 */

/*********************************************************************************************************************/
/*-----------------------------------Configuration for Software managed interrupt------------------------------------*/
/*********************************************************************************************************************/
/* #define IFX_PROT_ENABLED 1 */
/* #define IFX_USE_SW_MANAGED_INT */ /* Decomment this line if the project needs to use Software managed interrupts */

/* STM resolution in Hz */
#define IFX_STM_RESOULTION              IFX_CFG_CLOCK_SYSPLL_FREQUENCY

#define IFX_CFG_INTERRUPT_INTERVAL      (0.003)

#define IFX_CFG_CPU0_PRIO               10
#define IFX_CFG_CPU1_PRIO               10
#define IFX_CFG_CPU2_PRIO               10
#define IFX_CFG_CPU3_PRIO               10
#define IFX_CFG_CPU4_PRIO               10
#define IFX_CFG_CPU5_PRIO               10

/*********************************************************************************************************************/
/*---------------------------------Configuration for Trap Hook Functions' Extensions---------------------------------*/
/*********************************************************************************************************************/
/* #define IFX_CFG_EXTEND_TRAP_HOOKS */ /* Decomment this line if the project needs to extend trap hook functions */

/*********************************************************************************************************************/
/*-----------------------------------------------Configuration for Device -------------------------------------------*/
/*********************************************************************************************************************/

#define DEVICE_TC49XN			         1

/* #define IFX_PIN_PACKAGE_BGA436_STD    1 */  /* Configuration for AURIX TC499 STD device */
#define IFX_PIN_PACKAGE_BGA292_STD       1     /* Configuration for AURIX TC497 STD device */

#endif /* IFX_CFG_H */
