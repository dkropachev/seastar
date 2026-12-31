#!/usr/bin/env bash
# Reproducible runner for Seastar's out-of-tree Linux `io_uring` contract overlay
# (`contracts/kernel-contracts/`).
#
# Executes:
#   1. Real out-of-tree Kbuild compilation (`O=<build-dir>`) + `compile_commands.json`
#      generation without modifying the upstream Linux git checkout,
#   2. Mode A: `contracts --container never --root <linux> --contracts-dir <overlay> cpp verify`,
#   3. Mode B: `contracts --container never kernel-abi check --contract contracts/kernel-abi.toml`,
#   4. Unified receipt: `contracts --container never kernel-abi validate-slice`,
#   5. Optional `--mutate`: 6/6 fail-closed defect mutation kills against real Linux `io_uring` sources.
set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
SEASTAR_ROOT="$(cd "${SCRIPT_DIR}/../.." && pwd)"
CONSUMER_CONTRACT="${SEASTAR_ROOT}/contracts/kernel-abi.toml"
MATRIX_TOML="${SCRIPT_DIR}/kernel-matrix.toml"

VERSION="v6.12"
LINUX_ROOT=""
COMPILE_COMMANDS=""
CONTRACTS_BIN="${CONTRACTS_BIN:-contracts}"
WORK_DIR="${WORK_DIR:-/tmp/seastar-kernel-contracts-run}"
CONTAINER_IMAGE=""
CONTAINER_RUNTIME=""
RUN_MUTATE=0
SKIP_LIVE=0
LIVE_RECEIPT=""

usage() {
  cat <<'EOF'
Usage: verify-kernel.sh [OPTIONS]

Options:
  --version <v6.1|v6.8|v6.12|all>   Kernel matrix version to verify (default: v6.12)
  --linux-root <DIR>                Path to unmodified upstream Linux checkout
                                    (if omitted, sparse-clones pinned tag into <work-dir>/linux/<ver>)
  --compile-commands <FILE>         Existing compile_commands.json (if omitted, generates via Kbuild O=...)
  --contracts-bin <PATH>            Path to `contracts` CLI binary (default: $CONTRACTS_BIN or `contracts`)
  --work-dir <DIR>                  Scratch/output directory outside git trees (default: /tmp/seastar-kernel-contracts-run)
  --container-image <IMG>           Run Mode A (`cpp verify`) inside pinned toolchain container image
  --container-runtime <podman|docker> Container runtime for --container-image (auto-detected)
  --live-receipt <FILE>             Reuse an existing Mode B KernelConformanceReceipt JSON
  --skip-live                       Skip Mode B live host probe & validate-slice (Mode A only)
  --mutate                          Run the 6/6 fail-closed io_uring defect mutation suite
  -h, --help                        Show this help
EOF
}

while [[ $# -gt 0 ]]; do
  case "$1" in
    --version) VERSION="$2"; shift 2 ;;
    --linux-root) LINUX_ROOT="$2"; shift 2 ;;
    --compile-commands) COMPILE_COMMANDS="$2"; shift 2 ;;
    --contracts-bin) CONTRACTS_BIN="$2"; shift 2 ;;
    --work-dir) WORK_DIR="$2"; shift 2 ;;
    --container-image) CONTAINER_IMAGE="$2"; shift 2 ;;
    --container-runtime) CONTAINER_RUNTIME="$2"; shift 2 ;;
    --live-receipt) LIVE_RECEIPT="$2"; shift 2 ;;
    --skip-live) SKIP_LIVE=1; shift ;;
    --mutate) RUN_MUTATE=1; shift ;;
    -h|--help) usage; exit 0 ;;
    *) echo "error: unknown option: $1" >&2; usage >&2; exit 2 ;;
  esac
done

mkdir -p "${WORK_DIR}"

if [[ -n "${CONTAINER_IMAGE}" && -z "${CONTAINER_RUNTIME}" ]]; then
  if command -v podman >/dev/null 2>&1; then
    CONTAINER_RUNTIME="podman"
  elif command -v docker >/dev/null 2>&1; then
    CONTAINER_RUNTIME="docker"
  else
    echo "error: --container-image requires podman or docker" >&2
    exit 2
  fi
fi

