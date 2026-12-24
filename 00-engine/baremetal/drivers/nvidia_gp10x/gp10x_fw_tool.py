#!/usr/bin/env python3
"""Inspect and optionally unpack signed GP107 firmware blobs from linux-firmware.

Follows symlinks under /lib/firmware/nvidia/gp107, parses nvfw_bin_hdr records
(acr/* and nvdec/scrubber), computes CRC32 and SHA-256 digests, and prints a
compact inventory. With --out-dir, writes uncompressed blobs and manifest.json.
"""
import argparse
import glob
import hashlib
import json
import os
import struct
import subprocess
import zlib
from pathlib import Path

NVFW_MAGIC = 0x000010DE


def parse_nvfw_hdr(raw: bytes) -> dict | None:
    if len(raw) < 24:
        return None
    magic, ver, total_sz, hdr_off, data_off, data_sz = struct.unpack_from("<6I", raw, 0)
    if magic != NVFW_MAGIC:
        return None
    hdr_sz = max(0, data_off - hdr_off)
    info = {
        "magic": f"0x{magic:08x}",
        "version": ver,
        "total_size": total_sz,
        "header_offset": hdr_off,
        "header_size": hdr_sz,
        "data_offset": data_off,
        "data_size": data_sz,
        "valid_bounds": (
            total_sz == len(raw)
            and hdr_off + hdr_sz <= data_off
            and data_off + data_sz <= len(raw)
        ),
    }
    if info["valid_bounds"] and hdr_sz >= 16:
        info["subhdr_u32"] = [f"0x{x:x}" for x in struct.unpack_from("<4I", raw, hdr_off)]
    return info


def main() -> int:
    ap = argparse.ArgumentParser(description="Inspect/unpack GP107 firmware blobs")
    ap.add_argument("--fw-dir", default="/lib/firmware/nvidia/gp107", help="Firmware directory")
    ap.add_argument("--out-dir", default=None, help="Optional output dir for unpacked .bin + manifest.json")
    args = ap.parse_args()

    fw_root = Path(args.fw_dir)
    paths = sorted(glob.glob(str(fw_root / "**" / "*.bin.zst"), recursive=True))
    if not paths:
        raise SystemExit(f"no .bin.zst blobs found under {fw_root}")

    entries = []
    out_root = Path(args.out_dir) if args.out_dir else None
    if out_root:
        out_root.mkdir(parents=True, exist_ok=True)

    total = 0
    for p in paths:
        rel = os.path.relpath(p, fw_root)
        real = os.path.realpath(p)
        raw = subprocess.check_output(["zstd", "-dc", real])
        total += len(raw)
        crc = f"{zlib.crc32(raw) & 0xffffffff:08x}"
        sha = hashlib.sha256(raw).hexdigest()
        nvfw = parse_nvfw_hdr(raw)
        rec = {
            "name": rel[:-4] if rel.endswith(".zst") else rel,
            "size": len(raw),
            "crc32": crc,
            "sha256": sha,
        }
        if nvfw is not None:
            rec["nvfw"] = nvfw
        entries.append(rec)

        if out_root:
            dst = out_root / rec["name"]
            dst.parent.mkdir(parents=True, exist_ok=True)
            dst.write_bytes(raw)

    print(f"GP107 firmware blobs: {len(entries)}, total={total} B ({total/1024:.1f} KiB)")
    for e in entries:
        tag = ""
        if "nvfw" in e:
            nv = e["nvfw"]
            tag = f" [nvfw v{nv['version']} hdr={nv['header_offset']:#x}+{nv['header_size']:#x} data={nv['data_offset']:#x}+{nv['data_size']:#x} ok={nv['valid_bounds']}]"
        print(f"  {e['name']:24s} {e['size']:7d} B  crc={e['crc32']}{tag}")

    if out_root:
        manifest = {"fw_dir": str(fw_root), "count": len(entries), "total_bytes": total, "blobs": entries}
        (out_root / "manifest.json").write_text(json.dumps(manifest, indent=2) + "\n")
        print(f"Wrote unpacked pack + manifest to {out_root}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
