# Actual Seastar source obligations

This is the remaining source plan for cpp-contracts issue 12. Every area is
**unproved**. These source anchors identify bodies to include in fresh canonical
closures; the list is not an exhaustive closure, a set of assumed callees, or a
suite acceptance manifest. Canonical IDs must come from the shared inventory in
the actual selected context. Source spelling alone cannot select a template
specialization or a hidden lifecycle call.

| Required area | Actual original source anchors | Required state and dependencies |
| --- | --- | --- |
| Gate closure/accounting | `include/seastar/core/gate.hh`: `try_enter` 112, `leave` 132, `close` 157, ctor 89, move 91, virtual dtor 104 | `_count` machine arithmetic and reachable state; `_stopped` optional/promise construction, moves, destruction and completion; original assertions; owner shard model and all issue 6 clauses. Mathematical postconditions require an actual nonoverflow argument under unchanged clauses. |
| Semaphore accounting | `include/seastar/core/semaphore.hh`: `has_available_units` 231, `may_proceed` 234, `wake_waiters` 239, `signal` 420, `consume` 435, `try_wait` 453 | Signed counter/range and conversions; FIFO ownership and ordering; complete `abortable_fifo` entry/timer/cancellation lifecycle; promise completion; acquisition/release and failure state. A count getter cannot establish the queue relation. |
| Cancellation | `include/seastar/core/abort_source.hh`: subscription ctor 69, `on_abort` 90, move 100, `do_request_abort` 127, `request_abort` 177 | Real intrusive unlink/swap, callback resource lifetime, `std::exchange`, optional/exception_ptr construction and destruction, callback invocation at most once. Preserve effects when moving a subscription and requesting abort repeatedly. |
| Future completion | `include/seastar/core/future.hh`: `promise_base_with_type::set_value` 1008, `promise::get_future` 2181, `promise::move_it` 2188 | Actual future-state union/tag/member lifetimes, placement construction, linking/moving promise and future, continuation/task ownership and `make_ready`; consumed-value and failure states. Ordinary scalar Promise/Future fixtures are development dependencies, not this source proof. |
| Normal/exception cleanup | `include/seastar/util/defer.hh`: ctor 48, move 49, destructor 60, `cancel` 61; actual callers in `fixtures/deferred.cc` | Exact instantiated record/subobject/constructor/operator()/destructor bodies, move source cancellation, full-expression and unwind ordering. Selected definitions must include authoritative automatic destruction; no destructor inferred from a name or template pattern. |
| Coroutine lifetimes | `include/seastar/core/coroutine.hh`: promise `get_return_object` 133/175, initial/final suspend 137/179, `run_and_dispose` 140/182; awaiter ctor 199, ready 204, suspend 209, resume 220 | Actual expanded CoroutineBodyStmt, hidden promise and parameter-copy initialization, return object, suspension/resumption, retained cleanup and frame destruction, allocation failure, exception routing; future/task/scheduler dependencies. Checked primitive or Awaiter components alone do not establish the whole frame. |
| Shard ownership | `include/seastar/core/sharded.hh`: `foreign_ptr::destroy` 949, `destroy_on` 959, constructors 987/994, dtor 1004; `include/seastar/core/smp.hh`: `submit_to` 408 | Owner CPU stored with the actual resource, `this_shard_id` TLS state, cross-shard message/capture lifetime, local/remote destruction, submission and failure cleanup. Remote resource destruction must occur on its owner; sender-side lambda destruction is a distinct event. |

The preserved actual configured gate/semaphore receipts identify 41/77 header
targets under the historical tooling/context pin. Their canonical IDs and source
locations remain in `build/core-suite/{gate,semaphore}-inspection-*`; extraction
stopping early does not prove absence of internal dependencies. Fresh reports
must rebind current compiler, source/dependency bytes, selected concrete native
USRs and implementation identities. Pending/unsupported/internal bodies are
never first-party axioms.

The deferred-action caller's four ready statements are `normal == 1`,
`cancel == 0`, `move == 1` and `exception == 1` callback invocations. They use the
original included guard; the small supplied callback records invocation and is
not a replacement implementation. Published generic support now resolves the complete original four caller
closures, including the actual native destructor and declared Clang move builtin.
Fresh source components check four contracts/safety/cleanup/exact-outcome groups;
their global/source outcomes remain unproved without independent MIR. Native
ASan/UBSan observations stay supplemental, and native return-unwind acceptance
remains false. The separate 22-entry cancellation sidecar remains wholly pending;
see `cancellation-obligations.md`.

All areas still require positive nonvacuous source outcomes, independent MIR,
checked real negative evidence, body/contract/model/input invalidation and full
profile/trust/dependency/backlog reports. Progress stays separate: scheduler
fairness, eventual delivery, producer completion and cancellation cooperation
need explicit premises and checked obligations. No eventual completion follows
from the planned safety statements or finite native runs.
