#!/usr/bin/env python3
"""Host-side unit test for drivers/nvidia_gp10x M1 foundation (no GPU needed).

Assembles gp10x_falcon.inc into build/gp10x/libgp10x_m1.so, drives every entry
point against a mock 16 MiB BAR0 register bank, and verifies gp10x_fw_tool.py
parses all real GP107 firmware blobs.
"""
import ctypes
import json
import mmap
import struct
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent.parent
DRV = HERE / "drivers" / "nvidia_gp10x"
OUT = HERE / "build" / "gp10x"

NV_PMC_ENABLE = 0x000200
NV_PBUS_BAR0_WINDOW = 0x001700
NV_PMU_BASE = 0x10A000
FLCN_CPUCTL = 0x100
FLCN_BOOTVEC = 0x104
FLCN_DMATRFCMD = 0x118
FLCN_IMEMC0 = 0x180
FLCN_IMEMD0 = 0x184
FLCN_IMEMT0 = 0x188
FLCN_DMEMC0 = 0x1C0
FLCN_DMEMD0 = 0x1C4


def build_so() -> Path:
    OUT.mkdir(parents=True, exist_ok=True)
    obj = OUT / "gp10x_m1_shim.o"
    so = OUT / "libgp10x_m1.so"
    subprocess.check_call([
        "nasm", "-Werror", "-f", "elf64",
        f"-I{DRV}/",
        str(HERE / "tests" / "gp10x_m1_shim.asm"),
        "-o", str(obj),
    ])
    subprocess.check_call([
        "ld", "-shared", "-nostdlib", "-z", "noexecstack",
        str(obj), "-o", str(so),
    ])
    return so


