#!/usr/bin/env python3
"""Check the NASM-built SM61 test kernels against ptxas and nvdisasm.

usage: check_sass_sm61.py IMAGE PTX [--ptxas PTXAS] [--nvdisasm NVDISASM]

IMAGE is test_sass_sm61.asm assembled with `nasm -f bin`: sass_k1 at +0x000,
sass_k2 at +0x100. The PTX is compiled with `ptxas -arch=sm_61 -O3`, and each
kernel's .text section must equal the NASM bytes. nvdisasm -b SM61 must then
decode the NASM image without an error. ptxas and nvdisasm are verification
tools only; the engine does not need them.
"""
import argparse
import os
import struct
import subprocess
import sys
import tempfile

KERNELS = (("k1", 0x000), ("k2", 0x100))


def text_sections(cubin):
    b = open(cubin, "rb").read()
    shoff, = struct.unpack_from("<Q", b, 0x28)
    shentsize, shnum, shstrndx = struct.unpack_from("<HHH", b, 0x3A)
    hdrs = [struct.unpack_from("<IIQQQQIIQQ", b, shoff + i * shentsize) for i in range(shnum)]
    names_off = hdrs[shstrndx][4]
    out = {}
    for h in hdrs:
        name = b[names_off + h[0]:b.index(b"\0", names_off + h[0])].decode()
        if name.startswith(".text."):
            out[name[6:]] = b[h[4]:h[4] + h[5]]
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("image")
    ap.add_argument("ptx")
    ap.add_argument("--ptxas", default="ptxas")
    ap.add_argument("--nvdisasm", default="nvdisasm")
    a = ap.parse_args()

    image = open(a.image, "rb").read()
    with tempfile.TemporaryDirectory() as d:
        cubin = os.path.join(d, "ref.cubin")
        subprocess.run([a.ptxas, "-arch=sm_61", "-O3", "-o", cubin, a.ptx], check=True)
        ref = text_sections(cubin)

    ok = True
    for name, off in KERNELS:
        want = ref[name]
        got = image[off:off + len(want)]
        if got != want:
            ok = False
            for i in range(0, len(want), 8):
                w, g = want[i:i + 8], got[i:i + 8]
                if w != g:
                    print(f"[FAIL] {name}+0x{i:03x}: nasm {g[::-1].hex()} ptxas {w[::-1].hex()}")
        else:
            print(f"[PASS] {name}: {len(want)} bytes equal ptxas")

    r = subprocess.run([a.nvdisasm, "-b", "SM61", "-hex", a.image],
                       capture_output=True, text=True)
    if r.returncode != 0 or "error" in r.stderr.lower():
        ok = False
        print("[FAIL] nvdisasm:", r.stderr.strip())
    else:
        print("[PASS] nvdisasm -b SM61 decodes the image")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
