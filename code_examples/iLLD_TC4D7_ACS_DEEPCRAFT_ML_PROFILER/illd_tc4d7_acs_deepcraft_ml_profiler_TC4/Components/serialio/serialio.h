/**********************************************************************************************************************
 * \file serialio.h
 * \copyright Copyright (c) 2026 Infineon Technologies AG. All rights reserved.
 *
 *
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
 *********************************************************************************************************************/

/*******************************************************************************
 **                             Author(s) Identity                             **
 ********************************************************************************
 ** Initials     Name                                                          **
 ** ---------------------------------------------------------------------------**
 ** RS           Ronny Schulze                                                 **
 ** DM           Daniel Mysliwitz                                              **
 ** MV           Matteo Vitturi                                                **
 *******************************************************************************/

/*******************************************************************************
 **                Revision Control History of serialio lib                    **
 ********************************************************************************
 ** V0.1.0: 2021-10-07, RS:   Initial version                                  **
 ** V0.1.1: 2021-11-24, DM:   adding _io_putc() to make printf() functional    **
 **                           with Tasking compiler                            **
 ** V0.1.2: 2021-12-21, MV:   Reworked initialization function using standard  **
 **                           iLLD functions to initialize the module          **
 ** V0.1.3: 2022-02-07, DM:   sync. the ASC init. to the VCOM example          **
 **                           adapt the README documentation                   **
 *******************************************************************************/

#ifndef SERIALIO_H
#define SERIALIO_H

/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include <stdio.h>
#include <inttypes.h>
#include "IfxAsclin_Asc.h"
#include "Asclin/Std/IfxAsclin.h"

/*********************************************************************************************************************/
/*------------------------------------------------------Macros-------------------------------------------------------*/
/*********************************************************************************************************************/
#define SERIALIO_STRLEN 1024

#define PRINT_STRING( x )    fprintf(stderr, x)
#define PRINTF_STRING(...) { do {sprintf(SERIALIO.str, __VA_ARGS__); PRINT_STRING(SERIALIO.str);} while(0);}

/*********************************************************************************************************************/
/*--------------------------------------------------Data Structures--------------------------------------------------*/
/*********************************************************************************************************************/
typedef struct SERIALIO
{
    Ifx_ASCLIN *const asclin;
    IfxAsclin_Tx_Out *const tx_pin;
    IfxAsclin_Rx_In *const rx_pin;
    char str[SERIALIO_STRLEN];
} SERIALIO_t;

extern SERIALIO_t SERIALIO;

#ifdef __cplusplus
extern "C" {
#endif /* __cplusplus */

/*********************************************************************************************************************/
/*-----------------------------------------------Function Prototypes-------------------------------------------------*/
/*********************************************************************************************************************/
void SERIALIO_Init (sint32 baudrate);

/** Write raw bytes to the ASCLIN0 console (used by the printf retarget to echo
 *  to the physical UART when it is not the protocol transport). */
void SERIALIO_Write (const void *buf, int len);

#ifdef __cplusplus
}
#endif /* __cplusplus */

#endif /* SERIALIO_H */
