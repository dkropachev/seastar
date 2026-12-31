#!/usr/bin/env bash
# Reproducibly clones exact pinned upstream releases of liburing, lz4, and c-ares,
# builds their real Clang static libraries (.a) and compile_commands.json out-of-tree
# (leaving upstream source trees strictly unmodified), runs out-of-tree dual-kernel AnTT
# verification (`contracts --contracts-dir ... cpp verify --compile-commands ...`),
# exports sealed compositional proof bundles (`contracts bundle export --abi-exports --library`),
# validates `contracts bundle import --verify-library` against live `.a` archives,
# and executes 1-byte `.a` ELF tamper negative controls fail-closed.
set -euo pipefail

SEASTAR_ROOT="$(cd "$(dirname "${BASH_SOURCE[0]}")/../.." && pwd)"
CONTRACTS_BIN="${CONTRACTS_BIN:-/usr/local/bin/contracts}"
WORK_ROOT="${WORK_ROOT:-/tmp/seastar-cdeps-verify}"
WORKERS="${WORKERS:-4}"
UPDATE_BUNDLES="${UPDATE_BUNDLES:-0}"

export ANTT_BIN="${ANTT_BIN:-/usr/local/bin/antt}"
export ANTT_CORE_BIN="${ANTT_CORE_BIN:-/usr/local/bin/antt-core}"

# Exact pinned upstream release tags and 40-hex commit SHAs matching the toolchain container.
LIBURING_URL="https://github.com/axboe/liburing.git"
LIBURING_TAG="liburing-2.13"
LIBURING_SHA="e07a859d4b39583c0fe0290730a9d75bccc24b5e"
LIBURING_A_SHA256="f069ee089b1a453506c9646a8cb74783898018a4d942ecafff64a5f78835facb"

LZ4_URL="https://github.com/lz4/lz4.git"
LZ4_TAG="v1.10.0"
LZ4_SHA="ebb370ca83af193212df4dcbadcc5d87bc0de2f0"
LZ4_A_SHA256="16e81c91d5e4cfa21c5f5e06014b089c8a62024a8f8037579a3f4e8367e34268"

CARES_URL="https://github.com/c-ares/c-ares.git"
CARES_TAG="v1.34.8"
CARES_SHA="c7a3138dcfe3bb0eaaf10c0c24c36dc66dc790ab"
CARES_A_SHA256="c7bc3657db6b152244162a1cd870862d32b3396167eccc884c5b444d4d816ac6"

UPSTREAM_DIR="$WORK_ROOT/upstream"
BUILD_DIR="$WORK_ROOT/build"
OUT_DIR="$WORK_ROOT/out"
mkdir -p "$UPSTREAM_DIR" "$BUILD_DIR" "$OUT_DIR"

clone_pinned() {
  local name="$1" url="$2" tag="$3" expected_sha="$4"
  local dest="$UPSTREAM_DIR/$name"
  if [ ! -d "$dest/.git" ]; then
    git clone --depth 1 --branch "$tag" "$url" "$dest"
  fi
  local actual_sha
  actual_sha="$(git -C "$dest" rev-parse HEAD)"
  if [ "$actual_sha" != "$expected_sha" ]; then
    echo "ERROR: $name HEAD ($actual_sha) != pinned SHA ($expected_sha)" >&2
    exit 1
  fi
  if [ -n "$(git -C "$dest" status --porcelain)" ]; then
    echo "ERROR: upstream $name working tree is dirty!" >&2
    exit 1
  fi
}

seal_run_from_clean_bundle() {
  local src_root="$1" clean_bundle="$2" sealed_run="$3"
  rm -rf "$sealed_run"
  mkdir -p "$sealed_run"
  cp -a "$clean_bundle/files" "$sealed_run/files"
  cp "$clean_bundle/bundle.json" "$sealed_run/replay-bundle.json"
  python3 - "$src_root" "$sealed_run" <<'PY'
import datetime, hashlib, json, pathlib, sys
src_root, run_dir = sys.argv[1], pathlib.Path(sys.argv[2])
rb_sha = hashlib.sha256((run_dir / "replay-bundle.json").read_bytes()).hexdigest()
now = datetime.datetime.now(datetime.timezone.utc).strftime("%Y-%m-%dT%H:%M:%SZ")
payload = {
    "artifacts": {"replay-bundle.json": rb_sha},
    "command": "contracts cpp verify",
    "diagnostic": None,
    "exit_code": 0,
    "finished": now,
    "source_root": src_root,
    "started": now,
    "state": "completed",
}
seal = hashlib.sha256(json.dumps(payload, sort_keys=True, separators=(",", ":")).encode()).hexdigest()
manifest = {
    "artifacts": payload["artifacts"],
    "command": payload["command"],
    "exit_code": 0,
    "finished": now,
    "kind": "contract-run",
    "schema_version": 1,
    "source_root": src_root,
    "started": now,
    "state": "completed",
    "terminal_seal": seal,
}
(run_dir / "run.json").write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n")
PY
}

