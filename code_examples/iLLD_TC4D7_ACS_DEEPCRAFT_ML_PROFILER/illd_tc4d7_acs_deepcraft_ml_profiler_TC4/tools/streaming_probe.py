#!/usr/bin/env python3
"""
streaming_probe.py - quick diagnostics for the AURIX DEEPCRAFT streaming firmware.

The firmware speaks the Imagimob/DEEPCRAFT streaming protocol (length-delimited
protobuf) over ASCLIN0 as a raw serial stream. It sends nothing until the host
asks, so this tool actively sends a BoardCapabilitiesRequest and reads the reply
to confirm the board is alive on a given port/baud - useful when the device does
not show up in DEEPCRAFT Studio. It can also run one inference (infer), a
throughput stress test (bench), and a raw link-integrity test (linktest) against
a firmware built with APP_UART_LINKTEST=1.

Requires: pyserial  ->  pip install pyserial

Examples:
    python streaming_probe.py list
    python streaming_probe.py probe --port COM7 --baud 3000000
    python streaming_probe.py scan                       # every port, default baud
    python streaming_probe.py scan --baud 3000000,921600,115200
    python streaming_probe.py infer --port COM7 --input random
    python streaming_probe.py bench --port COM7 --count 300
    python streaming_probe.py linktest --port COM7     # APP_UART_LINKTEST=1 firmware
"""

import argparse
import socket
import sys
import time

try:
    import serial
    from serial.tools import list_ports
except ImportError:
    sys.exit("pyserial is required. Install it with:  pip install pyserial")


DEFAULT_BAUD = 3000000
DEFAULT_TCP_PORT = 14325
# Pause before retrying a lost request: longer than the firmware's inter-byte
# timeout (APP_UART_RX_TIMEOUT_MS, 100 ms) so it has aborted and resynchronised.
RESYNC_PAUSE = 0.25


class TcpTransport:
    """Minimal pyserial-compatible wrapper over a TCP socket, so the existing
    varint/delimited read helpers and command flows work unchanged against the
    Ethernet (TCP) transport."""

    def __init__(self, host, port, timeout=0.05, write_timeout=2.0):
        self.sock = socket.create_connection((host, port), timeout=5.0)
        self.sock.setsockopt(socket.IPPROTO_TCP, socket.TCP_NODELAY, 1)
        self._timeout = timeout
        self.sock.settimeout(timeout)

    @property
    def timeout(self):
        return self._timeout

    @timeout.setter
    def timeout(self, value):
        self._timeout = value
        self.sock.settimeout(value)

    def read(self, size=1):
        try:
            return self.sock.recv(size)
        except (socket.timeout, TimeoutError):
            return b""
        except OSError:
            return b""

    def write(self, data):
        self.sock.sendall(data)
        return len(data)

    def flush(self):
        pass

    def reset_input_buffer(self):
        self.sock.setblocking(False)
        try:
            while self.sock.recv(65536):
                pass
        except (BlockingIOError, OSError):
            pass
        finally:
            self.sock.settimeout(self._timeout)

    def reset_output_buffer(self):
        pass

    def close(self):
        try:
            self.sock.close()
        except OSError:
            pass

    def __enter__(self):
        return self

    def __exit__(self, *exc):
        self.close()


def open_transport(args, read_timeout=0.05, write_timeout=2.0):
    """Open a TCP transport (--tcp HOST[:PORT]) or a serial port, per args."""
    tcp = getattr(args, "tcp", None)
    if tcp:
        host, sep, port = tcp.partition(":")
        return TcpTransport(host, int(port) if sep and port else DEFAULT_TCP_PORT,
                            timeout=read_timeout, write_timeout=write_timeout)
    if not getattr(args, "port", None):
        raise ValueError("either --port (serial) or --tcp HOST[:PORT] is required")
    return serial.Serial(args.port, args.baud, timeout=read_timeout,
                         write_timeout=write_timeout)


def transport_label(args):
    tcp = getattr(args, "tcp", None)
    return tcp if tcp else f"{args.port} @ {args.baud}"


# --------------------------------------------------------------------------- #
# Minimal protobuf helpers (varint + the tiny messages we need)
# --------------------------------------------------------------------------- #
def encode_varint(value: int) -> bytes:
    out = bytearray()
    while True:
        b = value & 0x7F
        value >>= 7
        if value:
            out.append(b | 0x80)
        else:
            out.append(b)
            return bytes(out)


def zigzag(value: int) -> int:
    return (value << 1) ^ (value >> 31) if value < 0 else (value << 1)


