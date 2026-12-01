/**********************************************************************************************************************
 * \file tcp_stream.c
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
 * TCP transport backend for the DEEPCRAFT streaming protocol (see tcp_stream.h). Uses
 * lwIP BSD sockets under FreeRTOS.
 *
 * Adapted from the PSOC Edge network backend (net/tcp.c + net/tsp.c), with the Cypress
 * Secure Sockets calls replaced by lwIP sockets. The read callback polls the active
 * devices while waiting for data so the model can emit results and the debug log can
 * flush between requests, exactly like uart_stream.c.
 */

#include "app_config.h"

#if APP_USE_ETHERNET

#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <stdio.h>

#include "lwip/opt.h"
#include "lwip/sockets.h"
#include "lwip/errno.h"

#include "protocol/protocol.h"
#include "protocol/pb_encode.h"
#include "protocol/pb_decode.h"

#include "net/tcp_stream.h"

/* Receive timeout so _tcp_read wakes periodically to poll the active devices
 * (inference results / log flush) between protocol requests. */
#define TCP_STREAM_RECV_TIMEOUT_MS   10

/* TCP backlog. The DEEPCRAFT protocol is served one client at a time. */
#define TCP_STREAM_BACKLOG           1

/* Per-connection transport context bound to the nanopb streams. */
typedef struct
{
    protocol_t   *protocol;   /* Protocol instance driven by this transport. */
    int           sock;       /* Connected client socket. */
    pb_istream_t  istream;    /* nanopb input stream  (host -> board). */
    pb_ostream_t  ostream;    /* nanopb output stream (board -> host). */
} tcp_stream_t;

/*******************************************************************************
 * nanopb stream callbacks
 ******************************************************************************/

/*
 * Blocking read of exactly 'count' bytes from the TCP socket.
 *
 * While the socket is idle (recv times out) we service the active devices via
 * protocol_call_device_poll() so the model device can emit results and the
 * debug-log device can flush pending text between protocol messages. Returns
 * false if the peer closed the connection or a real socket error occurred,
 * which unwinds protocol_process_request() and ends the session.
 */
static bool _tcp_read(pb_istream_t *stream, pb_byte_t *buf, size_t count)
{
    tcp_stream_t *ts = (tcp_stream_t *)stream->state;

    size_t got = 0;
    while (got < count)
    {
        int n = lwip_recv(ts->sock, buf + got, count - got, 0);
        if (n > 0)
        {
            got += (size_t)n;
        }
        else if (n == 0)
        {
            return false;   /* peer performed an orderly shutdown */
        }
        else if (errno == EWOULDBLOCK || errno == EAGAIN)
        {
            /* Idle: let active devices produce output between requests. */
            protocol_call_device_poll(ts->protocol, &ts->ostream);
        }
        else
        {
            return false;   /* connection reset / socket error */
        }
    }

    return true;
}

/*
 * Blocking write of 'count' bytes to the TCP socket.
 */
static bool _tcp_write(pb_ostream_t *stream, const pb_byte_t *buf, size_t count)
{
    tcp_stream_t *ts = (tcp_stream_t *)stream->state;

    size_t sent = 0;
    while (sent < count)
    {
        int n = lwip_send(ts->sock, buf + sent, count - sent, 0);
        if (n > 0)
        {
            sent += (size_t)n;
        }
        else if (n < 0 && (errno == EWOULDBLOCK || errno == EAGAIN))
        {
            continue;   /* send buffer full: retry */
        }
        else
        {
            return false;   /* connection reset / socket error */
        }
    }

    return true;
}

/*******************************************************************************
 * Session handling
 ******************************************************************************/

static void _serve_connection(tcp_stream_t *ts)
{
    /* Bind nanopb streams to this socket (field order matches nanopb). */
    ts->istream = (pb_istream_t){ &_tcp_read,  (void *)ts, SIZE_MAX, 0 };
    ts->ostream = (pb_ostream_t){ &_tcp_write, (void *)ts, SIZE_MAX, 0, NULL };

    /* Process requests until the client disconnects or a stream error occurs.
     * After each request we poll the active devices so a just-received input
     * runs inference immediately (rather than waiting for the next read to time
     * out); device polling also happens inside the read wait for the idle case. */
    for (;;)
    {
        if (protocol_process_request(ts->protocol, &ts->istream, &ts->ostream) < 0)
        {
            break;
        }
        protocol_call_device_poll(ts->protocol, &ts->ostream);
    }
}

/*******************************************************************************
 * Public API
 ******************************************************************************/

void tcp_stream_serve(protocol_t *protocol, uint16_t port)
{
    int listen_sock = lwip_socket(AF_INET, SOCK_STREAM, 0);
    if (listen_sock < 0)
    {
        printf("[tcp] socket() failed (errno %d)\r\n", errno);
        return;
    }

    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family      = AF_INET;
    addr.sin_port        = lwip_htons(port);
    addr.sin_addr.s_addr = lwip_htonl(INADDR_ANY);

    if (lwip_bind(listen_sock, (struct sockaddr *)&addr, sizeof(addr)) < 0)
    {
        printf("[tcp] bind(%u) failed (errno %d)\r\n", (unsigned)port, errno);
        lwip_close(listen_sock);
        return;
    }

    if (lwip_listen(listen_sock, TCP_STREAM_BACKLOG) < 0)
    {
        printf("[tcp] listen() failed (errno %d)\r\n", errno);
        lwip_close(listen_sock);
        return;
    }

    printf("[tcp] streaming server listening on 0.0.0.0:%u\r\n", (unsigned)port);

    for (;;)
    {
        int sock = lwip_accept(listen_sock, NULL, NULL);
        if (sock < 0)
        {
            continue;
        }

        printf("[tcp] client connected\r\n");

        /* Recv timeout lets _tcp_read poll devices between requests. */
        struct timeval tv;
        tv.tv_sec  = 0;
        tv.tv_usec = TCP_STREAM_RECV_TIMEOUT_MS * 1000;
        (void)lwip_setsockopt(sock, SOL_SOCKET, SO_RCVTIMEO, &tv, sizeof(tv));

        /* Disable Nagle for low request/response latency. */
        int one = 1;
        (void)lwip_setsockopt(sock, IPPROTO_TCP, TCP_NODELAY, &one, sizeof(one));

        tcp_stream_t ts;
        ts.protocol = protocol;
        ts.sock     = sock;
        _serve_connection(&ts);

        lwip_close(sock);
        printf("[tcp] client disconnected\r\n");
    }
}

#endif /* APP_USE_ETHERNET */
