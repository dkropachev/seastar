# Seastar Incremental Verification, Independent Replay, and CI Budgets (`#186`)

Seastar's full 6-profile incremental verification, two-phase replay bundle
export/verification, clean-vs-incremental equivalence, and measured CI budget
enforcement are implemented natively in Rust via `contracts-incremental` and
`contracts-cpp` (`contracts cpp verify`, pinned by
`contracts/verifier.rev` in `dkropachev/cpp-contracts`). Zero Python scripts
remain under `contracts/`.

## Workflow timing and build inputs

The tools job has 60 minutes to build the pinned CLI, resource checker,
regression harness and c-ares installation. It shares these files and
the pinned Rattle lock with the other jobs in this run. Every runner
checks its resources and the immutable container image.

The policy job (90 minutes) runs alongside six profile jobs (120 minutes
each). Each profile builds, tests and checks its own C++ standard and
build mode. C++23 Debug runs the allocator failure test. C++23 Dev runs
the remaining native regressions. All six profiles check historical and
current implementations. Separate job outputs identify each archive
and SHA-256, including when only a failed job is retried.

Both evidence jobs and the final verifier require all seven checks.
Each downloads the six archives by artifact ID and checks every digest
before extracting any profile.
Each archive contains the full CMake tree and original projection reports.
The verifier needs the library objects listed in the compilation databases,
as well as test images and generated sources. It rejects missing objects
before starting the proof run. `test-profile-transfer.sh` checks rejection
of a missing archive, a swapped profile and a correctly hashed archive
with the compilation database alone. The aggregate opcode and HTTP
checks run on the restored reports.

