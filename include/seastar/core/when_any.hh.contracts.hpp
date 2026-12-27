// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: FutOrFuncs &&...
struct type_292716f6c90f6ceb;
// symbolic C++ type: seastar::when_any(FutureIterator, FutureIterator)::(lambda at include/seastar/core/when_any.hh:98:9)
struct type_4406ac91ae943488;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: std::index_sequence<I...>
struct type_7d4b3fe087a04606;
// symbolic C++ type: FutureIterator
struct type_8583c49f64cbdcb2;
// symbolic C++ type: std::size_t
struct type_8744d54be68a82f1;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Futures &&...
struct type_96d9a261d5ccaa99;
// symbolic C++ type: seastar::internal::when_any_impl(std::index_sequence<I...>, Futures &&...)::(lambda at include/seastar/core/when_any.hh:112:28)::operator()(auto &&, size_t)::(lambda at include/seastar/core/when_any.hh:118:32)
struct type_a51b0ef7c9563b79;
// symbolic C++ type: seastar::when_any(FutureIterator, FutureIterator)::(lambda at include/seastar/core/when_any.hh:91:50)
struct type_abeb600df335c053;
// symbolic C++ type: seastar::internal::when_any_impl(std::index_sequence<I...>, Futures &&...)::(lambda at include/seastar/core/when_any.hh:112:28)
struct type_bb0b6982213d214d;
// symbolic C++ type: future<when_any_result<std::vector<std::decay_t<typename std::iterator_traits<FutureIterator>::value_type>>>>
struct type_c6db67fd4d061c22;
// symbolic C++ type: future<unsigned long>
struct type_cadb80c1d30df727;
// symbolic C++ type: seastar::internal::when_any_impl(std::index_sequence<I...>, Futures &&...)::(lambda at include/seastar/core/when_any.hh:124:42)
struct type_cb13054b0e348f98;
// symbolic C++ type: future<when_any_result<std::tuple<Futures...>>>
struct type_d799453998fcebd6;
// symbolic C++ type: seastar::internal::waiter
struct type_f94888cb7d0d7d57;

//@ type {"cpp": "(lambda at include/seastar/core/when_any.hh:124:42)", "id": "4ca7184b91615ffbbb2de5cb5fd8f8d8daa10d0f2fb72323a138a801995cf1a5", "location": {"column": 42, "file": "include/seastar/core/when_any.hh", "line": 124, "offset": 4171}}
struct record_4ca7184b91615ffbbb2d;

//@ type {"cpp": "(lambda at include/seastar/core/when_any.hh:118:32)", "id": "9e04775e571237af320542399e3a010cf9753c8d2d82c1a1b950e5372443bf7c", "location": {"column": 32, "file": "include/seastar/core/when_any.hh", "line": 118, "offset": 3922}}
struct record_9e04775e571237af3205;

//@ type {"cpp": "(lambda at include/seastar/core/when_any.hh:112:28)", "id": "a627682935a053a38d35b44d75675e22c7761b4dbc2181f9d92fe43200291fd6", "location": {"column": 28, "file": "include/seastar/core/when_any.hh", "line": 112, "offset": 3731}}
struct record_a627682935a053a38d35;

//@ type {"cpp": "(lambda at include/seastar/core/when_any.hh:98:9)", "id": "cfba89984f5d41d6ed8a0b85ab3dcfaede0591efa14a66aa200670319e414d80", "location": {"column": 9, "file": "include/seastar/core/when_any.hh", "line": 98, "offset": 3319}}
struct record_cfba89984f5d41d6ed8a;

//@ type {"cpp": "(lambda at include/seastar/core/when_any.hh:91:50)", "id": "fed18524bd712bdef373546378727380d04552760dbf1d0f5ef1e534a0dbd317", "location": {"column": 50, "file": "include/seastar/core/when_any.hh", "line": 91, "offset": 3156}}
struct record_fed18524bd712bdef373;

//@ type {"cpp": "seastar::internal::waiter", "id": "58f562441e8cc6ddf186dcb7b78713ca1a1be3966e669e1a7b6b6c4a0e680d79", "location": {"column": 7, "file": "include/seastar/core/when_any.hh", "line": 45, "offset": 1176}}
//@ antt waiter_promise_state_consistent(self) -> bool
//@ invariant waiter_promise_state_consistent(self)
//@ ghost owns(self)
struct record_58f562441e8cc6ddf186;

