/**********************************************************************************************************************
 * \file DTS_Temperature.c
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
#include "DTS_Temperature.h"
#include "IfxPmsPm.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define KELVIN_TO_CELSIUS_OFFSET        (273.15f)   /* 0 degC expressed in Kelvin                                   */
#define CELSIUS_TO_FAHRENHEIT_SCALE     (1.8f)      /* degF = degC * 9/5 + 32                                       */
#define CELSIUS_TO_FAHRENHEIT_OFFSET    (32.0f)     /* Offset of the Fahrenheit scale at 0 degC                     */
#define DTS_READY_TIMEOUT_LOOPS         (1000000U)  /* Polling attempts before the DTS startup is considered failed */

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
/* Enables the Die Temperature Sensor (DTS) and starts its continuous conversion.
 * On AURIX TC4x the DTS is part of the Power Management System (PMS). No ACS APP covers it, so the iLLD driver
 * IfxPmsPm.h is used. IfxPmsPm_configureDts() is preferred over the single-bit inline functions because it also
 * handles the PMS register access protection.
 * Returns DtsStatus_ok when the DTS reports valid results, DtsStatus_notReady after a timeout.
 */
DtsStatus initDTS(void)
{
    IfxPmsPm_DtsConfig dtsConfig;
    uint32 pollCount = 0U;

    dtsConfig.dtsenable     = IfxPmsPm_Dts_enable;              /* Power up the analog sensor circuitry           */
    dtsConfig.adcConversion = IfxPmsPm_DtsAdcConversion_start;  /* Start converting the sensor voltage to digital */
    dtsConfig.warning       = IfxPmsPm_DtsWarning_disable;      /* Temperature limit warnings are not used here   */
    dtsConfig.peakTemp      = IfxPmsPm_DtsPeakTemp_noreset;     /* Keep the peak temperature detector unchanged   */
    dtsConfig.lower         = NULL_PTR;                         /* Keep the existing lower warning limit          */
    dtsConfig.upper         = NULL_PTR;                         /* Keep the existing upper warning limit          */
    dtsConfig.tsd           = NULL_PTR;                         /* Keep the existing thermal shutdown limit       */

    IfxPmsPm_configureDts(&MODULE_PMS, &dtsConfig);

    /* DTSREADY is set by hardware once valid results are available. On the TC497 Lite Kit the DTS is already running
     * after reset, so this normally passes on the first check; the timeout protects against a sensor that never starts.
     */
    while (IfxPmsPm_getDtsStatus(&MODULE_PMS) == FALSE)
    {
        pollCount++;
        if (pollCount >= DTS_READY_TIMEOUT_LOOPS)
        {
            return DtsStatus_notReady;
        }
    }

    return DtsStatus_ok;
}

/* Returns the last DTS result in degC. The driver converts the raw 12-bit value to Kelvin (RESULT / 4.781). */
float32 getDTStemperatureCelsius(void)
{
    const float32 temperatureKelvin = IfxPmsPm_getDtsTemperatureResultKv(&MODULE_PMS);

    return temperatureKelvin - KELVIN_TO_CELSIUS_OFFSET;
}

/* Converts a temperature from degC to degF */
float32 convertCelsiusToFahrenheit(float32 temperatureCelsius)
{
    return (temperatureCelsius * CELSIUS_TO_FAHRENHEIT_SCALE) + CELSIUS_TO_FAHRENHEIT_OFFSET;
}
