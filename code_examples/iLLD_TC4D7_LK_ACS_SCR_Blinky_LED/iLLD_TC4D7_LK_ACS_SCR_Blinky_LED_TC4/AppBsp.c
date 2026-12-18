/**********************************************************************************************************************
 * \file AppBsp.c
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


/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "AppBsp.h"
#include "IfxPort.h"
#include "IfxPort_PinMap.h"
#include "IfxPort_reg.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/

    /* Available Pins on AURIX lite Kit V2.1
     *
     *  P03.9  -> LED D1
     *  P03.10 -> LED D2
     *  P33.11 -> free (connect to BUTTON)
     *  P33.13 -> free (PINB wake-up, set internal pullup)
     */
    #define APP_BSP_LED_1               9u
    #define APP_BSP_LED_2               10u

    #define APP_BSP_LED_MODULE          MODULE_P03
    #define APP_BSP_FIRST_LED_INDEX     APP_BSP_LED_1
    #define APP_BSP_LED_MASK            0x3u

    #define APP_BSP_SCR_ACTIVITY        AppBspScrPin_P0_1 /* SCR_P00.1 (TriCore P33.1) */
    #define APP_BSP_PINB                AppBspScrPin_P1_5 /* SCR_P01.5 (TriCore P33.13) */

/*********************************************************************************************************************/
/*-------------------------------------------------Global variables--------------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*--------------------------------------------Private Variables/Constants--------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*------------------------------------------------Function Prototypes------------------------------------------------*/
/*********************************************************************************************************************/

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/
void configureAppBspScrPorts(void)
{
    /* Available Pins on AURIX™ lite Kit V2.1 (under control of SCR per default)
     *
     *   SCR I/O   |   TC4 I/O   |   AURIX™ lite Kit V2.1   |  SCR I/O    |   TC4 I/O   |   AURIX™ lite Kit V2.1
     * ----------- | ----------- | ------------------------ | ----------- | ----------- | ------------------------
     *    P00.0    |   P33.0     |   X2-28 (free)           |   P01.0     |   P33.8     |   X2-36 (free)
     *    P00.1    |   P33.1     |   X2-29 (free)           |   P01.1     |   P33.9     |   X2-37 (free)
     *    P00.2    |   P33.2     |   X2-30 (free)           |   P01.2     |   P33.10    |   X2-38 (free)
     *    P00.3    |   P33.3     |   X2-31 (free)           |   P01.3     |   P33.11    |   X1-03 (free)
     *    P00.4    |   P33.4     |   X2-32 (free)           |   P01.4     |   P33.12    |   X1-04 (free)
     *    P00.5    |   P33.5     |   X2-33 (free)           |   P01.5     |   P33.13    |   X1-05 (free)
     *    P00.6    |   P33.6     |   X2-34 (free)           |   P01.6     |   P33.14    |   X1-09 (free)
     *    P00.7    |   P33.7     |   n. a. (INT_ETH)        |   P01.7     |   P33.15    |   X2-35 (free)
     * ----------- | ----------- | ------------------------ | ----------- | ----------- | ------------------------
     *    P02.0    |   P32.2     |   n. a. (GPIO1_S2G1)     |   P03.0     |   P34.1     |   n. a. (not connected)
     *    P02.1    |   P32.4     |   X1-06 (free)           |   P03.1     |   P34.2     |   n. a. (not connected)
     *    P02.2    |   P32.5     |   n. a. (GPIO1_S2G2)     |   P03.2     |   P34.3     |   n. a. (not connected)
     *    P02.3    |   P32.6     |   X1-08 (free)           |   P03.3     |   P34.4     |   n. a. (not connected)
     *    P02.4    |   P32.7     |   X1-10 (free)           |   P03.4     |   P34.5     |   n. a. (not connected)
     *
     */
    /* handover P33.11 from the SCR to TC */
    while(P33_PCSRSEL.U & (1<<31))  /* Wait while any previous update of PCSRSEL is done */
    {
    }
    /* Hand over the control of pins from SCR to TC */
    IfxPort_resetPinControllerSelection(&MODULE_P33, IfxPort_P33_11.pinIndex);
}

void configureAppBspStatusLeds(void)
{
    /* Configure LED pins as Output, PushPull */
    IfxPort_setGroupModeOutput(&APP_BSP_LED_MODULE, APP_BSP_FIRST_LED_INDEX, APP_BSP_LED_MASK,
                               IfxPort_Mode_outputPushPullGeneral, IfxPort_OutputIdx_general);
    /* Set all LEDs off */
    deactivateAppBspStateLed(AppBspStatusLed_1);
    deactivateAppBspStateLed(AppBspStatusLed_2);
#if USE_KIT_TC4D7XP_COM_TRB
    deactivateAppBspStateLed(AppBspStatusLed_3);
    deactivateAppBspStateLed(AppBspStatusLed_4);
#endif /* USE_KIT_TC4D7XP_COM_TRB */
}