# Resolve pinned commit SHA and overlay dir from kernel-matrix.toml.
lookup_kernel_field() {
  local ver="$1" field="$2"
  python3 - "${MATRIX_TOML}" "${ver}" "${field}" <<'PY'
import sys, tomllib
doc = tomllib.load(open(sys.argv[1], "rb"))
ver, field = sys.argv[2], sys.argv[3]
for k in doc.get("kernels", []):
    if k["version"] == ver:
        print(k[field])
        sys.exit(0)
sys.exit(f"error: kernel version `{ver}` not found in {sys.argv[1]}")
PY
}

# Sparse-checkout unmodified upstream Linux at the pinned tag/commit if needed.
ensure_linux_checkout() {
  local ver="$1" target_dir="$2" expected_sha="$3"
  if [[ -d "${target_dir}/.git" ]]; then
    local actual_sha
    actual_sha="$(git -C "${target_dir}" rev-parse HEAD)"
    if [[ "${actual_sha}" != "${expected_sha}" ]]; then
      echo "error: checkout at ${target_dir} is ${actual_sha}, expected pinned ${expected_sha}" >&2
      exit 1
    fi
    return 0
  fi
  echo "[kernel-contracts] sparse-cloning upstream Linux ${ver} (${expected_sha}) into ${target_dir} ..."
  mkdir -p "$(dirname "${target_dir}")"
  git clone --depth 1 --branch "${ver}" --filter=blob:none --sparse \
    https://github.com/torvalds/linux.git "${target_dir}"
  git -C "${target_dir}" sparse-checkout set --no-cone \
    '/Makefile' '/Kbuild' '/Kconfig' \
    '/io_uring/**' '/include/**' '/arch/x86/**' '/scripts/**' '/init/**' \
    '/kernel/bounds.c' '/kernel/time/timeconst.bc' '/kernel/*.h' '/fs/*.h' '/mm/*.h' \
    '/tools/include/**' '/**/Kconfig*'
  local actual_sha
  actual_sha="$(git -C "${target_dir}" rev-parse HEAD)"
  if [[ "${actual_sha}" != "${expected_sha}" ]]; then
    echo "error: cloned ${ver} resolved to ${actual_sha}, expected ${expected_sha}" >&2
    exit 1
  fi
}

# Generate real out-of-tree Kbuild compile_commands.json (never touches upstream source tree).
generate_kbuild_cdb() {
  local linux_dir="$1" build_dir="$2" out_cdb="$3"
  if [[ -f "${out_cdb}" ]]; then
    return 0
  fi
  echo "[kernel-contracts] building out-of-tree Kbuild io_uring compile_commands.json in ${build_dir} ..."
  mkdir -p "${build_dir}"
  make -C "${linux_dir}" O="${build_dir}" ARCH=x86_64 allnoconfig >/dev/null
  "${linux_dir}/scripts/config" --file "${build_dir}/.config" \
    --enable 64BIT --enable SMP --enable MMU --enable BLOCK --enable NET --enable INET \
    --enable EPOLL --enable EVENTFD --enable FUTEX --enable IO_URING --enable PRINTK \
    --disable SPECULATION_MITIGATIONS --disable CPU_MITIGATIONS \
    --disable RETPOLINE --disable MITIGATION_RETPOLINE --disable RETHUNK --disable SLS \
    --disable X86_KERNEL_IBT --disable STACK_VALIDATION --disable UNWINDER_ORC \
    --enable UNWINDER_FRAME_POINTER
  make -C "${linux_dir}" O="${build_dir}" ARCH=x86_64 olddefconfig >/dev/null
  make -C "${linux_dir}" O="${build_dir}" ARCH=x86_64 CONFIG_OBJTOOL= \
    io_uring/nop.o io_uring/cancel.o io_uring/io_uring.o \
    io_uring/rw.o io_uring/poll.o io_uring/rsrc.o "-j$(nproc)" >/dev/null
  python3 "${linux_dir}/scripts/clang-tools/gen_compile_commands.py" \
    -d "${build_dir}" -o "${build_dir}/compile_commands.raw.json" "${build_dir}/io_uring"

  # Absolutize relative -I./... paths for out-of-cwd Clang AST extraction and add io_uring/io_uring.h.
  python3 - "${linux_dir}" "${build_dir}" "${build_dir}/compile_commands.raw.json" "${out_cdb}" <<'PY'
import json, os, shlex, sys
linux_dir, build_dir, raw_path, out_path = sys.argv[1:5]
raw = json.load(open(raw_path))
out = []
sample_args = None
for entry in raw:
    args = shlex.split(entry["command"]) if "command" in entry else list(entry["arguments"])
    new_args = []
    i = 0
    while i < len(args):
        a = args[i]
        if a == "-I" and i + 1 < len(args):
            inc = args[i + 1]
            if not os.path.isabs(inc):
                inc = os.path.normpath(os.path.join(build_dir, inc))
            new_args.extend(["-I", inc])
            i += 2
            continue
        if a.startswith("-I") and len(a) > 2:
            inc = a[2:]
            if not os.path.isabs(inc):
                inc = os.path.normpath(os.path.join(build_dir, inc))
            new_args.append(f"-I{inc}")
            i += 1
            continue
        if a == "-o" and i + 1 < len(args):
            o = args[i + 1]
            if not os.path.isabs(o):
                o = os.path.normpath(os.path.join(build_dir, o))
            new_args.extend(["-o", o])
            i += 2
            continue
        new_args.append(a)
        i += 1
    if sample_args is None and entry["file"].endswith("nop.c"):
        sample_args = list(new_args)
    out.append({"directory": build_dir, "file": entry["file"], "arguments": new_args})

if sample_args is not None:
    hdr_file = os.path.join(linux_dir, "io_uring", "io_uring.h")
    hdr_args = []
    skip_next = False
    for a in sample_args:
        if skip_next:
            skip_next = False
            continue
        if a == "-o":
            skip_next = True
            continue
        if a.endswith("nop.c"):
            continue
        hdr_args.append(a)
    hdr_args.extend(["-x", "c-header", hdr_file])
    out.append({"directory": build_dir, "file": hdr_file, "arguments": hdr_args})

with open(out_path, "w") as f:
    json.dump(out, f, indent=2)
PY
}

