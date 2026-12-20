# Core source proof suite development

This branch adds one actual-source integration probe. It does not deliver the
core suite required by cpp-contracts issue 12. Gate closure/accounting,
semaphore accounting, cancellation, future completion, cleanup, coroutine
lifetimes and shard ownership still require actual checked source proofs.
No scalar probe, native trace, digest or unsupported result fulfills those
requirements. Issue 6's gate sidecar and ready clauses are preserved unchanged;
issue 7's full-library configuration and backlog remain separately owned.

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

Fresh actual inspections found 41 gate and 77 semaphore canonical functions,
with annotation lint passing in both headers. The current shared lifetime
extractor supports none of these complete functions. Gate methods first stop at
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

The current published lifetime rules reject the selected original constructor,
move and cancel bodies as templates. Root callers also stop because the actual
user-defined destructor is outside annotation scope and automatic destruction
is not an inventoried CallExpr reference. A shared authoritative lifecycle
producer and generic lifetime rules are required. The recipe never infers the
destructor from a class name, fabricates a destructor call or substitutes a
handwritten cleanup body. No positive Seastar cleanup theorem has passed;
proof/MIR checks were not invoked. All reports remain unproved.

[`source-obligations.md`](source-obligations.md) records the actual original
source bodies and state/dependency obligations for every required issue 12 area.
It is an incomplete source plan; it supplies neither axioms nor an accepted
suite manifest. Gate clauses and original Seastar headers remain unchanged.