def main() -> int:
    so = build_so()
    lib = ctypes.CDLL(str(so))

    lib.gp10x_pmc_enable_bits.argtypes = [ctypes.c_void_p, ctypes.c_uint32]
    lib.gp10x_pmc_enable_bits.restype = ctypes.c_uint32
    lib.gp10x_pramin_set.argtypes = [ctypes.c_void_p, ctypes.c_uint64]
    lib.gp10x_pramin_set.restype = None
    lib.gp10x_flcn_wait_idle.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32]
    lib.gp10x_flcn_wait_idle.restype = ctypes.c_int
    lib.gp10x_flcn_wait_halt.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32]
    lib.gp10x_flcn_wait_halt.restype = ctypes.c_int
    lib.gp10x_flcn_imem_load.argtypes = [
        ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32,
        ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32,
    ]
    lib.gp10x_flcn_imem_load.restype = ctypes.c_int
    lib.gp10x_flcn_dmem_load.argtypes = [
        ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32,
        ctypes.c_void_p, ctypes.c_uint32,
    ]
    lib.gp10x_flcn_dmem_load.restype = ctypes.c_int
    lib.gp10x_flcn_start.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32]
    lib.gp10x_flcn_start.restype = None

    bar0 = mmap.mmap(-1, 16 << 20)
    bar0_ptr = ctypes.addressof(ctypes.c_char.from_buffer(bar0))

    def rd32(off):
        return struct.unpack_from("<I", bar0, off)[0]

    def wr32(off, val):
        struct.pack_into("<I", bar0, off, val)

    # 1. PMC_ENABLE RMW (start from real M0-hw value 0x40002121)
    wr32(NV_PMC_ENABLE, 0x40002121)
    got = lib.gp10x_pmc_enable_bits(bar0_ptr, (1 << 14) | (1 << 12))
    assert got == 0x40007121 and rd32(NV_PMC_ENABLE) == 0x40007121, hex(got)
    print("PASS pmc_enable_bits RMW (0x40002121 -> 0x40007121)")

    # 2. PRAMIN window shift
    lib.gp10x_pramin_set(bar0_ptr, 0x00FF_80000)
    assert rd32(NV_PBUS_BAR0_WINDOW) == (0x00FF_80000 >> 16), hex(rd32(NV_PBUS_BAR0_WINDOW))
    print("PASS pramin_set window shift")

    # 3. Falcon wait_idle & wait_halt (timeout + success)
    assert lib.gp10x_flcn_wait_idle(bar0_ptr, NV_PMU_BASE, 10) == -1
    wr32(NV_PMU_BASE + FLCN_DMATRFCMD, 0x2)
    assert lib.gp10x_flcn_wait_idle(bar0_ptr, NV_PMU_BASE, 10) == 0

    assert lib.gp10x_flcn_wait_halt(bar0_ptr, NV_PMU_BASE, 10) == -1
    wr32(NV_PMU_BASE + FLCN_CPUCTL, 0x10)
    assert lib.gp10x_flcn_wait_halt(bar0_ptr, NV_PMU_BASE, 10) == 0
    print("PASS flcn_wait_idle & flcn_wait_halt (timeout + ok)")

    # 4. IMEM load (512 B = 2 tagged blocks, SEC=1, tag_start=7)
    imem_src = ctypes.create_string_buffer(bytes((i * 37) & 0xFF for i in range(512)), 512)
    rc = lib.gp10x_flcn_imem_load(bar0_ptr, NV_PMU_BASE, 0x200, imem_src, 512, 1, 7)
    assert rc == 0
    assert rd32(NV_PMU_BASE + FLCN_IMEMC0) == (0x200 | (1 << 24) | (1 << 28))
    assert rd32(NV_PMU_BASE + FLCN_IMEMT0) == 8  # tag 7 then tag 8
    assert rd32(NV_PMU_BASE + FLCN_IMEMD0) == struct.unpack_from("<I", imem_src.raw, 508)[0]
    # Misaligned rejection
    assert lib.gp10x_flcn_imem_load(bar0_ptr, NV_PMU_BASE, 0x202, imem_src, 512, 0, 0) == -1
    print("PASS flcn_imem_load (IMEMC0/SEC/AINCW, 2 tags, last word, align check)")

    # 5. DMEM load
    dmem_src = ctypes.create_string_buffer(bytes((i * 13 + 5) & 0xFF for i in range(128)), 128)
    rc = lib.gp10x_flcn_dmem_load(bar0_ptr, NV_PMU_BASE, 0x100, dmem_src, 128)
    assert rc == 0
    assert rd32(NV_PMU_BASE + FLCN_DMEMC0) == (0x100 | (1 << 24))
    assert rd32(NV_PMU_BASE + FLCN_DMEMD0) == struct.unpack_from("<I", dmem_src.raw, 124)[0]
    assert lib.gp10x_flcn_dmem_load(bar0_ptr, NV_PMU_BASE, 0x100, dmem_src, 127) == -1
    print("PASS flcn_dmem_load (DMEMC0/AINCW, last word, align check)")

    # 6. Start vector + STARTCPU
    lib.gp10x_flcn_start(bar0_ptr, NV_PMU_BASE, 0x1234)
    assert rd32(NV_PMU_BASE + FLCN_BOOTVEC) == 0x1234
    assert rd32(NV_PMU_BASE + FLCN_CPUCTL) == 0x2
    print("PASS flcn_start (BOOTVEC + STARTCPU)")

    bar0.close()

    # 7. Real GP107 firmware tool check
    fw_out = OUT / "fw"
    subprocess.check_call([sys.executable, str(DRV / "gp10x_fw_tool.py"), "--out-dir", str(fw_out)])
    manifest = json.loads((fw_out / "manifest.json").read_text())
    assert manifest["count"] == 23
    nvfw_blobs = [b for b in manifest["blobs"] if "nvfw" in b]
    assert len(nvfw_blobs) == 5 and all(b["nvfw"]["valid_bounds"] for b in nvfw_blobs)
    print(f"PASS gp10x_fw_tool ({manifest['count']} blobs, {len(nvfw_blobs)} nvfw headers valid)")
    print("PASS: GP10x M1 host simulation suite, 0 failures")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
