# Seastar Complete-Coverage CI Gate Integration (`dkropachev/cpp-contracts#189`)

This document describes Seastar's complete-coverage CI gate integration via the
native Rust `contracts` CLI (`contracts-gate`, `contracts-seastar`, pinned by
`contracts/verifier.rev` in `dkropachev/cpp-contracts`). Zero Python scripts
remain under `contracts/`.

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

## Commands (Native Rust `contracts` CLI)

### Inspect Live Sidecar Readiness, Zero-Error Lint & Gate Status (Host Safe)

```sh
contracts --root . --container never backlog --fail-on-pending --format json
contracts --root . --container never lint --format json
contracts --root . --container never gate --format json
```

### Check source verification and replay across six profiles

Inside the pinned dual-kernel AnTT toolchain container (`contracts.toml [toolchain].image`):

```sh
contracts --root . --container never seastar verify \
  --output build/seastar-verify --workers 4 --json
```

The command above runs without a production plan. It records zero lint
errors and matching clean and warm results, with 53,736 unproved targets.
[The CI build at 7083f9f](incremental-budgets.md#six-profile-replay)
included the generated headers and eight linked executables. It checked
60 conditional results and left 53,676 profile targets unproved. The gate
also reported 10,942 boundary verdicts outside the allowed set and a warm
cache hit rate below the required minimum. Inspect `.gate_report.blockers`
for the current run. Run the matrix separately even when verification
exits 1 with `whole_project_complete == false`.

### Check retained Boolean implementations

The production plan selects three additional implementations in the
C++23 and C++26 dev and release HTTP test images. The I/O dispatch root
returns false. The POSIX data sink permits batched flushes. The POSIX
network stack reads its per-core namespace setting from `_reuseport`.
The last two definitions live in a header. The verifier compiles
`src/net/posix-stack.cc` and checks that the header belongs to that build.

The plan also checks `json_base_element::is_verify()` in each HTTP test
image. Only a mandatory element that has not been set fails validation.
Both fields must be initialized and stable. The optimized method reads
both bytes even when C++ can short-circuit the second read. The verifier
checks all four input pairs in the source and the executable.

Each result assumes entry to that specific implementation. A caller must
still establish which override runs. The CI checks compare the independent
rebuild against each report and reject changed literals, translation units,
field offsets and return instructions. Use the current report for totals.

### Check the six-profile executable pilots

```sh
contracts --root . --container never seastar matrix \
  --output build/seastar-matrix --json
```

The matrix exits 1 with `overall_verdict == "incomplete"`. Inspect each
alignment cell's `align_return_bits` field for its conditional arithmetic
claim and assumptions. Each `gate_observation` covers the returned fields
and the final gate count and flag. The second pass must check all 12
receipts against the live inputs and match the clean matrix digest.
The pilot checks leave the whole executable unproved.
