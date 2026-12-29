#!/bin/sh
# data-metric-check.sh — check a data-function metric improvement.
#
# Usage: data-metric-check.sh <base.json> <head.json> <threshold>
#
# Each JSON file: {"metric":"...","entries":[{"input":"<key>","cost":<int>},...]}
# The rule: every output must be the same or lower, and at least <threshold>
# distinct inputs must be strictly lower.
set -eu
python3 - "$1" "$2" "$3" <<'PY'
import json, sys
b = json.load(open(sys.argv[1]))
h = json.load(open(sys.argv[2]))
threshold = int(sys.argv[3])
if threshold <= 0:
    sys.exit("data-metric-check: threshold must be positive")
if b.get("metric") != h.get("metric"):
    sys.exit("data-metric-check: metric mismatch")
mb = {e["input"]: e["cost"] for e in b["entries"]}
mh = {e["input"]: e["cost"] for e in h["entries"]}
if set(mb) != set(mh):
    sys.exit("data-metric-check: input domains differ")
worse = [(k, mb[k], mh[k]) for k in mb if mh[k] > mb[k]]
if worse:
    k, x, y = worse[0]
    sys.exit(f"data-metric-check: output got worse at {k!r}: {x} -> {y} ({len(worse)} worse)")
lower = [k for k in mb if mh[k] < mb[k]]
print(f"data-metric-check: {len(mb)} inputs, {len(lower)} strictly lower, "
      f"{len(mb) - len(lower)} equal, 0 worse")
if len(lower) < threshold:
    sys.exit(f"data-metric-check: too few improved outputs ({len(lower)} < {threshold})")
print("data-metric-check: ok (all same-or-lower, enough strictly lower)")
PY
