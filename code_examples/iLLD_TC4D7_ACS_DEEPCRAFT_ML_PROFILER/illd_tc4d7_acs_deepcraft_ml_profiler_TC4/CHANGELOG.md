## Changelog

V1.0.0 2026-08-27 Initial version: ACS port with TriCore&trade;/PPU subprojects, Ethernet/UART streaming, local self-test, inference on TriCore&trade; CPU0 or PPU
V1.0.1 2026-10-27 UART streaming made functional and the default transport: 16x oversampled ASCLIN0 receive timing, TX writes bounded to the FIFO size, inter-byte timeout with resynchronisation, link error counters, APP_UART_LINKTEST diagnostic, protocol.c now discards the payload of a rejected over-limit frame_count; streaming_probe.py gains linktest and retries, drops the bridge-flush pad/poke workarounds
