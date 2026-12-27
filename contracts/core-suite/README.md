# Core source proof suite development

This branch anchors all seven core Seastar semantic areas to their real
Clang-inventoried adjacent sidecars (`gate.hh.contracts.hpp`,
`semaphore.hh.contracts.hpp` + `semaphore.cc.contracts.hpp`,
`condition-variable.hh.contracts.hpp` + `condition-variable.cc.contracts.hpp`,
`abort_source.hh.contracts.hpp`, `future.hh.contracts.hpp` +
`future.cc.contracts.hpp` + `when_all.hh.contracts.hpp` +
`when_any.hh.contracts.hpp`,
`defer.hh.contracts.hpp` + `deferred.cc.contracts.hpp`,
`coroutine.hh.contracts.hpp` +
`coroutine/{all,as_future,exception,generator,maybe_yield,parallel_for_each,switch_to,try_future}.hh.contracts.hpp`,
and `sharded.hh.contracts.hpp` + `smp.hh.contracts.hpp`) via
`suite_alignment.py`, and adds actual-source integration probes, sync primitive
regression checks (`test_sync_primitives.py`), util/abort/defer regression
checks (`test_abort_defer_util.py`), future/promise/coroutine regression checks
(`test_future_coroutine.py`), newly observed header regression checks
(`test_newly_observed_headers.py`), sharding/SMP/scheduling/reactor regression
checks (`test_sharded_smp_reactor.py`), and partial cleanup checks.
All 170 synchronization-primitive targets (`gate.hh`: 41, `semaphore.hh`: 64,
`semaphore.cc`: 15, `condition-variable.hh`: 39, `condition-variable.cc`: 11),
all 740 abort/defer/bitset/util targets (including `util/memory-data-sink.hh`: 6),
all 516 future/promise/coroutine targets (`future.hh`: 237, `future.cc`: 27,
`when_all.hh`: 48, `when_any.hh`: 10, `coroutine.hh`: 50, `coroutine/all.hh`: 13,
`coroutine/as_future.hh`: 8, `coroutine/exception.hh`: 12,
`coroutine/generator.hh`: 76, `coroutine/maybe_yield.hh`: 4,
`coroutine/parallel_for_each.hh`: 12, `coroutine/switch_to.hh`: 8,
`coroutine/try_future.hh`: 11), and all 1,652 targets across the 46 `#198`
sharding/SMP/scheduling/reactor/fair_queue/execution_stage/alien/timer/signal/task/loop/preempt/thread/membarrier
sidecars (`sharded.hh`: 123, `smp.hh`: 50, `scheduling.hh`: 33,
`src/core/reactor.cc`: 591, `src/core/reactor_backend.cc`: 268, etc.; see
[`sharded-reactor-trust-boundaries.md`](sharded-reactor-trust-boundaries.md))
now carry `status ready` contracts (`0` pending), with explicit `#212`
cooperative deadline, `#216` conditional progress/fairness, `#217` callback,
and `#219` kernel/syscall/ucontext/membarrier/FFI trust boundaries. Annotation
readiness is never conflated with proof: aggregate status stays explicitly
`unproved` with `progress.discharged_by_safety=False`. Gate closure/accounting, semaphore
accounting, condition-variable waiter/exception lifecycles, cancellation,
future completion, cleanup, coroutine lifetimes and shard ownership still
require complete checked source-to-MIR proofs. No scalar probe, native trace,
digest or unsupported result fulfills those requirements.
The [configured gate checks](../executable-pilot/gate-methods.md) cover the
core gate methods and the capacity requirements on open entry. Issue 7's
`c++23-dev` whole-library coverage baseline (`initial-backlog.json`, 8,967
functions across 316 sidecars) is now committed alongside
`contracts/ci/contexts.json`.

The probe includes the original `include/seastar/core/scheduling.hh`, and the
shared Clang inventory resolves `seastar::max_scheduling_groups()` at line 35.
Its generated sidecar contains one ready contract, `result == 16`, and explicit
pending entries for the other 55 inventoried functions in this header. The
configuration defines `SEASTAR_SCHEDULING_GROUPS_COUNT=16`; the actual macro
expansion is extracted through Clang. No C++ implementation is copied into this
branch or handwritten for proof.

The script consumes issue 7's real C++23 Dev scheduling header-check context.
`prepare` validates the original include-only probe bytes, compares configured
and owned original header hashes, retains the complete original context and
original database/probe/header hashes, and retains all compiler flags. It copies
only the include directive into the owned build directory, relocates generated
and cooked dependencies read-only, and removes the output artifact argument.
This selected context is a development probe; other five declared profiles and
other feature configurations remain unexamined by this probe. Full-library
coverage still requires issue 7's complete inventory and reviewed backlog.

Use the pinned image:

