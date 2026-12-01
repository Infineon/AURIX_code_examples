/**********************************************************************************************************************
 * \file eth.c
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
 * Ethernet bring-up (see eth.h) for the AURIX TC4D7 Lite Kit.
 *
 * GETH0 port 0, RMII, DP83825I PHY (100 Mbit full duplex), wired to lwIP over FreeRTOS with a
 * DHCP client. Adapted from:
 *   - iLLD_TC4D7_lite_kit_ADS_ETH_Demo  (RMII / DP83825I / GETH0 port 0 HW init)
 *   - iLLD_TC489_COM_TRB_ADS_GETH_LWIP  (lwIP netif glue, RX task, link handling)
 */

#include "app_config.h"

#if APP_USE_ETHERNET

#include <string.h>
#include <stdio.h>

#include "Ifx_Types.h"
#include "Stm/Std/IfxStm.h"
#include "Clock/Std/IfxClock.h"
#include "Vmt/Std/IfxVmt.h"
#include "Pms/Std/IfxPmsEvr.h"
#include "Geth/Eth/IfxGeth_Eth.h"

#include "pdl/ifx_hsphy.h"
#include "pdl/ifx_geth.h"
#include "phy/dp83825i.h"

#include "FreeRTOS.h"
#include "task.h"

#include "lwip/tcpip.h"
#include "lwip/dhcp.h"
#include "lwip/timeouts.h"
#include "ethernetif.h"

#include "pin.h"

#include "app_config.h"

#include "eth.h"

/*******************************************************************************
 * Configuration
 ******************************************************************************/

/* GETH RX/TX DMA interrupt priority. Must be <= configMAX_API_CALL_INTERRUPT_PRIORITY
 * (31) because the ISR calls FreeRTOS "FromISR" APIs (vTaskNotifyGiveFromISR /
 * portYIELD_FROM_ISR); an ISR above that priority is not masked by FreeRTOS
 * critical sections and would corrupt the scheduler/task context. Must also
 * differ from the FreeRTOS tick (2) and context-switch (1) priorities.
 * Hardware-constructed vector table. */
#define ETH_GETH0_DMA_PRIO      20

#define ETH_LINK_POLL_MS        200

/* Buffer size multiple of 8 for 64-bit alignment. */
#define ETH_TX_BUFFER_SIZE      1528
#define ETH_RX_BUFFER_SIZE      1528

/*******************************************************************************
 * Globals
 ******************************************************************************/

static IfxGeth_Eth g_geth0;
static phy_t       g_phy0;

static struct netif    g_netif;
static TaskHandle_t    g_rx_task;
static volatile bool   g_link_up;

/* Diagnostics counters. */
static volatile uint32 g_rx_isr_count;   /* total GETH RX DMA interrupts */
static volatile uint32 g_rx_pkt_count;   /* frames handed to lwIP */

static const uint8 g_mac_address[] = { 0x00, 0x03, 0x19, 0x00, 0x00, 0x10 };

static const Ifx_GETH_MDIO_Pins g_mdio_pins =
{
    .mdc  = &BOARD_GETH0_P0_MDC,
    .mdio = &BOARD_GETH0_P0_MDIO,
};

static const IfxHsphy_Geth_RmiiPins g_rmii_pins =
{
    .rxd0   = &BOARD_GETH0_P0_RXD0,
    .rxd1   = &BOARD_GETH0_P0_RXD1,
    .crsDiv = &BOARD_GETH0_P0_CSRDV,
    .refClk = &BOARD_GETH0_P0_REFCLK,
    .txd0   = &BOARD_GETH0_P0_TXD0,
    .txd1   = &BOARD_GETH0_P0_TXD1,
    .txEn   = &BOARD_GETH0_P0_TXEN,
};

/* DMA descriptors and buffers - 64-bit aligned. */
static IFX_ALIGN(8) IfxGeth_TxDescr g_tx_desc[IFXGETH_MAX_TX_DESCRIPTORS];
static IFX_ALIGN(8) IfxGeth_RxDescr g_rx_desc[IFXGETH_MAX_RX_DESCRIPTORS];
static IFX_ALIGN(8) uint8 g_tx_buffer[IFXGETH_MAX_TX_DESCRIPTORS][ETH_TX_BUFFER_SIZE];
static IFX_ALIGN(8) uint8 g_rx_buffer[IFXGETH_MAX_RX_DESCRIPTORS][ETH_RX_BUFFER_SIZE];

static const ethernetif_t g_ethif =
{
    .handle           = &g_geth0,
    .phy              = &g_phy0,
    .macaddr          = g_mac_address,
    .low_level_output = geth_low_level_output,
    .low_level_input  = geth_low_level_input,
    .port_index       = IfxGeth_PortIndex_0,
    .tx_dma_channel   = IfxGeth_TxDmaChannel_0,
    .rx_dma_channel   = IfxGeth_RxDmaChannel_0,
};