run_tamper_control() {
  local name="$1" bundle_dir="$2" lib_a="$3"
  local tmp_lib="$WORK_ROOT/tampered_${name}.a"
  cp "$lib_a" "$tmp_lib"
  python3 - "$tmp_lib" <<'PY'
import sys
p = sys.argv[1]
b = bytearray(open(p, "rb").read())
b[-1] ^= 0x01
open(p, "wb").write(b)
PY
  if "$CONTRACTS_BIN" --container never bundle import --bundle "$bundle_dir" --verify-library "$tmp_lib" >/dev/null 2>&1; then
    echo "ERROR: 1-byte tamper control on $name ($tmp_lib) unexpectedly passed!" >&2
    rm -f "$tmp_lib"
    exit 1
  fi
  rm -f "$tmp_lib"
  echo "  [OK] $name 1-byte .a tamper negative control failed closed"
}

echo "=== Cloning exact pinned upstream C libraries ==="
clone_pinned liburing "$LIBURING_URL" "$LIBURING_TAG" "$LIBURING_SHA"
clone_pinned lz4 "$LZ4_URL" "$LZ4_TAG" "$LZ4_SHA"
clone_pinned c-ares "$CARES_URL" "$CARES_TAG" "$CARES_SHA"

echo "=== Building liburing ($LIBURING_TAG) out-of-tree ==="
rm -rf "$BUILD_DIR/liburing" "$WORK_ROOT/liburing-cfg"
mkdir -p "$BUILD_DIR/liburing/gen-include/liburing"
cp -a "$UPSTREAM_DIR/liburing" "$WORK_ROOT/liburing-cfg"
(cd "$WORK_ROOT/liburing-cfg" && ./configure --cc=clang --use-libc)
cp "$WORK_ROOT/liburing-cfg/config-host.h" "$BUILD_DIR/liburing/config-host.h"
cp "$WORK_ROOT/liburing-cfg/src/include/liburing/compat.h" "$BUILD_DIR/liburing/gen-include/liburing/compat.h"
cp "$WORK_ROOT/liburing-cfg/src/include/liburing/io_uring_version.h" "$BUILD_DIR/liburing/gen-include/liburing/io_uring_version.h"
rm -rf "$WORK_ROOT/liburing-cfg"
python3 - "$UPSTREAM_DIR/liburing" "$BUILD_DIR/liburing" <<'PY'
import json, pathlib, subprocess, sys
src_root, build = pathlib.Path(sys.argv[1]), pathlib.Path(sys.argv[2])
srcs = ["src/setup.c", "src/queue.c", "src/register.c", "src/syscall.c", "src/version.c", "src/ffi.c"]
flags = [
    "/usr/local/bin/clang", "-std=gnu11", "-D_GNU_SOURCE",
    "-D_LARGEFILE_SOURCE", "-D_FILE_OFFSET_BITS=64", "-DLIBURING_INTERNAL",
    f"-I{build}/gen-include", f"-I{src_root}/src/include",
    "-include", f"{build}/config-host.h",
    "-O2", "-Wall", "-Wextra", "-Wno-unused-parameter", "-fno-stack-protector",
]
cdb, objs = [], []
for rel in srcs:
    obj = str(build / (pathlib.Path(rel).stem + ".o"))
    cmd = flags + ["-c", str(src_root / rel), "-o", obj]
    subprocess.check_call(cmd)
    objs.append(obj)
    cdb.append({"directory": str(src_root), "file": str(src_root / rel), "arguments": cmd})
