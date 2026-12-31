#!/usr/bin/env bash
# Turnkey AWS EC2 AMI & Linux host deployment verification gate for Seastar binaries.
#
# Runs standalone (`--container never`) on any Amazon Linux 2023 / Ubuntu AWS EC2
# instance or local Linux host:
#   1. Collects real EC2 IMDSv2 metadata (ami-id, instance-id, instance-type, region)
#      when on AWS EC2, or falls back honestly to local Linux host OS metadata off-EC2
#      (never fabricates an AWS AMI ID).
#   2. Runs `contracts --container never kernel-abi check` on the live Linux kernel
#      and emits a sealed `KernelConformanceReceipt`.
#   3. Runs `contracts --container never cpp verify-binary` against the deployed ELF64
#      Seastar binary, pinned deployment manifest, and live kernel receipt.
#   4. Runs `contracts --container never boundaries audit-tcb --verify-live-files`
#      (with optional repeatable `--attestation <PATH>` for AWS-LC / s2n-tls SAW/Coq/Kani
#      formal attestations) to emit a sealed `AuditedTcbManifest`.
#   5. Optionally verifies `contracts/ci/seastar-seccomp.json` is bound to the exact
#      same `contract_sha256` as the live kernel conformance receipt.
#
# All checks fail closed on any policy violation, digest mismatch, or 1-byte `.so` tamper.

set -euo pipefail

SCRIPT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
DEFAULT_REPO_ROOT="$(cd "${SCRIPT_DIR}/../.." && pwd)"

REPO_ROOT="${DEFAULT_REPO_ROOT}"
CONTRACTS_BIN="${CONTRACTS_BIN:-contracts}"
BINARY_PATH=""
MANIFEST_PATH="${DEFAULT_REPO_ROOT}/contracts/ci/httpd-deployment-manifest.toml"
KERNEL_CONTRACT="${DEFAULT_REPO_ROOT}/contracts/kernel-abi.toml"
SECCOMP_PROFILE="${DEFAULT_REPO_ROOT}/contracts/ci/seastar-seccomp.json"
SCOPED_EVIDENCE=""
KERNEL_RECEIPT_IN=""
OUTPUT_DIR=""
ALLOW_SANDBOX_SKIP=0
ATTESTATIONS=()

usage() {
  cat <<'EOF'
Usage: verify-aws-ami.sh --binary <ELF64_PATH> [OPTIONS]

Required:
  --binary <PATH>              Path to the deployed Seastar ELF64 binary (e.g. apps/httpd/httpd)

Options:
  --manifest <PATH>            Deployment manifest TOML (default: contracts/ci/httpd-deployment-manifest.toml)
  --kernel-contract <PATH>     Kernel ABI contract TOML (default: contracts/kernel-abi.toml)
  --kernel-receipt <PATH>      Use an existing host KernelConformanceReceipt JSON instead of probing
  --seccomp-profile <PATH>     Verify seccomp profile contract_sha256 matches kernel receipt
                               (default: contracts/ci/seastar-seccomp.json; pass "none" to skip)
  --scoped-evidence <PATH>     Optional scoped-evidence.json / M2 target bindings JSON
  --attestation <PATH>         Optional AWS-LC / s2n-tls ExternalProofAttestation TOML/JSON (repeatable)
  --contracts-bin <PATH>       Path to `contracts` CLI binary (default: $CONTRACTS_BIN or `contracts` in PATH)
  --root <PATH>                Seastar repository root (default: auto-detected from script location)
  --output-dir <DIR>           Directory for sealed receipts & certificates (default: mktemp dir)
  --allow-sandbox-skip         Pass --allow-sandbox-skip to `kernel-abi check` (for restricted containers)
  -h, --help                   Show this help message

Environment:
  CONTRACTS_BIN                Override path to `contracts` CLI binary
  AWS_IMDS_ENDPOINT            Override IMDSv2 base URL (default: http://169.254.169.254)
EOF
}

while [[ $# -gt 0 ]]; do
  case "$1" in
    --binary)
      BINARY_PATH="${2:?--binary requires a path}"
      shift 2
      ;;
    --manifest)
      MANIFEST_PATH="${2:?--manifest requires a path}"
      shift 2
      ;;
    --kernel-contract)
      KERNEL_CONTRACT="${2:?--kernel-contract requires a path}"
      shift 2
      ;;
    --kernel-receipt)
      KERNEL_RECEIPT_IN="${2:?--kernel-receipt requires a path}"
      shift 2
      ;;
    --seccomp-profile)
      SECCOMP_PROFILE="${2:?--seccomp-profile requires a path}"
      shift 2
      ;;
    --scoped-evidence)
      SCOPED_EVIDENCE="${2:?--scoped-evidence requires a path}"
      shift 2
      ;;
    --attestation)
      ATTESTATIONS+=("${2:?--attestation requires a path}")
      shift 2
      ;;
    --contracts-bin)
      CONTRACTS_BIN="${2:?--contracts-bin requires a path}"
      shift 2
      ;;
    --root)
      REPO_ROOT="${2:?--root requires a path}"
      shift 2
      ;;
    --output-dir)
      OUTPUT_DIR="${2:?--output-dir requires a path}"
      shift 2
      ;;
    --allow-sandbox-skip)
      ALLOW_SANDBOX_SKIP=1
      shift
      ;;
    -h|--help)
      usage
      exit 0
      ;;
    *)
      echo "ERROR: unknown argument: $1" >&2
      usage >&2
      exit 2
      ;;
  esac
