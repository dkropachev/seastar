# Seastar Complete-Coverage CI Gate Integration (`dkropachev/cpp-contracts#189`)

This document describes Seastar's complete-coverage CI gate integration in
`contracts/ci/coverage_gate_integration.py` (tested by
`contracts/ci/test_coverage_gate_integration.py`), which wires Seastar's live
repository artifacts into the reusable `cpp_contracts.coverage_gate` engine
(`dkropachev/cpp-contracts#233`) and `cpp_contracts.reports`.

## Scope and Separation of Concerns

The gate enforces four strict verification-integrity invariants:

1. **Annotation readiness vs. proof outcomes**:
   - Live sidecar readiness (`ready` / `pending`) is scanned directly from all
     `*.contracts.hpp` files under `include/` and `src/` (excluding
     `include/seastar/testing/` and `src/testing/`).
   - On `experiments/cpp-contracts`, Seastar currently holds **9,069 `ready` /
     0 `pending`** target contracts across **323** sidecar files (**310** with
     target blocks, **2,571** type blocks) spanning 8 subsystems (`core`: 5,018,
     `net`: 1,923, `util`: 696, `http`: 595, `rpc`: 473, `coroutine`: 144,
     `json`: 118, `websocket`: 102), covering all 6 declared Linux x86-64
     profiles via disjoint profile-scoped sidecar blocks (`53,736` total
     profile-function entries across `9,025` unique canonical IDs).
   - Annotation readiness NEVER equals proof (`proved == 0`,
     `proof_status == "unproved"`). Having 9,069 `ready` sidecars with unproved
     proof status fails closed (`status="incomplete"`,
     `overall_verdict="unproved"`, `exit_code=1`) and NEVER claims whole-library
     `proved`.

2. **6-Profile Completeness Criteria & Cross-Profile Configuration Integrity**:
   - Seastar declares 6 Linux x86-64 Clang profiles:
     - `c++23-dev`, `c++23-debug`, `c++23-release`
     - `c++26-dev`, `c++26-debug`, `c++26-release`
   - Whole-library completeness (`require_all_profiles=True`, the default)
     requires ALL 6 profiles to be both inventoried (`unexamined_profiles == []`)
     and verified via independently replayed full-scope proof bundles, with:
     - ALL live sidecar targets (`ready` AND `pending`) under `include/` and
       `src/` reconciled against every examined profile (omitting any live
       sidecar target from `profile_reports` or proofs fails closed with
       `unchecked-covered-target`),
     - `pending == 0` across all `include/` and `src/` sidecars,
     - `unobserved_source_files == []` across all 6 profiles,
     - distinct, slot-consistent per-profile configurations across all 6
       profiles (duplicate `configuration_fingerprint` across distinct profiles
       or mismatched `profile_id` / C++ dialect / build mode fails closed),
     - zero unchecked reachable internal helpers and zero internal callees used
       as silent axioms, and
     - verified clean-vs-incremental equivalence whenever incremental proof
       reuse is present or `--require-clean-equivalence` is set.
   - All 6 declared profiles are always tracked even under
     `--allow-partial-profiles` (`require_all_profiles=False`): partial-profile
     runs keep omitted profiles in `unexamined_profiles` and NEVER report
     `whole_project_complete=True` or exit `0`.
   - `contracts/coverage/initial-backlog.json` records all 6 declared Linux
     x86-64 profiles as `inventoried` (`unexamined_profiles == []`,
     `unobserved_source_files == []` for all 6 profiles). Optional build
     dimensions outside those 6 profiles (DPDK, non-Linux, non-x86-64) remain
     explicitly `unexamined`.

3. **`#219` Boundary Registry Enforcement**:
   - The gate validates Seastar's versioned `#219` boundary registry
     (`contracts/boundaries/impossible-and-trusted.json`, currently **27
     entries across 5 categories**) against:
     - strict top-level/entry/assumption/progress key sets (rejecting unexpected
       keys and weakening flags such as `enforced=False` / `weakened=True` even
       when path validation is disabled),
     - Seastar's own `contracts/boundaries/policy.py`,
     - Seastar's committed canonical `#219` registry (preventing any canonical
       entry from dropping/weakening `sources`, `target_patterns`,
       `required_assumptions`, `boundary_kind`, `allowed_verdicts`,
       `forbidden_verdicts`, or `progress_policy`), and
     - `cpp_contracts.coverage_gate.validate_boundary_registry(..., validate_paths=True)`.
   - Unexamined configuration dimensions outside the 6 Linux x86-64 Clang
     profiles (`config:arch:arm64`, `config:arch:aarch64`,
     `config:compiler:gcc`, `config:feature:dpdk`,
     `config:feature:cxx-modules`, `config:mode:sanitize`, `config:mode:fuzz`)
     are explicitly mapped to `unexamined/architectures-and-compilers` and
     `unexamined/optional-build-modes-and-features` with verdict `unexamined`.
   - Any dropped boundary entry (e.g., `ffi/openssl` / `src/core/crypto_openssl.cc`
     or `ffi/liburing` / `io_uring`), weakened assumption (`strength="advisory"`,
     `weakened=True`, missing required assumption), or promotion of a `#219`
     boundary target to unconditional `proved` fails closed.
   - Because Seastar carries active `#219` boundaries, the strongest honest
     whole-library passing verdict is `conditional` (`unconditional_proved=False`),
     never unconditional `proved`.

