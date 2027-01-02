# Seastar Contracts CI Workflows (`#13`, `#186`, `#189`, `#210`)

Seastar's contract CI runs natively in Rust via the `contracts` CLI pinned by
`contracts/verifier.rev` (`dkropachev/cpp-contracts`) with **zero Python** under
`contracts/`:

- **`.github/workflows/contracts-tests.yml`** (policy checks): builds the
  native Rust `contracts` CLI from `contracts/verifier.rev` and enforces:
  - zero Python under `contracts/` and zero duplicated `toolchain.lock.json`
  - `contracts doctor`, `contracts boundaries validate` (`25` canonical `#219` entries: `20` `unverified-tcb`, `5` `specification-premise`)
  - `contracts cpp verify-assets` (`28` `.antt` + `1` `.rt` + `7` harnesses, constructive audit clean)
  - `contracts cpp suite` (`7` core areas aligned) and `contracts cpp coverage` (`6` profiles, `5` known unlisted headers)
  - `contracts backlog --fail-on-pending` (`323` sidecars, `9,105` ready, `0` pending)
  - `contracts lint` (**strict `error_count == 0`** across all `323` sidecars / `9,105` targets)
  - `contracts gate` in the pinned container with read-only sources and no network.
    The gate runs Clang and both AnTT kernels for all six expectation profiles.
    The candidate inventory still blocks release pending independent review,
    a trusted integration baseline and resolution of outstanding mutations.
