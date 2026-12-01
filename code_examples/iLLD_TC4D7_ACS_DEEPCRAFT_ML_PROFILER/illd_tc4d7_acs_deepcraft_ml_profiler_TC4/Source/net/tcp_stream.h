/**********************************************************************************************************************
 * \file tcp_stream.h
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
 * TCP transport backend for the DEEPCRAFT streaming protocol on the AURIX TC4D7 Lite
 * Kit. Serves the protocol over a lwIP BSD socket, exposing it as a pair of nanopb streams.
 *
 * This is the network equivalent of uart_stream.c: the streaming protocol is transport
 * agnostic, needing only a pb_istream_t to read requests and a pb_ostream_t to write responses.
 */

#ifndef NET_TCP_STREAM_H
#define NET_TCP_STREAM_H

#include <stdint.h>
#include "protocol/protocol.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Run the DEEPCRAFT streaming protocol over a TCP server socket.
 *
 * Binds 0.0.0.0:port, listens, and serves one client at a time. For each
 * connection it builds a nanopb input/output stream over the socket and loops
 * protocol_process_request(); device polling (model inference results, log
 * flushing) happens in the read-wait, mirroring the UART backend.
 *
 * Must be called AFTER the network interface has an address (eth_is_ready()),
 * from a task context (it uses blocking sockets). Never returns.
 *
 * protocol: The protocol instance to serve.
 * port: TCP port to listen on (DEEPCRAFT default: 14325).
 */
void tcp_stream_serve(protocol_t *protocol, uint16_t port);

#ifdef __cplusplus
}
#endif

#endif /* NET_TCP_STREAM_H */