void activateAppBspStateLed(const AppBspStatusLed ledId)
{
    switch(ledId)
    {
        case AppBspStatusLed_1:
            IfxPort_setPinLow(&APP_BSP_LED_MODULE, APP_BSP_LED_1);
            break;
        case AppBspStatusLed_2:
            IfxPort_setPinLow(&APP_BSP_LED_MODULE, APP_BSP_LED_2);
            break;
#if USE_KIT_TC4D7XP_COM_TRB
        case AppBspStatusLed_3:
            IfxPort_setPinLow(&APP_BSP_LED_MODULE, APP_BSP_LED_3);
            break;
        case AppBspStatusLed_4:
            IfxPort_setPinLow(&APP_BSP_LED_MODULE, APP_BSP_LED_4);
            break;
#endif /* USE_KIT_TC4D7XP_COM_TRB */
        default:
            /* intentional fall through */
            break;
    }
}

void deactivateAppBspStateLed(const AppBspStatusLed ledId)
{
    switch(ledId)
    {
        case AppBspStatusLed_1:
            IfxPort_setPinHigh(&APP_BSP_LED_MODULE, APP_BSP_LED_1);
            break;
        case AppBspStatusLed_2:
            IfxPort_setPinHigh(&APP_BSP_LED_MODULE, APP_BSP_LED_2);
            break;
#if USE_KIT_TC4D7XP_COM_TRB
        case AppBspStatusLed_3:
            IfxPort_setPinHigh(&APP_BSP_LED_MODULE, APP_BSP_LED_3);
            break;
        case AppBspStatusLed_4:
            IfxPort_setPinHigh(&APP_BSP_LED_MODULE, APP_BSP_LED_4);
            break;
#endif /* USE_KIT_TC4D7XP_COM_TRB */
        default:
            /* intentional fall through */
            break;
    }
}

void toggleAppBspStateLed(const AppBspStatusLed ledId)
{
    switch(ledId)
    {
        case AppBspStatusLed_1:
            IfxPort_togglePin(&APP_BSP_LED_MODULE, APP_BSP_LED_1);
            break;
        case AppBspStatusLed_2:
            IfxPort_togglePin(&APP_BSP_LED_MODULE, APP_BSP_LED_2);
            break;
#if USE_KIT_TC4D7XP_COM_TRB
        case AppBspStatusLed_3:
            IfxPort_togglePin(&APP_BSP_LED_MODULE, APP_BSP_LED_3);
            break;
        case AppBspStatusLed_4:
            IfxPort_togglePin(&APP_BSP_LED_MODULE, APP_BSP_LED_4);
            break;
#endif /* USE_KIT_TC4D7XP_COM_TRB */
        default:
            /* intentional fall through */
            break;
    }
}

boolean getPinState(AppBspScrPin pin)
{
    boolean pinState = FALSE;

    switch(pin)
    {
        case AppBspScrPin_P0_0:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_0.pinIndex);
            break;
        case AppBspScrPin_P0_1:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_1.pinIndex);
            break;
        case AppBspScrPin_P0_2:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_2.pinIndex);
            break;
        case AppBspScrPin_P0_3:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_3.pinIndex);
            break;
        case AppBspScrPin_P0_4:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_4.pinIndex);
            break;
        case AppBspScrPin_P0_5:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_5.pinIndex);
            break;
        case AppBspScrPin_P0_6:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_6.pinIndex);
            break;
        case AppBspScrPin_P0_7:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_7.pinIndex);
            break;
        case AppBspScrPin_P1_0:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_8.pinIndex);
            break;
        case AppBspScrPin_P1_1:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_9.pinIndex);
            break;
        case AppBspScrPin_P1_2:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_10.pinIndex);
            break;
        case AppBspScrPin_P1_3:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_11.pinIndex);
            break;
        case AppBspScrPin_P1_4:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_12.pinIndex);
            break;
        case AppBspScrPin_P1_5:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_13.pinIndex);
            break;
        case AppBspScrPin_P1_6:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_14.pinIndex);
            break;
        case AppBspScrPin_P1_7:
            pinState = IfxPort_getPinState(&MODULE_P33, IfxPort_P33_15.pinIndex);
            break;
        case AppBspScrPin_P2_0:
            pinState = IfxPort_getPinState(&MODULE_P32, IfxPort_P32_2.pinIndex);
            break;
        case AppBspScrPin_P2_1:
            pinState = IfxPort_getPinState(&MODULE_P32, IfxPort_P32_4.pinIndex);
            break;
        case AppBspScrPin_P2_2:
            pinState = IfxPort_getPinState(&MODULE_P32, IfxPort_P32_5.pinIndex);
            break;
        case AppBspScrPin_P2_3:
            pinState = IfxPort_getPinState(&MODULE_P32, IfxPort_P32_6.pinIndex);
            break;
        case AppBspScrPin_P2_4:
            pinState = IfxPort_getPinState(&MODULE_P32, IfxPort_P32_7.pinIndex);
            break;
