#!/usr/bin/env bash
# Build the native PES 2013 Nintendo Switch NRO from locally generated PPC
# output and a locally owned PES 2013 Xbox 360 executable.
#
# Prerequisites:
#   - devkitPro with devkitA64, libnx, nacptool and elf2nro
#   - BO2 Mesa Horizon SDK installed as a static Switch portlib (libvulkan.a,
#     libzstd.a and Vulkan headers), matching the pinned SDK used by CI
#   - the generated ppc/ tree from ./build.sh (ppc/XEX_TARGET names the
#     executable it was made from; pes/default.xex is optional)
#
# No game assets or generated title-specific PPC files are uploaded by this
# script. The output is build-switch/Pes2013-Switch.nro.
set -euo pipefail

ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
cd "$ROOT"

fail() { printf 'build-switch: %s\n' "$*" >&2; exit 1; }

: "${DEVKITPRO:?Set DEVKITPRO to your devkitPro installation}"
test -x "$DEVKITPRO/devkitA64/bin/aarch64-none-elf-g++" || fail "devkitA64 compiler not found"
test -x "$DEVKITPRO/tools/bin/nacptool" || fail "nacptool not found"
test -x "$DEVKITPRO/tools/bin/elf2nro" || fail "elf2nro not found"
PES13_SWITCH_VULKAN_SDK="${PES13_SWITCH_VULKAN_SDK:-${MESA_SDK:-$DEVKITPRO/portlibs/switch}}"
test -s "$PES13_SWITCH_VULKAN_SDK/lib/libvulkan.a" || fail "BO2 Mesa libvulkan.a missing in $PES13_SWITCH_VULKAN_SDK; build/install the pinned Mesa Horizon SDK first"
test -s "$PES13_SWITCH_VULKAN_SDK/lib/libzstd.a" || fail "BO2 Mesa libzstd.a missing in $PES13_SWITCH_VULKAN_SDK; run the SDK zstd build step"
test -s "$PES13_SWITCH_VULKAN_SDK/include/vulkan/vulkan.h" || fail "BO2 Mesa Vulkan headers missing in $PES13_SWITCH_VULKAN_SDK/include"
test -s "$DEVKITPRO/portlibs/switch/lib/libexpat.a" || fail "devkitPro libexpat.a missing"
test -s "$DEVKITPRO/portlibs/switch/lib/libz.a" || fail "devkitPro libz.a missing"
test -s "$DEVKITPRO/libnx/lib/libnx.a" || fail "devkitPro libnx.a missing"
test -s ppc/XEX_TARGET || fail "ppc/XEX_TARGET missing; regenerate ppc/ with ./build.sh"
test -s ppc/ppc_func_mapping.cpp || fail "ppc/ is not generated; run ./build.sh with your local game first"
test -s ppc/stubs_generated.cpp || fail "generated kernel stubs are missing; run ./build.sh first"
compgen -G 'ppc/ppc_recomp.*.cpp' >/dev/null || fail "generated PPC translation units are missing; run ./build.sh first"

BUILD_DIR="${BUILD_DIR:-$ROOT/build-switch}"
BUILD_TYPE="${BUILD_TYPE:-Release}"
JOBS="${JOBS:-$(getconf _NPROCESSORS_ONLN 2>/dev/null || echo 4)}"
BUILD_TARGET="${BUILD_SWITCH_TARGET:-pes13}"
case "$BUILD_TARGET" in
  configure|ppc_recomp|pes13) ;;
  *) fail "unsupported BUILD_SWITCH_TARGET=$BUILD_TARGET (use configure, ppc_recomp or pes13)" ;;
esac

cmake -S "$ROOT" -B "$BUILD_DIR" \
  -DCMAKE_TOOLCHAIN_FILE="$ROOT/cmake/switch-toolchain.cmake" \
  -DCMAKE_BUILD_TYPE="$BUILD_TYPE" \
  -DPES13_SWITCH=ON \
  -DPES13_DIAGNOSTICS="${PES13_DIAGNOSTICS:-OFF}" \
  -DPES13_USE_SDL=OFF \
  -DPES13_SWITCH_VULKAN_SDK="$PES13_SWITCH_VULKAN_SDK" \
  -DPES13_LTO="${PES13_LTO:-OFF}" \
  -DPES13_PGO="${PES13_PGO:-}" \
  -DPES13_PGO_DIR="${PES13_PGO_DIR:-}" \
  -DCMAKE_EXPORT_COMPILE_COMMANDS=ON

if [[ "$BUILD_TARGET" != "configure" ]]; then
  cmake --build "$BUILD_DIR" --target "$BUILD_TARGET" --parallel "$JOBS" --verbose
fi

if [[ "$BUILD_TARGET" == "pes13" ]]; then
  test -s "$BUILD_DIR/Pes2013-Switch.nro" || fail "CMake completed but Pes2013-Switch.nro was not produced"
  printf '\nSwitch NRO ready: %s\n' "$BUILD_DIR/Pes2013-Switch.nro"
  sha256sum "$BUILD_DIR/Pes2013-Switch.nro"
else
  printf '\nSwitch build stage ready: %s\n' "$BUILD_TARGET"
fi
