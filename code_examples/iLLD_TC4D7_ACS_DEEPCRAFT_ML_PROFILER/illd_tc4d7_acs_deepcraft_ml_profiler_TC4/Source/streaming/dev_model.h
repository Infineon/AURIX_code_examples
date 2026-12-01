/**********************************************************************************************************************
 * \file dev_model.h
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
 * Generic DEEPCRAFT neural-network inference device for the streaming protocol. The
 * device exposes one protocol INPUT stream per model input tensor and one OUTPUT stream
 * per model output tensor. Every fully received input window triggers IMAI_compute() and
 * the result is streamed back to the host.
 *
 * All shapes, data types and buffer sizes are derived at runtime from the DEEPCRAFT model
 * metadata (IMAI_api / IMAI_*_META), so the generated model can be swapped without
 * touching this file.
 */

#ifndef DEV_MODEL_H
#define DEV_MODEL_H

#include <stdbool.h>
#include "protocol/protocol.h"

#ifdef __cplusplus
extern "C" {
#endif

/**
 * Register the DEEPCRAFT model as a MODEL device on the protocol instance.
 * Initializes the model (IMAI_init) and allocates the I/O buffers described by
 * the model metadata.
 *
 * protocol: The protocol instance.
 * Returns The new device id (>= 0) or a negative protocol status code on error.
 */
int dev_model_register(protocol_t *protocol);

#ifdef __cplusplus
}
#endif

#endif /* DEV_MODEL_H */