# Run contracts binary either natively or inside the pinned toolchain container.
run_mode_a_contracts() {
  local linux_dir="$1" overlay_dir="$2" cdb_path="$3" out_dir="$4"
  shift 4
  if [[ -n "${CONTAINER_IMAGE}" ]]; then
    local bin_dir cdb_dir
    bin_dir="$(cd "$(dirname "${CONTRACTS_BIN}")" && pwd)"
    cdb_dir="$(cd "$(dirname "${cdb_path}")" && pwd)"
    mkdir -p "${out_dir}"
    # Mount each distinct directory at its canonical host path so compile_commands.json paths match 1:1.
    local -a mounts=()
    local -A seen=()
    for p in "${linux_dir}" "${overlay_dir}" "${cdb_dir}" "${out_dir}" "${bin_dir}"; do
      local rp
      rp="$(realpath "${p}")"
      if [[ -z "${seen[${rp}]+x}" ]]; then
        seen["${rp}"]=1
        mounts+=(-v "${rp}:${rp}")
      fi
    done
    "${CONTAINER_RUNTIME}" run --rm \
      -e PATH=/usr/local/bin:/usr/bin:/bin \
      "${mounts[@]}" \
      "${CONTAINER_IMAGE}" \
      "$(realpath "${CONTRACTS_BIN}")" \
      --container never \
      --root "$(realpath "${linux_dir}")" \
      --contracts-dir "$(realpath "${overlay_dir}")" \
      cpp verify \
      --compile-commands "$(realpath "${cdb_path}")" \
      --output "$(realpath "${out_dir}")" \
      "$@"
  else
    PATH="/usr/local/bin:${PATH}" "${CONTRACTS_BIN}" \
      --container never \
      --root "${linux_dir}" \
      --contracts-dir "${overlay_dir}" \
      cpp verify \
      --compile-commands "${cdb_path}" \
      --output "${out_dir}" \
      "$@"
  fi
}

run_mode_b_live() {
  if [[ "${SKIP_LIVE}" -eq 1 ]]; then
    return 0
  fi
  if [[ -z "${LIVE_RECEIPT}" ]]; then
    LIVE_RECEIPT="${WORK_DIR}/live-kernel-conformance-receipt.json"
    echo "[kernel-contracts] Mode B: running live host kernel conformance check (${CONSUMER_CONTRACT}) ..."
    "${CONTRACTS_BIN}" --container never kernel-abi check \
      --contract "${CONSUMER_CONTRACT}" \
      --output "${LIVE_RECEIPT}" \
      --format json >/dev/null
  fi
}

