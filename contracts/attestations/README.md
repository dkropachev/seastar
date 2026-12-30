# External Formal Verification Attestations (`s2n-tls` / `AWS-LC`) & TLS Wrapper Audit

This directory stores **real, cryptographically pinned** `ExternalProofAttestation`
files (`contracts/attestations/*.toml`, schema `dkropachev/cpp-contracts#600`) for
externally verified C/crypto libraries linked into Seastar deployments.

> **Honesty invariant (WS-0 / WS-7):** Never fabricate or commit synthetic formal
> proof attestations for GnuTLS (`libgnutls`) or OpenSSL (`libssl` / `libcrypto`).
> Those backends do not carry upstream machine-checked formal verification proofs
> and MUST remain explicitly cataloged as unverified TCB boundaries (`ffi/gnutls`
> and `ffi/openssl`) in `contracts/boundaries.toml`.

## 1. Audit of Seastar's First-Party TLS Wrapper Contracts

Seastar's TLS subsystem is cleanly split into a provider-agnostic wrapper layer
and concrete provider adapters:

| File | Sidecar | Ready Targets | Scope & Boundary Status |
| --- | --- | ---: | --- |
| `include/seastar/net/tls.hh` | `include/seastar/net/tls.hh.contracts.hpp` | `25 / 25` | Public API (`dh_params`, `certificate_credentials`, `credentials_builder`, `x509_cert`, `session`, `wrap_client`, `wrap_server`) |
| `src/net/tls-impl.hh` | `src/net/tls-impl.hh.contracts.hpp` | `91 / 91` | Provider-agnostic `credentials_impl`, `session_impl`, `tls_connected_socket_impl`, `source_impl`, `sink_impl`, `server_session`, `tls_socket_impl` |
| `src/net/tls-impl.cc` | `src/net/tls-impl.cc.contracts.hpp` | `148 / 148` | Provider-agnostic transport buffering/flush wrappers (plus `contracts/tls-flush-projection.json`) |
| `src/net/tls_gnutls.cc` | `src/net/tls_gnutls.cc.contracts.hpp` | `164 / 164` | First-party GnuTLS adapter; external `libgnutls` internals remain unverified TCB (`ffi/gnutls`) |
| `src/net/tls_openssl.cc` | `src/net/tls_openssl.cc.contracts.hpp` | `219 / 219` | First-party OpenSSL adapter; external `libssl`/`libcrypto` internals remain unverified TCB (`ffi/openssl`) |

Total: **647 / 647 `ready`** first-party TLS wrapper contract targets (`264`
backend-agnostic wrapper targets behind `seastar::tls::{credentials_impl,
session_impl, dh_params_impl}`). Because Seastar isolates all crypto provider
calls behind `credentials_impl` and `session_impl`, substituting an externally
verified TLS/crypto stack (`s2n-tls` + `AWS-LC`) preserves all 264
provider-agnostic wrapper contracts while replacing unverified `ffi/gnutls` or
`ffi/openssl` internals with audited `external-attested` libraries.

## 2. Attaching Real AWS `s2n-tls` / `AWS-LC` Formal Attestations

When deploying Seastar built against a pinned `libs2n.so` (`s2n-tls`, verified
with SAW / CBMC / Coq) and/or `libcrypto.so` (`AWS-LC`, verified with SAW / Coq /
HOL-Light / Kani):

1. Obtain the exact deployed `.so` (or `.a`) binary from your target AMI / build
   environment and compute its SHA-256 digest:

   ```bash
   sha256sum /usr/lib64/libs2n.so.1 /usr/lib64/libcrypto.so
   ```

2. Obtain the immutable upstream formal proof receipt/artifact from the pinned
   `s2n-tls` / `aws-lc` release commit (e.g., SAW proof log/bundle or Kani/CBMC
   CI verification receipt) and compute its SHA-256 digest (`proof_receipt_sha256`).

3. Create an attestation TOML file (e.g., `contracts/attestations/s2n-tls.toml`
   or `contracts/attestations/aws-lc.toml`) conforming strictly to
   `ExternalProofAttestation` (`#[serde(deny_unknown_fields)]`):

   ```toml
   schema_version = 1
   kind = "external-proof-attestation"
   id = "s2n-tls-saw-v1"
   library_name = "s2n-tls"
   soname = "libs2n.so.1"
   library_elf_sha256 = "<64-hex SHA-256 of deployed libs2n.so.1>"
   upstream_revision = "<exact upstream git commit SHA or release tag>"
   prover_system = "saw" # one of: saw, coq, kani, cbmc, isabelle, lean, verus, antt
   proof_artifact_uri = "<immutable URI or repo-relative path to proof receipt>"
   proof_receipt_sha256 = "<64-hex SHA-256 of external proof receipt>"
   unconditional_proved = false # MUST always be false (setting true fails closed)
   residual_assumptions = [
     "SAW/Cryptol prover soundness and LLVM bitcode extraction fidelity",
     "Target x86_64/aarch64 hardware ISA execution conformance",
   ]

   [[verified_symbols]]
   symbol_name = "s2n_negotiate"
   signature = "int s2n_negotiate(struct s2n_connection *conn, s2n_blocked_status *blocked)"
   guaranteed_properties = [
     "tls-handshake-state-machine-memory-safety",
     "bounded-buffer-access",
   ]
   caller_preconditions = [
     "conn initialized via s2n_connection_new and not concurrently aliased across shards",
     "blocked != NULL",
   ]
   ```

4. Add the pinned library to `contracts/deployment-manifest.toml` with
   `trust_status = "external-attested"` and the exact matching `elf_sha256`, then
   regenerate and validate the sealed runtime TCB manifest fail-closed:

   ```bash
   contracts boundaries audit-tcb \
     --manifest contracts/deployment-manifest.toml \
     --attestation contracts/attestations/s2n-tls.toml \
     --attestation contracts/attestations/aws-lc.toml \
     --verify-live-files \
     --output contracts/ci/aws-tcb-manifest.json \
     --json
   ```

Any 1-byte modification to the deployed `.so`/`.a` binary, missing attestation
for an `external-attested` dependency, malformed SHA-256 digest, empty symbol or
property list, or attempt to set `unconditional_proved = true` fails closed.

## 3. Current Audited Runtime TCB Baseline (`contracts/ci/aws-tcb-manifest.json`)

The baseline `contracts/ci/aws-tcb-manifest.json` is generated directly from
`contracts/deployment-manifest.toml` via `contracts boundaries audit-tcb
--verify-live-files` inside the pinned toolchain image. It classifies all 4
linked runtime libraries (`libc.so.6`, `libgcc_s.so.1`, `libm.so.6`,
`libstdc++.so.6`) as `pinned-tcb` with exact ELF SHA-256 digests, pinned symbol
lists, verified caller ABI contracts, and `unconditional_proved = false`.
