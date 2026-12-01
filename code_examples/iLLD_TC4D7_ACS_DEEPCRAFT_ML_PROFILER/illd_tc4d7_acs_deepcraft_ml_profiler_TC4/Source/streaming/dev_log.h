/**********************************************************************************************************************
 * \file dev_log.h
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
 * Debug-log device for the streaming protocol. It exposes a single byte (U8) OUTPUT
 * stream and captures everything written through the C library (printf / write) into a
 * ring buffer. The buffered text is flushed to the host as protocol DataChunks between
 * messages, so printf-style debugging still works even though ASCLIN0 carries the raw
 * binary protocol.
 */

#ifndef DEV_LOG_H
#define DEV_LOG_H

#include "protocol/protocol.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Register the debug-log device on the protocol instance.
 *
 * protocol: The protocol instance.
 * Returns The new device id (>= 0) or a negative protocol status code on error.
 */
int dev_log_register(protocol_t *protocol);

#ifdef __cplusplus
}
#endif

#endif /* DEV_LOG_H */
