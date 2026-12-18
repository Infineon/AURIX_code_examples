/**********************************************************************************************************************
 * \file Watchdog.h
 * \copyright Copyright (C) 2026 Infineon Technologies AG. All rights reserved.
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

#ifndef WATCHDOG_H_
#define WATCHDOG_H_

/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "Ifx_Types.h"
#include "IfxPort.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define LED1        &MODULE_P03, 9                                       /* LED: Port, Pin definition            */
#define LED2        &MODULE_P03, 10                                       /* LED: Port, Pin definition            */
#define BUTTON      &MODULE_P03, 11                                      /* Port pin for the button  */
/*---------------------------------Configuration for WDT                      ---------------------------------------*/
/*********************************************************************************************************************/
/* Password sequencing mode - exclusive selection */
#define AUTOMATIC_PASSWORD_SEQUENCING  (0) /* AUTOMATIC_PASSWORD_SEQUENCING must be 0 if  MANUAL_PASSWORD_SEQUENCING is set to 1 */
#define MANUAL_PASSWORD_SEQUENCING     (0) /* MANUAL_PASSWORD_SEQUENCING must be 0 if AUTOMATIC_PASSWORD_SEQUENCING is set to 1 */
/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/
void initGPIOs(void);
uint8 isButtonPressed(void);
void initWatchdog(uint16 reloadValue);
uint8 IfxWtu_getCpuWatchdogTim(void);

#endif /* WATCHDOG_H_ */
