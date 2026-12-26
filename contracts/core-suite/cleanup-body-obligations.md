# Original cleanup body obligations

This inventory distinguishes twelve retained bodies from four selected caller
proofs. Canonical identities and locations refer to original source revision
`8cb2307a85f4090a2a83aef125333d268b93ab86` in the configured C++23 Dev context.
The complete identity table is also the immutable `BODIES` tuple in
`cleanup_assessment.py`. Fresh extraction must join these actual bodies;
the table supplies no semantics or assumed callee.

The four caller contracts are ready annotations. Their existing source-only
checks cover the actual inlined call closure in the lifetime model, not an
independent ISO C++ preservation theorem or a separate certified contract for
every method. The other four first-party contracts remain pending. Supporting
definitions carry actual bodies instead of internal call axioms.

| Body and canonical identity | Original statement and required obligation | Remaining acceptance gap |
| --- | --- | --- |
| `cleanup_cancel`, `deferred.cc:19`; `clang:054c1b38e09dae9740d3b39b90cc8b1b4d8b9908456a30254e96d6f7ae5ded13` | Original ordinary construction, cancellation and automatic destruction return 0. Cancelling suppresses invocation while preserving the callback subobject's own cleanup. | Fresh installed high-level assessment; independent full correspondence and meaningful incorrect cancellation/body regressions. |
| `cleanup_exception`, `deferred.cc:37`; `clang:6aa8ee12c2c06921ec0726ca54e11224e81bb5895ab7c80e44e00ba080c6798e` | The actual throw/catch returns 1 when exception storage succeeds; every nonzero Nat storage-failure class terminates. Guard and member cleanup occur in original unwind order. | Full typed exception/storage/cleanup relation and native compiler adequacy; no exception-domain restriction. |
| `cleanup_move`, `deferred.cc:28`; `clang:a1a06cf51285d635b223e3870d260aae033ff6b90a1f050ec50f46cf5c98c810` | Actual ordinary and move constructors transfer guard activity, cancel the source guard and produce exactly one invocation. Both guard objects and action subobjects are destroyed. | The separate move-only full result is conditional/global incomplete; named MIR/provider inspection, source preservation and meaningful lost/double-cleanup mutants remain. |
| `cleanup_normal`, `deferred.cc:13`; `clang:b2383e509da2b448291dafa443c8dbf118bf56d0a13e97db837f454555a45bd3` | The original active guard invokes the callback before returning count 1. The callback's borrowed pointer remains valid through cleanup. | Fresh installed high-level assessment, independent full correspondence and body/model/input invalidation. The wrong-result fixture provides model counterevidence only. |
| CountAction pointer constructor, `deferred.cc:7`; `clang:d2c4b094569f615bd2207bae655f80660216d6dc09eb9f936212900885fe84ce` | Original member initialization preserves the supplied pointer and its provenance; it does not acquire ownership of a heap allocation. | Pending standalone contract needs a typed receiver/member and borrowed storage relation. A caller's valid local pointer does not establish correctness for arbitrary standalone arguments. |
| CountAction move constructor, `deferred.cc:8`; `clang:de26dde203bbf8f8eb3175fc40ee98bf428a2b65e5237550c3864bb2f86a6408` | Original code copies `other.count`. The source pointer is not cleared; both callback records can refer to the same cell. Guard cancellation controls which one is invoked. | Pending standalone alias/provenance/footprint contract. Unique heap transfer or a null source postcondition would misdescribe this actual body. |
| CountAction destructor, `deferred.cc:9`; `clang:f6c7f078b8703d4ca6913d44bdc7c4e777609d740e012911c5c4c2a578254c55` | The explicit empty body and implicit member lifetime ending preserve the pointed-to cell; ending the record lifetime does not free borrowed storage. | Pending externally visible lifetime/footprint contract and composed native automatic destruction relation. |
| CountAction invocation, `deferred.cc:10`; `clang:fbf4c8034bc4cd6ef82edf7331f9d181e98b32efc8c6765b873c8e4d14be078b` | Actual `*count = *count + 1u` reads/writes a live unsigned cell using machine arithmetic. Original roots establish local count 0 before the single invocation. | Pending standalone valid-storage/frame contract; arbitrary machine increment cannot be replaced by unbounded mathematical addition or an implicit nonoverflow precondition. |
| Original guard `cancel`, `defer.hh:61`; `clang:652c68a68fd5f5877c0a6b5343a18165d1370901bd0bcb9dd2421a524774b951` | Set the actual receiver's `_cancelled` field true without invoking `_func`; ordinary member cleanup still occurs later. | General receiver state, aliases and externally visible frame relation; separate typed contract remains unavailable rather than assumed. |
| Original guard move constructor, `defer.hh:49`; `clang:65b12243de7c3262cf241e9cbb0678d0f5bd0ea81a67629c673f7a1da04edba3` | Construct `_func` from the actual observed move alias; copy `o._cancelled`; set the source flag true. Preserve declaration order and partial-construction cleanup. | Complete instantiated field/call/type provenance and source preservation. The CountAction move body and action destructor remain actual dependencies. |
| Original guard ordinary constructor, `defer.hh:48`; `clang:b15b2bf0c89c44849a360217b2540ba0c28f6388b9930cf1cdd28001f98252d1` | Construct the real action member using the pinned builtin reference alias and actual CountAction move; initialize the actual default member flag false. | Complete receiver/subobject construction and externally visible relation; builtin assumption stays explicit and does not replace Action's source body. |
| Instantiated guard destructor, `defer.hh:60`; `native-lifecycle:1398fb4ae462650ae7dba5cea511ad717d20a920ba22ed55686465808989b7e3` | The authoritative native instantiated body tests the real flag, invokes the real callback when active and then ends the action member lifetime. Primary source key `clang:9782a75e02be675da586095df02f736e70579ad7e837a06a7088171b7f7377b8`. | Full native descriptor/capture/context/type joins, automatic cleanup scheduling and independently composed compiler correspondence. A template-pattern body copy is not evidence. |

The numeric Clang move operation is an additional source-bound observation,
not a thirteenth callable body. Its exact selected canonical ID is
`clang:91e40d4cbeb382aad823fcaca47ed888c08a543c7f6af46116da4585cabe8958`.
The declared `clang-ca7933-builtin-move-998-v1` assumption covers reference-alias
behavior, not the correctness of arbitrary C++ standard-library calls.

## Coverage beyond the current caller

The callback borrows a local scalar. Its allocation-cleanup conjunction is
empty; this does not establish heap ownership transfer or deallocation.
Actual owning captures, record/subobject partial construction, callback
exceptions, nested unwinding, returned objects and result-return cleanup need
separate source cases with full original constructors/destructors and input
domains. Invalid lifetime cases require checked model counterevidence rather
than unsafe native execution.

The positive command `component_probe.py highlevel-components` uses the
installed public assessor. It checks the exact original source/contract bytes,
selects all four canonical callers, retains eight first-party rows and all
supporting bodies, and emits an always-unproved consumer summary. Missing or
unsupported obligations remain visible and fail the command. The summary is
policy over the fresh shared result; it adds no proof verdict or alternate
validator. Pure synthetic tests check that policy and dispatch only.

[The full area inventory](source-obligations.md) remains mandatory. Neither
twelve retained bodies nor four source-component results establish the complete
cleanup area or the other six areas.
