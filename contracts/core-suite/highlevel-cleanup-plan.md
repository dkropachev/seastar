# Cleanup verification integration

The high-level API can retain native lifecycle evidence while selecting which
original cleanup functions receive proof checks. The planned integration keeps
the complete original inputs and all four callers. The seven-area core suite
remains incomplete.

## Source inputs and API

Lifetime composition `06ab2b83038279713dc08fad90a9efbcd0213a83` includes
`LifetimeEvidence`, native lifecycle transport and canonical `checked_targets`.
It builds on verification revision
`54787b180509f7ad21088f2d971283f3831af786`. The integration uses these installed
implementations directly.

The reference source revision is
`8cb2307a85f4090a2a83aef125333d268b93ab86`. Each fresh verification must bind
its actual source/tool revisions and original compilation context. These are
the unchanged source and contract inputs:

| Input | SHA-256 |
| --- | --- |
| `contracts/core-suite/fixtures/deferred.cc` | `f1cff4d59ca85a77f460827150f2620539eeb259b2b3458d37465b040d54d66c` |
| Adjacent `deferred.cc.contracts.hpp` | `6bc12adb0905692cf1396e8d84fc2600e8539d824f4baf6e10752ca683b1064d` |
| `include/seastar/util/defer.hh` | `1f19c9df149f2276df4f25df0687aee63c4eea2ecb4025f15ce131bc11f10096` |

Stale bindings fail lint. Metadata refresh must retain the actual canonical
joins, typed clauses, entry domains and original C++ bodies. The gate contracts,
two configured pending constructor migrations, all 77 semaphore contracts and
all 22 pending cancellation contracts remain preserved. Ready annotations do
not establish a proof.

## Complete original scope

The source assessment covers all four original callers in `deferred.cc`:

| Caller and source line | Canonical target | Exact expected outcomes |
| --- | --- | --- |
| `cleanup_cancel`, 19 | `clang:054c1b38e09dae9740d3b39b90cc8b1b4d8b9908456a30254e96d6f7ae5ded13` | normal 0 |
| `cleanup_exception`, 37 | `clang:6aa8ee12c2c06921ec0726ca54e11224e81bb5895ab7c80e44e00ba080c6798e` | environmental choice 0: normal 1; every nonzero Nat choice: terminate |
| `cleanup_move`, 28 | `clang:a1a06cf51285d635b223e3870d260aae033ff6b90a1f050ec50f46cf5c98c810` | normal 1 |
| `cleanup_normal`, 13 | `clang:b2383e509da2b448291dafa443c8dbf118bf56d0a13e97db837f454555a45bd3` | normal 1 |

All have no source parameters and retain `requires true`, their original result
postcondition, `throws false` and `modifies nothing`. The complete arbitrary
exception-storage domain remains intact.

The full input report retains eight first-party functions: the four callers
and the actual CountAction pointer constructor, move constructor, destructor
and invocation operator. Their four pending annotations remain pending. Three
selected original Seastar CAPI bodies and the instantiated user destructor
complete the twelve-body input. Builtin move is a separately observed compiler
operation.

The exact source selection is:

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

These identify the original cancel, move and ordinary constructors, the
observed lifecycle owner and pinned numeric Clang move operation. Actual user
destruction remains joined as
`native-lifecycle:1398fb4ae462650ae7dba5cea511ad717d20a920ba22ed55686465808989b7e3`,
with primary source key
`clang:9782a75e02be675da586095df02f736e70579ad7e837a06a7088171b7f7377b8`.
Internal constructor, callback and destructor bodies remain part of the closure.

## Source assessment

The `component_probe.py highlevel-components` command creates a fresh installed
collector and strategy for each invocation:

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

The outcome table uses the exact `choices/kind/value` cases above. Nonzero
exception-storage choices use the universal successor case. Proof dispatch uses
four canonical profile/target pairs, while extraction retains every input row,
supporting body, profile status and closure dependency.

The driver retains complete initial/final lifecycle packets before ingestion,
both full builtin packet sets and validated descriptor/context/source/tool
joins. Full semantic IR and typed-contract equality remains strict. Generated
Code, source bindings, exact statements and checker logs accompany the source
contract, safety, ownership-cleanup and expected-outcome obligations. Their
named roots require both kernels and no axioms. The declared assumptions remain
`standard-scalar-allocation-v1`, `cxx-scalar-exception-unwinding-v1` and
`clang-ca7933-builtin-move-998-v1`.

A source assessment remains globally and per-target unproved with unchecked MIR.
It cannot pass the suite runner. Unsupported closure, timeout, failed proof,
tool error or freshness failure cannot count as a successful negative case.
The existing wrong-result 1-to-2 annotation fixture has typed model counterevidence;
it is not a certified source violation.

## Full verification and remaining gaps

The full caller uses the same complete inputs, collector and outcome table
with `verify`. Selecting only the original `cleanup_move` pair for proof dispatch
retains all eight input rows and twelve bodies. Every other row stays unproved,
and the global result stays incomplete. Full verification requires all
source/kernel/executable/MIR checks, the complete state relation and exact
initial/final input equality. The installed emitter's finite store, universal
runtime selector and all-Nat tail remain intact.

A separate full check of the original move target on source `8cb2307` with
composition `06ab2b8` returned success for all nine driver checks. Its selected
outcome was conditional, its global result incomplete, and seven unselected
rows remained unproved. The ELF was not executed. Named MIR theorem and provider
dependency inspection remains pending. This result does not establish native
compiler adequacy or complete cleanup acceptance.

Native result-return-unwind acceptance remains false. Source preservation,
executable/process/ABI composition, meaningful source/body/model negatives and
input invalidation remain required. The high-level four-caller command has pure policy/dispatch tests but has not
yet run source collection or proof checks; existing source-only receipts keep
their original scope.

[Source obligations](source-obligations.md) and
[cancellation obligations](cancellation-obligations.md) retain all seven required
areas: gate closure/accounting and shard clauses; semaphore FIFO/accounting;
actual abort subscriptions/callbacks; future state/continuations; wider
normal/exception ownership; complete coroutine frames; and cross-shard transfer
and destruction. Virtual/root-record, nested optional/promise, container/callback,
frame and scheduler semantics need actual original closures. Complete profiles,
trust, backlog, real negatives, input invalidation and CLI/CI integration remain
required. Progress premises and checks stay separate from safety.

[The twelve-body obligation inventory](cleanup-body-obligations.md) distinguishes
the four selected caller statements, four pending CountAction method contracts
and four supporting original guard bodies. It records the actual borrowed
pointer, machine-arithmetic, alias, member and cleanup relations still needed.