#if USE_KIT_TC4D7XP_COM_TRB
        case AppBspScrPin_P3_0:
            pinState = IfxPort_getPinState(&MODULE_P34, IfxPort_P34_1.pinIndex);
            break;
        case AppBspScrPin_P3_1:
            pinState = IfxPort_getPinState(&MODULE_P34, IfxPort_P34_2.pinIndex);
            break;
        case AppBspScrPin_P3_2:
            pinState = IfxPort_getPinState(&MODULE_P34, IfxPort_P34_3.pinIndex);
            break;
        case AppBspScrPin_P3_3:
            pinState = IfxPort_getPinState(&MODULE_P34, IfxPort_P34_4.pinIndex);
            break;
        case AppBspScrPin_P3_4:
            pinState = IfxPort_getPinState(&MODULE_P34, IfxPort_P34_5.pinIndex);
            break;
#endif /* USE_KIT_TC4D7XP_COM_TRB */
        default:
            /* intentional fall through */
            break;
    }

    return pinState;
}

void setPinState(AppBspScrPin pin, boolean high)
{
    IfxPort_State action;
    if(high)
    {
        action = IfxPort_State_high;
    }
    else
    {
        action = IfxPort_State_low;
    }

    switch(pin)
    {
        case AppBspScrPin_P0_0:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_0.pinIndex, action);
            break;
        case AppBspScrPin_P0_1:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_1.pinIndex, action);
            break;
        case AppBspScrPin_P0_2:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_2.pinIndex, action);
            break;
        case AppBspScrPin_P0_3:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_3.pinIndex, action);
            break;
        case AppBspScrPin_P0_4:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_4.pinIndex, action);
            break;
        case AppBspScrPin_P0_5:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_5.pinIndex, action);
            break;
        case AppBspScrPin_P0_6:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_6.pinIndex, action);
            break;
        case AppBspScrPin_P0_7:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_7.pinIndex, action);
            break;
        case AppBspScrPin_P1_0:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_8.pinIndex, action);
            break;
        case AppBspScrPin_P1_1:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_9.pinIndex, action);
            break;
        case AppBspScrPin_P1_2:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_10.pinIndex, action);
            break;
        case AppBspScrPin_P1_3:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_11.pinIndex, action);
            break;
        case AppBspScrPin_P1_4:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_12.pinIndex, action);
            break;
        case AppBspScrPin_P1_5:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_13.pinIndex, action);
            break;
        case AppBspScrPin_P1_6:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_14.pinIndex, action);
            break;
        case AppBspScrPin_P1_7:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P2_0:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P2_1:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P2_2:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P2_3:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P2_4:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
#if USE_KIT_TC4D7XP_COM_TRB
            case AppBspScrPin_P3_0:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P3_1:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P3_2:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P3_3:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
        case AppBspScrPin_P3_4:
            IfxPort_setPinState(&MODULE_P33, IfxPort_P33_15.pinIndex, action);
            break;
#endif /* USE_KIT_TC4D7XP_COM_TRB */
        default:
            /* intentional fall through */
            break;
    }
}

void showTcActivity(void)
{
    if(getPinState(APP_BSP_SCR_ACTIVITY))
    {
        deactivateAppBspStateLed(STATUSLED_TCACTIVITY);
    }
    else
    {
        activateAppBspStateLed(STATUSLED_TCACTIVITY);
    }
}

boolean getButtonState(void)
{
    /* Read SCR_P01.3 (TriCore P33.11) */
    return getPinState(AppBspScrPin_P1_3);
}

void waitForButtonPress(void)
{
    /* Wait for SCR_P01.3 (TriCore P33.11) going LOW */
    while(getButtonState())
    {
        showTcActivity();
    }
}

boolean getPinBState(void)
{
    return getPinState(APP_BSP_PINB);
}