```
scylladb/scylla-toolchain@sha256:14a537cf3815cfa5147ee780356d31b2dc0c3298a3a20089b88d746d4b66d299
```

Run with this checkout mounted at `/source`, the current cpp-contracts tooling
at `/workspace` with `PYTHONPATH=/workspace`, environment lock/profiles at
`/environment`, issue 7's configured build directory read-only at `/configured`,
and issue 7's original include directory read-only at `/configured-include`.
Set `LIBCLANG_LIBRARY=/usr/local/lib64/libclang.so` and
`PYTHONDONTWRITEBYTECODE=1`. Git worktrees need both their common Git directory
and every object-store alternate mounted read-only at their original absolute
paths. An omitted alternate can leave `source_dirty` unknown even when
`rev-parse HEAD` prints a revision; unknown provenance is not acceptance.

```
python3 contracts/core-suite/integration_probe.py prepare \
  --configured-header /configured-include/seastar/core/scheduling.hh
python3 contracts/core-suite/integration_probe.py annotate
```

Preparation rejects existing probe inputs. Scaffolding creates only absent
sidecars; annotation preserves existing reviewed clauses and fails stale lint.
Changes to source, configuration, dependencies or tools require reviewed binding
refresh. Do not regenerate the existing gate sidecar or the whole-library backlog.

Mount the pinned Rattle/AnTT repository read-only at `/rattle`, and real built
AnTT tools at the paths passed below. These standalone host-development tools
are not accepted issue 4 environment or CI evidence. `assess` invokes the common
fresh-source API, actual AnTT elaboration and both kernels. It deliberately
cannot return a proved source result without an independently checked MIR
relation. Use a new output directory for each command:

```
python3 contracts/core-suite/integration_probe.py assess \
  --output /source/build/core-suite/assessment-001 --rattle /rattle \
  --antt /tools/antt-target/release/antt \
  --antt-core /tools/antt-target/release/antt-core --bazel /tools/bazel
python3 contracts/core-suite/integration_probe.py observe \
  --assessment /source/build/core-suite/assessment-001 \
  --output /source/build/core-suite/observations-001
python3 contracts/core-suite/integration_probe.py negative \
  --output /source/build/core-suite/incorrect-assessment-001 --rattle /rattle \
  --antt /tools/antt-target/release/antt \
  --antt-core /tools/antt-target/release/antt-core --bazel /tools/bazel
```

`observe` retains an actual filtered Clang AST and compiles a driver calling the
original included function, comparing its observation with the actual extracted
IR. These are supplementary observations. `negative` temporarily changes only
the probe postcondition to the incorrect value 17, requires actual elaborator
rejection, and restores the complete positive sidecar bytes in `finally`. Do
not run it concurrently with another source assessment. Interruption by a hard
kill requires checking/restoring the preserved reviewed sidecar before reuse.
Wrong-contract rejection alone remains `unproved`, not a confirmed source bug.

Reports retain canonical identity, exact revision/dirty state, source obligation
locations, all profile states, complete dependency/contract/model/tool identities,
trust, actual statements/encodings and checker/core logs. Generated artifacts
stay under `build`. Changes invalidate the applicable fresh evidence. The actual
Rattle correspondence, complete accepted environment, stateful source proofs,
wrong-body/model regressions and suite/CLI/CI integration remain required.
Scheduling fairness, eventual cancellation delivery and eventual future
completion need separate premises and checked progress obligations; this probe
makes none of those claims.

## Actual gate and semaphore contexts

### Original CMake Dev command

