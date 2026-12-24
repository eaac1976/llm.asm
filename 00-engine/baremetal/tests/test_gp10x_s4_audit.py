#!/usr/bin/env python3
"""Static MMIO write allow-list audit for build/gp10x-s4/BOOTX64.EFI."""
import re
import subprocess
import sys
import tempfile
from collections import Counter
from pathlib import Path

BASE = 0x180000000
FORBIDDEN_GUIDS = {
    "EFI_BLOCK_IO_PROTOCOL": bytes.fromhex("215b4e965964d2118e3900a0c969723b"),
    "EFI_DISK_IO_PROTOCOL": bytes.fromhex("89f334ce14bad2118e3900a0c969723b"),
    "EFI_GLOBAL_VARIABLE": bytes.fromhex("61df4e8bfa95d211938a00a0c969723b"),
}
ALLOWED_SLOTS = {
    "BootServices": {40, 48, 72, 80, 88, 96, 112, 152, 248, 312},  # +AllocatePages, FreePages
    "PciIo": {16, 24, 48},
    "ConOut": {8, 48},
    "ConIn": {8},
    "SFS": {8},                # OpenVolume on LoadedImage->DeviceHandle only
    "File": {8, 16, 40, 80},   # Open, Close, Write, Flush (GP10XS4.LOG)
}
EXPECTED_WRITE_OFFS = {0x200, 0x2254, 0x2270, 0x2274, 0x44108}
CCSR_LO, CCSR_HI = 0x800000, 0x80004C


def disasm(path: Path):
    dis = subprocess.run(["objdump", "-d", "-M", "intel", str(path)], capture_output=True, text=True).stdout
    out = []
    for line in dis.splitlines():
        m = re.match(r"\s*([0-9a-f]+):\s+(?:[0-9a-f]{2} )+\s*\t?(.*)$", line)
        if m:
            t = re.sub(r"\s+", " ", m[2].strip())
            t = re.sub(r"\b(BYTE|WORD|DWORD|QWORD) PTR\b", lambda k: k[0].lower(), t)
            t = re.sub(r",(?=\S)", ", ", t)
            t = re.sub(r"([+-])(?=0x)", r" \1 ", t)
            t = re.sub(r"\s*<[^>]+>$", "", t)
            t = re.sub(r"^(call|jmp|je|jne|ja|jb|jae|jbe|jg|jl|jge|jle|js|jns) ([0-9a-f]{6,})$", r"\1 0x\2", t)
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

    with tempfile.TemporaryDirectory() as tmp:
        out, mapf = Path(tmp) / "m.efi", Path(tmp) / "m.map"
        src = (root / "drivers/nvidia_gp10x/gp10x_s4_ce2.asm").read_text()
        wrapped = Path(tmp) / "s4_map.asm"
        wrapped.write_text(f"[map symbols {mapf}]\n" + src)
        r = subprocess.run(
            ["nasm", "-Werror", "-I", str(root) + "/", "-f", "bin", str(wrapped), "-o", str(out)],
            cwd=root, capture_output=True, text=True,
        )
        check(r.returncode == 0 and out.read_bytes() == img, "image re-assembles byte-identical with symbol map")
        addr = {}
        if r.returncode == 0:
            for line in mapf.read_text().split("-- Symbols")[1].splitlines():
                m = re.fullmatch(r"\s*([0-9A-F]+)\s+([0-9A-F]+)\s+(\S+)", line)
                if m:
                    addr[m[3]] = BASE + int(m[1], 16)

    ins = disasm(efi)
    code_end = addr["reloc_page"]
    reach = [(a, t) for a, t in ins if addr["efi_call"] <= a < code_end]
    check(len(reach) > 300, f"disassembled {len(reach)} reachable instructions")

    pio = re.compile(r"^(in|out|insb|insw|insd|outsb|outsw|outsd)\b")
    priv = re.compile(r"^(cli|sti|hlt|wrmsr|rdmsr|int|int3|into|lgdt|lidt|lldt|ltr|invlpg|wbinvd|invd|clts|sysret|iretq?|swapgs|xsetbv|rdpmc|wrfsbase|wrgsbase)\b|^mov (cr|dr)[0-9]")
    check(not any(pio.match(t) for _, t in reach), "no port I/O instructions")
    check(not any(priv.match(t) for _, t in reach), "no privileged instructions")

    ind = [(hex(a), t) for a, t in reach if re.match(r"^(call|jmp) (r\w+|qword ptr)", t)]
    check(len(ind) == 1 and ind[0][1] == "call rax" and addr["efi_call"] <= int(ind[0][0], 16) < addr["entry"],
          f"single indirect call inside efi_call only: {ind}")

    glob = {addr[k]: n for k, n in [("bs", "BootServices"), ("pci_io", "PciIo"), ("con_out", "ConOut"), ("con_in", "ConIn"), ("sfs_proto", "SFS"), ("fs_root", "File"), ("fs_file", "File")]}
    regsrc, sites = {}, []
    for a, t in reach:
        m = re.match(r"mov (rdi|rax), qword ptr \[rip \+ 0x[0-9a-f]+\] # 0x([0-9a-f]+)", t)
        if m:
            regsrc[m[1]] = glob.get(int(m[2], 16), "?" + m[2])
            continue
        m = re.match(r"mov rax, qword ptr \[(rdi|rax) \+ 0x([0-9a-f]+)\]", t)
        if m:
            regsrc["rax"] = f"{regsrc.get(m[1], '?')}+{int(m[2], 16)}"
            continue
        if re.match(rf"(call|jmp) 0x{addr['efi_call']:x}\b", t):
            sites.append((a, regsrc.get("rax", "?")))

    counts = Counter(s[1] for s in sites)
    bad = [(hex(a), s) for a, s in sites if "+" not in s or s.split("+")[0] not in ALLOWED_SLOTS
           or int(s.split("+")[1]) not in ALLOWED_SLOTS[s.split("+")[0]]]
    check(not bad, f"all efi_call sites within allow-list: {dict(sorted(counts.items()))} bad={bad}")

    mw = [(a, s) for a, s in sites if s == "PciIo+24"]
    fn_lo, fn_hi = addr["bar0_write32_checked"], addr["wait_key"]
    mw_ins = [t for a, t in reach if fn_lo <= a < fn_hi]
    checked = {int(m.group(1), 16) for t in mw_ins if (m := re.match(r"cmp ecx, 0x([0-9a-f]+)$", t))}
    has_ccsr_lo = CCSR_LO in checked
    has_ccsr_hi = CCSR_HI in checked
    fixed = checked - {CCSR_LO, CCSR_HI}
    has_align = any(t == "test cl, 0x3" for t in mw_ins)
    check(len(mw) == 1 and fn_lo <= mw[0][0] < fn_hi
          and fixed == EXPECTED_WRITE_OFFS and has_ccsr_lo and has_ccsr_hi and has_align,
          f"single Mem.Write guarded by 5 offsets + aligned CCSR[0..9]: fixed_diff={fixed ^ EXPECTED_WRITE_OFFS} lo={has_ccsr_lo} hi={has_ccsr_hi} align={has_align}")

    for name, guid in FORBIDDEN_GUIDS.items():
        check(guid not in img, f"{name} absent")

    print(f"{'PASS' if not fails else 'FAIL'}: gp10x-s4 audit, {len(fails)} failures")
    return 1 if fails else 0


if __name__ == "__main__":
    raise SystemExit(main())