//@ target seastar::internal::when_any_impl::(lambda at include/seastar/core/when_any.hh:112:28)::operator()(type-parameter-1-0 &&, unsigned long) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&, unsigned long) const", "id": "clang:340f3f41c34545c5e1291397c5706f78df2aa02a083e14aeda4b801fd59ddc82", "owner": {"column": 28, "file": "include/seastar/core/when_any.hh", "line": 112, "offset": 3731}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "when_any_impl(std::index_sequence<I...>, Futures &&...)", "kind": "FunctionTemplate", "name": "when_any_impl", "usr": "c:@N@seastar@N@internal@FT@>2#pT#pNlwhen_any_impl#>@N@std@ST>2#T#pNt0.0@integer_sequence2lp1#P&&t0.0#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@when_any_result1>@N@std@ST>1#pT@tuple1p1PS3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt future_valid(fut) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt notifier_attached_or_waiter_signaled(fut, index, result) -> bool
//@ requires on_reactor_shard()
//@ requires future_valid(fut)
//@ requires oom_allocation_boundary_218()
//@ ensures notifier_attached_or_waiter_signaled(fut, index, result)
//@ throws true
//@ modifies fut
type_929260ad9b9ea9fe contract_340f3f41c34545c5e129(const type_bb0b6982213d214d& self, type_7ca62bf08eed9b77 fut, type_1ccd4ff48d738a8a index);

//@ target seastar::when_any::(lambda at include/seastar/core/when_any.hh:91:50)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:48d6271d5469481d7731ad16d5cf704b13f86bdee672c64c2925578ebd9f7bd9", "owner": {"column": 50, "file": "include/seastar/core/when_any.hh", "line": 91, "offset": 3156}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B1.0", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"children": [{"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}], "kind": "UnaryOperator", "type": "<dependent type>"}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#pT@is_future", "spelling": "is_future", "type": ""}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@remove_reference_t", "spelling": "remove_reference_t", "type": ""}, {"children": [{"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}], "kind": "UnaryOperator", "type": "<dependent type>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B1.0", ")", "{", "{", "*", "$B1.0", "+", "+", "}", ";", "requires", "is_future", "<", "std", "::", "remove_reference_t", "<", "decltype", "(", "*", "$B1.0", ")", ">", ">", "::", "value", ";", "}"]}], "display_name": "when_any(FutureIterator, FutureIterator)", "kind": "FunctionTemplate", "name": "when_any", "usr": "c:@N@seastar@FT@>1#Twhen_any#t0.0#S0_#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@when_any_result1>@N@std@ST>2#T#T@vector2^std::decay<std::iterator_traits<type-parameter-0-0>::value_type>:::type>@N@std@ST>1#T@allocator1S4_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt waiter_handle_valid(self) -> bool
//@ antt waiter_notified_for_index(self) -> bool
//@ requires on_reactor_shard()
//@ requires waiter_handle_valid(self)
//@ ensures waiter_notified_for_index(self)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_48d6271d5469481d7731(const type_abeb600df335c053& self);

//@ target seastar::internal::waiter::done(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:64e13f223bd393c54fcfb353462578b09505815bb9c7f2b823b41f6eedcc15cb", "owner": {"column": 10, "file": "include/seastar/core/when_any.hh", "line": 50, "offset": 1262}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_first_index_recorded(self, index) -> bool
//@ requires on_owner_shard(self)
//@ requires waiter_promise_state_consistent(self)
//@ ensures self._done
//@ ensures waiter_promise_state_consistent(self) && waiter_first_index_recorded(self, index)
//@ throws false
//@ modifies self
void contract_64e13f223bd393c54fcf(type_f94888cb7d0d7d57& self, type_8744d54be68a82f1 index);

//@ target seastar::internal::waiter::get_future()
//@ bind {"canonical_signature": "seastar::future<unsigned long> ()", "id": "clang:6f227c2d4f1b0693e8360581bf7ad0ceb22684b037c714fec15e99055d128967", "owner": {"column": 10, "file": "include/seastar/core/when_any.hh", "line": 56, "offset": 1400}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_future_unretrieved(self) -> bool
//@ antt waiter_future_bound_to_promise(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires waiter_promise_state_consistent(self)
//@ requires waiter_future_unretrieved(self)
//@ ensures waiter_promise_state_consistent(self) && waiter_future_bound_to_promise(self, result)
//@ throws false
//@ modifies self
type_cadb80c1d30df727 contract_6f227c2d4f1b0693e836(type_f94888cb7d0d7d57& self);