done

if [[ -z "${BINARY_PATH}" ]]; then
  echo "ERROR: --binary is required" >&2
  usage >&2
  exit 2
fi

if ! command -v "${CONTRACTS_BIN}" >/dev/null 2>&1 && [[ ! -x "${CONTRACTS_BIN}" ]]; then
  echo "ERROR: contracts CLI binary not found or not executable: ${CONTRACTS_BIN}" >&2
  exit 1
fi

for req in "${BINARY_PATH}" "${MANIFEST_PATH}" "${KERNEL_CONTRACT}"; do
  if [[ ! -f "${req}" ]]; then
    echo "ERROR: required file not found: ${req}" >&2
    exit 1
  fi
done

for att in "${ATTESTATIONS[@]}"; do
  if [[ ! -f "${att}" ]]; then
    echo "ERROR: attestation file not found: ${att}" >&2
    exit 1
  fi
done

if [[ -z "${OUTPUT_DIR}" ]]; then
  OUTPUT_DIR="$(mktemp -d -t seastar-aws-gate-XXXXXX)"
else
  mkdir -p "${OUTPUT_DIR}"
fi

echo "==> Seastar Deployment Verification Gate"
echo "    binary:    ${BINARY_PATH}"
echo "    manifest:  ${MANIFEST_PATH}"
echo "    contracts: ${CONTRACTS_BIN}"
echo "    out_dir:   ${OUTPUT_DIR}"

# ---------------------------------------------------------------------------
# 1. Collect real EC2 IMDSv2 metadata (graceful local OS fallback off-EC2)
# ---------------------------------------------------------------------------
IMDS_BASE="${AWS_IMDS_ENDPOINT:-http://169.254.169.254}"
IMDS_AVAILABLE="false"
AWS_AMI_ID=""
AWS_INSTANCE_ID=""
AWS_INSTANCE_TYPE=""
AWS_REGION=""
AWS_AZ=""

