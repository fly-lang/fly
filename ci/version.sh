#!/usr/bin/env bash
# Prints the version of this tree: the `string version = "x.y.z"` line of the root
# Manifest.fly, the single source of the version (test_fly_build reads the same line).
set -euo pipefail
cd "$(dirname "${BASH_SOURCE[0]}")/.."

version=$(sed -n 's/^[[:space:]]*string[[:space:]]\{1,\}version[[:space:]]*=[[:space:]]*"\([0-9]*\.[0-9]*\.[0-9]*\)".*/\1/p' Manifest.fly | head -1)
if [ -z "$version" ]; then
    echo "ERROR: Manifest.fly has no 'string version = \"x.y.z\"' line" >&2
    exit 1
fi
echo "$version"