Use a disposable checkout at `/source`, with the current cpp-contracts checkout
at `/environment`. Generate the C++23 Dev configuration on this checkout using
the [coverage recipe](https://github.com/dkropachev/seastar/tree/c8600236fe3e62fadd5b87c47b3183c3ff99f82f/contracts/coverage).
The checkout must contain the original compilation database, configuration
report, generated dependencies and include-only probe at their CMake paths.
The example refreshes generated bindings in the disposable checkout.
Keep the original adjacent contract and its clauses under version control.

```sh
python3 contracts/core-suite/stateful_probe.py prepare --header gate --original-dev \
  --configured-build /source/build --configured-include /source/include \
  --output /source/build/core-suite/cmake-dev
python3 contracts/core-suite/stateful_probe.py inspect --context /source/build/core-suite/cmake-dev \
  --environment /environment/environment --refresh-bindings \
  --output /source/build/core-suite/dev-inspection
python3 contracts/executable-pilot/configured_getters.py /source/build/core-suite/dev-inspection
```

The build directory is named `c++23-dev`. Its actual Clang command selects
`gnu++23`, so the inspection uses the distinct `gnu++23-dev` profile in
`configured-dev.json`. The original source, probe path, working directory and
semantic flags are retained. The getter check parses the observation harness
with those flags and compares actual field paths and source locations. It
does not establish lifetime, shard ownership, MIR correspondence or a source
verdict. Review `summary.json` for unsupported targets even when lint passes.

The [five-method check](../executable-pilot/gate-methods.md) consumes this
inspection, the original gate header and the configured static library.

### Relocated probes

`stateful_probe.py` consumes the original configured header-probe manifest as
well as the original compilation database. It checks exact probe/context/header
identities, retains all semantic compiler flags and includes the original
header. The configured dependency directories remain read-only. For example:

```
python3 contracts/core-suite/stateful_probe.py prepare --header gate \
  --output /source/build/core-suite/gate-context-001
python3 contracts/core-suite/stateful_probe.py inspect \
  --context /source/build/core-suite/gate-context-001 \
  --output /source/build/core-suite/gate-inspection-001 --refresh-bindings
```

Use `--header semaphore` with distinct directories for the second header.
Outputs must be fresh source-build directories. `inspect` uses the shared
inventory, sidecar parser/type checker and lifetime extractor. Binding refresh
changes generated identity metadata only, checks full canonical owner/signature
and stub equality, and preserves every contract clause. A disappeared canonical
identity stops the refresh for explicit source/configuration review.

The real configured context defines `SEASTAR_SSTRING`. Two pending gate
constructors therefore use `seastar::basic_sstring` instead of the `std::string`
types in the earlier standalone sidecar smoke context. The explicit migration
record is `gate-configured-migrations.json`; their original source declaration
locations and header bytes are unchanged. Only those pending generated targets,
IDs and stubs were migrated. All issue 6 ready clauses, type invariants, named
models, ghost ownership and pure markers retain their original text and
associated declarations. Configured bindings now describe the selected actual
C++23 Dev context; the earlier standalone smoke recipe has different compilation
inputs and is not evidence for these configured bindings.

The original stateful checkpoint found 41 gate and 77 semaphore canonical
functions, with annotation lint passing in both headers. That historical shared
lifetime extractor supported none of those complete functions. Gate methods first stopped at
the default member initializer on `gate.hh:76`; semaphore members stop at the
missing template specialization rule. The generic adapter also still needs
record subobject, virtual/object-layout, externally visible root-record,
container, callback and ownership-predicate semantics. Lowering can stop before
internal call closure construction, so an empty extracted dependency array in
an unsupported function does not establish absence of callees. The original
inventory references and full IR remain retained for inspection.

These extraction reports are explicitly unproved and cannot fulfill the gate
or semaphore proof requirements. No clause was weakened, source body replaced,
class intrinsic introduced or unproved internal callee assumed. Actual positive
source components, nonvacuous state outcomes, independent MIR correspondence,
negative fixtures and all remaining core semantic areas are still mandatory.

## Original deferred-action cleanup component

`fixtures/deferred.cc` calls the original included
`seastar::deferred_action<core_suite::CountAction>` for normal destruction,
cancellation, move and exceptional unwinding. The supplied callback only records
an invocation. Its constructor/move/destructor bodies are also actual source;
no implementation of the Seastar guard is copied. The adjacent sidecar has four
ready postconditions (1, 0, 1, 1 callbacks respectively), with the callback's four
methods still pending.

`component_probe.py prepare` derives the caller translation unit from issue 7's
real configured `defer.hh` header-check context. It retains the exact original
include-only probe, arguments and header hash, replaces only the input with the
tracked caller, removes the output artifact and relocates generated/cooked
read-only paths. `inspect` uses the shared inventory, explicit
`selected_definitions`, annotation and lifetime APIs. Its selection is made from
actual source references, and each admitted definition records the specialized
native USR and canonical template source ID. No pattern or type spelling supplies
missing lifecycle calls. Run each step with a fresh output directory:

```
python3 contracts/core-suite/component_probe.py prepare \
  --output /source/build/core-suite/defer-context-002
python3 contracts/core-suite/component_probe.py inspect \
  --context /source/build/core-suite/defer-context-002 \
  --output /source/build/core-suite/defer-inspection-002 --refresh-bindings
python3 contracts/core-suite/component_probe.py observe \
  --context /source/build/core-suite/defer-context-002 \
  --output /source/build/core-suite/defer-native-002
```

Current bounded runs use accepted image
`sha256:7702c5d1fda92a5c02e6f19d70c5f1f631a4b0a5e52f6f3b3fbdd5c6d4d0b04d`,
2 CPUs, 4 GiB and a 120-second outer source/native limit. The actual configured
C++23 Dev driver compiles and runs with ASan and UBSan. Observations are
`normal=1,cancel=0,move=1,exceptional=1`; these are finite safe native traces,
not source-model or MIR proofs.

That first cleanup checkpoint rejected the original constructor/move/cancel
specializations and automatic destructor admission. Published generic producer
and lifetime support now resolves the original instantiated user destructor,
callback bodies and Clang's reference builtin without a copied body, class-name
intrinsic or internal callee axiom. The original checkpoint remains historical;
the fresh source-component milestone below supersedes its support boundary.

[`source-obligations.md`](source-obligations.md) records the actual original
source bodies and state/dependency obligations for every required issue 12 area.
It is an incomplete source plan; it supplies neither axioms nor an accepted
suite manifest. Gate clauses and original Seastar headers remain unchanged.


## Attested source-component milestone

The actual included Seastar cleanup callers now have checked source components.
A fresh run on exact clean source revision `a090d791793d673c120dcd3752747ddc59c6476d`
checked all four original caller contracts, safety, ownership-cleanup and exact
outcomes with AnTT and both kernels. The original normal/cancel/move/exception
outcomes are 1/0/1/1; exception-storage success and every nonzero failure choice
remain in their original domain. Initial/final semantic IR is exactly equal,
and both full native lifecycle and builtin receipts are retained and validated.
The declared Clang move-builtin, scalar allocation and exception-unwind model
boundaries remain explicit. This is SOURCE ONLY: globally unproved, independent
MIR not run, native return-unwind acceptance false, and no full suite result.

The runner pins immutable accepted image configuration 7702 and retains actual
created/running/terminal CID, image, PID and resource inspections. These new
receipts do not retroactively attest earlier owner10 tag-only runs or repair
those runs' unknown source Git provenance. Historical results keep those limits.
The shared high-level strategy evidence transport still needs its native
lifecycle owner/full-receipt integration; this development component recipe
cannot stand in for full `verification.verify` or `run_suite`.


Run from the host with committed source/annotations and current published tooling:

```
python3 contracts/core-suite/run_bounded.py source-components \
  --tooling /path/to/cpp-contracts-issue-12 \
  --configured-build /path/to/cpp-contracts-issue-7-seastar/build \
  --context build/core-suite/defer-context-002 \
  --output build/core-suite/defer-source-attested-001 \
  --name cpp-contracts-issue-12-defer-source-attested-001
```

The helper mounts the original source read-only, an isolated fresh output
subdirectory, read-only tooling/configured dependencies and exact Git object
stores. It enforces 2 CPUs/4 GiB, 120 seconds per checker and a finite 600-second
source-component job bound. Created/running/terminal inspections, immutable image
identity, commands and exact container cleanup stay beside the result. New run
outputs and names must be fresh. It runs neither MIR nor a process theorem.

`negative-component` takes `--positive <prior-result-directory>` for a strict
original program/domain comparison. It mounts an isolated annotation file that
changes only `cleanup_normal`'s postcondition from 1 to 2. The container reports
`source_dirty=true` for that declared variant; the working tree stays unchanged.
The fresh negative received actual AnTT refusal and a separately checked typed
model counterexample from AnTT and both kernels. Original full Code, origins,
inputs, bindings and allocations match the positive. Its global/source outcome
is still unproved, with no `violated` certification or MIR claim.

## Pending original cancellation annotations

The original configured `abort_source.hh` now has an adjacent 22-entry sidecar,
all pending. Four constructors have partial `_aborted` field postconditions and
three queries carry pure typing markers. Shared typing and declaration syntax
pass; no cancellation theorem or opaque predicate was introduced. The full
callback/list/exception/lifetime/ownership effects remain obligations in
[`cancellation-obligations.md`](cancellation-obligations.md). Reentrant callbacks
and subscription self-destruction prohibit an unconditional post-callback field
observation. Pending partial clauses cannot fulfill the required cancellation
area or become internal body axioms.

## Planned high-level cleanup integration

[The high-level integration plan](highlevel-cleanup-plan.md) uses installed
`LifetimeEvidence` and `checked_targets` while retaining all four original
callers and the complete twelve-body input closure. It records the move-only
conditional result and global incomplete status, alongside the remaining
compiler-adequacy, source-preservation and full-suite obligations.

The `component_probe.py highlevel-components` command invokes the installed
source-contract assessor with all four original callers, explicit native owner
selection and a fresh `LifetimeEvidence` collector. It retains the full shared
report, source evidence and all twelve bodies. Its consumer summary remains
unproved, retains pending annotations and unexamined profiles, and fails on
missing/unsupported checks or scope changes. The existing low-level recipes and
receipts remain available. The new command has pure policy/dispatch tests; its
actual source collection and proof checks have not run.

```
PYTHONPATH=/workspace:contracts/core-suite python3 -B -m unittest test_cleanup_assessment
```

These tests use mocked dispatch and synthetic status records. They invoke no
compiler, collector or proof tool. [The body inventory](cleanup-body-obligations.md)
lists the exact twelve original identities and their remaining obligations.
