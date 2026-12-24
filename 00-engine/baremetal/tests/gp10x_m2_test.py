#!/usr/bin/env python3
"""Host-side unit test for drivers/nvidia_gp10x M2 HOST/PFIFO/pushbuffer layer.

Reuses build/gp10x/libgp10x_m1.so built by gp10x_m1_test.py (builds it if absent).
Verifies instance block (RAMFC/PDB), CCSR bind, runlist commit handshake, GPFIFO
ring wrap + USERD GPPut, and exact Pascal 0xC0C0 / 0xC0B5 pushbuffer encodings.
"""
import ctypes
import mmap
import struct
import subprocess
import sys
import threading
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent.parent
OUT = HERE / "build" / "gp10x"
SO = OUT / "libgp10x_m1.so"


def nvm_hdr(subc: int, mthd: int, cnt: int) -> int:
    return (2 << 28) | (cnt << 16) | (subc << 13) | (mthd >> 2)


def main() -> int:
    subprocess.check_call([sys.executable, str(HERE / "tests" / "gp10x_m1_test.py")],
                          stdout=subprocess.DEVNULL)
    lib = ctypes.CDLL(str(SO))

    lib.gp10x_host_build_inst.argtypes = [
        ctypes.c_void_p, ctypes.c_uint64, ctypes.c_uint64,
        ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint64,
    ]
    lib.gp10x_host_build_inst.restype = ctypes.c_int
    lib.gp10x_ch_bind.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint64, ctypes.c_uint32]
    lib.gp10x_ch_bind.restype = None
    lib.gp10x_runlist_commit.argtypes = [
        ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint64,
        ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32,
    ]
    lib.gp10x_runlist_commit.restype = ctypes.c_int
    lib.gp10x_gpfifo_push.argtypes = [
        ctypes.c_void_p, ctypes.c_void_p, ctypes.c_void_p,
        ctypes.c_uint32, ctypes.c_uint64, ctypes.c_uint32,
    ]
    lib.gp10x_gpfifo_push.restype = ctypes.c_uint32
    lib.gp10x_pb_emit_init_compute.argtypes = [ctypes.c_void_p, ctypes.c_uint64, ctypes.c_uint64, ctypes.c_uint32]
    lib.gp10x_pb_emit_init_compute.restype = ctypes.c_uint32
    lib.gp10x_pb_emit_send_qmd.argtypes = [ctypes.c_void_p, ctypes.c_uint64, ctypes.c_uint64, ctypes.c_uint32]
    lib.gp10x_pb_emit_send_qmd.restype = ctypes.c_uint32
    lib.gp10x_pb_emit_ce_copy.argtypes = [
        ctypes.c_void_p, ctypes.c_uint64, ctypes.c_uint64,
        ctypes.c_uint32, ctypes.c_uint64, ctypes.c_uint32,
    ]
    lib.gp10x_pb_emit_ce_copy.restype = ctypes.c_uint32

    # 1. Instance block (4 KiB RAMIN)
    inst = ctypes.create_string_buffer(b"\xAA" * 4096, 4096)
    rc = lib.gp10x_host_build_inst(inst, 0x0010_0000, 0x0002_0000_1000, 10, 0, 0x00FF_FFFF_FFFF)
    assert rc == 0
    assert struct.unpack_from("<I", inst.raw, 0x0010)[0] == 0x0000_FACE
    assert struct.unpack_from("<I", inst.raw, 0x0048)[0] == 0x0000_1000
    assert struct.unpack_from("<I", inst.raw, 0x004C)[0] == ((10 << 16) | 0x02)
    assert struct.unpack_from("<I", inst.raw, 0x0084)[0] == 0x2000_0000
    assert struct.unpack_from("<I", inst.raw, 0x009C)[0] == 0x0000_0100
    assert struct.unpack_from("<I", inst.raw, 0x00FC)[0] == 0x1C00_0000
    assert struct.unpack_from("<I", inst.raw, 0x0200)[0] == (0x0010_0000 | 0xC04)
    assert struct.unpack_from("<I", inst.raw, 0x0204)[0] == 0
    assert struct.unpack_from("<Q", inst.raw, 0x0208)[0] == 0x00FF_FFFF_FFFF
    assert struct.unpack_from("<I", inst.raw, 0x0000)[0] == 0  # zeroed
    # Bad alignment rejected
    assert lib.gp10x_host_build_inst(inst, 0x0010_0100, 0x1000, 10, 0, 0xFFFF) == -1
    print("PASS host_build_inst (PDB, VA limit, GP base/log2, align check)")

    # 2. CCSR channel bind + runlist commit (timeout + async clear)
    bar0 = mmap.mmap(-1, 16 << 20)
    bar0_ptr = ctypes.addressof(ctypes.c_char.from_buffer(bar0))
    rd32 = lambda off: struct.unpack_from("<I", bar0, off)[0]
    wr32 = lambda off, v: struct.pack_into("<I", bar0, off, v)

    lib.gp10x_ch_bind(bar0_ptr, 3, 0x0020_0000, 1)
    assert rd32(0x800000 + 3 * 8) == ((1 << 28) | 0x200)
    lib.gp10x_ch_bind(bar0_ptr, 3, 0x0020_0000, 0)
    assert rd32(0x800000 + 3 * 8) == 0x200
    print("PASS ch_bind (CCSR enable/disable)")

    # Timeout while PENDING bit stays set
    wr32(0x002284 + 1 * 8, 1 << 20)
    assert lib.gp10x_runlist_commit(bar0_ptr, 1, 0x0030_0000, 0, 2, 200) == -1
    assert rd32(0x002270) == 0x300
    assert rd32(0x002274) == ((1 << 20) | 2)
    # Async hardware clears PENDING
    stop = threading.Event()
    def clear_pending():
        time.sleep(0.0005)
        wr32(0x002284 + 1 * 8, 0)
    t = threading.Thread(target=clear_pending, daemon=True)
    t.start()
    assert lib.gp10x_runlist_commit(bar0_ptr, 1, 0x0030_0000, 2, 4, 20_000_000) == 0
    t.join(timeout=1)
    assert rd32(0x002270) == ((2 << 28) | 0x300)
    assert rd32(0x002274) == ((1 << 20) | 4)
    print("PASS runlist_commit (RUNLIST_BASE/SUBMIT, timeout + async clear)")
    bar0.close()

    # 3. GPFIFO ring wrap + USERD GPPut
    gpfifo = ctypes.create_string_buffer(4 * 8)
    userd = ctypes.create_string_buffer(256)
    put = ctypes.c_uint32(3)
    new_put = lib.gp10x_gpfifo_push(gpfifo, userd, ctypes.byref(put), 3, 0x0001_0004_0000, 22)
    assert new_put == 0 and put.value == 0
    w0, w1 = struct.unpack_from("<II", gpfifo.raw, 3 * 8)
    assert w0 == 0x0004_0000
    assert w1 == ((22 << 10) | 0x01)
    assert struct.unpack_from("<I", userd.raw, 0x8C)[0] == 0
    print("PASS gpfifo_push (entry encoding, wrap, USERD GPPut)")

    # 4. Pushbuffer builders vs verified sm61/dense/nvrm_consts.inc encodings
    pb = (ctypes.c_uint32 * 64)()
    n = lib.gp10x_pb_emit_init_compute(pb, 0x1_2000_0000, 0x2_3000_0000, 0x40000)
    assert n == 22
    assert list(pb[:n]) == [
        nvm_hdr(1, 0x0000, 1), 0xC0C0,
        nvm_hdr(1, 0x0790, 2), 0x2, 0x3000_0000,
        nvm_hdr(1, 0x02E4, 3), 0x2, 0x3000_0000, 0x40000,
        nvm_hdr(1, 0x02F0, 3), 0x2, 0x3000_0000, 0x40000,
        nvm_hdr(1, 0x077C, 1), 0xFF00_0000,
        nvm_hdr(1, 0x0214, 1), 0xFE00_0000,
        nvm_hdr(1, 0x1608, 2), 0x1, 0x2000_0000,
        nvm_hdr(4, 0x0000, 1), 0xC0B5,
    ]
    n = lib.gp10x_pb_emit_send_qmd(pb, 0x1_4000_0100, 0x1_5000_0200, 42)
    assert n == 11
    assert list(pb[:n]) == [
        nvm_hdr(1, 0x1698, 1), 0x1011,
        nvm_hdr(1, 0x02B4, 1), 0x1_4000_0100 >> 8,
        nvm_hdr(1, 0x02BC, 1), 0x3,
        nvm_hdr(0, 0x0010, 4), 0x1, 0x5000_0200, 42, 0x2,
    ]
    n = lib.gp10x_pb_emit_ce_copy(pb, 0x1_6000_0000, 0x2_7000_0000, 1024, 0x1_5000_0200, 43)
    assert n == 14
    assert list(pb[:n]) == [
        nvm_hdr(4, 0x0400, 4), 0x1, 0x6000_0000, 0x2, 0x7000_0000,
        nvm_hdr(4, 0x0418, 1), 1024,
        nvm_hdr(4, 0x0300, 1), 0x182,
        nvm_hdr(0, 0x0010, 4), 0x1, 0x5000_0200, 43, 0x2,
    ]
    print("PASS pb_emit_{init_compute,send_qmd,ce_copy} (exact sm61/dense match)")

    print("PASS: GP10x M2 HOST/pushbuffer simulation suite, 0 failures")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