- **`.github/workflows/contract-annotations.yml`** (full dual-kernel AnTT container lane):
  builds the pinned verifier and c-ares once. The policy checks and six
  CMake profiles run in parallel. Two jobs then prepare scoped source
  checks and production projections concurrently. Both use the same six
  [checked builds](incremental-budgets.md#workflow-timing-and-build-inputs).
  The final job rechecks both snapshots against the live checkout and
  compiler inputs before evaluating the release gate.
  Each job checks the pinned immutable toolchain image
  (`ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e`)
  and runs proofs inside the container (`--network none`). The policy job also runs `contracts ci`.
  - `contracts cpp verify` checks 323 sidecars and 9,105 ready blocks.
    Read `scoped_obligations.checked_targets` for the total with any scoped
    evidence, including ownership, cleanup, declaration and member checks.
    Read `gate_report.profiles[].verdict_counts` for the full verdicts.
    Clang confirms 176 deleted declarations per profile.
    CI checks that each contract excludes calls and runtime effects. A
    declaration check earns no executable verdict or full cache hit.
    See the [breakdown by evidence](incremental-budgets.md#six-profile-replay)
    for the remaining source and executable work. The workflow compares
    both strict replays against these live counts.
    For the opcode predicate, `contracts/decisions.json`
    specifies the accepted inputs independently. Each profile checks the
    method body, precondition and both result choices for every four-bit
    input. Inspect `decision_reports` for the 64 opcode theorems and the two 256-case connection state checks per profile.
    Inspect `member_reports` and `gate_method_reports`
    for the actual equations and their assumptions. See
    `subsystem_coverage` for all 48 profile and subsystem combinations.
    The header batch checks at least 481 member equations in Debug,
    485 in Dev and 486 in Release. At least 161 per profile cover the full
    source contract. Each batch checks exclusive acquisition
    in `shared_mutex::try_lock()` and the Boolean conversion of the TLS
    shutdown option. The lock proof covers the return value and state
    change. It gives no scheduling or fairness guarantee.
    The implementation files add at least 271 equations per profile,
    including at least 53 complete source contracts.
    A complete source contract for a single assignment must name the
    exact field written. CI checks the logger, queue size, reply and
    HTTP server setters. It also checks that the queue size setter and
    reactor task counter retain the caller's shard obligation in
    `caller_precondition`. The equations do not establish shard ownership.
    The remaining partial equations
    cover individual clauses. For example, the TLS EOF getter returns
    its Boolean field. The separate shutdown predicate remains open.
    See `source_tu_reports` for these equations and 23 deleted declarations
    per profile. See `callback_reports` for conditional dispatch safety
    at the abort loop and its callee. The callback can destroy its own
    registration. Neither eventual return nor loop termination follows.
    The warm pass repeats preprocessing and dependency discovery.
    The regression filter exercises changed copies of both reports and
    checks that a consistent gain passes.
  - Before starting the container, `contracts/ci/check-timeout.sh` checks
    [the timeout model](../with-timeout.json) with `contracts protocol`.
    The model describes a single operation that can commit without a reply.
    It assumes successful setup, a serial executor, one timer and an
    exception factory that returns normally. The timer can settle the
    local future even if the operation never finishes. Releasing the
    continuation still requires the original operation to settle and its
    callback to run. A separate set of five negative claims requires
    witnesses for scheduler starvation, unbounded delay, a silent peer
    and indistinguishable remote outcomes. These are model checks only.
    They grant no source or executable credit.
  - `contracts/ci/check-pong.sh` checks opcode decisions on all six profiles.
    It extracts the original headers from Seastar commit `ec732a9` and
    checks them against the same RFC 6455 rule and sidecar as the checkout.
    The original must reject opcode 10 (PONG) as its only counterexample.
    The checkout must pass all 16 inputs with 64 conditional theorems.
    This checks opcode recognition only. The WebSocket unit tests exercise
    control frame limits and serialization of concurrent writes.
  - `contracts/ci/check-regressions.sh` checks the [local contracts](../regression/README.md)
    on the same two trees. It compares concrete observations and validates
    both kernel receipts independently of the whole-project coverage gate.
  - Each profile calls `contracts/ci/check-projections.sh` to generate
    the HTTP parser and Protobuf headers with CMake. It runs the WebSocket, HTTP, RPC
    and abort source unit tests and the `*with_timeout*` futures tests
    in C++23 and C++26 Dev and Release configurations with the c-ares
    version from the cooking recipe. The manual clock tests exercise
    the ready path and a late failure after a visible side effect.
    After these tests, `contracts projection` verifies
    the parser's `opcode()` method in each linked executable against
    `contracts/opcode-projection.json`. The method reads the four-bit
    opcode when a header exists and returns 255 otherwise. The four
    conditional results apply to these images under the recorded premises.
    The same command checks ten `http_server` getters and three setters
    in each linked `httpd_test` against `contracts/http-projections.json`.
    The setters update the content length limit, request size limit and
    streaming flag. CI checks the direction, width, offset, source proof
    and translation for each symbol. A setter updates one field under
    exclusive access. The date header setter also updates a timer and
    remains outside this check.
    The HTTP executable also retains `reactor::tasks_processed()`. The
    source check verifies the counter equation in all six profiles.
    In optimized builds the projection checks the load at byte offset
    704 against the same image as the HTTP methods. The unsigned field
    supplies the nonnegative count. Callers must establish
    `on_owner_shard(self)`. The proof establishes neither caller compliance
    nor eventual execution of queued tasks.
    In `src/util/process.cc`, an anonymous namespace contains the pipe
    sink's `buffer_size()` implementation. The HTTP images retain this
    local symbol. CI checks the unique `process.cc` file marker and the
    64-bit load at offset 24. The dispatch target remains a premise.
    This brings at least one conditional executable check to each of
    the eight subsystems in all four optimized profiles.
    The same HTTP images retain four additional Boolean implementations.
    See the [dispatch and JSON checks](coverage-gate.md#check-retained-boolean-implementations).
    Three implementations from `src/rpc/rpc.cc` are present in each RPC
    test image. The queue length getter reads an unsigned counter at
    offset 416. The empty `coroutine::switch_to::run_and_dispose()`
    preserves the modeled frame. The compressor factory's `supported()`
    returns a reference to the 16-byte `_features` field at offset 32.
    CI checks the returned address against the field layout and the
    linked instructions. The caller must select this override and keep
    the factory alive while using the reference. Progress of the queue
    and the coroutine remains a separate obligation.
    CI also checks the call to `connection::is_stream()` at
    `src/rpc/rpc.cc:1085`. Each RPC image contains two inlined copies,
    in `client::loop` and its coroutine resume function. Both must read
    the Boolean byte at offset 440, using RBX and R14 respectively.
    Each proof assumes the register points to the live connection at
    that instruction. Other calls, control flow and the subsequent timeout
    assignment remain open. The reports in `projections/inline` stay
    separate from whole-symbol coverage.
    The client and server loops also branch on `is_stream()` at
    `src/rpc/rpc.cc:1088` and `:1323`. CI checks each loop and its
    coroutine resume function. A true byte reaches the direct call to
    `handle_stream_frame()` with the same connection in RSI. A false byte
    branches past that call. The two kernels check the address and both
    decisions. The verifier also checks the linked target and jump boundary
    in each RPC image. These reports in `projections/branches` assume a
    live connection and valid stack. They leave later processing and the
    handler body open and do not add to whole-symbol totals.
    When the server reports a dropped connection, `rpc.cc:1358` selects
    the string `" stream"` or `""`. CI checks both choices in the server
    loop and its coroutine resume function. The linked addresses can vary
    by build. The bytes at each address, including the trailing zero,
    must match the expected string. This covers the conditional move
    under the same live receiver assumption. Formatting and delivery of
    the log message remain open. See `projections/choices`.
    The client and server check `is_stream() && (ep || _error)` before
    aborting the stream queue at `rpc.cc:1137` and `rpc.cc:1361`.
    See `projections/guards` for both loops and their resume functions.
    Each report checks the addresses of the two fields and all eight
    Boolean decisions. It assumes a live connection, stable Boolean
    fields and a register that represents the exception pointer.
    The check ends at the branch destinations. It leaves the origin of
    the pointer and the effect of the abort operation open.
    The twelve rules in `contracts/pointers` cover nine exception
    messages and three null returns. For each optimized profile, the
    verifier checks the whole function in `rpc_test`. A literal address
    must point to the expected read-only bytes and their trailing zero.
    A null return must clear the result register. Both kernels check the
    pointer and its nullness, and Rattle verifies the numeric return.
    The claim assumes entry into the selected implementation. It leaves
    virtual dispatch and inline copies open. These 48 results raise the
    minimum number of whole-symbol checks from 92 to 140.
    The workflow fetches locked Bazel dependencies with a separate container
    that sees only a lockfile and download cache. It then proves the
    [standard library](incremental-budgets.md) offline without project
    input. All projection builds also run offline.
    The verifier repeats the linked checks, proves both branches against the
    generated function and verifies the Rattle build. CI compares the C++
    bindings from both runs and keeps each checked project with the reports.
  - `contracts cpp matrix` runs 12 pilots. Each alignment build includes
    a conditional return-value proof for two unsigned 64-bit functions.
    Both symbol bodies must match the reviewed object bytes in the linked
    image. Each gate build checks the observer and any out-of-line helpers.
    A second pass reloads the pilot receipts and checks the live inputs.
    The matrix also checks all seven frame header bitfield getters over
    every two-byte input in each of the six profiles. Both debug builds
    retain sanitizer checks. Four optimized builds also exercise
    the opcode decision and remaining header length for all 65,536
    possible inputs. These results apply to the linked probes.
    Loading and whole-program preservation remain unproved.

Both commands currently exit 1. The workflow retains their exit codes, JSON
and replay artifacts. On push and pull requests, `check-coverage.jq` checks
reviewed minimum coverage. Additional passing targets must reconcile
with the profile and subsystem totals, blockers and measured cache rate. A green regression check gives no
whole-library assurance. A nonpassing verdict other than unproved, a tool error, missing profile,
additional budget failure or missing control requires investigation.
A manual workflow run requires both commands to succeed and both coverage
reports to establish completion. Inspect the commands directly in the
pinned image using [the coverage instructions](coverage-gate.md).

Both workflows run strictly on `dkropachev/seastar` (`experiments/cpp-contracts`)
and never touch `scylladb/seastar` (read-only upstream).

---

## Historical Pre-Migration Trusted-Base Design Notes

The trusted PR base contains both required schema-1 files:

- `contracts/coverage/initial-backlog.json`: reviewed schema-1
  `annotation-baseline` (fingerprint
  `8dd823b484d322f5a002d590d840d894d3a45f17e24f24f0efb378ae3dcc4f81`), generated
  from the complete 6-profile (277 contexts each) Clang 22.1.8 durable inventory
  at clean revision `6e20c76be446900a9ee5f0b9f1a967e8d54d1670` descending from
  synchronized baseline `ae7e346cdbf94d3419bd960a61cb07619673160f`. It accounts
  for all 53,736 profile-function entries across 9,025 unique canonical IDs and
  323 adjacent `*.contracts.hpp` sidecars (`9,069` `ready` blocks, `0` `pending`,
  `0` unobserved source files across all 6 declared profiles; DPDK and
  non-Linux/non-x86-64 dimensions remain explicitly `unexamined`).
- `contracts/ci/contexts.json`: reviewed schema-1 `annotation-ci-contexts`
  audit assembled via `contracts/ci/check.py:build_context_audit`, bound to that
  exact baseline fingerprint, source revision, pinned tooling, toolchain lock,
  all three coverage recipe files, all four configuration inputs (accepting
  regular executable `100755` `configure.py` while rejecting symlinks), all 277
  normalized selected contexts per profile, and all 178 original first-party
  header hashes per profile across all 6 profiles.

Missing or drifted trusted-base records still fail closed before image pull or
configuration with a tool/input error. `contracts/ci/check.py execute` passes
`--durable` to `cpp_contracts check` for both single-profile and multi-profile
configurations so inventories stream through disk-backed SQLite
(`CombinedDurableInventory`) rather than holding full archives in RAM.

The executable tooling pin is currently
`dkropachev/cpp-contracts@4a7a1a43e2a14cebafc79fe1a5125f837fb59b08`.
This revision integrates Clang dependency-only availability discovery (`#133`),
pruned private proof-file retention with streaming SHA-256 hashes (`#134`),
reduced artifact-compression CPU overhead (`#135`), the 3.5x faster single-pass
annotation guard session (`cpp_contracts.annotation_session` using
`annotation-source-currentness-v1` guarded native transactions without caching
annotation decisions), and explicit `declared_profiles`, `examined_profiles`,
and `unexamined_profiles` coverage policy accounting
(`cpp_contracts.coverage.policy`). Coverage snapshot
`511160a21aaf656c0b5cf6e000c251452fce4c26` is a historical reference
implementation and is not overlaid into that checkout. Before activation,
rebind the baseline, context audit and sidecars to the exact pinned input
identities. Note that a PR that updates the pinned `TOOLKIT` revision and
`contracts/ci/contexts.json` intentionally fails closed in
`contract-annotations.yml` `prepare` against the pre-bump trusted base until
reviewed and merged into `experiments/cpp-contracts`, while
`contracts-tests.yml` validates the updated pin and live baseline/context
invariants on the PR itself. A fingerprint identifies bytes; it does not
authenticate who reviewed them or establish completeness. Normal repository
review protects the baseline.

The public immutable image is
`ghcr.io/dkropachev/cpp-contracts-toolchain@sha256:837b23221169fbffd84c8c29adf4ec374090e17b3dd61e51107cfe8e29ff8c9e`.
The pulled and terminal container config must match accepted local image
`sha256:7702c5d1fda92a5c02e6f19d70c5f1f631a4b0a5e52f6f3b3fbdd5c6d4d0b04d`.
Its installed lock must equal the tooling lock. Public pulls need no login.

## Trust and current-input checking

`prepare` accepts the GitHub PR event and requires an actual merge checkout with
exact parents `pull_request.base.sha` and `pull_request.head.sha`. Full Git history
is fetched. The baseline and context audit are read as regular Git blobs from
that immutable base; proposed branch copies cannot reset either policy.
The unified CLI independently verifies commit ancestry, baseline schema,
fingerprint and source/synchronization provenance. There is no PR-selected base
argument or reduced-profile option in this recipe.

Every declared profile remains represented. Every previously `inventoried`
profile is configured and checked; other declared profiles remain explicitly
`unexamined`. Six complete inventories are not required when only DEV was
reviewed. A later baseline that examines more profiles cannot be narrowed here.

The recipe follows the public coverage configuration: cook the revision's c-ares,
configure actual CMake library targets, generate parser/protobuf dependencies,
and use the reviewed base header hook for genuine `checkheaders-seastar`
contexts. Include-only wrappers retain original header locations. The original
compilation databases remain intact; `selection.json` records every included and
excluded target context. Only `seastar.dir` and `checkheaders-seastar.dir` are
selected; testing-support exclusions match the baseline scope.

Logical context identity is original file, working directory and object output,
normalized to `/source`. All previously examined identities and original headers
must remain present. Full argv and header hashes are compared and retained.
Argument/header changes are reported and passed through fresh inventory, lint
and completion checking; they are not automatically declared unsupported or
accepted as unchanged. Current CMake configuration-file changes are separately
recorded. A context deletion or scope reduction requires explicit policy review;
it cannot be excused by an automatic rebootstrap.

## Context audit schema

`contexts.json` has exactly these fields; this description is not a baseline:

| Field | Meaning |
| --- | --- |
| `schema_version`, `kind` | `1`, `annotation-ci-contexts` |
| `baseline_fingerprint` | Exact reviewed baseline fingerprint |
| `source_revision` | Same original source revision as that baseline |
| `toolkit_revision` | Exact reviewed tooling commit used by the workflow |
| `toolchain_lock_sha256` | Raw bytes of its installed matching lock |
| `profile_definitions_fingerprint` | Canonical JSON digest of complete baseline profile definitions |
| `recipe_files` | Path-to-SHA256 map for all three public coverage recipe files |
| `configuration_files` | Reviewed path-to-SHA256 map, including root CMake/configure/cooking and `cmake/CheckHeaders.cmake` inputs |
| `profiles` | Every examined profile ID, each with complete `selected_contexts` and `headers` |

Each selected context records `file`, `directory`, `output` and the complete
`arguments` array. Normalize only the source-root prefix to `/source`, preserving
all flags and target boundaries. The `headers` object maps each original
first-party header path to its reviewed source-byte SHA256. These hashes are
checked against the trusted base, and current values enter the retained context
assessment. The audit must be produced from accepted complete
selection/configuration/header receipts, not from a partial scan or the PR head.

## Runtime and output limits

The proposed job has a finite 330-minute outer bound, 1200-second image pull and
18,000-second container envelope. Cooking is limited to 1,800 seconds; each CMake and
generated-dependency command to 180 seconds; fresh CLI checking to 15,000 seconds.
It uses 2 CPUs, 12 GiB, no additional swap and two CMake build jobs. Host and
container resource preflights reuse the pinned tooling checks. The host's 50 GiB
storage guard is a lower bound, not a measured full 272-context capacity claim.
The image alone is about 13.94 GB before compressed/extraction overhead.

**Full-profile memory and total runtime are not validated by these static tests.**
The current single-JSON CLI/API and accepted-image environment may not fit the
whole profile within 12 GiB or this job deadline. Durable full-profile consumption
is not integrated into this recipe. After the complete selected
profile/audit is accepted, measure actual compatible consumer memory, retained
report size and whole-profile cost. Review any required consumer or resource-limit change
before activation. More examined profiles may require a different bounded plan;
never omit their contexts or replace a failed run with partial green output.

Container creation has a 90-second Docker call deadline inside a 150-second
coordinator deadline. Before any start, the returned full CID is inspected and
must match the prepared nonce/name, accepted image, host UID:GID, `/source`
working directory, exactly 2 CPUs, 12 GiB memory and swap limit, and 1,024 PIDs.
The only mounts are the exact original source checkout read-write and the exact
tooling checkout read-only. Privileged mode, added capabilities and devices are
rejected. These same properties must match at terminal validation; declarations
in a launch command alone do not establish the actual resource limits.
Full raw and parsed created, terminal and recovery inspections are retained.

A watcher reuses the pinned five-second exact-container memory sampler, recording
observed current/peak memory and OOM counters. Positive CI also requires its
successful termination and a completed accepted container inspection. Observed
zero OOM kills is not a future capacity guarantee. Cleanup resolves only this
run's random nonce plus exact container name and retains terminal identity and
resource limits. Its individual Docker calls are bounded to 20 seconds within
the 120-second recovery step. A timed-out/failed create with no subsequently
observed owned container remains unresolved, because an empty listing cannot
rule out late creation. Daemon errors or ambiguous/foreign resources do not count
as successful absence. Outputs and ordinary CLI `check/run.json` are fresh; failures
and interruptions retain non-success state. Artifacts are kept 14 days including
failures, with no successful-result cache and no baseline/proof reuse.

## Required fork validation matrix

After the baseline and context audit are reviewed and tooling pins are coherent,
validate these cases in separate fork branches and PRs. Retain actual target IDs,
event base/blob hashes, profile/context ledgers, diagnostics, CI conclusions and
cleanup records.

| Actual case | Required observation |
| --- | --- |
| Unchanged declared backlog | Exit0 with visible pending backlog, proof status unproved |
| Remove one actual sidecar/block | Exit1 and missing-binding lint diagnostics |
| Change original function source without rebinding | Exit1 with stale binding |
| Change an observed original header | Context assessment records changed header; exit1 for stale dependent binding |
| Add actual function with pending annotation | Fresh canonical declaration/binding; exit1 completion-required |
| Change a pending function and refresh only its binding | Clauses remain pending; exit1 completion-required |
| Change valid model/proof bytes or profile/tool identity | Current input invalidation; no reuse of old completion/proof status |
| Narrow an old profile/header/TU context | Visible context/policy failure, not successful omission |
| Change CMake arguments compatibly | Fresh full-context/argv assessment and annotation invalidation; no blanket unsupported shortcut |
| Replace/delete PR-head baseline or context audit | Trusted base blobs still govern; no policy reset |
| Interrupt/fail configuration or checking | No current successful run; exact owned cleanup and incomplete/error records |

Choose negative targets from the eventual actual inventory and preserve existing
reviewed gate clauses. Do not invent canonical IDs or use malformed model data as
cache-invalidation evidence. Negative fixture branches must not be merged. A
passing tooling fixture or source-only result cannot replace these actual fork
checks or the separate library proof regressions.

## Bounded static and live-baseline checks

Run the unified bounded contract test suite (79 tests across `ci`, `coverage`,
`sidecars`, `core-suite`, and `executable-pilot`, also executed automatically
on pushes and PRs by `.github/workflows/contracts-tests.yml`):

```sh
python3 contracts/run_tests.py --toolkit /path/to/cpp-contracts -v
```

Or using `PYTHONPATH`:

```sh
PYTHONPATH=/path/to/cpp-contracts python3 contracts/run_tests.py -v
```

Or run `contracts/ci` directly:

```sh
CPP_CONTRACTS_TOOLKIT=/path/to/cpp-contracts \
PYTHONPATH=/path/to/cpp-contracts PYTHONDONTWRITEBYTECODE=1 \
python3 -m unittest discover -s contracts/ci -p test_check.py -v
```

`contracts/ci/test_check.py` (31 tests) validates base-vs-head policy selection,
exact merge parents, missing policy, executable `100755` configuration blobs vs
symlink refusal, canonical JSON profile set comparison, `build_context_audit`
round-trip, no output reuse, context/header preservation, compatible argument
changes, include-only original header selection, exclusions, identity
mismatches, cleanup ownership/daemon failures, timed-out ambiguous creation,
pre-start and terminal resource/user/mount drift, streaming file hashing,
monitor refusal, pinned workflow fields, `bash -n` parsing, and bounded
end-to-end coverage of all 11 cases in the Required Fork Validation Matrix
above (`ValidationMatrixTests`, exercising real Git base blobs, `check.py`,
`cpp_contracts` sidecar lint, coverage policy, and CLI exit codes while mocking
only libclang FFI).
`contracts/coverage/test_baseline_live.py` additionally validates the live
tracked `initial-backlog.json`, `contexts.json`, and `prepare` round-trip
against actual repository Git blobs. Full PR-triggered container execution of
`contract-annotations.yml` on GitHub-hosted runners still requires verifying
live runner capacity against the 18,000-second container bound.
