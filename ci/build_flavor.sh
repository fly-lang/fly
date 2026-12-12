#!/usr/bin/env bash
# Does this CI run build with debug symbols ("1") or lean, as a release ships ("0")?
# Prints the answer; the build workflows put it in FLY_DEBUG_SYMBOLS.
#
#   build_flavor.sh <event> [debug_symbols input]
#
# An explicit input wins (release.yml asks for "0"). Otherwise a push builds lean when
# the version in the root Manifest.fly has no tag yet: that is the version commit of the
# next release, and release.yml publishes the very files this run built and tested (see
# find_release_build.sh). Every other run keeps the symbols, so a crash names its source
# line. When the tags cannot be read the answer is "1": release.yml then finds nothing
# to reuse and builds by itself.
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."

event="${1:?usage: build_flavor.sh <event> [debug_symbols]}"
input="${2:-}"

if [ -n "$input" ]; then
    echo "$input"
    exit 0
fi
if [ "$event" != "push" ]; then
    echo 1
    exit 0
fi

version=$(bash ./ci/version.sh)
rc=0
git ls-remote --exit-code --tags origin "refs/tags/v$version" > /dev/null 2>&1 || rc=$?
# 0: the tag exists; 2: the remote answered and has no such tag; else: no answer.
if [ "$rc" -eq 2 ]; then
    echo 0
else
    echo 1
fi