The [sequential verification job](https://github.com/dkropachev/seastar/actions/runs/53171767415/job/164674399303)
reached its 300-minute container timeout. CI now runs two independent
commands in parallel after the builds. Each uses the same commit, tool
archive, container image, `/source` checkout and read-only `/build` inputs.

- `contracts cpp prepare scoped` extracts the source obligations and
  writes `scoped-evidence.json`.
- `contracts cpp prepare projections` runs the production plan and writes
  `production-evidence.json`. The transfer preserves every Rattle project
  and its checked artifacts at the original `/out-verify/backend` paths.
  The Bazel scratch directory stays on the producing runner.

Each job checks its receipt against the requested stage, commit and
9 GiB peak RSS limit. It publishes the snapshot digest from that receipt,
the transfer archive digest and the artifact ID as separate job outputs.
The preparation records retain the measured elapsed time and peak RSS.
A preparation receipt conveys no release verdict.

The final job checks both archive digests before unpacking and compares
the restored snapshot bytes with the independent job outputs. It rejects
an omitted archive, a changed archive digest and a mismatched snapshot pin
in `test-evidence-transfer.sh`. No evidence comes from another workflow run.

The job regenerates the plan and passes both pins to `contracts cpp verify`
for live rechecks. It confirms that the report includes both digests and
that restored counts cover every scoped obligation. Clean and incremental
verification, strict replay against source, the executable matrix and the
scorecard still run in full. The two preparation jobs and the final job
each have a 350-minute limit and a 300-minute proof container limit.
The cold and warm budgets in `contracts.toml` apply independently.

## Toolchain setup and project memory

Only the projection job proves the pinned Rattle standard library in
its own offline container before it builds the production projects. The
toolchain build receives the checked-in module lock and the job's Bazel
root. It has no access to the
Seastar checkout, build products or proof reports. The build uses
`--define=checked=off` and checks the library from source. Its log is
`toolchain.log` and includes the cgroup peak when the runner exposes it.

Plan for more than 4 GiB during toolchain setup. A fresh local build inside
the verifier produced a child peak of 9,030,804 KiB. A warm Bazel cache
can hide that cost. The 9 GiB project limit covers the verifier and its
waited children with the toolchain installed. CI limits the verifier to two
CPUs and two glibc arenas. It sets the trim and mmap thresholds to 256 KiB
and 128 KiB to release large allocations between profiles. The first project pass must
still miss all 53,952 project cache entries and verify the projects in
[the production plan](projection-plan.jq). Neither library actions nor scoped checks count as project hits.

## Six-profile replay

The clean and warm passes evaluate the same 53,952 profile targets. Profile
scopes vary, so the 9,105 ready blocks do not each appear six times. The
previous cache numbers reflected reuse of domain examples. Those examples
cannot establish behavior of a production function.

With the generated headers and production plan, each profile target
appears once in `scoped_obligations.evidence_coverage`. CI replays the
clean and incremental bundles in separate processes against the checkout.
It compares each breakdown with the live report and checks the sums
across all profiles and subsystems.

Read the current counts from the output of `contracts cpp verify`.
Use the revision in that report to identify the checkout. The thresholds
in [the CI check](check-coverage.jq) are lower bounds.

```sh
jq '{source_revision, whole_project_complete, warm_cache_hits,
     evidence: .scoped_obligations.evidence_coverage,
     profiles: [.gate_report.profiles[] | {profile_id, verdict_counts}]}' \
  cpp-full-verification-report.json
```

The following measurements are from [Seastar 7083f9f](https://github.com/dkropachev/seastar/commit/7083f9fc1767914d7c0024f3e599df7b37cbf0c1)
with [verifier df8729e](https://github.com/dkropachev/cpp-contracts/commit/df8729efcfb6173e35aeef669e58328c59af0ca4)
and the production plan. Later revisions can change each count.

| Evidence | Profile targets | Remaining work |
| --- | ---: | --- |
| No scoped receipt | 50,174 | Check the source and bind the result to the target. |
| Declaration only | 1,056 | Keep the compiler restriction visible without an executable verdict. |
| Partial checks | 1,522 | Check the remaining contract clauses. |
| Complete source contract only | 924 | Establish executable preservation. |
| Preservation only | 0 | Bind the corresponding source proof. |
| Source and preservation | 60 | Retain the assumptions of each conditional proof. |

The 3,502 targets with scoped evidence alone gave no full cache credit.
Individual claims overlapped. They included 2,316 member equations, 84 ownership
checks, 42 finalizer checks, 30 gate methods, 12 callback and caller safety
checks, 18 finite decisions and 24 progress claims. The run checked
984 complete source contracts. Each optimized build had linked evidence
for 13 HTTP methods, the WebSocket opcode and the reactor task counter.
These results cover the selected symbols in eight test executables.

The timer includes fresh preprocessing and dependency discovery. In a
single-process run, `scoped_preparation_ms` includes the initial AST and
kernel work. In CI, read the preparation receipts for the initial work.
The final report measures the separate restore and recheck steps.

A separate verifier process can pass `--reuse-scoped-sha256` with the
`scoped_snapshot_sha256` retained from a trusted run using the same output
directory. Keep that digest independent of the cache. The verifier checks
the live inputs before reuse. The report distinguishes
`restored_scoped_targets` from full-proof hits.

At Seastar 3431fb7 with verifier 689c4d7e, both passes replayed all
53,952 entries. The warm pass recorded 4,956 hits (1,990 conditional
source and preservation results and 2,966 declarations) and 48,996
misses. The partial entries still need proof. The peak was 7,006,220 KiB.
The 9.19% hit rate falls short of the 85% minimum in `contracts.toml`.
The 25% cap on reverified targets applies to a separate changed-input
experiment. Inspect `.gate_report.budget.checks` for elapsed time, memory,
hit rate and limits. Both `cpp verify` and `cpp matrix` exit 1. The former
reports unsupported obligations and the executable matrix is incomplete.

```sh
# Use the same container paths as the CMake builds and a primed Bazel root.
jq -n --arg backend /out-verify/backend --arg build /build \
  -f /source/contracts/ci/projection-plan.jq > /out-verify/plan.json
contracts --root /source --container never cpp verify --output /out-verify \
  --cmake-build-dir /build --projection-plan /out-verify/plan.json --workers 4 --json
```

To recheck retained Rattle projects in a later process, also pass
`--reuse-projections-sha256` with the independently retained
`projection_snapshot_sha256`. Keep the build paths, tools and artifacts
unchanged. A changed plan, file or digest fails verification. Without a
plan, the source checks alone still yield zero full hits.

---

## Historical Design Reference (`#186` Conservative Widening & Replay Spec)

`contracts/ci/incremental_proof.py` connects real Seastar headers, adjacent
`.contracts.hpp` sidecars, declared build profiles (`c++23-dev`, `c++23-debug`,
`c++23-release`, `c++26-dev`, `c++26-debug`, `c++26-release`), and the `#219`
boundary registry directly to `cpp_contracts.incremental` (`PR #226`):

- **Default Core Seastar Scope (7 headers, 559 contracted targets):**
  - `include/seastar/core/gate.hh` + `gate.hh.contracts.hpp` (41 targets)
  - `include/seastar/core/semaphore.hh` + `semaphore.hh.contracts.hpp` (64 targets)
  - `include/seastar/core/condition-variable.hh` + `condition-variable.hh.contracts.hpp` (39 targets)
  - `include/seastar/core/abort_source.hh` + `abort_source.hh.contracts.hpp` (22 targets)
  - `include/seastar/core/future.hh` + `future.hh.contracts.hpp` (237 targets)
  - `include/seastar/core/scheduling.hh` + `scheduling.hh.contracts.hpp` (33 targets)
  - `include/seastar/core/sharded.hh` + `sharded.hh.contracts.hpp` (123 targets)
- **Optional Companion Sources (+4 `.cc` files, 623 total contracted targets):**
  - `src/core/semaphore.cc`, `src/core/condition-variable.cc`, `src/core/future.cc`,
    `src/core/sharded.cc` and their adjacent `.contracts.hpp` sidecars.
- **Versioned Proof Input Keys (`pik:v1:<sha256>`):**
  Computed via `cpp_contracts.incremental.select_affected_contracts` /
  `compute_proof_input_key`, binding:
  - Per-target source header SHA-256 + owner location (`source_fingerprint`)
  - Per-target sidecar contract block SHA-256 + type-level preamble SHA-256 (`contract_fingerprint`)
  - Target signature/declaration + build profile (`ir_fingerprint`)
  - Transitive `#include` and intra-header call dependencies (`dependency_fingerprint` and transitive `dependency_evidence`)
  - Exact profile build configuration (`dialect`, `mode`, compiler flags, preprocessor defines, target triple, CPU)
  - Pinned `#219` boundary registry digest (`contracts/boundaries/impossible-and-trusted.json`)
  - Pinned toolkit digest (`environment/toolchain.lock.json` and `cpp_contracts/incremental/*.py`)
  - Explicit `#216` progress/fairness premises and per-target `#219` external assumptions
- **Immutable Checked-Evidence Store:**
  Persisted outside both the source tree (safe on `:ro` mounts) and per-run output
  directories using `store_checked_evidence` / `lookup_checked_evidence`, sealed
  with `record_sha256` and embedded per-target replay records (`build_target_replay_record`).
  Freshness re-extraction runs before any checked record is written to the store.

---

## 2. Conservative Widening Rules

Incremental selection is strictly conservative (handled by
`cpp_contracts.incremental.select_affected_contracts`):

1. **Global Invalidation (Broaden to Full Profile):**
   Triggered whenever any of the following occur:
   - Missing, corrupt, wrong-schema, or symlinked previous `index.json`
   - Any change to verification strategy, semantics, toolkit lock (`toolchain.lock.json`),
     `cpp_contracts.incremental` verifier digest, `#219` boundary registry digest, or global
     `#216` fairness/progress premises
   - Any change to profile configuration (e.g., `c++23-dev` vs `c++23-release`, flags,
     `-D`/`-U` defines, target triple, or CPU)
   - Incomplete dependency closure (`closure_status == "incomplete"`, unknown callee, or
     missing dependency edges in the current or previous graph)
2. **Direct Target Invalidation:**
   - Editing a single target's contract block in `*.contracts.hpp` directly invalidates
     that target (`target_block_sha256` / `contract_fingerprint`).
   - Editing type-level declarations/invariants in the sidecar preamble invalidates all
     targets in that file (`sidecar_preamble_sha256`).
   - Editing a Seastar `.hh` or `.cc` source file invalidates all targets owned by that file
     (`source_file_sha256`).
3. **Transitive Reverse-Dependency & Transitive Header Widening:**
   - **Intra-header widening:** combines contract-clause receiver method calls (`obj.method()`),
     brace-balanced C++ source body call scanning from `owner.offset`, and conservative
     domain-class widening for same-header free functions/combinators (e.g., editing
     `seastar::gate::enter()` conservatively re-selects all 4 `with_gate` / `try_with_gate` /
     `invoke_func_with_gate` targets), lambdas, nested classes (`gate::holder`), and derived
     classes (`named_gate`).
   - **Cross-header selected sidecar widening:** every dependent unit folds the exact
     `(source_sha256, sidecar_sha256)` of all transitively included selected headers into
     `dependency_fingerprint`, so editing ANY target in an included header (including non-anchor
     targets such as `seastar::abort_source::request_abort()`) conservatively invalidates all
     dependent headers (`semaphore.hh`, `condition-variable.hh`, `sharded.hh`) while preserving
     cache hits on unaffected headers (`gate.hh`, `future.hh`, `scheduling.hh`).
   - **All transitive non-selected Seastar headers (56+ headers):** recursively traces both
     `#include <seastar/...>` and relative `#include "..."` directives (rejecting symlinks and
     path escapes), folds every reachable header's SHA-256 into `dependency_fingerprint`, and
     pins all transitive headers inside `seastar-manifest.json` and `artifacts/`. Mutating any
     transitive header (e.g., `include/seastar/net/unix_address.hh`) invalidates dependent targets
     and fails replay verification closed.
   - **Modular summary reuse is OFF by default (`allow_modular_summary_reuse=False`):**
     affected callers are conservatively re-verified across callee changes unless an explicit
     checked call-composition theorem receipt is provided and verified.
   - **No silent axioms:** internal callees are never marked `used_as_axiom=True`.
4. **Equivalence Guarantee:**
   `run_seastar_incremental_check` validates bit-for-bit clean-vs-incremental equivalence
   via `cpp_contracts.incremental.compare_clean_and_incremental` on BOTH the warm no-change
   pass and the edited-target pass against a fresh clean run on the exact same tree.

---

## 3. Independent Two-Phase Replay Workflow

Replay bundles are exported by `export_seastar_replay_bundle` and independently verified
by `replay_seastar_bundle` (also exposed via `python3 contracts/ci/incremental_proof.py replay`):

### Bundle Layout
```text
<bundle-dir>/
├── seastar-manifest.json       # Sealed with manifest_sha256; pins all file, boundary, profile, & toolkit digests
├── replay-bundle.json          # Sealed cpp_contracts.incremental verification-replay-bundle (bundle_sha256)
└── artifacts/                  # Self-contained copy of pinned Seastar headers, sidecars, & #219 boundary registry
```

### Independent Verification Phases (Never Trusting Cached Verdicts)
1. **Structural & Pinned Artifact Integrity (Fail-Closed):**
   - Rejects any symlinked bundle directory, manifest, `replay-bundle.json`, or artifact file.
   - Enforces strict integer `schema_version` (`type(...) is int`, rejecting `bool`), positive
     integer `max_targets_per_file`, exact `replay_bundle_file == "replay-bundle.json"`, and
     manifest/bundle `strategy` and `proof_scope` agreement.
   - Verifies `manifest_sha256`, `replay_bundle_file_sha256`, `replay_bundle_sha256`, and
     every bundled source, sidecar, transitive non-selected header (`transitive_headers`), and
     `#219` boundary registry SHA-256.
   - When `--source-root` is passed, re-hashes live Seastar `.hh`, `.contracts.hpp`, all pinned
     transitive headers, and `contracts/boundaries/impossible-and-trusted.json` to detect any drift.
   - Verifies `manifest["toolkit"]` unconditionally against `replay-bundle.json` toolchain identity
     AND against the active toolkit (`toolchain.lock.json` and `cpp_contracts/incremental/*.py`)
     whenever a toolkit is passed or discoverable.
   - Enforces strict stage separation (`validate_stage_separation`), requiring checked
     `source_contract`, `source_contract_kernel`, `ir_to_rattle_mir`, and `backend_action_graph`
     receipts for any passing verdict, rejecting empty proved/conditional target sets, and
     rejecting forged `progress.discharged_by_safety=True` or `ready -> proved` conflation even
     if digests were re-signed.
2. **Phase 1 — Source Correspondence (`verify_replay_bundle`):**
   Re-extracts fresh inputs from the pinned artifacts (or live source tree) and checks profile
   configurations, source/contract/IR/dependency fingerprints, `source_receipt`, dependency edges,
   assumptions, and `#216` progress premises independently of proof receipts.
3. **Phase 2 — Model & Proof Validity (`verify_replay_bundle`):**
   Independently verifies theorem digests, kernel/MIR receipts, evidence-store integrity
   (when `--evidence-store` is supplied), optional active `replay_checker` re-execution,
   and coverage completeness. Incomplete coverage or `proof_scope="source-contracts"` never
   produces a `"passed"` or `"proved"` whole-suite verdict.

---

## 4. Measured Cold / Warm / Incremental Telemetry and CI Budgets

Measured inside the pinned toolchain container (`7702c5d1fda9`, `--network none`,
`/source:ro`, `/toolkit:ro` against `dkropachev/cpp-contracts:main` `dcbce64`,
profile `c++23-dev`, strategy `async`, `proof_scope="source-contracts"`, `max_workers=2`):

| Scenario | Scope | Targets | Hits | Misses (Re-verified) | Hit Rate | Elapsed (ms) | Peak RSS (KiB) | Clean Equivalence |
| --- | --- | ---: | ---: | ---: | ---: | ---: | ---: | --- |
| Cold clean pass | 7 core headers (+56 transitive) | 559 | 0 | 559 | 0.00% | 502.116 | 47,476 | baseline |
| Warm no-change pass | 7 core headers (+56 transitive) | 559 | 559 | 0 | 100.00% | 352.439 | 59,276 | `equivalent` |
| Intra-header widening (`gate::enter` -> 4/4 `with_gate` + callers) | 7 core headers (+56 transitive) | 559 | 537 | 22 | 96.06% | 398.692 | 72,012 | `equivalent` |
| Intra-header widening (`gate::is_closed` edit) | 7 core headers (+56 transitive) | 559 | 524 | 35 | 93.74% | 389.726 | 72,332 | `equivalent` |
| Cross-header non-anchor edit (`abort_source::request_abort`) | 7 core headers (+56 transitive) | 559 | 320 | 239 | 57.25% | 421.210 | 80,468 | `equivalent` |
| Transitive non-selected header edit (`unix_address.hh`) | 7 core headers (+56 transitive) | 559 | 436 | 123 | 78.00% | 399.834 | 83,456 | `equivalent` |
| Cold clean pass (with 4 `.cc` companions) | 11 core files | 623 | 0 | 623 | 0.00% | 649.376 | 81,036 | baseline |
| Warm no-change pass (with 4 `.cc` companions) | 11 core files | 623 | 623 | 0 | 100.00% | 497.403 | 84,748 | `equivalent` |
| Intra-header widening (`gate::is_closed`, with 4 `.cc` companions) | 11 core files | 623 | 561 | 62 | 90.05% | 515.797 | 84,748 | `equivalent` |

### Default CI Budget Thresholds (`SeastarBudgetThresholds`)

Enforced fail-closed by `evaluate_seastar_budgets`:

| Metric | Default CI Limit | Failure Condition |
| --- | ---: | --- |
| `max_cold_elapsed_ms` | `15,000 ms` (15 s) | Cold clean pass exceeds wall-clock ceiling |
| `max_warm_elapsed_ms` | `5,000 ms` (5 s) | Warm no-change pass exceeds wall-clock ceiling |
| `max_incremental_elapsed_ms` | `8,000 ms` (8 s) | Single-sidecar incremental pass exceeds wall-clock ceiling |
| `max_peak_memory_kib` | `1,500,000 KiB` (~1.43 GiB) | Peak RSS approaches container limit (12 GiB hard cap) |
| `min_warm_cache_hit_rate` | `0.95` (95%) | Warm no-change cache reuse regresses (expected 100%) |
| `min_incremental_cache_hit_rate` | `0.50` (50%) | Single-sidecar edit reuses fewer than half of unaffected targets |
| `max_incremental_reverified_ratio` | `0.50` (50%) | Single-sidecar edit re-verifies more than half of suite |

For future `proof_scope="full"` runs invoking Rattle/Bazel/AnTT kernels across large
Seastar slices, callers should supply profile-specific `SeastarBudgetThresholds` matching
the bounded container resource envelope (`2 CPUs`, `12 GiB RAM`, `max_workers=2`) while
keeping `min_warm_cache_hit_rate >= 0.95` strict.

---

## 5. Explicit `#219` and `#216` Trust Boundaries

### Strict Stage Separation (Non-Negotiable)
- **Annotation readiness** (`ready` / `pending`) is strictly distinct from **proof outcome**
  (`proved`, `conditional`, `violated`, `unproved`, `unsupported`, `tool-error`).
- A `ready` sidecar in `proof_scope="source-contracts"` retains `outcome="unproved"` and
  replay status `"incomplete"`. Promoting `ready` to `proved` without checked full-scope
  kernel + MIR receipts is rejected fail-closed by both `validate_stage_separation` and
  `cpp_contracts.incremental.verify_replay_bundle`.
- A `pending` target can never claim `proved` or `conditional` under any scope.

### `#219` Boundary Registry (`contracts/boundaries/impossible-and-trusted.json`)
- Every incremental run and exported replay bundle pins the exact SHA-256 digest of
  `contracts/boundaries/impossible-and-trusted.json`. Any edit to the registry triggers
  global cache invalidation and fails stale replay bundles closed.
- Target symbols matched against `#219` entries automatically carry their explicit
  `required_assumptions` (for example:
  - `seastar::gate::close` -> `environment/scheduler-and-resource-starvation`
    (`os_and_shard_scheduler_fairness`, `resource_and_permit_release_liveness`)
  - `seastar::with_gate*`, `seastar::with_semaphore*`, `seastar::abort_source::subscribe*`,
    `seastar::sharded::invoke_on*`, `seastar::future::then*` ->
    `environment/arbitrary-user-callbacks-and-functors`
    (`caller_callback_safety_and_aliasing_contract`, `caller_callback_termination_contract`)).
- Targets with non-empty external assumptions can at strongest reach `conditional`, NEVER
  unconditional `proved`.

### `#216` Conditional Progress Premises (`progress.discharged_by_safety == False`)
- Safety verification NEVER discharges progress (`progress.discharged_by_safety` is
  unconditionally `False` across reports, evidence-store records, replay manifests, and
  replay verification reports).
- All conditional progress statements remain explicitly bound to normalized `#216` premises:
  - `scheduler:entry:cooperative-reactor-poll-fairness`
  - `wakeup:entry:ready-continuation-dispatch-bounded`
  - `timer:entry:monotonic-clock-advancement`
  - `memory:entry:bounded-allocation-without-oom-abort`
  - `io:entry:kernel-completion-queue-liveness`
- Altering any progress premise changes `proof_input_key` and `theorem_digest`, invalidates
  affected cache entries, and fails closed during replay verification.
