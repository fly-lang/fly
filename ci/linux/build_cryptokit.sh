#!/usr/bin/env bash
# -----------------------------------------------------------------------------
# build_cryptokit.sh - macOS only: compile runtime/lib/cryptokit/bridge.swift, the
# one file of the runtime that is not Fly (fly-lang/fly#474), into
# .fly/bootstrap/cryptokit/fly_tls_lib.cryptokit.a. Called by stage0.sh; the root
# Manifest.fly copies the archive into lib/ of every stage, as it does with LLVM.
#
# It needs swiftc, part of Xcode and of the Command Line Tools. A program that uses
# the encryption does not: the Swift libraries are part of macOS, and linking needs
# only the SDK, as for any program.
# -----------------------------------------------------------------------------
set -euo pipefail
cd "$(dirname "$0")/../.."

SRC=runtime/lib/cryptokit/bridge.swift
OUT=.fly/bootstrap/cryptokit
mkdir -p "$OUT"
# The macOS a Fly program runs on at least: the default target of fly.
TARGET="$(uname -m | sed 's/aarch64/arm64/')-apple-macosx13.0"

# -runtime-compatibility-version none: the Swift runtime of macOS 13 and later needs
# no patch linked in. swiftXPC is asked for and not used, and an older SDK may not
# link it (.NET leaves it out too).
xcrun swiftc -emit-object -parse-as-library -O -module-name FlyCryptoKit -target "$TARGET" \
    -runtime-compatibility-version none -Xfrontend -disable-autolink-library -Xfrontend swiftXPC \
    "$SRC" -o "$OUT/bridge.o"
rm -f "$OUT/fly_tls_lib.cryptokit.a"
ZERO_AR_DATE=1 xcrun ar -rcs "$OUT/fly_tls_lib.cryptokit.a" "$OUT/bridge.o"
echo "cryptokit: $OUT/fly_tls_lib.cryptokit.a"
