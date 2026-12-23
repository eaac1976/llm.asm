#!/usr/bin/env python3
"""Compile a SM61 PTX file with ptxas -arch=sm_61 and emit a NASM .inc file.
Enforces: 0 register spills, 0 stack frame, 0 hidden c[0x2] constant bank refs.
"""
import re, subprocess, sys, pathlib

def main():
    if len(sys.argv) < 3:
        print("usage: gen_inc.py <input.ptx> <sym_name> [output.inc]")
        sys.exit(1)
    ptx = pathlib.Path(sys.argv[1])
    sym = sys.argv[2]
    inc = pathlib.Path(sys.argv[3]) if len(sys.argv) > 3 else ptx.with_suffix(".inc")
    cubin = pathlib.Path("/tmp") / f"{sym}.cubin"
    r = subprocess.run(["ptxas", "-v", "-arch=sm_61", str(ptx), "-o", str(cubin)],
                       capture_output=True, text=True)
    if r.returncode != 0:
        print(r.stderr, file=sys.stderr)
        sys.exit(1)
    err = r.stderr.strip()
    assert "0 bytes stack frame, 0 bytes spill stores, 0 bytes spill loads" in err, f"{sym}: spill detected!\n{err}"
    out = subprocess.check_output(["cuobjdump", "-sass", str(cubin)], text=True)
    assert "c[0x2]" not in out, f"{sym}: hidden c[0x2] constant bank ref!\n"
    rows = []
    for line in out.splitlines():
        m = re.search(r"/\*\s*(0x[0-9a-fA-F]{16})\s*\*/", line)
        if not m:
            continue
        val = m.group(1)
        pre = re.sub(r"/\*.*?\*/", "", line).strip()
        if re.fullmatch(r"0x[0-9a-fA-F]+", pre) or not pre:
            comment = "[control word]"
        else:
            comment = re.sub(r"^\s*/\*[0-9a-f]+\*/\s*", "", line)
            comment = re.sub(r"/\*.*?\*/", "", comment).strip()
        rows.append((val, comment))
    nbytes = len(rows) * 8
    m_reg = re.search(r"Used (\d+) registers", err)
    regs = m_reg.group(1) if m_reg else "?"
    m_smem = re.search(r"(\d+) bytes smem", err)
    smem = m_smem.group(1) if m_smem else "0"
    with open(inc, "w") as f:
        f.write("; ============================================================================\n")
        f.write(f"; {inc.name} - SM61 SASS for {sym} ({regs} regs, {smem}B smem, {nbytes}B)\n")
        f.write("; ============================================================================\n")
        f.write("align 256\n")
        f.write(f"{sym}_sm61:\n")
        for val, comment in rows:
            f.write(f"    dq {val} ; {comment}\n")
    print(f"[OK] {sym}: {nbytes}B, {regs} regs, {smem}B smem, 0 spills, 0 c[0x2]")

if __name__ == "__main__":
    main()
