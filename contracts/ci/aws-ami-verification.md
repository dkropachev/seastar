# AWS EC2 AMI & Real Seastar Application Binary Verification Guide

This guide describes how to verify a real compiled Seastar application binary
(such as `apps/httpd/httpd`) end-to-end on a target Amazon Linux 2023 or Ubuntu
AWS EC2 instance using the turnkey deployment gate script
[`verify-aws-ami.sh`](./verify-aws-ami.sh), deploy it under the formal
kernel-ABI-bound `seccomp` profile ([`seastar-seccomp.json`](./seastar-seccomp.json)),
and optionally attach cryptographically pinned `AWS-LC` / `s2n-tls` formal
verification attestations.

> **Honesty invariant (WS-0 / WS-6 / WS-7):** Never fabricate AWS EC2 AMI
> receipts off-EC2, and never set `unconditional_proved = true`. Every
> third-party shared library without a composed or externally attested formal
> proof remains explicitly audited in `pinned_tcb` with its exact ELF SHA-256
> digest.

---

## 1. Real Seastar Application Verification Baseline (`apps/httpd/httpd`)

The reference manifest [`httpd-deployment-manifest.toml`](./httpd-deployment-manifest.toml)
and its audited TCB snapshot [`httpd-tcb-manifest.json`](./httpd-tcb-manifest.json)
pin the real compiled Seastar HTTP server (`apps/httpd/httpd`, built with
Clang 22.1.8, C++23 `Release`, `-march=x86-64-v3 -g -grecord-command-line -fPIE -pie`):

- **ELF64 & `CanLink` verification (`WS-6`):** Decodes raw ELF64 headers, W^X
  segment hygiene, non-executable `PT_GNU_STACK`, `PT_GNU_RELRO`, `.comment`
  compiler identity, DWARF `.debug_str` recorded build flags
  (`recorded_build_flags_verified = true`), zero unresolved `.rela.text`
  relocations, all 19 `DT_NEEDED` shared libraries matched by exact ELF SHA-256
  and `DT_SONAME`, and full dynamic symbol resolution (`can_link_passed = true`,
  `uninstantiated_template_unit_count = 0`).
- **Live Linux Kernel ABI Conformance (`WS-2`):** Executes all 10 live syscall
  conformance probes (`eventfd2`, `timerfd`, `epoll`, `socketpair_nonblock`,
  `mmap_lifecycle`, `pread_pwrite`, `io_uring`, `linux_aio`, `futex`,
  `clock_gettime`) against `contracts/kernel-abi.toml` and binds the sealed
  `KernelConformanceReceipt` (kernel release + ELF GNU Build-ID) into the
  `BinaryDeploymentCertificate`.
- **Audited Runtime TCB (`WS-7`):** Runs `contracts boundaries audit-tcb
  --verify-live-files` to hash every live on-disk `.so` file and verify
  `live_elf_verified = true` with zero violations and
  `unconditional_proved = false`.
- **Fail-closed tamper resistance:** Any 1-byte modification to a pinned `.so`
  file immediately fails both `cpp verify-binary` (`library_sha256_mismatch`)
  and `boundaries audit-tcb --verify-live-files` (`live_binary_sha256_mismatch`).

---

## 2. Running the Turnkey Gate on an AWS EC2 Instance

### Prerequisites on the target EC2 instance (Amazon Linux 2023 or Ubuntu 24.04+)

1. Install the standalone `contracts` release binary (no container runtime
   needed; the script always runs with `--container never`).
2. Deploy your compiled Seastar application binary (compiled with
   `-g -grecord-command-line` so DWARF records exact compiler flags).
3. Prepare an AMI-pinned deployment manifest (starting from
   [`httpd-deployment-manifest.toml`](./httpd-deployment-manifest.toml)) with:
   - `platform.aws_ami_id` set to the exact AMI ID (`ami-...`),
   - `platform.os_name`, `platform.kernel_release`, and (optionally)
     `platform.kernel_build_id` matching the AMI,
   - `linked_libraries[].path` and `linked_libraries[].elf_sha256` updated to
     the exact `sha256sum` digests of the `.so` binaries installed on that AMI
     (discover via `readelf -d <binary>` and `ldd <binary>`).

### Execute the gate

```bash
./contracts/ci/verify-aws-ami.sh \
  --binary /opt/seastar/bin/httpd \
  --manifest /opt/seastar/contracts/ci/aws-ami-deployment-manifest.toml \
  --kernel-contract /opt/seastar/contracts/kernel-abi.toml \
  --seccomp-profile /opt/seastar/contracts/ci/seastar-seccomp.json \
  --output-dir /var/lib/seastar-attestation/run-latest
```

