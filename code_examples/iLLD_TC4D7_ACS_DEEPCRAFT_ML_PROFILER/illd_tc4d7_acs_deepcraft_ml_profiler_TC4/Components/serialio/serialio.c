/**********************************************************************************************************************
 * \file serialio.c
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

/*********************************************************************************************************************/
/*-----------------------------------------------------Includes------------------------------------------------------*/
/*********************************************************************************************************************/
#include "serialio.h"
#include "IfxAsclin_bf.h"

/*********************************************************************************************************************/
/*---------------------------------------------Function Implementations----------------------------------------------*/
/*********************************************************************************************************************/
void SERIALIO_Init (sint32 baudrate)
{
    /* Create an instance of the ASC handle */
    IfxAsclin_Asc ascHandle;

    /* Initialize an instance of IfxAsclin_Asc_Config with default values */
    IfxAsclin_Asc_Config ascConfig;
    IfxAsclin_Asc_initModuleConfig(&ascConfig, SERIALIO.asclin);

    ascConfig.baudrate.baudrate = (float32)baudrate;                            /* Set the desired baud rate         */

    /* Pin configuration */
    const IfxAsclin_Asc_Pins pins = {
        NULL_PTR, IfxPort_InputMode_pullUp,                                     /* CTS pin not used                  */
        SERIALIO.rx_pin, IfxPort_InputMode_pullUp,                              /* RX pin                            */
        NULL_PTR, IfxPort_OutputMode_pushPull,                                  /* RTS pin not used                  */
        SERIALIO.tx_pin, IfxPort_OutputMode_pushPull,                           /* TX pin                            */
        IfxPort_PadDriver_cmosAutomotiveSpeed1};
    ascConfig.pins = &pins;

    /* Initialize module with above parameters */
    IfxAsclin_Asc_initModule(&ascHandle, &ascConfig);

    /* Set the Transmit FIFO Level Flag (TFL) via the FLAGSSET register to start the transmission */
    SERIALIO.asclin->FLAGSSET.B.TFLS = 1;
}

#ifdef __TASKING__

/* Retarget for Tasking compiler */
void _io_putc (char character)
{
    while (IfxAsclin_getTxFifoFillLevelFlagStatus(SERIALIO.asclin) != TRUE)
    {}

    IfxAsclin_clearTxFifoFillLevelFlag(SERIALIO.asclin);

    /* Send the character */
    IfxAsclin_writeTxData(SERIALIO.asclin, character);
}

#endif /* __TASKING__ */

#include "app_config.h"

/*
 * ASCLIN0 console output helper. The newlib write() retarget lives in
 * dev_log.c: it pushes text into the protocol "Debug Log" ring and, when the
 * UART is not being used as the protocol transport, echoes it to this physical
 * console via SERIALIO_Write().
 */
#if (defined(__HIGHTEC__) || defined(__GNUC__))
void SERIALIO_Write(const void *buf, int len)
{
    const uint8 *cur_buf = (const uint8 *)buf;
    int i;

    while (IfxAsclin_getTxFifoFillLevel(SERIALIO.asclin) > 0)
    {
        __nop();
    }
    for (i = len; i > 16; i -= 16)
    {
        IfxAsclin_write8(SERIALIO.asclin, (uint8 *)cur_buf, 16);
        cur_buf += 16;
        /* do not overload the FIFO */
        while (IfxAsclin_getTxFifoFillLevel(SERIALIO.asclin) > 0)
        {
            __nop();
        }
    }
    IfxAsclin_write8(SERIALIO.asclin, (uint8 *)cur_buf, i);
}
#endif
