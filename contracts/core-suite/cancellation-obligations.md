# Original cancellation source obligations

The adjacent `include/seastar/core/abort_source.hh.contracts.hpp` describes 22
actual canonical functions in the original configured C++23 Dev header context.
All 22 remain **pending**. Shared annotation typing and declaration syntax pass;
no cancellation source theorem, MIR theorem or progress result has been checked.
The original header, gate clauses and semaphore sidecar are unchanged.

Four subscription constructors have partial field postconditions from their
original default/member initializers: ordinary/default construction initializes
`_aborted` to false; moving copies its old value and sets the source flag true.
These clauses do not specify the complete callback, intrusive-node, alias,
exception or cleanup footprint. Three query declarations carry `pure` typing
markers; these permit specification calls, but do not establish source semantics,
correctness or trust. No opaque AnTT predicate or internal body axiom was added.

| Original body | Canonical source ID | Required obligation still unproved |
| --- | --- | --- |
| `subscription::on_abort`, line 90 | `clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421` | Original unlink, exchange and callback bodies; flag set before invocation; at most one invocation for a subscription identity. |
| `subscription` move constructor, line 100 | `clang:02e9862f7fa6692fb690878aedc08050645e4ec0debdb6bec7aa85387709881d` | Actual callback ownership transfer, source flag and intrusive node swap; eventual destructor/unlink effects and exception cases. |
| `subscription::operator=`, line 107 | `clang:c380bf9698d639ea85b19a4140a6b13a7b7c0f131befb8a241792c8f5577657f` | Self assignment, old target cleanup, source state and node transfer; complete footprint. |
| `do_request_abort`, line 127 | `clang:afdbb1d10c60d28ec7a7b35ef65cdf240331f4093e29d79114c297038baa8cbd` | Exception pointer stored before callbacks, moved intrusive list, all loop iterations and callback effects, repeated-request no-op. |
| `request_abort`, line 177 | `clang:eafaf492eb8affa5186559b3571e7e6463efdee6affdd5ea498ad364529640a2` | Complete original call closure; disengaged optional callback argument despite stored default exception. |
| `request_abort_ex(exception_ptr)`, line 184 | `clang:a713dc88105508395973d6ed70e5e1dd9d0e5a03294f006c88e5335e86b89db7` | Supplied exception identity/lifetime, optional construction and assertions; the valid argument domain must be established explicitly. |
| `abort_requested`, line 197 | `clang:b2e17a94e87234c7d37b4dcededab0a6d19fad74e22fbf723692434b0f7a127e` | Actual exception_ptr conversion and observed request state; a getter theorem cannot establish callback behavior. |
| `check`, line 203 | `clang:e48a5d3a40253001c62066914cc2975fe3145dfc1612e8478c22964aa717726d` | Normal unrequested case and typed rethrow/exception object state after a request. |

The complete inventory retains every actual call/reference identity, observing
context, dependency file hash and tool receipt. These rows are source anchors,
not an exhaustive closure or permission to assume an unresolved callee. Future
selection must preserve original bodies for Boost intrusive operations,
noncopyable_function, optimized_optional, std::exchange, optional/exception_ptr,
exception allocation/rethrow, virtual default exceptions and all subobject
constructors/destructors.

Callbacks can re-enter cancellation and can unlink or destroy themselves or
other subscriptions. The proof therefore needs events associated with stable
subscription identities and actual lifetime state. It cannot unconditionally
read `self._aborted` after a callback that may destroy `self`. New subscriptions
attempted during a callback must observe the request already recorded; moves and
list-node lifetime must remain consistent with that ordering. Calling the target
at most once must not be confused with retaining a callback object forever.

Callbacks may also release the abort source itself; continued accesses must
respect its ended lifetime. Defaulted abort-source construction, moves,
assignment and destruction, and implicit subscription/base cleanup must join
actual authoritative lifecycle definitions. Partial construction, callback
capture ownership, allocation failure and nested unwinding also need their real
source rules. The default exception's thread-local initialization and stable
identity must remain distinct from a caller-supplied exception; virtual overrides
cannot be replaced by a constant or type-name rule.

Required positive cases include repeated requests, explicit/default exceptions,
subscriptions destroyed before a request, subscription moves and self assignment,
recursive `on_abort`, and callbacks that remove other subscriptions. Invalid
lifetime cases are model negatives, not unsafe native tests. Incorrect-body
fixtures must reject lost flag updates, callback-before-flag ordering, missing
unlink/cleanup and broken move/node transfer. No such cancellation fixture has
passed yet. Empty explicit exception pointers and virtual overrides need precise
entry-domain/assertion obligations; they are not confirmed bugs, and no hidden
precondition is introduced here.

Termination remains separate. An inline callback that diverges can prevent
`request_abort` from returning; allocation failure or a noexcept boundary may
terminate. Eventual cancellation of an asynchronous operation also requires that
operation to cooperate. Callback termination, producer/scheduler/environment
premises and any delivery guarantees need explicit, separately checked progress
obligations. Finite native observations or a bounded safety theorem supply none
of those conclusions.
