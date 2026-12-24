#!/usr/bin/env python3
"""Convenience wrapper for sm61/qwen35-moe VL inference.

Accepts PNG/JPG/WebP/PPM images, preserves aspect ratio while resizing to
multiples of 32 (<= max_dim, capped at 1536), converts to a temporary PPM P6,
picks a safe --max-seq, and invokes build/qwen35.
"""
import argparse
import os
import subprocess
import sys
import tempfile
import time
from pathlib import Path

from PIL import Image

HERE = Path(__file__).resolve().parent
BIN = HERE / "build" / "qwen35"
MODELS_ROOT = Path(os.environ.get("QWEN35_MODELS", str(Path.home() / "models")))

PRESETS = {
    "0.8b": ("qwen3.5-0.8b/Qwen3.5-0.8B-Q4_K_M.gguf", "qwen3.5-0.8b/mmproj-F16.gguf"),
    "2b":   ("qwen3.5-2b/Qwen3.5-2B-Q4_K_M.gguf",     "qwen3.5-2b/mmproj-F16.gguf"),
    "4b":   ("qwen3.5-4b/Qwen3.5-4B-Q4_K_M.gguf",     "qwen3.5-4b/mmproj-F16.gguf"),
}


def pick_size(w: int, h: int, max_dim: int) -> tuple[int, int]:
    max_dim = max(32, min(1536, (max_dim // 32) * 32))
    scale = min(1.0, max_dim / max(w, h))
    tw = max(32, min(max_dim, round((w * scale) / 32) * 32))
    th = max(32, min(max_dim, round((h * scale) / 32) * 32))
    return int(tw), int(th)


def main() -> int:
    ap = argparse.ArgumentParser(description="Run sm61/qwen35-moe VL on any image format")
    ap.add_argument("image", help="Input image (PNG, JPG, WebP, PPM, ...)")
    ap.add_argument("-p", "--prompt", required=True, help="Prompt text")
    ap.add_argument("-m", "--model", default="4b", help="Preset (4b, 2b, 0.8b) or path to .gguf")
    ap.add_argument("--mmproj", default=None, help="Path to mmproj-F16.gguf (auto for presets)")
    ap.add_argument("--max-dim", type=int, default=1024, help="Max image width/height (<= 1536, default 1024)")
    ap.add_argument("-n", "--n-predict", type=int, default=160, help="Max output tokens (default 160)")
    ap.add_argument("--max-seq", type=int, default=0, help="Override --max-seq (0 = auto)")
    ap.add_argument("--prefill-chunk", type=int, default=256, help="Prefill chunk size (default 256)")
    ap.add_argument("--gpu", type=int, default=0, help="GPU index (default 0)")
    ap.add_argument("--think", action="store_true", help="Enable thinking mode")
    ap.add_argument("--keep-ppm", action="store_true", help="Keep converted PPM file")
    args = ap.parse_args()

    if args.model in PRESETS:
        mp, vp = PRESETS[args.model]
        model_path = MODELS_ROOT / mp
        mmproj_path = Path(args.mmproj) if args.mmproj else MODELS_ROOT / vp
    else:
        model_path = Path(args.model)
        if not args.mmproj:
            ap.error("--mmproj is required when using a custom --model path")
        mmproj_path = Path(args.mmproj)

    if not BIN.is_file():
        sys.exit(f"missing binary: {BIN} (run make -j in {HERE})")
    if not model_path.is_file() or not mmproj_path.is_file():
        sys.exit(f"missing model or mmproj: {model_path} / {mmproj_path}")

    im = Image.open(args.image).convert("RGB")
    ow, oh = im.size
    tw, th = pick_size(ow, oh, args.max_dim)
    if (tw, th) != (ow, oh):
        im = im.resize((tw, th), Image.Resampling.LANCZOS)
    n_vis = (tw // 32) * (th // 32)

    prompt_est = max(32, len(args.prompt) // 3 + 32)
    auto_seq = max(512, ((n_vis + prompt_est + args.n_predict + 63) // 64) * 64)
    max_seq = args.max_seq if args.max_seq > 0 else auto_seq

    tmp_fd, tmp_ppm = tempfile.mkstemp(prefix="qwen35_vl_", suffix=".ppm")
    os.close(tmp_fd)
    try:
        im.save(tmp_ppm, format="PPM")
        print(f"[vl_run] {args.image} ({ow}x{oh} -> {tw}x{th}, {n_vis} vis tok, max_seq={max_seq})")
        cmd = [
            str(BIN),
            "-m", str(model_path),
            "--mmproj", str(mmproj_path),
            "--image", tmp_ppm,
            "--gpu", str(args.gpu),
            "--kv-fp16",
            "--max-seq", str(max_seq),
            "--prefill-chunk", str(args.prefill_chunk),
        ]
        if not args.think:
            cmd.append("--no-think")
        cmd += ["-p", args.prompt, "-n", str(args.n_predict)]

        t0 = time.monotonic()
        rc = subprocess.call(cmd)
        dt = time.monotonic() - t0
        print(f"[vl_run] wall={dt:.2f}s rc={rc}")
        return rc
    finally:
        if args.keep_ppm:
            print(f"[vl_run] kept {tmp_ppm}")
        else:
            try:
                os.unlink(tmp_ppm)
            except OSError:
                pass


if __name__ == "__main__":
    raise SystemExit(main())
