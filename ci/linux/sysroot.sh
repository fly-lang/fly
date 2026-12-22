#!/usr/bin/env bash
# ─────────────────────────────────────────────────────────────────────────────
# sysroot.sh OUT_DIR VERSION — the system files a link for this Linux platform
# reads, for `fly build --platform` on another machine (fly-lang/fly#537):
#
#   OUT_DIR/fly-VERSION-sysroot-<platform>.tar.gz
#
# What a Fly program links on Linux and nothing else: the start files, the C
# library (shared and static), libm, the loader, and OpenSSL's shared libssl/libcrypto
# for --tls. No headers: Fly compiles no C. The files come from the packages of
# the Ubuntu this runs on (the one that builds the release), so a program linked
# with them needs the same glibc or a later one, as a program built on that Ubuntu.
#
# The archive holds no symbolic link, so that Windows unpacks it without
# privileges: a library's development link (libssl.so → libssl.so.3) becomes a
# linker script naming the file. The linker scripts of glibc name their files by
# absolute paths of the real system (/lib/…, /lib64/…); they are rewritten to
# where the files are here, /usr/lib/<multiarch>/, which ld.lld looks for under
# --sysroot. The licenses go in licenses/, with where the sources are.
# ─────────────────────────────────────────────────────────────────────────────
set -euo pipefail

. "$(dirname "$0")/platform.sh"

OUT="${1:?usage: sysroot.sh OUT_DIR VERSION}"
VERSION="${2:?usage: sysroot.sh OUT_DIR VERSION}"
case "$HOST_PLATFORM" in
    linux-x86_64) MULTI="x86_64-linux-gnu" ;;
    linux-aarch64) MULTI="aarch64-linux-gnu" ;;
    *) echo "sysroot.sh: a Linux machine makes the sysroot of its platform, not $HOST_PLATFORM" >&2; exit 1 ;;
esac
PACKAGES="libc6 libc6-dev libssl3t64 libssl-dev"
NAME="fly-$VERSION-sysroot-$HOST_PLATFORM"

WORK="$(mktemp -d)"
trap 'rm -rf "$WORK"' EXIT
mkdir -p "$WORK/debs" "$WORK/x" "$OUT"
OUT="$(cd "$OUT" && pwd)"

# FLY_SYSROOT_DEBS: a directory that already holds the packages (a local try
# where the lists of apt are old)
if [ -n "${FLY_SYSROOT_DEBS:-}" ]; then
    cp "$FLY_SYSROOT_DEBS"/*.deb "$WORK/debs/"
else
    (cd "$WORK/debs" && apt-get download $PACKAGES)
fi
for deb in "$WORK"/debs/*.deb; do
    dpkg-deb -x "$deb" "$WORK/x"
done

SRC="$WORK/x/usr/lib/$MULTI"
ROOT="$WORK/root"
DST="$ROOT/usr/lib/$MULTI"
mkdir -p "$DST" "$ROOT/licenses"

# keep — a file of the C library or of OpenSSL a link reads. Left out: the
# profiling start files, gconv, audit and the libraries no program links.
keep() {
    case "$1" in
        Mcrt1.o | gcrt1.o | grcrt1.o | libBrokenLocale.* | libmcheck.a | libg.a) return 1 ;;
        # OpenSSL is linked as a shared library only: its archives weigh 11 MB
        libssl.a | libcrypto.a) return 1 ;;
        *.o | *.a) return 0 ;;
        ld-linux-*) return 0 ;;
        libc.so* | libm.so* | libmvec.so* | libpthread.so* | libdl.so* | librt.so* | libutil.so* \
            | libresolv.so* | libanl.so*) return 0 ;;
        libssl.so* | libcrypto.so*) return 0 ;;
    esac
    return 1
}

for f in "$SRC"/*; do
    base="$(basename "$f")"
    [ -d "$f" ] && [ ! -L "$f" ] && continue
    keep "$base" || continue
    if [ -L "$f" ]; then
        # a development link: a script that names the file, under the sysroot
        printf 'INPUT ( /usr/lib/%s/%s )\n' "$MULTI" "$(basename "$(readlink "$f")")" > "$DST/$base"
    elif head -c 256 "$f" | grep -aq 'GROUP\|INPUT'; then
        # a linker script of glibc: every absolute path to where the file is here
        perl -pe 's#(?<=[ (])/[^ ()]*/([^/ ()]+)#/usr/lib/'"$MULTI"'/$1#g if /GROUP|INPUT/' "$f" > "$DST/$base"
    else
        cp "$f" "$DST/$base"
    fi
done

# every name a script names is here
for s in "$DST"/*; do
    if head -c 256 "$s" | grep -aq 'GROUP\|INPUT'; then
        for p in $(grep -ao "/usr/lib/$MULTI/[^ ()]*" "$s"); do
            [ -f "$ROOT$p" ] || { echo "sysroot.sh: $(basename "$s") names $p, which is not kept" >&2; exit 1; }
        done
    fi
done
for need in crt1.o Scrt1.o rcrt1.o crti.o crtn.o libc.so libc.so.6 libc_nonshared.a libc.a libm.so libssl.so \
    libcrypto.so; do
    [ -f "$DST/$need" ] || { echo "sysroot.sh: $need is missing" >&2; exit 1; }
done

# the licenses, and where the sources of these very files are
{
    echo "The system files a link for $HOST_PLATFORM reads, for fly build --platform."
    echo "They come unchanged from these Ubuntu packages (linker scripts rewritten to"
    echo "the paths of this directory); each one's license is in its copyright file here."
    echo
    for deb in "$WORK"/debs/*.deb; do
        pkg="$(dpkg-deb -f "$deb" Package)"
        ver="$(dpkg-deb -f "$deb" Version)"
        src="$(dpkg-deb -f "$deb" Source)"
        src="${src%% *}"
        [ -n "$src" ] || src="$pkg"
        echo "  $pkg $ver, source: https://launchpad.net/ubuntu/+source/$src/${ver#*:}"
        cp "$WORK/x/usr/share/doc/$pkg/copyright" "$ROOT/licenses/$pkg.copyright"
    done
} > "$ROOT/licenses/README"

# reproducible: the same files give the same archive
find "$ROOT" -exec touch -h -d '2000-01-01 00:00:00 UTC' {} +
tar --sort=name --owner=0 --group=0 --numeric-owner --mtime='2000-01-01 00:00:00 UTC' \
    -C "$ROOT" -cf - . | gzip -9n > "$OUT/$NAME.tar.gz"
echo "sysroot.sh: $OUT/$NAME.tar.gz ($(du -k "$OUT/$NAME.tar.gz" | cut -f1) KiB)"