def build_capabilities_request(device: int = -1) -> bytes:
    """
    Request{ capabilities = BoardCapabilitiesRequest{ device } } sent length-delimited.

    field 1 (device, sint32, varint) in BoardCapabilitiesRequest
    field 1 (capabilities, message) in Request
    """
    cap = bytes([0x08]) + encode_varint(zigzag(device))          # device = <n>
    request = bytes([0x0A]) + encode_varint(len(cap)) + cap      # capabilities = {...}
    return encode_varint(len(request)) + request                 # PB_ENCODE_DELIMITED


def read_varint(ser, deadline) -> int | None:
    """Read a base-128 varint, honouring an absolute deadline. None on timeout."""
    shift = 0
    result = 0
    while True:
        if time.monotonic() > deadline:
            return None
        chunk = ser.read(1)
        if not chunk:
            continue
        b = chunk[0]
        result |= (b & 0x7F) << shift
        if not (b & 0x80):
            return result
        shift += 7
        if shift > 63:
            return None  # malformed


def read_delimited(ser, timeout: float) -> bytes | None:
    """Read one length-delimited protobuf message. None if nothing arrives."""
    deadline = time.monotonic() + timeout
    length = read_varint(ser, deadline)
    if length is None or length == 0 or length > 1_000_000:
        return None
    data = bytearray()
    while len(data) < length:
        if time.monotonic() > deadline:
            break
        data.extend(ser.read(length - len(data)))
    return bytes(data) if len(data) == length else None


def extract_strings(data: bytes, min_len: int = 3):
    """Pull printable ASCII runs out of the raw response (board/device names)."""
    runs = []
    cur = bytearray()
    for b in data:
        if 0x20 <= b < 0x7F:
            cur.append(b)
        else:
            if len(cur) >= min_len:
                runs.append(cur.decode("ascii", "replace"))
            cur.clear()
    if len(cur) >= min_len:
        runs.append(cur.decode("ascii", "replace"))
    return runs


# --------------------------------------------------------------------------- #
# Commands
# --------------------------------------------------------------------------- #
def cmd_list(_args) -> int:
    ports = list(list_ports.comports())
    if not ports:
        print("No serial ports found.")
        return 1
    print(f"{'PORT':<12}{'VID:PID':<12}{'DESCRIPTION'}")
    print("-" * 60)
    for p in sorted(ports, key=lambda x: x.device):
        vidpid = f"{p.vid:04X}:{p.pid:04X}" if p.vid is not None else "-"
        print(f"{p.device:<12}{vidpid:<12}{p.description}")
    return 0


def probe_port(port: str, baud: int, timeout: float) -> bool:
    try:
        with serial.Serial(port, baud, timeout=0.05, write_timeout=2.0) as ser:
            ser.reset_input_buffer()
            ser.reset_output_buffer()
            ser.write(build_capabilities_request(device=-1))
            ser.flush()
            resp = read_delimited(ser, timeout)
    except serial.SerialException as exc:
        print(f"  {port} @ {baud}: cannot open ({exc})")
        return False

    if resp is None:
        print(f"  {port} @ {baud}: no response")
        return False

    strings = extract_strings(resp)
    print(f"  {port} @ {baud}: RESPONSE {len(resp)} bytes -> device is alive")
    if strings:
        print(f"      strings: {', '.join(strings)}")
    print(f"      hex: {resp[:64].hex(' ')}{' ...' if len(resp) > 64 else ''}")
    return True


def cmd_probe(args) -> int:
    try:
        ser = open_transport(args, read_timeout=0.05)
    except (OSError, ValueError, serial.SerialException) as exc:
        print(f"  {transport_label(args)}: cannot open ({exc})")
        return 2
    with ser:
        ser.reset_input_buffer()
        ser.reset_output_buffer()
        ser.write(build_capabilities_request(device=-1))
        ser.flush()
        resp = read_delimited(ser, args.timeout)
    if resp is None:
        print(f"  {transport_label(args)}: no response")
        return 2
    strings = extract_strings(resp)
    print(f"  {transport_label(args)}: RESPONSE {len(resp)} bytes -> device is alive")
    if strings:
        print(f"      strings: {', '.join(strings)}")
    print(f"      hex: {resp[:64].hex(' ')}{' ...' if len(resp) > 64 else ''}")
    return 0