verify_one_version() {
  local ver="$1"
  local expected_sha overlay_subdir overlay_dir linux_dir build_dir cdb_path out_dir slice_out
  expected_sha="$(lookup_kernel_field "${ver}" commit_sha)"
  overlay_subdir="$(lookup_kernel_field "${ver}" overlay_dir)"
  overlay_dir="${SCRIPT_DIR}/${overlay_subdir}"

  if [[ -n "${LINUX_ROOT}" ]]; then
    linux_dir="${LINUX_ROOT}"
  else
    linux_dir="${WORK_DIR}/linux/${ver}"
    ensure_linux_checkout "${ver}" "${linux_dir}" "${expected_sha}"
  fi

  if [[ -n "${COMPILE_COMMANDS}" ]]; then
    cdb_path="${COMPILE_COMMANDS}"
  else
    build_dir="${WORK_DIR}/kbuild/${ver}"
    cdb_path="${build_dir}/compile_commands.abs.json"
    generate_kbuild_cdb "${linux_dir}" "${build_dir}" "${cdb_path}"
  fi

  out_dir="${WORK_DIR}/verify/${ver}"
  mkdir -p "${out_dir}"

  echo "[kernel-contracts] Mode A (${ver}): verifying unmodified Linux ${ver} (${expected_sha}) ..."
  run_mode_a_contracts "${linux_dir}" "${overlay_dir}" "${cdb_path}" "${out_dir}" \
    --json > "${out_dir}/stdout.json"

  python3 - "${ver}" "${out_dir}/cpp-full-verification-report.json" <<'PY'
import json, sys
ver, path = sys.argv[1], sys.argv[2]
r = json.load(open(path))
sc = r["subsystem_coverage"]["gnu11-kbuild"]["io_uring"]
assert r["whole_project_complete"], f"{ver}: whole_project_complete is False"
print(
    f"[kernel-contracts] Mode A PASS ({ver}): "
    f"targets={sc['targets']} conditional={r['conditional_tcb_targets']} "
    f"tcb_boundaries={r['unverified_tcb_boundaries']} spec_premises={r['specification_premises']} "
    f"source_and_preservation={sc['evidence_coverage']['source_and_preservation']} "
    f"verdict={r['overall_verdict']}"
)
PY

  if [[ "${SKIP_LIVE}" -eq 0 ]]; then
    slice_out="${WORK_DIR}/slice-receipt-${ver}.json"
    echo "[kernel-contracts] validate-slice (${ver}): binding Mode A + Mode B + ${CONSUMER_CONTRACT} ..."
    "${CONTRACTS_BIN}" --container never kernel-abi validate-slice \
      --contract "${CONSUMER_CONTRACT}" \
      --static-report "${out_dir}/cpp-full-verification-report.json" \
      --live-receipt "${LIVE_RECEIPT}" \
      --source-root "${linux_dir}" \
      --contracts-dir "${overlay_dir}" \
      --expected-revision "${expected_sha}" \
      --output "${slice_out}" \
      --format json >/dev/null
    python3 - "${ver}" "${slice_out}" <<'PY'
import json, sys
ver, path = sys.argv[1], sys.argv[2]
r = json.load(open(path))
assert r["passed"], f"{ver}: validate-slice failed: {r['violations']}"
assert r["dual_kernel_axioms_count"] == 0, "axioms leaked"
assert r["dual_kernel_holes_count"] == 0, "holes leaked"
assert not r["progress_discharged_by_safety"], "progress honesty violated"
print(
    f"[kernel-contracts] SLICE PASS ({ver}): "
    f"rev={r['upstream_git_revision'][:12]} targets={r['verified_target_count']} "
    f"axioms/holes={r['dual_kernel_axioms_count']}/{r['dual_kernel_holes_count']} "
    f"live_probes={r['live_probes_passed']}/{r['live_probes_total']} "
    f"kernel={r['kernel_release']} fp={r['fingerprint'][:16]}..."
)
PY
  fi

  if [[ "${RUN_MUTATE}" -eq 1 ]]; then
    run_mutation_suite "${ver}" "${linux_dir}" "${overlay_dir}" "${cdb_path}"
  fi
}

