# Actual Seastar source obligations

This is the remaining source plan for cpp-contracts issue 12. Every area is
**unproved**. These source anchors identify bodies to include in fresh canonical
closures; the list is not an exhaustive closure, a set of assumed callees, or a
suite acceptance manifest. Canonical IDs must come from the shared inventory in
the actual selected context. Source spelling alone cannot select a template
specialization or a hidden lifecycle call.

| Required area | Actual original source anchors | Required state and dependencies |
| --- | --- | --- |
| Gate closure/accounting | `include/seastar/core/gate.hh`: `try_enter` 112, `leave` 132, `close` 157, ctor 89, move 91, virtual dtor 104 | `_count` machine arithmetic and reachable state; `_stopped` optional/promise construction, moves, destruction and completion; original assertions; owner shard model and all issue 6 clauses. The open-entry capacity precondition requires a nonoverflow argument at each caller. |
| Semaphore accounting | `include/seastar/core/semaphore.hh`: `has_available_units` 231, `may_proceed` 234, `wake_waiters` 239, `signal` 420, `consume` 435, `try_wait` 453 | Signed counter/range and conversions; FIFO ownership and ordering; complete `abortable_fifo` entry/timer/cancellation lifecycle; promise completion; acquisition/release and failure state. A count getter cannot establish the queue relation. |
| Cancellation | `include/seastar/core/abort_source.hh`: subscription ctor 69, `on_abort` 90, move 100, `do_request_abort` 127, `request_abort` 177 | Real intrusive unlink/swap, callback resource lifetime, `std::exchange`, optional/exception_ptr construction and destruction, callback invocation at most once. Preserve effects when moving a subscription and requesting abort repeatedly. |
| Future completion | `include/seastar/core/future.hh`: `promise_base_with_type::set_value` 1008, `promise::get_future` 2181, `promise::move_it` 2188 | Actual future-state union/tag/member lifetimes, placement construction, linking/moving promise and future, continuation/task ownership and `make_ready`; consumed-value and failure states. Ordinary scalar Promise/Future fixtures are development dependencies, not this source proof. |
| Normal/exception cleanup | `include/seastar/util/defer.hh`: ctor 48, move 49, destructor 60, `cancel` 61; actual callers in `fixtures/deferred.cc` | Exact instantiated record/subobject/constructor/operator()/destructor bodies, move source cancellation, full-expression and unwind ordering. Selected definitions must include authoritative automatic destruction; no destructor inferred from a name or template pattern. |
| Coroutine lifetimes | `include/seastar/core/coroutine.hh`: promise `get_return_object` 133/175, initial/final suspend 137/179, `run_and_dispose` 140/182; awaiter ctor 199, ready 204, suspend 209, resume 220 | Actual expanded CoroutineBodyStmt, hidden promise and parameter-copy initialization, return object, suspension/resumption, retained cleanup and frame destruction, allocation failure, exception routing; future/task/scheduler dependencies. Checked primitive or Awaiter components alone do not establish the whole frame. |
| Shard ownership | `include/seastar/core/sharded.hh`: `foreign_ptr::destroy` 953, `destroy_on` 963, constructors 991/998, dtor 1008; `include/seastar/core/smp.hh`: `submit_to` 408 | Owner CPU stored with the actual resource, `this_shard_id` TLS state, cross-shard message/capture lifetime, local/remote destruction, submission and failure cleanup. Remote resource destruction must occur on its owner; sender-side lambda destruction is a distinct event. |

The preserved actual configured gate/semaphore receipts identify 41/77 header
targets under the historical tooling/context pin. Across the current
synchronization-primitive sidecars (`gate.hh`: 41, `semaphore.hh`: 64,
`semaphore.cc`: 15, `condition-variable.hh`: 39, `condition-variable.cc`: 11;
170 targets total) and the current future/promise/coroutine sidecars
(`future.hh`: 237, `future.cc`: 27, `when_all.hh`: 48, `coroutine.hh`: 50,
`coroutine/all.hh`: 13, `coroutine/as_future.hh`: 8, `coroutine/exception.hh`:
12, `coroutine/generator.hh`: 76, `coroutine/switch_to.hh`: 8; 479 targets
total), all contracts are now `status ready` (`0` pending), while proof status
stays strictly `unproved` and progress stays strictly separate from safety
(`progress.discharged_by_safety=False`). Their canonical IDs and source
locations remain in `build/core-suite/{gate,semaphore}-inspection-*`;
extraction stopping early does not prove absence of internal dependencies.
Fresh reports must rebind current compiler, source/dependency bytes, selected
concrete native USRs and implementation identities. Pending/unsupported/internal
bodies are never first-party axioms.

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

## Complete acceptance candidates by semantic area

The following are source-faithful candidates, not accepted cases or new
preconditions. Each must use the actual original closure, typed receiver and
full machine/environmental domain. A diagnostic, getter or generic fixture
cannot satisfy the corresponding area.

