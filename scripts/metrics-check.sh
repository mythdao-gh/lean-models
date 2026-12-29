#!/bin/sh
# metrics-check.sh — check a proof-carrying metric improvement.
#
# Usage: metrics-check.sh <base.json> <head.json>
#
# JSON shape: {"metric":"size","unit":"bytes","costs":[<base>,<head>]}
# For a base metric (size, gas, cycles) the two costs are checked directly.
# For a derived metric it reads {"weights":[...],"metrics":[...],"costs":[[b..],[h..]]}
# and checks the weighted sum strictly improves.
#
# The arithmetic mirrors LeanModels.Automation.Metrics so the emitted numbers
# can be kernel-checked: see scripts/emit-metric-certificate.sh.
set -eu
base=$1
head=$2
python3 - "$base" "$head" <<'PY'
import json, sys
b = json.load(open(sys.argv[1]))
h = json.load(open(sys.argv[2]))
mb = b["metric"]
if b.get("metric") != h.get("metric"):
    sys.exit(f"metrics-check: metric mismatch {b.get('metric')} vs {h.get('metric')}")
if "weights" in b:
    w = b["weights"]
    if h.get("weights") != w:
        sys.exit("metrics-check: weights mismatch")
    cb = [x["cost"] for x in b["metrics"]]
    ch = [x["cost"] for x in h["metrics"]]
    if len(cb) != len(ch) or len(cb) != len(w):
        sys.exit("metrics-check: dependent metric arity mismatch")
    if any(x <= 0 for x in w):
        sys.exit("metrics-check: weights must be positive")
    sb = sum(wi * ci for wi, ci in zip(w, cb))
    sh = sum(wi * ci for wi, ci in zip(w, ch))
    bound_b, bound_h = sb, sh
    print(f"metrics-check: {mb} base={bound_b} head={bound_h} (derived, weights={w})")
else:
    bound_b = b["costs"][0]
    bound_h = h["costs"][0]
    print(f"metrics-check: {mb} base={bound_b} head={bound_h}")
if not (bound_h < bound_b):
    sys.exit(f"metrics-check: no proven improvement ({bound_b} -> {bound_h})")
print("metrics-check: ok (strictly better)")
PY