/*******************************************************************************
 * MDIO helpers
 ******************************************************************************/

static uint16 mdio_read(uint8 phy_addr, uint8 dev_addr, uint16 reg_addr)
{
    return IfxGeth_Mdio_read(&MODULE_GETH0, IfxGeth_PortIndex_0, phy_addr, dev_addr, reg_addr);
}

static void mdio_write(uint8 phy_addr, uint8 dev_addr, uint16 reg_addr, uint16 reg_val)
{
    IfxGeth_Mdio_write(&MODULE_GETH0, IfxGeth_PortIndex_0, phy_addr, dev_addr, reg_addr, reg_val);
}

/*******************************************************************************
 * GETH hardware init (RMII, DP83825I, port 0)
 ******************************************************************************/

static void geth0_init(void)
{
    IfxGeth_enableModule(&MODULE_GETH0);

    IfxVmt_clearSram(IfxVmt_MbistSel_ethermacAxi);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermacDmi);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac0Gcl);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac1Gcl);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac0RxEven);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac0RxOdd);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac1RxEven);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac1RxOdd);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac0TxEven);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac0TxOdd);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac1TxEven);
    IfxVmt_clearSram(IfxVmt_MbistSel_ethermac1TxOdd);

    IfxHsphy_Geth_setupRmiiInputPins(&MODULE_HSPHY, IfxHsphy_EthIndex_0, &g_rmii_pins);

    IfxGeth_Eth_Config config;
    IfxGeth_Eth_initModuleConfig(&config, &MODULE_GETH0);

    config.port[0].mac.disableCrcCheck = FALSE;
    config.port[0].mtl.rxQueue[0].enable = TRUE;
    config.port[0].mtl.rxQueue[0].enableDynamicDmaChannelMap = TRUE;
    config.port[0].mtl.rxQueue[0].rxQueueSize = (4096 >> 8) - 1;
    config.port[0].mtl.txQueue[0].enable = TRUE;
    config.port[0].mtl.txQueue[0].txQueueSize = (4096 >> 8) - 1;
    memcpy(config.port[0].mac.macAddress, g_mac_address, 6);

    config.dma.addressAlignedBeatsEnabled = TRUE;
    config.dma.burstLength = IfxGeth_DmaBurstLength_16;
    config.dma.undefinedBurstLength = FALSE;
    memset(config.dma.burstLengthMultiplierEnable, FALSE, sizeof(boolean) * IFXGETH_NUM_DMA_CHANNELS);

    config.dma.txChannel[0].channelEnable = TRUE;
    config.dma.txChannel[0].maxBurstLength = IfxGeth_TxBurstLength_16;
    config.dma.txChannel[0].txDescrList = (IfxGeth_TxDescrList *)g_tx_desc;
    config.dma.txChannel[0].txBuffer1Size = ETH_TX_BUFFER_SIZE;
    config.dma.txChannel[0].txBuffer1StartAddress = (uint32 *)g_tx_buffer;
    config.dma.rxChannel[0].channelEnable = TRUE;
    config.dma.rxChannel[0].maxBurstLength = IfxGeth_RxBurstLength_16;
    config.dma.rxChannel[0].rxDescrList = (IfxGeth_RxDescrList *)g_rx_desc;
    config.dma.rxChannel[0].rxBuffer1Size = ETH_RX_BUFFER_SIZE;
    config.dma.rxChannel[0].rxBuffer1StartAddress = (uint32 *)g_rx_buffer;

    config.dma.rxInterrupt[IfxGeth_DmaChannel_0].priority = ETH_GETH0_DMA_PRIO;
    config.dma.txInterrupt[IfxGeth_DmaChannel_0].priority = ETH_GETH0_DMA_PRIO;

    config.bridge.mode = IfxGeth_BridgePortMode_singlePort0;

    IfxGeth_Eth_initModule(&g_geth0, &config);

    uint32 geth_clk_rate = IfxClock_getXGeth0Frequency();
    (void)IfxGeth_Mdio_init(&MODULE_GETH0, IfxGeth_PortIndex_0, NULL, geth_clk_rate);

    /* Accept all frames (no MAC filtering). */
    MODULE_GETH0.PORT[0].CORE.MAC_PACKET_FILTER.U = 0;

    IfxGeth_startRxDma(&MODULE_GETH0, IfxGeth_RxDmaChannel_0);
    IfxGeth_startTxDma(&MODULE_GETH0, IfxGeth_TxDmaChannel_0);

    IfxHsphy_Geth_setupRmiiOutputPins(&MODULE_HSPHY, &g_rmii_pins);
}