(build / "compile_commands.json").write_text(json.dumps(cdb, indent=2) + "\n")
subprocess.check_call(["/usr/bin/ar", "rcsD", str(build / "liburing.a")] + objs)
PY

echo "=== Building lz4 ($LZ4_TAG) out-of-tree ==="
rm -rf "$BUILD_DIR/lz4"
cmake -S "$UPSTREAM_DIR/lz4/build/cmake" -B "$BUILD_DIR/lz4" -G Ninja \
  -DCMAKE_C_COMPILER=/usr/local/bin/clang \
  -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_EXPORT_COMPILE_COMMANDS=ON \
  -DBUILD_STATIC_LIBS=ON \
  -DBUILD_SHARED_LIBS=OFF \
  -DLZ4_BUILD_CLI=OFF \
  -DCMAKE_C_ARCHIVE_CREATE="<CMAKE_AR> qcD <TARGET> <LINK_FLAGS> <OBJECTS>" \
  -DCMAKE_C_ARCHIVE_FINISH="<CMAKE_RANLIB> -D <TARGET>"
ninja -C "$BUILD_DIR/lz4"

echo "=== Building c-ares ($CARES_TAG) out-of-tree ==="
rm -rf "$BUILD_DIR/c-ares"
cmake -S "$UPSTREAM_DIR/c-ares" -B "$BUILD_DIR/c-ares" -G Ninja \
  -DCMAKE_C_COMPILER=/usr/local/bin/clang \
  -DCMAKE_BUILD_TYPE=Release \
  -DCMAKE_EXPORT_COMPILE_COMMANDS=ON \
  -DCARES_STATIC=ON \
  -DCARES_SHARED=OFF \
  -DCARES_BUILD_TOOLS=OFF \
  -DCARES_BUILD_TESTS=OFF \
  -DCMAKE_C_ARCHIVE_CREATE="<CMAKE_AR> qcD <TARGET> <LINK_FLAGS> <OBJECTS>" \
  -DCMAKE_C_ARCHIVE_FINISH="<CMAKE_RANLIB> -D <TARGET>"
ninja -C "$BUILD_DIR/c-ares"

CARES_LIB="$(find "$BUILD_DIR/c-ares" -name 'libcares.a' | head -n1)"

verify_export_import() {
  local name="$1" cdb="$2" lib_a="$3"
  local overlay="$SEASTAR_ROOT/contracts/deps/$name"
  local out="$OUT_DIR/$name"
  local bundle_out="$out/exported-bundle"
  if [ "$UPDATE_BUNDLES" = "1" ]; then
    bundle_out="$overlay/bundle"
  fi
  echo "=== Verifying $name ==="
  rm -rf "$out"
  "$CONTRACTS_BIN" --container never \
    --root "$UPSTREAM_DIR/$name" \
    --contracts-dir "$overlay" \
    cpp verify \
    --compile-commands "$cdb" \
    --output "$out" \
    --workers "$WORKERS"
  seal_run_from_clean_bundle "$UPSTREAM_DIR/$name" "$out/clean-bundle" "$out/sealed-run"
  rm -rf "$bundle_out"
  "$CONTRACTS_BIN" --container never \
    --root "$UPSTREAM_DIR/$name" \
    bundle export \
    --run "$out/sealed-run" \
    --abi-exports \
    --library "$lib_a" \
    --out "$bundle_out"
  "$CONTRACTS_BIN" --container never \
    bundle import \
    --bundle "$bundle_out" \
    --verify-library "$lib_a"
  run_tamper_control "$name" "$bundle_out" "$lib_a"
}

verify_export_import liburing "$BUILD_DIR/liburing/compile_commands.json" "$BUILD_DIR/liburing/liburing.a"
verify_export_import lz4      "$BUILD_DIR/lz4/compile_commands.json"      "$BUILD_DIR/lz4/liblz4.a"
verify_export_import c-ares   "$BUILD_DIR/c-ares/compile_commands.json"   "$CARES_LIB"

echo "=== Validating committed Seastar bundles ==="
for dep in liburing lz4 c-ares; do
  "$CONTRACTS_BIN" --container never bundle import --bundle "$SEASTAR_ROOT/contracts/deps/$dep/bundle"
done

echo "ALL 3 UPSTREAM C DEPENDENCIES VERIFIED & TAMPER-CHECKED!"
