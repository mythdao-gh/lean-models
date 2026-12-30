#!/usr/bin/env python3
"""Point inheriting dependencies at the revisions in mathlib's manifest.

Lake keeps a previously-resolved `rev` for inherited packages (plausible,
batteries, Cli, Qq, aesop, proofwidgets, importGraph, LeanSearchClient) even
when you re-point mathlib at a new tag. Those old revisions then fail to build
against the new toolchain (e.g. Batteries `ConstMap.const2ModIdx`).

This copies the rev/inputRev of each inherit*ed package from mathlib's own
lake-manifest.json at a given ref, in every lake-manifest.json under a root.

Usage: fix-inherited-deps.py [--mathlib-rev v4.38.0-rc2] <root-dir>
"""
import json, subprocess, sys, urllib.request
from pathlib import Path

def main():
    args = sys.argv[1:]
    mrev = "v4.38.0-rc2"
    if args and args[0] == "--mathlib-rev":
        mrev = args[1]; args = args[2:]
    root = Path(args[0])
    url = f"https://raw.githubusercontent.com/leanprover-community/mathlib4/{mrev}/lake-manifest.json"
    data = json.load(urllib.request.urlopen(url))
    pins = {p["name"]: p for p in data["packages"]}
    changed = 0
    for f in root.rglob("lake-manifest.json"):
        if ".lake/build" in str(f):
            continue
        try:
            d = json.loads(f.read_text())
        except Exception:
            continue
        touched = False
        for p in d.get("packages", []):
            q = pins.get(p.get("name"))
            if q and p.get("rev") != q["rev"]:
                p["rev"] = q["rev"]
                if "inputRev" in p:
                    p["inputRev"] = q["rev"]
                touched = True
        if touched:
            f.write_text(json.dumps(d, indent=1))
            changed += 1
    print(f"fix-inherited-deps: updated {changed} manifest(s) from mathlib {mrev}")

if __name__ == "__main__":
    main()