if command -v curl >/dev/null 2>&1; then
  IMDS_TOKEN="$(
    curl -sS -f --connect-timeout 1 --max-time 2 \
      -X PUT "${IMDS_BASE}/latest/api/token" \
      -H "X-aws-ec2-metadata-token-ttl-seconds: 21600" 2>/dev/null || true
  )"
  if [[ -n "${IMDS_TOKEN}" ]]; then
    IMDS_AVAILABLE="true"
    imds_get() {
      curl -sS -f --connect-timeout 1 --max-time 2 \
        -H "X-aws-ec2-metadata-token: ${IMDS_TOKEN}" \
        "${IMDS_BASE}/latest/meta-data/$1" 2>/dev/null || true
    }
    AWS_AMI_ID="$(imds_get ami-id)"
    AWS_INSTANCE_ID="$(imds_get instance-id)"
    AWS_INSTANCE_TYPE="$(imds_get instance-type)"
    AWS_REGION="$(imds_get placement/region)"
    AWS_AZ="$(imds_get placement/availability-zone)"
  fi
fi

OS_PRETTY_NAME="Unknown Linux"
OS_ID="unknown"
OS_VERSION_ID="unknown"
if [[ -r /etc/os-release ]]; then
  # shellcheck disable=SC1091
  source /etc/os-release
  OS_PRETTY_NAME="${PRETTY_NAME:-${NAME:-Unknown Linux}}"
  OS_ID="${ID:-unknown}"
  OS_VERSION_ID="${VERSION_ID:-unknown}"
fi
HOST_ARCH="$(uname -m)"
HOST_KERNEL_RELEASE="$(uname -r)"
HOST_DMI_PRODUCT=""
if [[ -r /sys/devices/virtual/dmi/id/product_name ]]; then
  HOST_DMI_PRODUCT="$(tr -d '\0\r\n' </sys/devices/virtual/dmi/id/product_name 2>/dev/null || true)"
fi

