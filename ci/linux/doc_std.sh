#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# doc_std.sh - the documentation of the standard library (fly-lang/fly#222).
#
# Runs `fly doc std/lib` with the stage's fly and lists the public declarations
# that have no comment above them. A missing comment is a warning: it is shown
# (on GitHub as an annotation of the file and in the summary of the run) and the
# script still succeeds. It fails when `fly doc` does: a source it cannot read.
#
#   STAGE=2 ci/linux/doc_std.sh        # pages in .fly/bootstrap/doc
# -----------------------------------------------------------------------------
set -euo pipefail
cd "$(dirname "$0")/../.."

FLY="${FLY:-.fly/bootstrap/stage${STAGE:-2}/bin/fly}"
OUT=.fly/bootstrap/doc
rm -rf "$OUT"
mkdir -p "$OUT"

rc=0
"$FLY" doc --out-dir "$OUT" std/lib 2> "$OUT/warnings.txt" | tee "$OUT/result.txt" || rc=$?
cat "$OUT/warnings.txt"

if [ -n "${GITHUB_STEP_SUMMARY:-}" ]; then
    {
        echo '### Documentation of the standard library'
        echo
        cat "$OUT/result.txt"
        if [ -s "$OUT/warnings.txt" ]; then
            echo
            echo '```'
            cat "$OUT/warnings.txt"
            echo '```'
        fi
    } >> "$GITHUB_STEP_SUMMARY"
    sed -nE 's/^([^:]+):([0-9]+):([0-9]+): warning\[[a-z0-9-]+\]: (.*)$/::warning file=\1,line=\2,col=\3::\4/p' "$OUT/warnings.txt"
fi
exit "$rc"