def cmd_scan(args) -> int:
    bauds = [int(b) for b in str(args.baud).split(",") if b]
    ports = [p.device for p in list_ports.comports()]
    if not ports:
        print("No serial ports found.")
        return 1
    print(f"Scanning {len(ports)} port(s) at baud {bauds} ...")
    found = False
    for port in sorted(ports):
        for baud in bauds:
            if probe_port(port, baud, args.timeout):
                found = True
                break  # this port answered; move on
    if not found:
        print("\nNo streaming device answered. Things to check:")
        print("  - Is the board flashed and running (not halted in the debugger)?")
        print("  - Is this the ASCLIN0/P14 virtual COM port of the kit?")
        print("  - Does the USB-UART bridge support the baud (try 921600 / 115200)?")
        print("  - DEEPCRAFT Studio must use the SAME baud the firmware runs at.")
    return 0 if found else 2


# --------------------------------------------------------------------------- #
# infer: discover the model from capabilities, then run one inference
# --------------------------------------------------------------------------- #
DIR_INPUT = 1
DIR_OUTPUT = 2
DEVTYPE_MODEL = 3

# protocol DataType -> little-endian struct format char
DT_STRUCT = {
    1: "B", 2: "b", 3: "H", 4: "h", 5: "I", 6: "i", 7: "f", 8: "d",
    9: "b", 10: "h", 11: "i", 12: "b", 13: "h", 14: "i",
}
DT_IS_FLOAT = {7, 8}


def uvarint(buf, i):
    shift = result = 0
    while True:
        b = buf[i]
        i += 1
        result |= (b & 0x7F) << shift
        if not (b & 0x80):
            return result, i
        shift += 7


def parse_fields(data):
    """Generic protobuf decode -> {field_number: [(kind, value), ...]}."""
    i = 0
    out = {}
    n = len(data)
    while i < n:
        key, i = uvarint(data, i)
        field, wt = key >> 3, key & 7
        if wt == 0:
            val, i = uvarint(data, i)
            out.setdefault(field, []).append(("varint", val))
        elif wt == 2:
            ln, i = uvarint(data, i)
            out.setdefault(field, []).append(("len", data[i:i + ln]))
            i += ln
        elif wt == 5:
            out.setdefault(field, []).append(("i32", data[i:i + 4]))
            i += 4
        elif wt == 1:
            out.setdefault(field, []).append(("i64", data[i:i + 8]))
            i += 8
        else:
            break
    return out


def _first_varint(fields, num, default=0):
    v = fields.get(num)
    return v[0][1] if v else default


def _first_len(fields, num):
    v = fields.get(num)
    return v[0][1] if v else b""


def _drain_raw(ser, secs):
    """Read raw bytes for up to `secs`, extending while data keeps arriving."""
    end = time.monotonic() + secs
    buf = bytearray()
    while time.monotonic() < end:
        b = ser.read(8192)
        if b:
            buf.extend(b)
            end = time.monotonic() + 0.3
    return bytes(buf)


def discover_model(cap_response: bytes):
    """From a Response(BoardCapabilitiesResponse), return the MODEL device info:
    device_id and its input/output streams (id, datatype, element count)."""
    resp = parse_fields(cap_response)
    cap = parse_fields(_first_len(resp, 1))       # Response.capabilities
    board = parse_fields(_first_len(cap, 1))      # BoardCapabilitiesResponse.board
    for dev in board.get(6, []):                  # Board.devices (repeated Device)
        dv = parse_fields(dev[1])
        if _first_varint(dv, 4) != DEVTYPE_MODEL:  # Device.type
            continue
        device_id = _first_varint(dv, 1)
        inputs, outputs = [], []
        for idx, st in enumerate(dv.get(6, [])):   # Device.streams (repeated StreamConfig)
            sf = parse_fields(st[1])
            direction = _first_varint(sf, 2)
            datatype = _first_varint(sf, 3)
            count = 1
            for dim in sf.get(4, []):              # StreamConfig.shape (repeated Dimension)
                count *= _first_varint(parse_fields(dim[1]), 2, 1)  # Dimension.size
            name = _first_len(sf, 1).decode("ascii", "replace")
            entry = {"id": idx, "datatype": datatype, "count": count, "name": name}
            (inputs if direction == DIR_INPUT else outputs).append(entry)
        return {"device_id": device_id, "inputs": inputs, "outputs": outputs}
    return None


# --- request builders (all length-delimited) ------------------------------- #
def _tag(field, wt):
    return encode_varint((field << 3) | wt)


def _vfield(field, value):
    return _tag(field, 0) + encode_varint(value)


def _lfield(field, payload):
    return _tag(field, 2) + encode_varint(len(payload)) + payload


def _delimited(msg):
    return encode_varint(len(msg)) + msg


def build_config(device):
    return _delimited(_lfield(2, _vfield(1, device)))            # Request.config