static bool phy_hw_init(void)
{
    /* Enable the PHY interface voltage rails. */
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddphphy0);
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddphy0);
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddphphy1);
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddphy1);
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddphphy2);
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddphy2);
    IfxPmsEvr_enableVoltageRail(&MODULE_PMS, IfxPmsEvr_PrimaryMonitorVoltageSource_vddhsif);

    HSPHY_Init();

    const Ifx_HSPHY_ETH_Bits hsphy_config =
    {
        .EPR    = HSPHY_ETH_EPR_RMII,
        .MDIOEN = TRUE,
        .MDIO   = BOARD_GETH0_P0_MDIO.inSelect,
    };
    HSPHY_ETH_Init(0, hsphy_config);

    IfxGeth_enableModule(&MODULE_GETH0);

    uint32 geth_clk_rate = IfxClock_getXGeth0Frequency();
    (void)IfxGeth_Mdio_init(&MODULE_GETH0, IfxGeth_PortIndex_0, &g_mdio_pins, geth_clk_rate);

    /* Bounded PHY presence probe. dp83825i_init() spins forever if the PHY does
     * not answer on MDIO, so verify it responds first and bail out with a clear
     * message instead of hanging the whole bring-up. */
    uint16 id1 = 0, id2 = 0;
    bool   phy_present = false;
    for (int i = 0; i < 50; i++)
    {
        id1 = mdio_read(BOARD_GETH0_P0_PHYADR, 0, PHY_MII_PHYID1R);
        id2 = mdio_read(BOARD_GETH0_P0_PHYADR, 0, PHY_MII_PHYID2R);
        if (id1 != 0x0000 && id1 != 0xFFFF)
        {
            phy_present = true;
            break;
        }
        vTaskDelay(pdMS_TO_TICKS(10));
    }
    uint16 bmsr = mdio_read(BOARD_GETH0_P0_PHYADR, 0, PHY_MII_BMSR);
    printf("[eth] PHY@%u ID=%04X%04X BMSR=%04X %s\r\n",
           (unsigned)BOARD_GETH0_P0_PHYADR, id1, id2, bmsr,
           phy_present ? "(present)" : "(NOT RESPONDING)");

    if (!phy_present)
    {
        printf("[eth] ERROR: PHY not on MDIO - check HSPHY MDIO routing / PHY addr / rails.\r\n");
        return false;
    }

    if (dp83825i_init(&g_phy0, BOARD_GETH0_P0_PHYADR, mdio_read, mdio_write, 0) != 0)
    {
        printf("[eth] ERROR: dp83825i_init failed (unexpected PHY id).\r\n");
        return false;
    }
    dp83825i_cfg_link(&g_phy0, LINK_FULL_100BASE_T);
    printf("[eth] PHY init OK, auto-negotiation started.\r\n");
    return true;
}

/*******************************************************************************
 * lwIP RX task and link monitor
 ******************************************************************************/

static void netif_rx_task(void *arg)
{
    struct netif *netif = (struct netif *)arg;
    ethernetif_t *ethif = (ethernetif_t *)netif->state;

    for (;;)
    {
        ulTaskNotifyTake(pdFALSE, portMAX_DELAY);

        struct pbuf *p = ethif->low_level_input(netif);
        if (p != NULL)
        {
            g_rx_pkt_count++;
            if (netif->input(p, netif) != ERR_OK)
            {
                pbuf_free(p);
            }
        }
    }
}

static void link_monitor(void *arg)
{
    struct netif *netif = (struct netif *)arg;

    if (dp83825i_update_link(&g_phy0) == 0)
    {
        static int s_last_link = -1;
        int        now_link    = g_phy0.link_status.is_up ? 1 : 0;
        if (now_link != s_last_link)
        {
            s_last_link = now_link;
            printf("[eth] PHY link %s (speed=%d)\r\n",
                   now_link ? "UP" : "down", (int)g_phy0.link_status.speed);
        }

        if (g_phy0.link_status.is_up)
        {
            if (g_phy0.link_status.speed == LINK_FULL_100BASE_T ||
                g_phy0.link_status.speed == LINK_HALF_100BASE_T)
            {
                IfxGeth_setSpeed(&MODULE_GETH0, IfxGeth_PortIndex_0, IfxGeth_Speed_100M_MII);
            }
            IfxGeth_setDuplexMode(&MODULE_GETH0, IfxGeth_PortIndex_0,
                PHY_LINK_IS_FULL_DUPLEX(g_phy0.link_status.speed)
                    ? IfxGeth_DuplexMode_fullDuplex : IfxGeth_DuplexMode_halfDuplex);

            IfxGeth_startRx(&MODULE_GETH0, IfxGeth_PortIndex_0);
            IfxGeth_startTx(&MODULE_GETH0, IfxGeth_PortIndex_0);

            g_link_up = true;
            if (!netif_is_link_up(netif))
            {
                netif_set_link_up(netif);
            }
        }
        else
        {
            IfxGeth_stopRx(&MODULE_GETH0, IfxGeth_PortIndex_0);
            IfxGeth_stopTx(&MODULE_GETH0, IfxGeth_PortIndex_0);

            g_link_up = false;
            if (netif_is_link_up(netif))
            {
                netif_set_link_down(netif);
            }
        }
    }

    sys_timeout(ETH_LINK_POLL_MS, link_monitor, netif);
}
void netif_link_callback(struct netif *netif)
{
    if (netif_is_link_up(netif))
    {
#if APP_ETH_STATIC_IP
        ip4_addr_t ip, mask, gw;
        ip4addr_aton(APP_ETH_IP_ADDR, &ip);
        ip4addr_aton(APP_ETH_NETMASK, &mask);
        ip4addr_aton(APP_ETH_GATEWAY, &gw);
        netif_set_addr(netif, &ip, &mask, &gw);
        netif_set_up(netif);
        printf("[eth] netif link up -> static IP: %s\r\n", ip4addr_ntoa(netif_ip4_addr(netif)));
#else
        printf("[eth] netif link up -> starting DHCP discovery\r\n");
        netif_set_up(netif);
        dhcp_start(netif);
#endif
    }
    else
    {
        printf("[eth] netif link down\r\n");
        netif_set_down(netif);
    }
}