| Area | Actual source candidates and nonvacuous cases | Required negative and dependency obligations |
| --- | --- | --- |
| Gate | Original `try_enter` when open and when stopped; `close` at zero and outstanding count; `leave` fulfilling the stopped promise on the last request; actual holder moves and destruction. Preserve the ready shard/count clauses exactly. | Wrong branch/count/promise ordering must fail. Nested optional/promise, root-record/virtual lifetime, holder cleanup and shard model semantics need complete original bodies. The open call at SIZE_MAX remains a machine regression outside the revised contract. A closed call at SIZE_MAX must remain valid. |
| Semaphore | Actual `try_wait` with sufficient and insufficient units, zero-unit requests and nonempty FIFO; `signal` servicing multiple front waiters and retaining a blocked front; `consume` entering negative count; broken/failure/cancellation paths. | Incorrect counter conversions, overtaking, lost/double completion and missing timer/abort cleanup must fail. Real signed/unsigned machine arithmetic, concrete exception-factory specialization, abortable FIFO node lifetimes and promise completion remain required. A fixed loop cutoff cannot establish arbitrary FIFO behavior under the unchanged domain. |
| Cancellation | Original request and subscription bodies for repeated requests, existing and removed subscriptions, moves, explicit/default exceptions, recursive requests and callbacks that unlink or destroy subscriptions. | Missing flag/unlink updates, callback-before-flag ordering and broken move/node transfer must fail. Complete intrusive-list/callback/optional/exception-pointer and native lifecycle closures are required. A destroyed subscription or source cannot be read in a postcondition. Callback termination and operation cooperation remain separate progress premises. |
| Future completion | Original `get_future`, `set_value`, state `set`, `make_ready` and move/destruction in actual Seastar promise/future objects. Include live/destroyed future linkage, local/remote stored state, continuation task transfer and value/error/broken-promise alternatives. | Wrong tag/member lifetime, duplicate completion, stale promise link and lost continuation must fail. The actual union, placement construction, typed values, exceptions, allocation and task/scheduler closure cannot become state-machine axioms. An entry-domain assertion must be exposed, not silently assumed. |
| Cleanup | All four original callers and all twelve bodies in `cleanup-body-obligations.md`; extend to actual owning captures, nested/partial construction and returned-object cleanup without replacing the guard. | Wrong cancellation/source flag, missing/double/reordered member destruction, wrong postcondition and source/model mutations must fail with the required source/MIR evidence. Current callback storage is borrowed; its empty allocation conjunction is not heap ownership acceptance. Native result-return-unwind adequacy remains false. |
| Coroutine lifetimes | An original complete Seastar coroutine invocation using actual promise, get-return-object, initial/final suspension, awaiter, exception, resume and destroy paths. Exercise both ready and suspending awaits and destruction while suspended. | Missing parameter/promise/member cleanup, premature frame destruction and use after destroy must fail in checked models. The complete expanded CoroutineBodyStmt and actual frame/task/scheduler closure remain required; separately checked handle/Awaiter primitives do not establish the frame. |
| Shard ownership | Original `foreign_ptr::destroy_on` for null, local and remote owners; actual `destroy` background failure handling, move/reset/destruction and `smp::submit_to` lambda lifetime. Retain full owner CPU and pointer domains. | Wrong destination CPU, sender-side resource destruction, missing remote reset or capture cleanup and failed delivery leaks must fail. The actual remote lambda explicitly clears `v` on the owner; its later sender-side destruction is a different event. TLS shard state, messages, futures, failure cleanup and scheduler closure need genuine semantics. Valid CPU/domain obligations must remain explicit. |

### Canonical anchors already retained

These bindings come from the existing adjacent sidecars. They are historical
source anchors pending a fresh current-context join, not newly checked bodies.
Semaphore IDs identify template-pattern declarations and do not select a
concrete instantiated method.

| Body | Retained canonical source identity |
| --- | --- |
| `gate::try_enter`, line 112 | `clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788` |
| `gate::leave`, line 132 | `clang:ab22cffd462290eefdb2bbc5562b4332a768366e6141eef7b9cb34f73715a613` |
| `gate::close`, line 157 | `clang:0c2bf804e4dfa655e2d00f3f759908a5b5bdb183b5513bc5ea6e9868770a678c` |
| `basic_semaphore::try_wait`, line 453 | `clang:b1ecd659aa0034862bba9cf55b92d55906870fbbbf7e0729fe69ef7b615d1800` |
| `basic_semaphore::wake_waiters`, line 239 | `clang:0dfc276e5a429faa84e1076f8fbc22a18d798023cc2f19c0831c4f3f20875098` |
| `basic_semaphore::signal`, line 420 | `clang:d62cb8d0f8ac52255eacfa424f4a197a635ca8553a60e724086110dcef0f57b5` |
| `abort_source::subscription::on_abort`, line 90 | `clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421` |
| `abort_source::do_request_abort`, line 127 | `clang:afdbb1d10c60d28ec7a7b35ef65cdf240331f4093e29d79114c297038baa8cbd` |

The future, full-coroutine and shard candidates above do not yet have a fresh
selected concrete canonical closure in this suite. Their source anchors remain
locations to resolve through the shared producer, not invented canonical IDs.
All source-backed candidate bodies and unresolved dependencies must remain in
the eventual report. Every selected profile needs its own fresh evidence, while
unexamined profiles remain visible. Source/contract/dependency/model/toolchain
mutations must invalidate applicable evidence rather than reuse old reports.