def build_start(device):
    return _delimited(_lfield(3, _vfield(1, device)))            # Request.start


def build_stop(device):
    return _delimited(_lfield(4, _vfield(1, zigzag(device))))    # Request.stop (sint32)


def build_datachunk(device, stream, frame_count, frame_number, payload):
    dc = (_vfield(1, device) + _vfield(2, stream) + _vfield(3, frame_count)
          + _vfield(4, frame_number) + _lfield(5, payload))
    return _delimited(_lfield(6, dc))                            # Request.data


def load_input(source, count, is_float):
    if source in ("zeros", "ones", "random"):
        if source == "zeros":
            vals = [0.0] * count
        elif source == "ones":
            vals = [1.0] * count
        else:
            import random
            vals = [random.random() for _ in range(count)]
    elif source.lower().endswith(".npy"):
        import numpy as np
        vals = np.load(source).astype("float64").flatten().tolist()
    else:
        import re
        with open(source, "r", encoding="utf-8") as fh:
            vals = [float(x) for x in re.split(r"[,\s]+", fh.read().strip()) if x]
    if len(vals) != count:
        raise ValueError(f"input has {len(vals)} values, model expects {count}")
    return vals if is_float else [int(round(v)) for v in vals]


def cmd_infer(args) -> int:
    try:
        ser = open_transport(args, read_timeout=0.05, write_timeout=2.0)
    except (OSError, ValueError, serial.SerialException) as exc:
        print(f"Cannot open {transport_label(args)}: {exc}")
        return 2

    with ser:
        ser.reset_input_buffer()
        ser.reset_output_buffer()

        # 1. Discover the model device and its I/O from the board capabilities.
        ser.write(build_capabilities_request(device=-1))
        ser.flush()
        cap = read_delimited(ser, args.timeout)
        if cap is None:
            print("No capabilities response; is the device running at this baud?")
            return 2
        model = discover_model(cap)
        if not model or not model["inputs"] or not model["outputs"]:
            print("No MODEL device with input+output streams found.")
            return 2

        dev = model["device_id"]
        in_s = model["inputs"][0]
        out_s = model["outputs"][0]
        in_char = DT_STRUCT.get(in_s["datatype"])
        out_char = DT_STRUCT.get(out_s["datatype"])
        if in_char is None or out_char is None:
            print(f"Unsupported datatype (in={in_s['datatype']}, out={out_s['datatype']}).")
            return 2
        print(f"Model device {dev}: input '{in_s['name']}' x{in_s['count']} "
              f"(stream {in_s['id']}), output '{out_s['name']}' x{out_s['count']} "
              f"(stream {out_s['id']})")

        # 2. Build the input payload.
        try:
            values = load_input(args.input, in_s["count"], in_s["datatype"] in DT_IS_FLOAT)
        except Exception as exc:  # noqa: BLE001 - report any input problem
            print(f"Input error: {exc}")
            return 2
        import struct
        payload = struct.pack("<" + in_char * in_s["count"], *values)

        # 3. Configure + start.
        ser.write(build_config(dev))
        ser.flush()
        _drain_raw(ser, 0.4)                        # consume DeviceConfigurationResponse
        ser.write(build_start(dev))
        ser.flush()
        time.sleep(0.1)
        ser.reset_input_buffer()

        # 4. Send one input window and collect the output. If a request is
        #    damaged on the wire the firmware aborts it after its inter-byte
        #    timeout (APP_UART_RX_TIMEOUT_MS) and resynchronises once the line is
        #    idle, so a retry after a short pause recovers the session.
        pad = 0 if getattr(args, "tcp", None) else args.pad
        chunk = build_datachunk(dev, in_s["id"], 1, 0, payload) + b"\x00" * pad
        result = None
        leftover = b""
        for attempt in range(args.retries + 1):
            if attempt:
                print(f"No output; retrying ({attempt}/{args.retries}) after resync pause...")
                time.sleep(RESYNC_PAUSE)
                ser.reset_input_buffer()
                leftover = b""
            ser.write(chunk)
            ser.flush()
            result, leftover = _read_model_output(ser, dev, args.timeout, leftover)
            if result is not None:
                break

        # 5. Stop the device.
        ser.write(build_stop(dev))
        ser.flush()

        if result is None:
            print("No output received.")
            return 2

        outs = list(struct.unpack("<" + out_char * out_s["count"], result[:out_s["count"] * struct.calcsize(out_char)]))
        print(f"\nOutput ({out_s['count']} values):")
        for i, v in enumerate(outs):
            print(f"  [{i:2}] {v}")
        if out_s["datatype"] in DT_IS_FLOAT:
            argmax = max(range(len(outs)), key=lambda i: outs[i])
            print(f"\nargmax = {argmax} (value {outs[argmax]})")
    return 0