What `verify-aws-ami.sh` does:

1. **EC2 IMDSv2 metadata collection:** Requests an IMDSv2 session token from
   `http://169.254.169.254/latest/api/token` and reads `ami-id`, `instance-id`,
   `instance-type`, `placement/region`, and `placement/availability-zone`. If the
   manifest pins `platform.aws_ami_id`, the script fails closed on mismatch. Off
   EC2, IMDSv2 times out cleanly in ~1s and falls back to local Linux OS
   metadata (`/etc/os-release`, `uname -r`, `uname -m`) without fabricating any
   AWS fields.
2. **Live kernel ABI check:** Runs
   `contracts --container never kernel-abi check` and writes
   `kernel-receipt.json`.
3. **Whole-binary verification:** Runs
   `contracts --container never cpp verify-binary` binding the live binary,
   manifest, and kernel receipt, writing `binary-deployment-certificate.json`.
4. **Live TCB audit:** Runs
   `contracts --container never boundaries audit-tcb --verify-live-files` and
   writes `audited-tcb-manifest.json`.
5. **Seccomp binding & summary:** Confirms `seastar-seccomp.json`'s
   `x-contracts-metadata.contract_sha256` matches `kernel-receipt.json`'s
   `contract_sha256` and emits `deployment-gate-summary.json`.

---

## 3. Deploying with the Kernel-ABI-Bound Seccomp Profile

[`contracts/ci/seastar-seccomp.json`](./seastar-seccomp.json) is generated
directly from `contracts/kernel-abi.toml` via
`contracts kernel-abi export-seccomp`. It sets `defaultAction = "SCMP_ACT_ERRNO"`
(`EPERM`) and allows only the 70 formally modeled Linux syscalls (`epoll_*`,
`io_uring_*`, `io_setup`/`io_submit`/`io_getevents`, `eventfd2`, `timerfd_*`,
`mmap`/`mprotect`/`munmap`/`madvise`, `socket`/`accept4`/`recvmsg`/`sendmsg`,
`futex`, `clock_gettime`, etc.).

### Container runtime (Podman / Docker / ECS)

```bash
podman run --rm \
  --security-opt seccomp=contracts/ci/seastar-seccomp.json \
  --read-only \
  --cap-drop=ALL \
  <your-seastar-image> /opt/seastar/bin/httpd --port 10000 --smp 2
```

### AWS ECS Task Definition

Embed or reference `contracts/ci/seastar-seccomp.json` via `linuxParameters` /
`dockerSecurityOptions` (or load the same allowlist in a host systemd unit via
`SystemCallFilter=` on EC2 bare-metal / VM deployments). Always re-export the
profile if `contracts/kernel-abi.toml` changes so `contract_sha256` stays
matched.

---

## 4. Attaching `AWS-LC` / `s2n-tls` Formal Verification Attestations

By default, Seastar's `apps/httpd/httpd` links `libgnutls.so.30`, `libssl.so.3`,
and `libcrypto.so.3` as `trust_status = "pinned-tcb"` because GnuTLS and OpenSSL
do not carry upstream machine-checked formal proofs.

When deploying Seastar built against pinned `s2n-tls` (`libs2n.so.1`, verified
with SAW / CBMC / Coq) and/or `AWS-LC` (`libcrypto.so`, verified with SAW / Coq /
HOL-Light / Kani):

1. Author cryptographically pinned `ExternalProofAttestation` TOML files
   following [`contracts/attestations/README.md`](../attestations/README.md)
   (binding `library_elf_sha256`, `upstream_revision`, `prover_system`,
   `proof_artifact_uri`, `proof_receipt_sha256`, `verified_symbols`, and
   `unconditional_proved = false`).
2. Mark those entries `trust_status = "external-attested"` in your AMI
   deployment manifest with their exact deployed ELF SHA-256 digests.
3. Pass each attestation file to `verify-aws-ami.sh`:

```bash
./contracts/ci/verify-aws-ami.sh \
  --binary /opt/seastar/bin/httpd \
  --manifest /opt/seastar/contracts/ci/aws-ami-deployment-manifest.toml \
  --attestation contracts/attestations/s2n-tls.toml \
  --attestation contracts/attestations/aws-lc.toml \
  --output-dir /var/lib/seastar-attestation/run-latest
```

`contracts boundaries audit-tcb --verify-live-files` validates every attestation
digest and on-disk `.so` SHA-256 fail-closed and promotes those libraries from
`pinned_tcb` to `external_attested` in `audited-tcb-manifest.json`.