//@ target seastar::when_any(type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&...) noexcept", "id": "clang:7131cb3f6472123aa961ca006dd8958f1314a224a350af6d2d9a1e4e94f56398", "owner": {"column": 6, "file": "include/seastar/core/when_any.hh", "line": 146, "offset": 5004}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/when_any.hh", "line": 145, "offset": 4978}, "end": {"column": 30, "file": "include/seastar/core/when_any.hh", "line": 145, "offset": 4997}}, "kind": "TemplateTypeParameter", "name": "FutOrFuncs"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt callback_contract_217(fut_or_funcs) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt when_any_tuple_awaits_first_ready(fut_or_funcs, result) -> bool
//@ requires on_reactor_shard()
//@ requires callback_contract_217(fut_or_funcs)
//@ requires oom_allocation_boundary_218()
//@ requires cooperative_scheduler_progress_216()
//@ ensures when_any_tuple_awaits_first_ready(fut_or_funcs, result)
//@ throws false
//@ modifies fut_or_funcs
type_929260ad9b9ea9fe contract_7131cb3f6472123aa961(type_292716f6c90f6ceb fut_or_funcs) noexcept;

//@ target seastar::internal::when_any_impl::(lambda at include/seastar/core/when_any.hh:112:28)::operator()::(lambda at include/seastar/core/when_any.hh:118:32)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:72dee40795942ae3ab30c2c9ed154da64746c4ebcb9e01f0b5c46d9ed98116cb", "owner": {"column": 32, "file": "include/seastar/core/when_any.hh", "line": 118, "offset": 3922}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "when_any_impl(std::index_sequence<I...>, Futures &&...)", "kind": "FunctionTemplate", "name": "when_any_impl", "usr": "c:@N@seastar@N@internal@FT@>2#pT#pNlwhen_any_impl#>@N@std@ST>2#T#pNt0.0@integer_sequence2lp1#P&&t0.0#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@when_any_result1>@N@std@ST>1#pT@tuple1p1PS3_#"}, {"constraints": [], "display_name": "operator()(auto &&, size_t)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:@N@seastar@N@internal@FT@>2#pT#pNlwhen_any_impl#>@N@std@ST>2#T#pNt0.0@integer_sequence2lp1#P&&t0.0#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@when_any_result1>@N@std@ST>1#pT@tuple1p1PS3_#@Sa@FT@>1#Toperator()#&&t1.0#l# #1"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt waiter_handle_valid(self) -> bool
//@ antt waiter_notified_for_index(self) -> bool
//@ requires on_reactor_shard()
//@ requires waiter_handle_valid(self)
//@ ensures waiter_notified_for_index(self)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_72dee40795942ae3ab30(const type_a51b0ef7c9563b79& self);

//@ target seastar::internal::when_any_impl(std::integer_sequence<unsigned long, value-parameter-0-1...>, type-parameter-0-0 &&...) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::when_any_result<std::tuple<type-parameter-0-0...>>> (std::integer_sequence<unsigned long, value-parameter-0-1...>, type-parameter-0-0 &&...) noexcept", "id": "clang:8e935d9b12c1f307a8c0c967bb242cd2fa6a91066a89dd13656e0225a026b226", "owner": {"column": 1, "file": "include/seastar/core/when_any.hh", "line": 109, "offset": 3585}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/when_any.hh", "line": 107, "offset": 3501}, "end": {"column": 27, "file": "include/seastar/core/when_any.hh", "line": 107, "offset": 3517}}, "kind": "TemplateTypeParameter", "name": "Futures"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/core/when_any.hh", "line": 107, "offset": 3519}, "end": {"column": 45, "file": "include/seastar/core/when_any.hh", "line": 107, "offset": 3535}}, "kind": "NonTypeTemplateParameter", "name": "I"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt all_futures_valid(futs) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt when_any_tuple_awaits_first_ready(futs, result) -> bool
//@ requires on_reactor_shard()
//@ requires all_futures_valid(futs)
//@ requires oom_allocation_boundary_218()
//@ requires cooperative_scheduler_progress_216()
//@ ensures when_any_tuple_awaits_first_ready(futs, result)
//@ throws false
//@ modifies futs
type_d799453998fcebd6 contract_8e935d9b12c1f307a8c0(type_7d4b3fe087a04606 arg0, type_96d9a261d5ccaa99 futs) noexcept;