def _read_model_output(ser, dev, timeout, prefix=b""):
    """Read/accumulate bytes until a Response.data (DataChunk) for `dev` decodes.
    Starts from any `prefix` left over from a previous read.
    Returns (payload_bytes, leftover_after) or (None, accumulated) on timeout."""
    buf = bytearray(prefix)
    deadline = time.perf_counter() + timeout
    while True:
        p = 0
        while p < len(buf):
            try:
                mlen, j = uvarint(buf, p)
            except IndexError:
                break
            if mlen == 0:
                p = j
                continue
            if j + mlen > len(buf):
                break
            f = parse_fields(buf[j:j + mlen])
            p = j + mlen
            if 4 in f:
                dc = parse_fields(f[4][0][1])
                if _first_varint(dc, 1) == dev:
                    return _first_len(dc, 5), bytes(buf[p:])
        if p:
            del buf[:p]
        if time.perf_counter() >= deadline:
            return None, bytes(buf)
        b = ser.read(4096)
        if b:
            buf.extend(b)


def cmd_bench(args) -> int:
    """Stress test: raw link write speed and inference round-trip throughput."""
    import struct
    try:
        ser = open_transport(args, read_timeout=0.05, write_timeout=5.0)
    except (OSError, ValueError, serial.SerialException) as exc:
        print(f"Cannot open {transport_label(args)}: {exc}")
        return 2
    # The optional zero pad is a serial-only diagnostic; over TCP it would be
    # parsed as bogus requests.
    pad = 0 if getattr(args, "tcp", None) else args.pad

    with ser:
        ser.reset_input_buffer()
        ser.reset_output_buffer()

        ser.write(build_capabilities_request(-1))
        ser.flush()
        cap = read_delimited(ser, 1.5)
        if cap is None:
            print("No capabilities response; is the device running at this baud?")
            return 2
        model = discover_model(cap)
        if not model or not model["inputs"] or not model["outputs"]:
            print("No MODEL device with input+output streams found.")
            return 2
        dev = model["device_id"]
        in_s = model["inputs"][0]
        out_s = model["outputs"][0]
        in_char = DT_STRUCT.get(in_s["datatype"])
        in_bytes = in_s["count"] * struct.calcsize(in_char)
        out_bytes = out_s["count"] * struct.calcsize(DT_STRUCT.get(out_s["datatype"]))

        # 1. Raw host->device link throughput (zero-length requests, no replies).
        #    This is a DAS-bridge micro-benchmark: over TCP a blob of zeros would
        #    be parsed as bogus requests and drop the connection, and the measured
        #    rate would just be the local socket buffer, so skip it over TCP.
        if not getattr(args, "tcp", None):
            blob = b"\x00" * args.blob
            t0 = time.perf_counter()
            ser.write(blob)
            ser.flush()
            t1 = time.perf_counter()
            raw_bps = args.blob / (t1 - t0) if t1 > t0 else 0
            print(f"Link write (host->device): {args.blob} bytes in {(t1 - t0) * 1e3:.1f} ms "
                  f"=> {raw_bps / 1e6:.2f} MB/s ({raw_bps * 10 / 1e6:.2f} Mbit/s incl. framing)")
            time.sleep(0.2)
            ser.reset_input_buffer()

        # 2. Inference throughput (sequential request/response). The firmware
        #    processes one inference at a time (single input slot), so requests
        #    are sent one at a time.
        payload = struct.pack("<" + in_char * in_s["count"], *([0.0] * in_s["count"]))
        chunk = build_datachunk(dev, in_s["id"], 1, 0, payload) + b"\x00" * pad

        ser.write(build_config(dev)); ser.flush(); _drain_raw(ser, 0.4)
        ser.write(build_start(dev)); ser.flush(); time.sleep(0.1)
        ser.reset_input_buffer()

        n = args.count
        errors = 0
        retries = 0
        lats = []
        leftover = b""
        t_start = time.perf_counter()
        for _ in range(n):
            ta = time.perf_counter()
            out = None
            for attempt in range(args.retries + 1):
                if attempt:
                    # Lost/damaged request or reply: wait out the firmware's
                    # inter-byte timeout so it resynchronises, then resend.
                    retries += 1
                    time.sleep(RESYNC_PAUSE)
                    ser.reset_input_buffer()
                    leftover = b""
                ser.write(chunk)
                ser.flush()
                out, leftover = _read_model_output(ser, dev, args.timeout, leftover)
                if out is not None:
                    break
            tb = time.perf_counter()
            if out is None:
                errors += 1
                leftover = b""
            else:
                lats.append(tb - ta)
        t_total = time.perf_counter() - t_start

        ser.write(build_stop(dev)); ser.flush()

        ok = len(lats)
        print(f"\nInference (sequential): {ok}/{n} ok, {errors} failed, {retries} retry(ies)")
        if ok:
            lats.sort()
            med = lats[ok // 2]
            payload_per = in_bytes + out_bytes
            print(f"  latency min/median/max = {lats[0]*1e3:.1f} / {med*1e3:.1f} / "
                  f"{lats[-1]*1e3:.1f} ms")
            print(f"  rate               = {ok / t_total:.1f} inferences/s "
                  f"({1.0/med:.1f}/s at median latency)")
            print(f"  payload throughput = {payload_per / med / 1e3:.1f} KB/s "
                  f"(in {in_bytes} + out {out_bytes} B per inference)")
            print(f"  input up-link      = {in_bytes / med / 1e3:.1f} KB/s")
    return 0 if errors == 0 else 2


def _read_exact(ser, n, timeout):
    """Read exactly n bytes or return what arrived before the timeout."""
    deadline = time.monotonic() + timeout
    buf = bytearray()
    while len(buf) < n and time.monotonic() < deadline:
        buf.extend(ser.read(n - len(buf)))
    return bytes(buf)


def write_paced(ser, data, chunk=0, gap=0.0):
    """Write data in chunks of `chunk` bytes with `gap` seconds between them
    (chunk=0: one write). Pacing keeps bursts within what a USB-UART bridge
    without flow control can forward."""
    if not chunk or chunk >= len(data):
        ser.write(data)
    else:
        for i in range(0, len(data), chunk):
            ser.write(data[i:i + chunk])
            ser.flush()
            if gap:
                time.sleep(gap)
    ser.flush()


# --------------------------------------------------------------------------- #
# linktest: raw link integrity against an APP_UART_LINKTEST firmware build
# --------------------------------------------------------------------------- #
LINKTEST_HDR = 30


LT_ECHO, LT_BAUD, LT_INFO = 0x01, 0x02, 0x04


def _lt_frame(ser, flags, payload, timeout, pad=0, chunk=0, gap=0.0):
    """Send one link-test frame; return (status, got, csum, skipped, counters,
    data) or None if no response header arrived."""
    import struct
    n = len(payload)
    write_paced(ser, bytes([0xA5, flags, n & 0xFF, n >> 8]) + payload + b"\x00" * pad, chunk, gap)
    deadline = time.monotonic() + timeout
    while time.monotonic() < deadline:
        if ser.read(1) == b"\x5a":
            hdr = b"\x5a" + _read_exact(ser, LINKTEST_HDR - 1, timeout)
            if len(hdr) != LINKTEST_HDR:
                return None
            status, got, csum, skp, fe, pe, hwo, swo = struct.unpack("<BHIIIIII", hdr[1:28])
            data = _read_exact(ser, got, timeout) if flags & (LT_ECHO | LT_INFO) else b""
            return status, got, csum, skp, (fe, pe, hwo, swo), data
    return None


def cmd_linktest(args) -> int:
    """Measure byte loss/corruption per direction. Needs firmware built with
    APP_UART_LINKTEST=1 (framed echo/checksum loop instead of the protocol).
    --bauds switches the firmware and the host to each rate in turn (the
    firmware starts at --baud, i.e. APP_STREAM_UART_BAUDRATE)."""
    import os
    import struct
    try:
        ser = serial.Serial(args.port, args.baud, timeout=0.02, write_timeout=10.0,
                            stopbits=serial.STOPBITS_TWO if args.stopbits == 2 else serial.STOPBITS_ONE)
    except serial.SerialException as exc:
        print(f"Cannot open {args.port}: {exc}")
        return 2
    sizes = [int(s) for s in str(args.sizes).split(",") if s]
    bauds = [int(b) for b in str(args.bauds).split(",") if b] if args.bauds else [args.baud]
    flags = 0 if args.no_echo else LT_ECHO
    total_bad = 0
    with ser:
        ser.reset_input_buffer()
        for baud in bauds:
            if baud != ser.baudrate:
                r = _lt_frame(ser, LT_BAUD, struct.pack("<I", baud), args.timeout)
                if r is None or r[0] != 0:
                    print(f"Could not switch the firmware to {baud} baud (reply {r})")
                    return 2
                time.sleep(0.05)
                ser.baudrate = baud
                time.sleep(0.05)
                ser.reset_input_buffer()
            info = _lt_frame(ser, LT_INFO, b"", args.timeout)
            if info and len(info[5]) == 16:
                bitcon, brg, framecon, fa = struct.unpack("<IIII", info[5])
                presc = (bitcon & 0xFFF) + 1
                ovs = ((bitcon >> 16) & 0xF) + 1
                num, den = (brg >> 16) & 0xFFF, brg & 0xFFF
                actual = fa / presc * num / den / ovs if den and ovs else 0
                print(f"\n@ {baud}: fA={fa / 1e6:.3f} MHz presc={presc} num/den={num}/{den} ovs={ovs} "
                      f"smp={(bitcon >> 24) & 0xF} med={(bitcon >> 31) & 1} -> actual {actual:.0f} baud "
                      f"({(actual / baud - 1) * 100:+.3f} %)")
            else:
                print(f"\n@ {baud}: no info reply")
            print(f"stopbits={args.stopbits} echo={'off' if args.no_echo else 'on'} chunk={args.chunk} "
                  f"gap={args.gap * 1e3:.1f} ms pad={args.pad}, {args.count} frame(s) per size")
            print(f"{'SIZE':>6} {'OK':>5} {'NORSP':>6} {'H2D_LOST':>9} {'H2D_CORR':>9} {'D2H_BAD':>8} "
                  f"{'SKIPPED':>8} {'FE/PE/HWO/SWO':>16} {'KB/s':>8}")
            for size in sizes:
                ok = norsp = h2d_lost = h2d_corr = d2h_bad = skipped = 0
                c0 = info[4] if info else (0, 0, 0, 0)
                counters = c0
                moved = 0
                t0 = time.perf_counter()
                for _ in range(args.count):
                    payload = os.urandom(size)
                    r = _lt_frame(ser, flags, payload, args.timeout, args.pad, args.chunk, args.gap)
                    if r is None:
                        norsp += 1
                        time.sleep(0.3)               # let the firmware time out and resync
                        ser.reset_input_buffer()
                        continue
                    status, got, csum, skp, counters, echo = r
                    skipped += skp
                    if status != 0 or got != size:
                        h2d_lost += 1
                        continue
                    if csum != (sum(payload) & 0xFFFFFFFF):
                        h2d_corr += 1
                        continue
                    if flags and echo != payload:
                        d2h_bad += 1
                        continue
                    ok += 1
                    moved += size * (2 if flags else 1)
                dt = time.perf_counter() - t0
                total_bad += args.count - ok
                delta = "/".join(str(c - b) for c, b in zip(counters, c0))
                print(f"{size:>6} {ok:>5} {norsp:>6} {h2d_lost:>9} {h2d_corr:>9} {d2h_bad:>8} {skipped:>8} "
                      f"{delta:>16} {moved / dt / 1e3:>8.1f}")
        if ser.baudrate != args.baud:            # leave the firmware at its build-time rate
            _lt_frame(ser, LT_BAUD, struct.pack("<I", args.baud), args.timeout)
    return 0 if total_bad == 0 else 2

def cmd_monitor(args) -> int:
    """Dump raw bytes arriving on a port. Handy to confirm the port/bridge with a
    firmware that prints unsolicited output (e.g. the stock printf example)."""
    try:
        ser = open_transport(args, read_timeout=0.2)
    except (OSError, ValueError, serial.SerialException) as exc:
        print(f"Cannot open {transport_label(args)}: {exc}")
        return 2
    print(f"Listening on {transport_label(args)} (Ctrl+C to stop)...")
    total = 0
    try:
        while True:
            data = ser.read(256)
            if data:
                total += len(data)
                text = "".join(chr(b) if 0x20 <= b < 0x7F or b in (9, 10, 13) else "." for b in data)
                sys.stdout.write(text)
                sys.stdout.flush()
    except KeyboardInterrupt:
        print(f"\n[stopped; {total} bytes received]")
    finally:
        ser.close()
    return 0


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__,
                                     formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = parser.add_subparsers(dest="command", required=True)

    sub.add_parser("list", help="list available serial ports").set_defaults(func=cmd_list)

    p_probe = sub.add_parser("probe", help="probe one port for the streaming device")
    p_probe.add_argument("--port", help="serial port, e.g. COM7 or /dev/ttyUSB0")
    p_probe.add_argument("--tcp", help="connect over TCP instead: HOST[:PORT] (default port 14325)")
    p_probe.add_argument("--baud", type=int, default=DEFAULT_BAUD, help=f"baud rate (default {DEFAULT_BAUD})")
    p_probe.add_argument("--timeout", type=float, default=1.0, help="response timeout in seconds")
    p_probe.set_defaults(func=cmd_probe)

    p_scan = sub.add_parser("scan", help="probe every serial port")
    p_scan.add_argument("--baud", default=str(DEFAULT_BAUD),
                        help="baud rate(s), comma-separated (default %(default)s)")
    p_scan.add_argument("--timeout", type=float, default=1.0, help="response timeout in seconds")
    p_scan.set_defaults(func=cmd_scan)

    p_infer = sub.add_parser("infer", help="configure+start the model, send one input window, print outputs")
    p_infer.add_argument("--port", help="serial port, e.g. COM7 or /dev/ttyUSB0")
    p_infer.add_argument("--tcp", help="connect over TCP instead: HOST[:PORT] (default port 14325)")
    p_infer.add_argument("--baud", type=int, default=DEFAULT_BAUD, help=f"baud rate (default {DEFAULT_BAUD})")
    p_infer.add_argument("--input", default="zeros",
                         help="'zeros' | 'ones' | 'random' | path to .npy or .csv/txt of numbers")
    p_infer.add_argument("--timeout", type=float, default=2.0, help="per-message timeout in seconds")
    p_infer.add_argument("--retries", type=int, default=2, help="resends of the input after a timeout")
    p_infer.add_argument("--pad", type=int, default=0, help="zero bytes appended to the input (serial-only diagnostic)")
    p_infer.set_defaults(func=cmd_infer)

    p_bench = sub.add_parser("bench", help="stress test link + inference throughput")
    p_bench.add_argument("--port", help="serial port, e.g. COM7 or /dev/ttyUSB0")
    p_bench.add_argument("--tcp", help="connect over TCP instead: HOST[:PORT] (default port 14325)")
    p_bench.add_argument("--baud", type=int, default=DEFAULT_BAUD, help=f"baud rate (default {DEFAULT_BAUD})")
    p_bench.add_argument("--count", type=int, default=50, help="number of inferences to run")
    p_bench.add_argument("--blob", type=int, default=262144, help="bytes for the raw link-speed test")
    p_bench.add_argument("--pad", type=int, default=0, help="zero bytes appended to each input (serial-only diagnostic)")
    p_bench.add_argument("--retries", type=int, default=2, help="resends per inference after a timeout")
    p_bench.add_argument("--timeout", type=float, default=2.0, help="per-inference output timeout in seconds")
    p_bench.set_defaults(func=cmd_bench)

    p_lt = sub.add_parser("linktest", help="raw UART integrity test (firmware built with APP_UART_LINKTEST=1)")
    p_lt.add_argument("--port", required=True, help="serial port, e.g. COM7 or /dev/ttyUSB0")
    p_lt.add_argument("--baud", type=int, default=DEFAULT_BAUD, help=f"baud rate (default {DEFAULT_BAUD})")
    p_lt.add_argument("--bauds", help="switch firmware+host through these rates, comma-separated")
    p_lt.add_argument("--stopbits", type=int, choices=(1, 2), default=1, help="host stop bits (default 1)")
    p_lt.add_argument("--sizes", default="16,64,256,1024,4096,8192", help="payload sizes, comma-separated")
    p_lt.add_argument("--count", type=int, default=20, help="frames per size")
    p_lt.add_argument("--no-echo", action="store_true", help="check host->device only (no payload echo)")
    p_lt.add_argument("--chunk", type=int, default=0, help="write in chunks of N bytes (0 = one write)")
    p_lt.add_argument("--gap", type=float, default=0.0, help="seconds between chunks")
    p_lt.add_argument("--pad", type=int, default=0, help="zero bytes appended after each frame")
    p_lt.add_argument("--timeout", type=float, default=2.0, help="response timeout in seconds")
    p_lt.set_defaults(func=cmd_linktest)

    p_mon = sub.add_parser("monitor", help="dump raw bytes received on a port")
    p_mon.add_argument("--port", help="serial port, e.g. COM7 or /dev/ttyUSB0")
    p_mon.add_argument("--tcp", help="connect over TCP instead: HOST[:PORT] (default port 14325)")
    p_mon.add_argument("--baud", type=int, default=DEFAULT_BAUD, help=f"baud rate (default {DEFAULT_BAUD})")
    p_mon.set_defaults(func=cmd_monitor)

    args = parser.parse_args()
    return args.func(args)


if __name__ == "__main__":
    sys.exit(main())