if [[ "${IMDS_AVAILABLE}" == "true" ]]; then
  echo "==> [1/4] AWS EC2 IMDSv2 metadata collected: ami=${AWS_AMI_ID} instance=${AWS_INSTANCE_ID} type=${AWS_INSTANCE_TYPE} region=${AWS_REGION}"
  # If the manifest pins platform.aws_ami_id, enforce exact match against live EC2 AMI ID.
  PINNED_AMI="$(sed -n 's/^[[:space:]]*aws_ami_id[[:space:]]*=[[:space:]]*"\([^"]*\)".*/\1/p' "${MANIFEST_PATH}" | head -n 1)"
  if [[ -n "${PINNED_AMI}" && "${PINNED_AMI}" != "${AWS_AMI_ID}" ]]; then
    echo "ERROR: live EC2 IMDSv2 ami-id (${AWS_AMI_ID}) does not match manifest platform.aws_ami_id (${PINNED_AMI})" >&2
    exit 1
  fi
else
  echo "==> [1/4] Off-EC2 host detected (IMDSv2 unavailable); using local host metadata: os='${OS_PRETTY_NAME}' kernel='${HOST_KERNEL_RELEASE}' arch='${HOST_ARCH}'"
fi

# ---------------------------------------------------------------------------
# 2. Live Linux Kernel ABI Conformance Check (WS-2)
# ---------------------------------------------------------------------------
KERNEL_RECEIPT_OUT="${OUTPUT_DIR}/kernel-receipt.json"
if [[ -n "${KERNEL_RECEIPT_IN}" ]]; then
  cp "${KERNEL_RECEIPT_IN}" "${KERNEL_RECEIPT_OUT}"
  echo "==> [2/4] Using supplied kernel conformance receipt: ${KERNEL_RECEIPT_IN}"
else
  echo "==> [2/4] Running live kernel-abi conformance probes (--container never)..."
  KERNEL_ARGS=(
    --container never
    kernel-abi check
    --contract "${KERNEL_CONTRACT}"
    --output "${KERNEL_RECEIPT_OUT}"
  )
  if [[ "${ALLOW_SANDBOX_SKIP}" -eq 1 ]]; then
    KERNEL_ARGS+=(--allow-sandbox-skip)
  fi
  "${CONTRACTS_BIN}" "${KERNEL_ARGS[@]}"
fi

# ---------------------------------------------------------------------------
# 3. Whole-Binary ELF64 Deployment Verification (WS-6)
# ---------------------------------------------------------------------------
CERT_OUT="${OUTPUT_DIR}/binary-deployment-certificate.json"
echo "==> [3/4] Verifying ELF64 binary against pinned deployment manifest & kernel receipt..."
VERIFY_ARGS=(
  --container never
  --root "${REPO_ROOT}"
  cpp verify-binary
  --binary "${BINARY_PATH}"
  --manifest "${MANIFEST_PATH}"
  --kernel-receipt "${KERNEL_RECEIPT_OUT}"
  --output "${CERT_OUT}"
  --json
)
if [[ -n "${SCOPED_EVIDENCE}" ]]; then
  VERIFY_ARGS+=(--scoped-evidence "${SCOPED_EVIDENCE}")
fi
"${CONTRACTS_BIN}" "${VERIFY_ARGS[@]}" >/dev/null

# ---------------------------------------------------------------------------
# 4. Live Runtime TCB Audit & Optional External Formal Attestations (WS-7)
# ---------------------------------------------------------------------------
TCB_OUT="${OUTPUT_DIR}/audited-tcb-manifest.json"
echo "==> [4/4] Auditing live runtime TCB files (--verify-live-files)..."
TCB_ARGS=(
  --container never
  --root "${REPO_ROOT}"
  boundaries audit-tcb
  --manifest "${MANIFEST_PATH}"
  --verify-live-files
  --output "${TCB_OUT}"
  --json
)
for att in "${ATTESTATIONS[@]}"; do
  TCB_ARGS+=(--attestation "${att}")
done
"${CONTRACTS_BIN}" "${TCB_ARGS[@]}" >/dev/null

# ---------------------------------------------------------------------------
# 5. Cross-check seccomp profile binding & write sealed summary JSON
# ---------------------------------------------------------------------------
SUMMARY_OUT="${OUTPUT_DIR}/deployment-gate-summary.json"
python3 - \
  "${KERNEL_RECEIPT_OUT}" \
  "${CERT_OUT}" \
  "${TCB_OUT}" \
  "${SECCOMP_PROFILE}" \
  "${SUMMARY_OUT}" \
  "${IMDS_AVAILABLE}" \
  "${AWS_AMI_ID}" \
  "${AWS_INSTANCE_ID}" \
  "${AWS_INSTANCE_TYPE}" \
  "${AWS_REGION}" \
  "${AWS_AZ}" \
  "${OS_PRETTY_NAME}" \
  "${OS_ID}" \
  "${OS_VERSION_ID}" \
  "${HOST_ARCH}" \
  "${HOST_KERNEL_RELEASE}" \
  "${HOST_DMI_PRODUCT}" <<'PY'
import hashlib, json, os, sys

(
    kernel_path,
    cert_path,
    tcb_path,
    seccomp_path,
    summary_path,
    imds_available,
    aws_ami_id,
    aws_instance_id,
    aws_instance_type,
    aws_region,
    aws_az,
    os_pretty_name,
    os_id,
    os_version_id,
    host_arch,
    host_kernel_release,
    host_dmi_product,
) = sys.argv[1:]

def load_json(p):
    with open(p, "rb") as f:
        raw = f.read()
    return json.loads(raw), hashlib.sha256(raw).hexdigest()

kernel, kernel_sha = load_json(kernel_path)
cert, cert_sha = load_json(cert_path)
tcb, tcb_sha = load_json(tcb_path)

# Fail closed on every core deployment-gate invariant.
assert kernel.get("passed") is True, "kernel conformance receipt did not pass"
assert cert.get("passed") is True, f"binary deployment certificate failed: {cert.get('violations')}"
assert cert.get("can_link_passed") is True, "can_link_passed must be true"
assert cert.get("binary", {}).get("recorded_build_flags_verified") is True, "recorded_build_flags_verified must be true"
assert cert.get("uninstantiated_template_unit_count") == 0, "uninstantiated_template_unit_count must be 0"
assert cert.get("unconditional_proved") is False, "WS-0 honesty violation: unconditional_proved must be false"
assert tcb.get("unconditional_proved") is False, "WS-0 honesty violation: TCB unconditional_proved must be false"

all_tcb_entries = (
    tcb.get("composed_verified", [])
    + tcb.get("external_attested", [])
    + tcb.get("pinned_tcb", [])
)
assert len(all_tcb_entries) > 0, "audited TCB manifest has zero linked binaries"
assert all(e.get("live_elf_verified") is True for e in all_tcb_entries), "not all TCB entries are live_elf_verified"

seccomp_verified = False
seccomp_fingerprint = None
if seccomp_path and seccomp_path != "none" and os.path.isfile(seccomp_path):
    seccomp, _ = load_json(seccomp_path)
    meta = seccomp.get("x-contracts-metadata", {})
    if meta.get("contract_sha256") != kernel.get("contract_sha256"):
        raise SystemExit(
            f"ERROR: seccomp profile contract_sha256 ({meta.get('contract_sha256')}) "
            f"does not match kernel receipt contract_sha256 ({kernel.get('contract_sha256')})"
        )
    seccomp_verified = True
    seccomp_fingerprint = meta.get("profile_fingerprint")

summary = {
    "schema_version": 1,
    "kind": "seastar-deployment-gate-summary",
    "passed": True,
    "unconditional_proved": False,
    "host": {
        "imds_v2_available": imds_available == "true",
        "aws_ami_id": aws_ami_id or None,
        "aws_instance_id": aws_instance_id or None,
        "aws_instance_type": aws_instance_type or None,
        "aws_region": aws_region or None,
        "aws_availability_zone": aws_az or None,
        "os_pretty_name": os_pretty_name,
        "os_id": os_id,
        "os_version_id": os_version_id,
        "arch": host_arch,
        "kernel_release": host_kernel_release,
        "dmi_product_name": host_dmi_product or None,
    },
    "kernel_conformance": {
        "passed": kernel["passed"],
        "kernel_release": kernel["kernel_release"],
        "kernel_build_id": kernel.get("kernel_build_id"),
        "contract_sha256": kernel["contract_sha256"],
        "receipt_fingerprint": kernel["fingerprint"],
        "receipt_sha256": kernel_sha,
        "probe_count": len(kernel.get("probes", [])),
    },
    "binary_certificate": {
        "passed": cert["passed"],
        "binary_path": cert["binary"]["path"],
        "binary_sha256": cert["binary"]["sha256"],
        "can_link_passed": cert["can_link_passed"],
        "recorded_build_flags_verified": cert["binary"]["recorded_build_flags_verified"],
        "defined_text_function_count": cert["binary"]["defined_text_function_count"],
        "dt_needed_count": len(cert["binary"]["dt_needed"]),
        "uninstantiated_template_unit_count": cert["uninstantiated_template_unit_count"],
        "eliminated_unexamined_boundaries": cert["eliminated_unexamined_boundaries"],
        "certificate_fingerprint": cert["certificate_fingerprint"],
        "certificate_sha256": cert_sha,
    },
    "audited_tcb": {
        "counts": tcb["counts"],
        "all_live_elf_verified": True,
        "manifest_fingerprint": tcb["manifest_fingerprint"],
        "tcb_sha256": tcb_sha,
    },
    "seccomp_profile": {
        "verified": seccomp_verified,
        "path": seccomp_path if seccomp_verified else None,
        "profile_fingerprint": seccomp_fingerprint,
    },
}

with open(summary_path, "w", encoding="utf-8") as f:
    json.dump(summary, f, indent=2, sort_keys=True)
    f.write("\n")

print(json.dumps(summary, indent=2, sort_keys=True))
PY

echo "==> PASS: Seastar deployment gate succeeded (summary=${SUMMARY_OUT})"