# Fail-closed 6/6 mutation suite against real upstream Linux io_uring sources.
run_mutation_suite() {
  local ver="$1" orig_linux="$2" overlay_dir="$3" orig_cdb="$4"
  echo "[kernel-contracts] Mutation Suite (${ver}): running 6 fail-closed io_uring defect mutants ..."

  local mut_base="${WORK_DIR}/mutants/${ver}"
  rm -rf "${mut_base}"
  mkdir -p "${mut_base}"

  # Copy only the minimal scratch Linux tree (io_uring/ + .git + headers reference via CDB).
  # We rewrite compile_commands.json file paths for io_uring/*.{c,h} to point to our scratch copy
  # while keeping all kernel -I header paths intact, so orig_linux is NEVER modified.
  local killed=0
  local total=6

  local -a mutant_ids=(
    "mutant-1-broken-ring-mask"
    "mutant-2-missing-acquire-barrier"
    "mutant-3-missing-release-barrier"
    "mutant-4-silent-cqe-drop"
    "mutant-5-double-cqe-post"
    "mutant-6-premature-buffer-access-after-cqe"
  )

  for mid in "${mutant_ids[@]}"; do
    local mdir="${mut_base}/${mid}"
    local m_linux="${mdir}/linux"
    local m_cdb="${mdir}/compile_commands.json"
    local m_out="${mdir}/out"
    mkdir -p "${m_linux}/io_uring" "${m_out}"
    cp -a "${orig_linux}/io_uring/." "${m_linux}/io_uring/"

    # Apply the exact single-defect mutation to the scratch copy & rewrite CDB paths.
    local expected_err
    expected_err="$(python3 - "${mid}" "${orig_linux}" "${m_linux}" "${orig_cdb}" "${m_cdb}" <<'PY'
import json, os, re, sys

mid, orig_linux, m_linux, orig_cdb, m_cdb = sys.argv[1:6]
orig_linux_real = os.path.realpath(orig_linux)
m_linux_real = os.path.realpath(m_linux)

def mutate_file(rel, mutator):
    p = os.path.join(m_linux_real, rel)
    src = open(p).read()
    new_src = mutator(src)
    assert new_src != src, f"mutant `{mid}` failed to match target pattern in {rel}"
    open(p, "w").write(new_src)

if mid == "mutant-1-broken-ring-mask":
    mutate_file("io_uring/io_uring.c", lambda s: s.replace("ctx->cached_sq_head++ & mask;", "ctx->cached_sq_head++ + mask;", 1))
    expected = "missing bitwise mask bounds"
elif mid == "mutant-2-missing-acquire-barrier":
    mutate_file("io_uring/io_uring.h", lambda s: s.replace("smp_load_acquire(&rings->sq.tail)", "READ_ONCE(rings->sq.tail)", 1))
    expected = "missing acquire memory barrier on `tail`"
elif mid == "mutant-3-missing-release-barrier":
    mutate_file("io_uring/io_uring.h", lambda s: s.replace("smp_store_release(&ctx->rings->cq.tail, ctx->cached_cq_tail)", "WRITE_ONCE(ctx->rings->cq.tail, ctx->cached_cq_tail)", 1))
    expected = "missing release memory barrier on `tail`"
elif mid == "mutant-4-silent-cqe-drop":
    mutate_file("io_uring/nop.c", lambda s: re.sub(r"io_req_set_res\(req,[^;]+;\n", "/* mutant: silent CQE drop */\n", s, count=1))
    expected = "required callee `io_req_set_res` never invoked"
elif mid == "mutant-5-double-cqe-post":
    mutate_file("io_uring/nop.c", lambda s: re.sub(r"(io_req_set_res\(req,[^;]+;)", r"\1\n\t\1", s, count=1))
    expected = "violating `calls_at_most_once(io_req_set_res)`"
elif mid == "mutant-6-premature-buffer-access-after-cqe":
    mutate_file("io_uring/nop.c", lambda s: re.sub(r"(io_req_set_res\(req,[^;]+;)", r"\1\n\treq->flags = 0;", s, count=1))
    expected = "forbidden post-call access to `req` after `io_req_set_res`"
else:
    sys.exit(f"unknown mutant {mid}")

# Rewrite CDB so io_uring source files and -I<orig>/io_uring point to m_linux_real,
# while keeping all kernel header -I paths pointing to orig_linux_real and kbuild.
cdb = json.load(open(orig_cdb))
new_cdb = []
orig_iou = os.path.join(orig_linux_real, "io_uring")
m_iou = os.path.join(m_linux_real, "io_uring")
for e in cdb:
    f = e["file"]
    if f.startswith(orig_iou):
        f = m_iou + f[len(orig_iou):]
    new_args = []
    for a in e["arguments"]:
        if a == orig_iou:
            new_args.append(m_iou)
        elif a.startswith(orig_iou + "/"):
            new_args.append(m_iou + a[len(orig_iou):])
        elif a.startswith("-I" + orig_iou):
            new_args.append("-I" + m_iou + a[len("-I" + orig_iou):])
        else:
            new_args.append(a)
    new_cdb.append({"directory": e["directory"], "file": f, "arguments": new_args})

json.dump(new_cdb, open(m_cdb, "w"), indent=2)
print(expected)
PY
)"

    # Also copy the minimal git repo metadata or run with --allow-dirty + explicit source revision.
    local rev
    rev="$(git -C "${orig_linux}" rev-parse HEAD)"

    # If containerized, ensure orig_linux and kbuild dirs are mounted too (for kernel headers).
    local rc=0
    if [[ -n "${CONTAINER_IMAGE}" ]]; then
      local bin_dir orig_cdb_dir
      bin_dir="$(cd "$(dirname "${CONTRACTS_BIN}")" && pwd)"
      orig_cdb_dir="$(cd "$(dirname "${orig_cdb}")" && pwd)"
      local -a mounts=()
      local -A seen=()
      for p in "${orig_linux}" "${m_linux}" "${overlay_dir}" "${orig_cdb_dir}" "${mdir}" "${bin_dir}"; do
        local rp
        rp="$(realpath "${p}")"
        if [[ -z "${seen[${rp}]+x}" ]]; then
          seen["${rp}"]=1
          mounts+=(-v "${rp}:${rp}")
        fi
      done
      "${CONTAINER_RUNTIME}" run --rm \
        -e PATH=/usr/local/bin:/usr/bin:/bin \
        "${mounts[@]}" \
        "${CONTAINER_IMAGE}" \
        "$(realpath "${CONTRACTS_BIN}")" \
        --container never \
        --root "$(realpath "${m_linux}")" \
        --contracts-dir "$(realpath "${overlay_dir}")" \
        cpp verify \
        --compile-commands "$(realpath "${m_cdb}")" \
        --source-revision "${rev}" \
        --allow-dirty \
        --output "$(realpath "${m_out}")" \
        > "${mdir}/stdout.log" 2> "${mdir}/stderr.log" || rc=$?
    else
      PATH="/usr/local/bin:${PATH}" "${CONTRACTS_BIN}" \
        --container never \
        --root "${m_linux}" \
        --contracts-dir "${overlay_dir}" \
        cpp verify \
        --compile-commands "${m_cdb}" \
        --source-revision "${rev}" \
        --allow-dirty \
        --output "${m_out}" \
        > "${mdir}/stdout.log" 2> "${mdir}/stderr.log" || rc=$?
    fi

    if [[ "${rc}" -eq 0 ]]; then
      echo "FAIL: MUTANT SURVIVED (${mid}) on ${ver}!" >&2
      exit 1
    fi
    if ! grep -Fq "${expected_err}" "${mdir}/stderr.log"; then
      echo "FAIL: mutant ${mid} failed for unexpected reason (expected: ${expected_err})" >&2
      tail -n 20 "${mdir}/stderr.log" >&2
      exit 1
    fi
    killed=$((killed + 1))
    echo "  [KILLED ${killed}/${total}] ${mid} -> ${expected_err}"
  done

  echo "[kernel-contracts] Mutation Suite PASS (${ver}): ${killed}/${total} mutants killed fail-closed!"
}

run_mode_b_live

if [[ "${VERSION}" == "all" ]]; then
  for v in v6.1 v6.8 v6.12; do
    verify_one_version "${v}"
  done
else
  verify_one_version "${VERSION}"
fi