4. **Strict Safety vs. Progress Separation**:
   - `progress.discharged_by_safety` is ALWAYS `False`.
   - Any boundary report, verification report, or replay bundle claiming
     `progress.discharged_by_safety=True` fails closed immediately.

5. **Symlink, Sidecar & Schema Integrity Hardening**:
   - Sidecar traversal (`include/`, `src/`), boundary registry loading, backlog
     loading, profile/proof inputs, evidence store paths, and atomic report
     outputs all refuse symlinks AND symlinked ancestor directories fail-closed
     (`exit_code=2`).
   - Every sidecar target requires an explicit `//@ bind` with normalized
     `owner.file` matching its adjacent source file and strict integer
     `owner.line >= 1`; orphan `//@ status` / `//@ bind` outside `//@ target`
     blocks (including on `//@ type` blocks) fail closed.
   - Strict integer (`type(v) is int`, rejecting `bool`) and explicit
     `annotation_status` / boolean `source_dirty` checks prevent fail-open
     defaults or type-coercion bypasses.
   - Tampered replay bundles (broken `bundle_sha256`), stale proof evidence
     (drifted `source_fingerprint` / `dependency_fingerprint`), forged "clean"
     reference bundles (`reused=True`), unreplayed raw verification reports, and
     clean-vs-incremental disagreements all fail closed.

## Distinct Fail-Closed Exit Codes

| Exit Code | Constant | Meaning |
| ---: | --- | --- |
| `0` | `EXIT_PASS` | Complete 6-profile coverage, replay verification, clean-vs-incremental equivalence (when applicable), and `#219` boundary compliance passed (`overall_verdict="conditional"`, `unconditional_proved=False`). |
| `1` | `EXIT_POLICY_FAILURE` | Incomplete coverage or policy failure: any `pending` sidecar target, missing/unexamined profile, unobserved source file, unproved/violated/unsupported target, `#219` boundary drop/weakening/promotion, `progress.discharged_by_safety=True`, stale proof, or clean-vs-incremental disagreement. |
| `2` | `EXIT_TOOL_OR_INTEGRITY_ERROR` | Tool, integrity, or input failure: symlinked sidecar/directory/registry/bundle, corrupt/missing JSON, tampered replay bundle (`bundle_sha256` mismatch), dropped canonical `#219` registry entry, or checker `tool-error`. |

## Commands

### Inspect Live Seastar Readiness & Gate Status (Read-Only Safe)

Run against the live repository (expected exit `1`, `overall_verdict="unproved"`,
reporting `9,069` ready / `0` pending / `0` proved sidecars and 27 validated
`#219` boundaries):

```sh
PYTHONPATH=/extra/dkropachev/cpp-contracts \
python3 -B contracts/ci/coverage_gate_integration.py \
  --repo-root . \
  --format text
```

### Run Complete 6-Profile Gate with Consolidated JSON, Markdown, and Text Outputs

```sh
PYTHONPATH=/extra/dkropachev/cpp-contracts \
python3 -B contracts/ci/coverage_gate_integration.py \
  --repo-root . \
  --profile-reports /path/to/6profile-coverage.json \
  --clean-reference-bundle /path/to/clean-replay-bundle.json \
  --incremental-bundle /path/to/incremental-replay-bundle.json \
  --require-clean-equivalence \
  --output-json /tmp/seastar-coverage-gate.json \
  --output-markdown /tmp/seastar-coverage-gate.md \
  --output-text /tmp/seastar-coverage-gate.txt \
  --format markdown
```

### Verification Test Suites

Run the complete-coverage gate integration tests inside the pinned toolchain
container against `/extra/dkropachev/cpp-contracts` (read-only mount, 0 skips):

```sh
podman run --rm --network none --userns=keep-id \
  -e PYTHONPATH=/toolkit \
  -e CPP_CONTRACTS_TOOLKIT=/toolkit \
  -e PYTHONDONTWRITEBYTECODE=1 \
  -v /extra/dkropachev/cpp-contracts:/toolkit:ro \
  -v "$(pwd):/source:ro" \
  -w /source \
  7702c5d1fda9 \
  python3 -B -m unittest discover -s contracts/ci -p 'test_coverage_gate_integration.py' -v
```

Run all `contracts/ci` tests inside the pinned toolchain container against the
pinned annotation-CI toolkit checkout:

```sh
podman run --rm --network none --userns=keep-id \
  -e PYTHONPATH=/toolkit \
  -e CPP_CONTRACTS_TOOLKIT=/toolkit \
  -e PYTHONDONTWRITEBYTECODE=1 \
  -v /extra/dkropachev/cpp-contracts:/toolkit:ro \
  -v "$(pwd):/source:ro" \
  -w /source \
  7702c5d1fda9 \
  python3 -B -m unittest discover -s contracts/ci -p 'test_*.py' -v
```

Run all 6 Seastar contract test suites against the pinned toolkit checkout:

```sh
python3 contracts/run_tests.py --toolkit /extra/dkropachev/cpp-contracts
```
