#!/usr/bin/env python3
"""Host-side unit test for drivers/nvidia_gp10x M1 (Falcon, ACR/HS, GMMU v2).

Assembles gp10x_falcon.inc, gp10x_acr.inc, and reused nvidia_ga10x/gmmu_v2.asm
into build/gp10x/libgp10x_m1.so, exercises all paths against mock memory, and
validates all real GP107 firmware blobs.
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
NV_NVDEC_BASE = 0x084000
NV_PMU_BASE = 0x10A000
FLCN_MAILBOX0 = 0x040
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
        f"-I{HERE}/",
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

    lib.gp10x_hs_parse.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_void_p]
    lib.gp10x_hs_parse.restype = ctypes.c_int
    lib.gp10x_hs_patch_sig.argtypes = [ctypes.c_void_p, ctypes.c_uint32, ctypes.c_void_p, ctypes.c_void_p, ctypes.c_uint32]
    lib.gp10x_hs_patch_sig.restype = ctypes.c_int
    lib.gp10x_wpr_layout.argtypes = [ctypes.c_uint64, ctypes.c_uint64, ctypes.c_void_p]
    lib.gp10x_wpr_layout.restype = ctypes.c_int
    lib.gp10x_flcn_hs_load_and_kick.argtypes = [
        ctypes.c_void_p, ctypes.c_uint32, ctypes.c_void_p,
        ctypes.c_void_p, ctypes.c_void_p, ctypes.c_uint32, ctypes.c_uint32,
    ]
    lib.gp10x_flcn_hs_load_and_kick.restype = ctypes.c_int

    lib.gmmu_init.argtypes = [ctypes.c_void_p]
    lib.gmmu_init.restype = ctypes.c_int
    lib.gmmu_map.argtypes = [ctypes.c_void_p, ctypes.c_uint64, ctypes.c_uint64, ctypes.c_uint32, ctypes.c_uint32, ctypes.c_uint32]
    lib.gmmu_map.restype = ctypes.c_int
    lib.gmmu_walk.argtypes = [ctypes.c_void_p, ctypes.c_uint64, ctypes.c_void_p]
    lib.gmmu_walk.restype = ctypes.c_int

    bar0 = mmap.mmap(-1, 16 << 20)
    bar0_ptr = ctypes.addressof(ctypes.c_char.from_buffer(bar0))
    rd32 = lambda off: struct.unpack_from("<I", bar0, off)[0]
    wr32 = lambda off, val: struct.pack_into("<I", bar0, off, val)

    # 1. PMC_ENABLE RMW (real M0-hw initial value 0x40002121)
    wr32(NV_PMC_ENABLE, 0x40002121)
    got = lib.gp10x_pmc_enable_bits(bar0_ptr, (1 << 14) | (1 << 12))
    assert got == 0x40007121 and rd32(NV_PMC_ENABLE) == 0x40007121
    print("PASS pmc_enable_bits RMW (0x40002121 -> 0x40007121)")

    # 2. PRAMIN window shift
    lib.gp10x_pramin_set(bar0_ptr, 0x00FF_80000)
    assert rd32(NV_PBUS_BAR0_WINDOW) == (0x00FF_80000 >> 16)
    print("PASS pramin_set window shift")

    # 3. Falcon wait_idle & wait_halt (timeout + ok)
    assert lib.gp10x_flcn_wait_idle(bar0_ptr, NV_PMU_BASE, 10) == -1
    wr32(NV_PMU_BASE + FLCN_DMATRFCMD, 0x2)
    assert lib.gp10x_flcn_wait_idle(bar0_ptr, NV_PMU_BASE, 10) == 0
    assert lib.gp10x_flcn_wait_halt(bar0_ptr, NV_PMU_BASE, 10) == -1
    wr32(NV_PMU_BASE + FLCN_CPUCTL, 0x10)
    assert lib.gp10x_flcn_wait_halt(bar0_ptr, NV_PMU_BASE, 10) == 0
    print("PASS flcn_wait_idle & flcn_wait_halt (timeout + ok)")

    # 4. IMEM load (512 B = 2 tagged blocks, SEC=1, tag_start=7)
    imem_src = ctypes.create_string_buffer(bytes((i * 37) & 0xFF for i in range(512)), 512)
    assert lib.gp10x_flcn_imem_load(bar0_ptr, NV_PMU_BASE, 0x200, imem_src, 512, 1, 7) == 0
    assert rd32(NV_PMU_BASE + FLCN_IMEMC0) == (0x200 | (1 << 24) | (1 << 28))
    assert rd32(NV_PMU_BASE + FLCN_IMEMT0) == 8
    assert rd32(NV_PMU_BASE + FLCN_IMEMD0) == struct.unpack_from("<I", imem_src.raw, 508)[0]
    assert lib.gp10x_flcn_imem_load(bar0_ptr, NV_PMU_BASE, 0x202, imem_src, 512, 0, 0) == -1
    print("PASS flcn_imem_load (IMEMC0/SEC/AINCW, 2 tags, align check)")

    # 5. DMEM load
    dmem_src = ctypes.create_string_buffer(bytes((i * 13 + 5) & 0xFF for i in range(128)), 128)
    assert lib.gp10x_flcn_dmem_load(bar0_ptr, NV_PMU_BASE, 0x100, dmem_src, 128) == 0
    assert rd32(NV_PMU_BASE + FLCN_DMEMC0) == (0x100 | (1 << 24))
    assert rd32(NV_PMU_BASE + FLCN_DMEMD0) == struct.unpack_from("<I", dmem_src.raw, 124)[0]
    assert lib.gp10x_flcn_dmem_load(bar0_ptr, NV_PMU_BASE, 0x100, dmem_src, 127) == -1
    print("PASS flcn_dmem_load (DMEMC0/AINCW, align check)")

    # 6. Start vector + STARTCPU
    lib.gp10x_flcn_start(bar0_ptr, NV_PMU_BASE, 0x1234)
    assert rd32(NV_PMU_BASE + FLCN_BOOTVEC) == 0x1234
    assert rd32(NV_PMU_BASE + FLCN_CPUCTL) == 0x2
    print("PASS flcn_start (BOOTVEC + STARTCPU)")

    # 7. Real GP107 firmware unpack + HS header parse & sig patch
    fw_out = OUT / "fw"
    subprocess.check_call([sys.executable, str(DRV / "gp10x_fw_tool.py"), "--out-dir", str(fw_out)],
                          stdout=subprocess.DEVNULL)
    manifest = json.loads((fw_out / "manifest.json").read_text())
    assert manifest["count"] == 23

    hs_cases = [
        ("acr/ucode_load.bin",   0x3820, 0x100, 0x2800, 0x1000),
        ("acr/ucode_unload.bin", 0x0A00, 0x100, 0x0900, 0x0100),
        ("nvdec/scrubber.bin",   0x0C00, 0x100, 0x0B00, 0x0100),
    ]
    for rel, exp_patch, exp_ns, exp_sec, exp_dmem in hs_cases:
        raw = (fw_out / rel).read_bytes()
        buf = ctypes.create_string_buffer(raw, len(raw))
        desc = ctypes.create_string_buffer(64)
        assert lib.gp10x_hs_parse(buf, len(raw), desc) == 0, rel
        f = struct.unpack_from("<13I", desc.raw, 0)
        data_off, data_sz, _, _, sp_off, sp_sz, patch_loc, ns_off, ns_sz, sec_off, sec_sz, dm_off, dm_sz = f
        assert (patch_loc, ns_sz, sec_sz, dm_sz) == (exp_patch, exp_ns, exp_sec, exp_dmem), (rel, f)
        work = ctypes.create_string_buffer(raw[data_off + dm_off : data_off + dm_off + dm_sz], dm_sz)
        assert lib.gp10x_hs_patch_sig(work, dm_sz, buf, desc, 1) == 0
        off_in = patch_loc - dm_off
        assert work.raw[off_in : off_in + sp_sz] == raw[sp_off : sp_off + sp_sz]
        # Reject truncated input
        assert lib.gp10x_hs_parse(buf, len(raw) - 1, desc) == -1
    print("PASS hs_parse & hs_patch_sig on all 3 real GP107 HS blobs")

    # 8. WPR layout on exact M0-hw 4096 MiB VRAM
    wpr = ctypes.create_string_buffer(32)
    assert lib.gp10x_wpr_layout(4096 << 20, 0x100000, wpr) == 0
    usable_end, wpr_base, wpr_end, wpr_sz = struct.unpack_from("<4Q", wpr.raw, 0)
    assert wpr_end == (4096 << 20) - (1 << 20)
    assert wpr_base == wpr_end - 0x100000 and usable_end == wpr_base and wpr_sz == 0x100000
    assert lib.gp10x_wpr_layout(0x80000, 0x100000, wpr) == -1
    print(f"PASS wpr_layout (4096 MiB -> WPR [{wpr_base:#x}, {wpr_end:#x}))")

    # 9. End-to-end mock HS boot on NVDEC with real scrubber.bin (async mock Falcon)
    import threading, time
    raw = (fw_out / "nvdec/scrubber.bin").read_bytes()
    buf = ctypes.create_string_buffer(raw, len(raw))
    desc = ctypes.create_string_buffer(64)
    assert lib.gp10x_hs_parse(buf, len(raw), desc) == 0
    work = ctypes.create_string_buffer(0x100)
    wr32(NV_NVDEC_BASE + FLCN_DMATRFCMD, 0x2)

    def run_mock_flcn(ret_mbox: int):
        stop = threading.Event()
        def worker():
            while not stop.is_set():
                if rd32(NV_NVDEC_BASE + FLCN_CPUCTL) & 0x2:
                    wr32(NV_NVDEC_BASE + FLCN_MAILBOX0, ret_mbox)
                    wr32(NV_NVDEC_BASE + FLCN_CPUCTL, 0x10)
                    return
                time.sleep(0.0001)
        t = threading.Thread(target=worker, daemon=True)
        t.start()
        return stop, t

    # Timeout if Falcon never halts
    wr32(NV_NVDEC_BASE + FLCN_CPUCTL, 0x0)
    assert lib.gp10x_flcn_hs_load_and_kick(bar0_ptr, NV_NVDEC_BASE, buf, desc, work, 0x0, 200) == -1
    # Success handshake (MAILBOX0 == 0)
    wr32(NV_NVDEC_BASE + FLCN_CPUCTL, 0x0)
    stop, t = run_mock_flcn(0x0)
    res = lib.gp10x_flcn_hs_load_and_kick(bar0_ptr, NV_NVDEC_BASE, buf, desc, work, 0x1234, 20_000_000)
    stop.set(); t.join(timeout=1)
    assert res == 0, hex(res)
    assert rd32(NV_NVDEC_BASE + FLCN_BOOTVEC) == 0
    assert rd32(NV_NVDEC_BASE + FLCN_IMEMC0) == (0x100 | (1 << 24) | (1 << 28))
    # Error mailbox propagation
    wr32(NV_NVDEC_BASE + FLCN_CPUCTL, 0x0)
    stop, t = run_mock_flcn(0xDEAD)
    res = lib.gp10x_flcn_hs_load_and_kick(bar0_ptr, NV_NVDEC_BASE, buf, desc, work, 0x0, 20_000_000)
    stop.set(); t.join(timeout=1)
    assert res == 0xDEAD, hex(res)
    print("PASS flcn_hs_load_and_kick (scrubber.bin timeout + ok + error mailbox)")

    bar0.close()

    # 10. Reuse nvidia_ga10x/gmmu_v2.asm for Pascal GP107 4096 MiB VRAM
    arena_pages = 64
    arena = mmap.mmap(-1, arena_pages * 4096)
    arena_ptr = ctypes.addressof(ctypes.c_char.from_buffer(arena))
    ctx = ctypes.create_string_buffer(struct.pack("<6Q", arena_ptr, 0x0010_0000, arena_pages, 0, 1, 0), 48)
    assert lib.gmmu_init(ctx) == 1
    # Map 2 MiB FB page at VA=0x0020_0000 -> PA=0x0F00_0000 (aperture=0 FB)
    assert lib.gmmu_map(ctx, 0x0020_0000, 0x0F00_0000, 21, 0, 0) == 1
    # Map 4 KiB sysmem page at VA=0x0040_1000 -> PA=0x1_2345_0000 (aperture=2 sys)
    assert lib.gmmu_map(ctx, 0x0040_1000, 0x1_2345_0000, 12, 2, 1) == 1
    out_w = ctypes.create_string_buffer(24)
    assert lib.gmmu_walk(ctx, 0x0020_0000, out_w) == 1
    pa, ap, leaf_sz = struct.unpack_from("<QQQ", out_w.raw, 0)
    assert (pa, ap, leaf_sz) == (0x0F00_0000, 0, 2 << 20), (hex(pa), ap, leaf_sz)
    assert lib.gmmu_walk(ctx, 0x0040_1000, out_w) == 1
    pa, ap, leaf_sz = struct.unpack_from("<QQQ", out_w.raw, 0)
    assert (pa, ap, leaf_sz) == (0x1_2345_0000, 2, 4096), (hex(pa), ap, leaf_sz)
    arena.close()
    print("PASS reused nvidia_ga10x/gmmu_v2.asm (2 MiB FB + 4 KiB sysmem map/walk)")

    print("PASS: GP10x M1 simulation suite, 0 failures")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
