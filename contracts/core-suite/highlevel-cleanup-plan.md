# Original cleanup high-level integration plan

This is a static plan, not an executable acceptance manifest or a new proof
result. Issue 12 remains incomplete across all seven required semantic areas.
No compiler, inventory, native executable, proof tool, Bazel or CI job was run
for this plan. The two draft PRs have zero review cycles.

## Inputs and published API

The owned tooling normally merges public lifetime composition
`06ab2b83038279713dc08fad90a9efbcd0213a83`, including installed evidence
`20d37810c84c064d0fab93f542c9cabbfbd2209d` and accepted verification main
`54787b180509f7ad21088f2d971283f3831af786`. Shared implementations remain exact;
no private producer fork or consumer copy of a shared verifier is used.

The reference clean source is
`8cb2307a85f4090a2a83aef125333d268b93ab86`. A future run must record its actual
clean source and tooling revisions, including later documentation commits;
these reference revisions must not be relabeled as that run's observations.
The following original bytes are frozen for the proposed caller work:

| Input | SHA-256 |
| --- | --- |
| `contracts/core-suite/fixtures/deferred.cc` | `f1cff4d59ca85a77f460827150f2620539eeb259b2b3458d37465b040d54d66c` |
| Adjacent `deferred.cc.contracts.hpp` | `6bc12adb0905692cf1396e8d84fc2600e8539d824f4baf6e10752ca683b1064d` |
| `include/seastar/util/defer.hh` | `1f19c9df149f2276df4f25df0687aee63c4eea2ecb4025f15ce131bc11f10096` |
| `build/core-suite/defer-context-002/compile_commands.json` | `c694056596cf624c4db69da8bd3710e4f9964421a626da1ce6b98536d948d20c` |
| `build/core-suite/defer-context-002/context.json` | `dbbd887e2177fbae5aee0cb84105bbcdaeac857370cfeb828aecf63b5e850cd8` |

Any stale binding must fail lint. A necessary generated metadata refresh requires
fresh actual canonical joins and its own reviewed byte-preservation receipt;
it cannot alter typed clauses, entry domain or C++ bodies. Original gate clauses,
two configured pending constructor migrations, all 77 semaphore contracts and
all 22 pending cancellation contracts remain preserved. Ready means annotated,
not proved.

## Complete original scope

The source assessment dispatches all four original callers in `deferred.cc`:

| Caller and source line | Canonical target | Exact expected outcomes |
| --- | --- | --- |
| `cleanup_cancel`, 19 | `clang:054c1b38e09dae9740d3b39b90cc8b1b4d8b9908456a30254e96d6f7ae5ded13` | normal 0 |
| `cleanup_exception`, 37 | `clang:6aa8ee12c2c06921ec0726ca54e11224e81bb5895ab7c80e44e00ba080c6798e` | environmental choice 0: normal 1; every nonzero Nat choice: terminate |
| `cleanup_move`, 28 | `clang:a1a06cf51285d635b223e3870d260aae033ff6b90a1f050ec50f46cf5c98c810` | normal 1 |
| `cleanup_normal`, 13 | `clang:b2383e509da2b448291dafa443c8dbf118bf56d0a13e97db837f454555a45bd3` | normal 1 |

All have no source parameters and retain `requires true`, their original result
postcondition, `throws false` and `modifies nothing`. The arbitrary exception
storage domain must remain intact. No entry precondition, bounded environmental
choice or getter abstraction is introduced.

The full input report retains eight first-party functions: the four callers,
the actual CountAction pointer and move constructors, destructor and invocation
operator. Their four pending annotations remain pending. It also retains three
selected original Seastar CAPI bodies and the authoritative instantiated user
destructor, for twelve total function bodies. Builtin move is a separate observed
compiler operation, not a synthetic thirteenth function or an assumed body.

The exact `selected_definitions` tuple is:

```python
selected = (
    "clang:652c68a68fd5f5877c0a6b5343a18165d1370901bd0bcb9dd2421a524774b951",
    "clang:65b12243de7c3262cf241e9cbb0678d0f5bd0ea81a67629c673f7a1da04edba3",
    "clang:b15b2bf0c89c44849a360217b2540ba0c28f6388b9930cf1cdd28001f98252d1",
)
owners = (selected[-1],)
builtin_targets = (
    "clang:91e40d4cbeb382aad823fcaca47ed888c08a543c7f6af46116da4585cabe8958",
)
```

These select the original cancel, move and ordinary constructors, the observed
lifecycle owner, and the pinned numeric Clang move operation. Actual user
destruction must remain joined as
`native-lifecycle:1398fb4ae462650ae7dba5cea511ad717d20a920ba22ed55686465808989b7e3`,
with genuine primary source key
`clang:9782a75e02be675da586095df02f736e70579ad7e837a06a7088171b7f7377b8`.
There is no template pattern copy, class-name rule, wrapper C++ implementation,
manual destructor scheduling or unresolved internal callee axiom.

## Proposed source-component caller

Adapt the owned `component_probe.py` through the public APIs after resource
review; preserve the existing low-level positive and negative receipts verbatim.
The new command must create a fresh installed collector and strategy per run:

```python
evidence = LifetimeEvidence(native_lifecycle_owners=owners,
                            builtin_targets=builtin_targets)
strategy = LifetimeStrategy(expected_outcomes=all_four_original_outcomes,
                            builtin_targets=builtin_targets,
                            source_evidence=evidence)
report = assess_source_contracts(
    source, database, profiles, lock, fresh_output, tools,
    selected_profiles=["c++23-dev"],
    include_prefixes=("contracts/core-suite/fixtures/deferred.cc",),
    selected_definitions=selected, native_lifecycle_owners=owners,
    source_evidence=evidence, strategy=strategy,
    checked_targets=all_four_original_profile_target_pairs)
```

`all_four_original_outcomes` is the exact table above, using the public strategy's
`choices/kind/value` representation; nonzero choices are represented by its
universal successor case, not a one-element input domain. Proof dispatch uses
four canonical `(profile_id, target_id)` pairs. It must not narrow extraction to
those four rows or drop the other four first-party bodies, three CAPI definitions,
user destructor, other profile statuses or complete closure dependencies.

The driver must own both initial/final extraction sinks, retain the full original
native lifecycle packets before ingestion, retain both full builtin packet sets,
validate descriptors/context/source/tool joins with the installed collector, and
compare the complete semantic IR and typed contracts strictly. Keep raw initial
and final files, history/index, generated Code, source bindings, exact statements,
proof cache and real command/log receipts. Require the four source contract,
safety, ownership cleanup and expected-outcome groups with both kernels and
exact named no-axioms censuses. Preserve every declared assumption:
`standard-scalar-allocation-v1`, `cxx-scalar-exception-unwinding-v1`, and
`clang-ca7933-builtin-move-998-v1`.

An assessment remains globally and per-target unproved with an unchecked MIR
obligation. It cannot pass the suite runner. Raw packet validation adds no proof
verdict. A source-theorem failure, unsupported closure, timeout, tool failure or
freshness failure must remain a failure, not an accepted negative fixture.
The existing annotation-only wrong-result 1-to-2 fixture remains separate;
its typed model witness is not a certified source violation.

## Full verification and evidence reuse

The full caller uses the same inputs, installed collector and exact all-four
outcome table, replacing only `assess_source_contracts` with public `verify`.
For a bounded first full gate, `checked_targets` may select only the original
`cleanup_move` pair; all eight input rows and twelve bodies remain present.
Every other row stays unproved/not selected, and the global result stays
incomplete. The full path requires every genuine source/kernel/executable/MIR
check, exact assumptions, complete state relation, and immutable initial/final
inputs; no assessment report can be supplied as a full verification result.
The generated finite store and universal runtime-selector/all-Nat-tail relations
must remain those of the installed emitter. No smaller handwritten model is
permitted.

Owner 10 already ran this exact original move target on clean source `8cb2307`
using public `06ab2b8`: all nine driver checks returned success, selected outcome
conditional, global incomplete, with seven unselected rows retained. The ELF
was not executed. The root terminal audit is
`/tmp/cpp-contracts-root-issue10-phaseB-terminal-audit-v1.json`; the selected
MIR named-root/provider-DAG inspection is still pending in that audit. This is
external owner evidence, not an issue-12 run or native compiler adequacy result.
Keep exact producer/input/tool/contract/emitter equivalence and the original
receipts if later composing it; never relabel or copy a proof cache as fresh
consumer evidence. Do not schedule a duplicate cold MIR job just to change its
owner label.

Native result-return-unwind acceptance remains false while owner 10 diagnoses
the compiler boundary. Source preservation, executable/process/ABI composition,
meaningful source/body/model negatives and invalidation cases remain required.
Neither this move result nor the four source components establish the original
cleanup area in full or establish the other six areas.

## Resource review boundary and remaining areas

Static preparation authorizes no runtime job. The proposed source-only recheck
uses immutable image
`sha256:7702c5d1fda92a5c02e6f19d70c5f1f631a4b0a5e52f6f3b3fbdd5c6d4d0b04d`,
at most two CPUs, 4 GiB physical memory, 120 seconds per checker and 600 seconds
for the entire operation including cleanup. These are proposed existing bounded
limits, not evidence that the new high-level route fits them. Freeze launcher,
complete argv, exact narrow mounts, Git stores, output directory and protected
hashes for root review before dispatch. Retain actual created/running/terminal
CID/Image/PID/resources and exact owned cleanup. A full MIR job needs a separate
concrete plan and resource decision; this plan requests none while owner 10's
inspection and compiler-boundary work are pending. Shared live jobs are untouched.

[Source obligations](source-obligations.md) and
[cancellation obligations](cancellation-obligations.md) retain the full required
work: gate state/closure/accounting and shard clauses; semaphore FIFO/accounting;
real abort subscriptions/callbacks; actual future state/continuations; wider
normal/exception ownership; complete coroutine frames; and cross-shard transfer
and destruction. Virtual/root-record/nested optional/promise/container/callback,
frame and scheduler gaps need shared owner support and actual original closures.
No scalar or callback stand-in closes an area. All profiles, trust, backlog,
real negatives, input invalidation and issue-13 CLI/CI integration remain required.
Progress premises and checks stay separate from safety. Both PRs retain zero
of three review cycles and require accepted dependencies/final main integration.