/* Called by lwIP (LWIP_NETIF_STATUS_CALLBACK) when the interface/IP changes. */
void netif_status_callback(struct netif *netif)
{
    if (dhcp_supplied_address(netif))
    {
        printf("[eth] DHCP IP: %s\r\n", ip4addr_ntoa(netif_ip4_addr(netif)));
    }
}

/*******************************************************************************
 * ISR
 ******************************************************************************/

IFX_INTERRUPT(eth_geth0_dma_isr, 0, ETH_GETH0_DMA_PRIO)
{
    uint32 status = IfxGeth_getDmaStatus(&MODULE_GETH0, IfxGeth_RxDmaChannel_0);
    IfxGeth_clearDmaStatus(&MODULE_GETH0, IfxGeth_RxDmaChannel_0, status);

    g_rx_isr_count++;

    if (status & IfxGeth_DmaStatus_RI)
    {
        BaseType_t higher = pdFALSE;
        vTaskNotifyGiveFromISR(g_rx_task, &higher);
        portYIELD_FROM_ISR(higher);
    }
}

/*******************************************************************************
 * Public API
 ******************************************************************************/

/* Arm the link poller. sys_timeout() is only safe from the tcpip thread, so
 * this runs via tcpip_callback(). */
static void eth_arm_link_monitor(void *arg)
{
    sys_timeout(ETH_LINK_POLL_MS, link_monitor, arg);
}

void eth_start(void)
{
    printf("[eth] bring-up starting...\r\n");

    /* PHY + GETH hardware. */
    if (!phy_hw_init())
    {
        printf("[eth] bring-up aborted (PHY init failed).\r\n");
        return;
    }

    /* lwIP core (spawns the tcpip thread - requires the scheduler running). */
    tcpip_init(NULL, NULL);

    /* Register the interface (sets netif->state) BEFORE creating the RX task.
     * The RX task runs at the highest priority and would otherwise preempt
     * immediately and latch an uninitialized netif->state into a callee-saved
     * register, then fault when a frame wakes it. */
    netif_add_noaddr(&g_netif, (void *)&g_ethif, ethernetif_init, tcpip_input);

    /* RX task must exist before GETH DMA interrupts start firing. */
    xTaskCreate(netif_rx_task, "eth_rx", configMINIMAL_STACK_SIZE * 10,
                &g_netif, configMAX_PRIORITIES - 1, &g_rx_task);

    geth0_init();
    printf("[eth] GETH init done; polling link (DHCP on link-up)...\r\n");

    /* Poll PHY link; DHCP starts from netif_link_callback on link-up. */
    tcpip_callback(eth_arm_link_monitor, &g_netif);
}

bool eth_is_ready(void)
{
#if APP_ETH_STATIC_IP
    return g_link_up && !ip4_addr_isany_val(*netif_ip4_addr(&g_netif));
#else
    return g_link_up && dhcp_supplied_address(&g_netif);
#endif
}

bool eth_link_is_up(void)
{
    return g_link_up;
}

void eth_debug_status(void)
{
    struct dhcp *d = netif_dhcp_data(&g_netif);
    printf("[eth] link=%d rx_isr=%lu rx_pkt=%lu dhcp_state=%d ip=%s\r\n",
           (int)g_link_up, (unsigned long)g_rx_isr_count, (unsigned long)g_rx_pkt_count,
           d ? (int)d->state : -1, ip4addr_ntoa(netif_ip4_addr(&g_netif)));
}

#endif /* APP_USE_ETHERNET */
