/**********************************************************************************************************************
 * \file AppBsp.h
 *
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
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

#ifndef APP_BSP_H_
#define APP_BSP_H_

/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "Platform_Types.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/

    #define TICKS_FOR_1_MS          (100000UL)
    #define STATUSLED_TCACTIVITY    (AppBspStatusLed_1) /* LED showing TriCore(TM) activity */

/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*--------------------------------------------------Data Structures--------------------------------------------------*/
/*********************************************************************************************************************/
typedef enum
{
    AppBspStatusLed_1,  /* LED 1 / D107 / D306 / D406 / D1 */
    AppBspStatusLed_2,  /* LED 2 / D108 / D307 / D407 / D2 */
    AppBspStatusLed_3,  /* LED 3 / D109 / D308 / D408 */
    AppBspStatusLed_4   /* LED 4 / D110 / D309 / D409 */
} AppBspStatusLed;

typedef enum
{
    AppBspScrPin_P0_0,  /* SCR Port 0, Pin 0 */
    AppBspScrPin_P0_1,  /* SCR Port 0, Pin 1 */
    AppBspScrPin_P0_2,  /* SCR Port 0, Pin 2 */
    AppBspScrPin_P0_3,  /* SCR Port 0, Pin 3 */
    AppBspScrPin_P0_4,  /* SCR Port 0, Pin 4 */
    AppBspScrPin_P0_5,  /* SCR Port 0, Pin 5 */
    AppBspScrPin_P0_6,  /* SCR Port 0, Pin 6 */
    AppBspScrPin_P0_7,  /* SCR Port 0, Pin 7 */

    AppBspScrPin_P1_0,  /* SCR Port 1, Pin 0 */
    AppBspScrPin_P1_1,  /* SCR Port 1, Pin 1 */
    AppBspScrPin_P1_2,  /* SCR Port 1, Pin 2 */
    AppBspScrPin_P1_3,  /* SCR Port 1, Pin 3 */
    AppBspScrPin_P1_4,  /* SCR Port 1, Pin 4 */
    AppBspScrPin_P1_5,  /* SCR Port 1, Pin 5 */
    AppBspScrPin_P1_6,  /* SCR Port 1, Pin 6 */
    AppBspScrPin_P1_7,  /* SCR Port 1, Pin 7 */

    AppBspScrPin_P2_0,  /* SCR Port 2, Pin 0 , only TC4 */
    AppBspScrPin_P2_1,  /* SCR Port 2, Pin 1 , only TC4 */
    AppBspScrPin_P2_2,  /* SCR Port 2, Pin 2 , only TC4 */
    AppBspScrPin_P2_3,  /* SCR Port 2, Pin 3 , only TC4 */
    AppBspScrPin_P2_4,  /* SCR Port 2, Pin 4 , only TC4 */

    AppBspScrPin_P3_0,  /* SCR Port 3, Pin 0 , only TC4 */
    AppBspScrPin_P3_1,  /* SCR Port 3, Pin 1 , only TC4 */
    AppBspScrPin_P3_2,  /* SCR Port 3, Pin 2 , only TC4 */
    AppBspScrPin_P3_3,  /* SCR Port 3, Pin 3 , only TC4 */
    AppBspScrPin_P3_4,  /* SCR Port 3, Pin 4 , only TC4 */
} AppBspScrPin;

/*********************************************************************************************************************/
/*--------------------------------------------Private Variables/Constants--------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/
void configureAppBspScrPorts(void);
void configureAppBspStatusLeds(void);
void activateAppBspStateLed(const AppBspStatusLed ledId);
void deactivateAppBspStateLed(const AppBspStatusLed ledId);
void toggleAppBspStateLed(const AppBspStatusLed ledId);
boolean getPinState(AppBspScrPin pin);
void setPinState(AppBspScrPin pin, boolean high);

void showTcActivity(void);
boolean getButtonState(void);
void waitForButtonPress(void);
boolean getPinBState(void);

#endif /* APP_BSP_H_ */
