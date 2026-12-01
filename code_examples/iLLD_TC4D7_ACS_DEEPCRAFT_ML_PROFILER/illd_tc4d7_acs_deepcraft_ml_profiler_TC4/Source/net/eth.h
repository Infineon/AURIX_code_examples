/**********************************************************************************************************************
 * \file eth.h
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

/*
 * Ethernet bring-up for the AURIX TC4D7 Lite Kit: GETH0 port 0 in RMII mode with the
 * DP83825I PHY, wired to lwIP (FreeRTOS) with a DHCP client. This provides the network
 * transport used to carry the DEEPCRAFT streaming protocol over TCP.
 *
 * Bring-up is adapted from the TC4D7 Lite Ethernet demo (RMII / DP83825I) and the TC489
 * GETH+lwIP+FreeRTOS example (netif glue).
 */

#ifndef NET_ETH_H
#define NET_ETH_H

#include <stdbool.h>
#include "Ifx_Types.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Initialize the PHY + GETH hardware and register the lwIP network interface.
 * Must be called AFTER the FreeRTOS scheduler is running (it creates tasks and
 * uses lwIP, which requires the tcpip thread). Starts the DHCP client.
 *
 * Typically called from the first application task.
 */
void eth_start(void);

/**
 * Returns true once the interface link is up AND a DHCP address has been bound.
 */
bool eth_is_ready(void);

/**
 * Returns true if the PHY link is currently up (cable connected, negotiated).
 */
bool eth_link_is_up(void);

/**
 * Print a one-line diagnostic (link state, RX interrupt/packet counters, DHCP
 * state and current IP) to the debug console.
 */
void eth_debug_status(void);

#ifdef __cplusplus
}
#endif

#endif /* NET_ETH_H */
