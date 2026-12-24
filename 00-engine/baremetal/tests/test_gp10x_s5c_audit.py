#!/usr/bin/env python3
"""Static safety audit for gp10x_s5c_compute.asm (BOOTX64.EFI)."""
import re
import subprocess
import sys
import tempfile
from pathlib import Path

BASE = 0x180000000

FORBIDDEN_GUIDS = {
    "EFI_BLOCK_IO_PROTOCOL": bytes.fromhex("215b4e965964d2118e3900a0c969723b"),
    "EFI_DISK_IO_PROTOCOL": bytes.fromhex("715134ce0aba0d11aa0d00e098032b8c"),
    "EFI_GLOBAL_VARIABLE": bytes.fromhex("61dfe48bca93d211aa0d00e098032b8c"),
}
EXPECTED_FIXED = {
    0x200, 0x260, 0x1700, 0x2254, 0x2270, 0x2274, 0x040108, 0x800000, 0x800004,
}
EXPECTED_RANGES = {
    (0x087000, 0x087FFC),  # SEC2
    (0x700000, 0x726FFC),  # PRAMIN WPR staging
    (0x400000, 0x41FFFC),  # PGRAPH hub/ROP/GPC_BCAST/FECS/GPCCS
    (0x500000, 0x51FFFC),  # GPC/PPC/TPC units
}


def disasm(path: Path):
    dis = subprocess.check_output(
        ["objdump", "-D", "-b", "binary", "-m", "i386:x86-64", "-M", "intel",
         f"--adjust-vma={BASE}", str(path)], text=True
    )
    out = []
    for line in dis.splitlines():
        m = re.match(r"\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*\t?(.*)$", line)
        if m:
            t = re.sub(r"\s+", " ", m[2].strip())
            t = re.sub(r"\b(BYTE|WORD|DWORD|QWORD) PTR\b", lambda k: k[0].lower(), t)
            t = re.sub(r",(?=\S)", ", ", t)
            t = re.sub(r"([+-])(?=0x)", r" \1 ", t)
            out.append((int(m[1], 16), t))
    return out


def main() -> int:
    efi = Path(sys.argv[1]).resolve()
    root = Path(__file__).resolve().parent.parent
    img = efi.read_bytes()
    fails = []

    def check(ok: bool, msg: str):
        print(("PASS " if ok else "FAIL ") + msg)
        if not ok:
            fails.append(msg)

    src_path = root / "drivers/nvidia_gp10x/gp10x_s5c_compute.asm"
    src = src_path.read_text()
    bad_cont = [i + 1 for i, ln in enumerate(src.splitlines()) if ln.rstrip().endswith("\\")]
    check(not bad_cont, f"no trailing backslash line continuations: {bad_cont}")

    with tempfile.TemporaryDirectory() as tmp:
        out, mapf = Path(tmp) / "m.efi", Path(tmp) / "m.map"
        wrapped = Path(tmp) / "s5c_map.asm"
        wrapped.write_text(f"[map symbols {mapf}]\n" + src)
        r = subprocess.run(
            ["nasm", "-Werror", "-I", str(root) + "/", "-f", "bin", str(wrapped), "-o", str(out)],
            cwd=root, capture_output=True, text=True,
        )
        check(r.returncode == 0 and out.read_bytes() == img, "image re-assembles byte-identical with symbol map")
        syms = {}
        for line in mapf.read_text().splitlines():
            m = re.match(r"\s*[0-9A-Fa-f]+\s+([0-9A-Fa-f]+)\s+([A-Za-z_.][A-Za-z0-9_.]*)$", line)
            if m:
                syms[m.group(2)] = BASE + int(m.group(1), 16)

    insns = disasm(efi)
    code_lo = syms["efi_call"]
    code_hi = syms["sass_k1"]
    reach = [(a, t) for a, t in insns if code_lo <= a < code_hi]
    check(len(reach) > 800, f"disassembled {len(reach)} code instructions")

    bad_io = [(hex(a), t) for a, t in reach if re.match(r"(in|out|ins|outs)[bwd]?\b", t)]
    check(not bad_io, f"no port I/O instructions: {bad_io}")

    bad_priv = [(hex(a), t) for a, t in reach
                if re.match(r"(wrmsr|rdmsr|lgdt|lidt|ltr|lldt|cli|sti|hlt|invd|wbinvd|sgdt|sidt|mov cr|mov dr)\b", t)]
    check(not bad_priv, f"no privileged instructions: {bad_priv}")

    bad_pic = [(hex(a), t) for a, t in reach
               if not t.startswith("lea ")
               and re.search(r"\[r(?:ax|bx|cx|dx|si|di|bp|[89]|1[0-5]) \+ 0x[34567][0-9a-f]{3}\]", t)]
    check(not bad_pic, f"no non-PIC absolute data refs: {bad_pic}")

    ec_lo, ec_hi = syms["efi_call"], syms["entry"]
    ind_calls = [(hex(a), t) for a, t in reach if re.match(r"(call|jmp) (rax|rcx|rdx|r[0-9]|qword)", t)]
    outside = [(a, t) for a, t in ind_calls if not (ec_lo <= int(a, 16) < ec_hi)]
    check(len(ind_calls) == 1 and not outside, f"single indirect call inside efi_call only: {ind_calls}")

    fn_lo, fn_hi = syms["bar0_write32_checked"], syms["save_log_to_usb"]
    mw = [(a, t) for a, t in reach if t == "mov rax, qword ptr [rdi + 0x18]"]
    mw_ins = [t for a, t in reach if fn_lo <= a < fn_hi]
    checked = {int(m.group(1), 16) for t in mw_ins if (m := re.match(r"cmp ecx, 0x([0-9a-f]+)$", t))}
    bounds = set()
    for lo, hi in EXPECTED_RANGES:
        bounds.add(lo)
        bounds.add(hi)
    fixed = checked - bounds
    has_bounds = bounds.issubset(checked)
    has_align = any(t == "test cl, 0x3" for t in mw_ins)
    check(len(mw) == 1 and fn_lo <= mw[0][0] < fn_hi
          and fixed == EXPECTED_FIXED and has_bounds and has_align,
          f"single Mem.Write guarded by exact allow-list: diff={fixed ^ EXPECTED_FIXED} bounds={has_bounds} align={has_align}")

    for name, guid in FORBIDDEN_GUIDS.items():
        check(guid not in img, f"{name} absent")

    print(("PASS" if not fails else "FAIL") + f": gp10x-s5c audit, {len(fails)} failures")
    return 1 if fails else 0


if __name__ == "__main__":
    raise SystemExit(main())