//@ target seastar::when_any(type-parameter-0-0, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::when_any_result<std::vector<std::decay<std::iterator_traits<type-parameter-0-0>::value_type>::type, std::allocator<std::decay<std::iterator_traits<type-parameter-0-0>::value_type>::type>>>> (type-parameter-0-0, type-parameter-0-0) noexcept", "id": "clang:920ff23a5cd40d66473c4c0a41eaf986869804774449902969ef5ea9c9ea88b4", "owner": {"column": 6, "file": "include/seastar/core/when_any.hh", "line": 75, "offset": 2394}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/when_any.hh", "line": 73, "offset": 2250}, "end": {"column": 31, "file": "include/seastar/core/when_any.hh", "line": 73, "offset": 2270}}, "kind": "TemplateTypeParameter", "name": "FutureIterator"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt valid_future_range(begin, end) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt when_any_range_awaits_first_ready(begin, end, result) -> bool
//@ requires on_reactor_shard()
//@ requires valid_future_range(begin, end)
//@ requires oom_allocation_boundary_218()
//@ requires cooperative_scheduler_progress_216()
//@ ensures when_any_range_awaits_first_ready(begin, end, result)
//@ throws false
//@ modifies begin
type_c6db67fd4d061c22 contract_920ff23a5cd40d66473c(type_8583c49f64cbdcb2 begin, type_8583c49f64cbdcb2 end) noexcept;

//@ target seastar::when_any::(lambda at include/seastar/core/when_any.hh:98:9)::operator()(unsigned long)
//@ bind {"canonical_signature": "auto (unsigned long)", "id": "clang:b5f4714a91c7535e716039d46f6c2034f1a3791ce277362fef2be8de3495d1c4", "owner": {"column": 9, "file": "include/seastar/core/when_any.hh", "line": 98, "offset": 3319}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"binding": "$B1.0", "children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ParmDecl", "type": "type-parameter-0-0"}, {"children": [{"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}], "kind": "UnaryOperator", "type": "<dependent type>"}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@ST>1#pT@is_future", "spelling": "is_future", "type": ""}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@remove_reference_t", "spelling": "remove_reference_t", "type": ""}, {"children": [{"binding": "$B1.0", "children": [], "kind": "DeclRefExpr", "type": "type-parameter-0-0"}], "kind": "UnaryOperator", "type": "<dependent type>"}], "kind": "RequiresExpr", "type": "bool"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B0", "$B1.0", ")", "{", "{", "*", "$B1.0", "+", "+", "}", ";", "requires", "is_future", "<", "std", "::", "remove_reference_t", "<", "decltype", "(", "*", "$B1.0", ")", ">", ">", "::", "value", ";", "}"]}], "display_name": "when_any(FutureIterator, FutureIterator)", "kind": "FunctionTemplate", "name": "when_any", "usr": "c:@N@seastar@FT@>1#Twhen_any#t0.0#S0_#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@when_any_result1>@N@std@ST>2#T#T@vector2^std::decay<std::iterator_traits<type-parameter-0-0>::value_type>:::type>@N@std@ST>1#T@allocator1S4_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt when_any_index_in_bounds(self, index) -> bool
//@ antt when_any_result_indexed(self, index, result) -> bool
//@ requires when_any_index_in_bounds(self, index)
//@ ensures when_any_result_indexed(self, index, result)
//@ throws false
//@ modifies self
type_929260ad9b9ea9fe contract_b5f4714a91c7535e7160(type_4406ac91ae943488& self, type_8744d54be68a82f1 index);

//@ target seastar::internal::when_any_impl::(lambda at include/seastar/core/when_any.hh:124:42)::operator()(unsigned long)
//@ bind {"canonical_signature": "auto (unsigned long)", "id": "clang:e5e9f6613766273de8d45008c6a541f6ff98ab9caf91a26da66b102b306c800a", "owner": {"column": 42, "file": "include/seastar/core/when_any.hh", "line": 124, "offset": 4171}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2dd5591efb871d9699dbc5cf73018bb47eff9f4d1e65b6c3ecb67cad7d382de4", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "830be0b38f684eb1977e0d41053373b2d5ce810290b66e88978a2bcba2b0eca1"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "when_any_impl(std::index_sequence<I...>, Futures &&...)", "kind": "FunctionTemplate", "name": "when_any_impl", "usr": "c:@N@seastar@N@internal@FT@>2#pT#pNlwhen_any_impl#>@N@std@ST>2#T#pNt0.0@integer_sequence2lp1#P&&t0.0#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@when_any_result1>@N@std@ST>1#pT@tuple1p1PS3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt when_any_index_in_bounds(self, index) -> bool
//@ antt when_any_result_indexed(self, index, result) -> bool
//@ requires when_any_index_in_bounds(self, index)
//@ ensures when_any_result_indexed(self, index, result)
//@ throws false
//@ modifies self
type_929260ad9b9ea9fe contract_e5e9f6613766273de8d4(type_cb13054b0e348f98& self, type_8744d54be68a82f1 index);
}
