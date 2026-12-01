/**********************************************************************************************************************
 * \file board.c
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

#include "board.h"
#include "pin.h"

#include "IfxPort_PinMap.h"
#include "IfxGeth_PinMap.h"
#include "IfxAsclin_PinMap.h"

/******************************************************
** Serial IO ******************************************
*******************************************************/
#if defined(CONFIG_BOARD_SERIALIO_ENABLE)
SERIALIO_t SERIALIO =
{
  .asclin = &MODULE_ASCLIN0,
  .tx_pin = &BOARD_DEBUG_UART_TX,
  .rx_pin = &BOARD_DEBUG_UART_RX
};
#endif /* CONFIG_BOARD_SERIALIO_ENABLE */
