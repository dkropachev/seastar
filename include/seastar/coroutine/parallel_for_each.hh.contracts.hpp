// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::coroutine_handle<T>
struct type_316ad1ecfa884f63;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: Func1 &&
struct type_45804177b17c7213;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: seastar::coroutine::parallel_for_each<Func>
struct type_570fa1f70c1e8b45;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: Sentinel
struct type_8ea9bd0d9810e449;
// symbolic C++ type: parallel_for_each<Func>
struct type_b05e767bcc828f5b;
// symbolic C++ type: Iterator
struct type_b0b0485265ee5e78;
// symbolic C++ type: Range &&
struct type_c2933827f012bbf9;

//@ target seastar::coroutine::parallel_for_each::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:0911a9631cba01043c7e4efc33caef5caf568b393680b1f07baf978f4daa0049", "owner": {"column": 19, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 175, "offset": 6105}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt returns_waiting_task(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures returns_waiting_task(self, result)
//@ throws false
//@ modifies nothing
type_554dd0f36047a30b contract_0911a9631cba01043c7e(type_570fa1f70c1e8b45& self) noexcept;

//@ target seastar::coroutine::parallel_for_each::set_callback() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:19900664ad2edadbc4e7a0135e5a44263eda887cc70110fa9136fac0b5375cdb", "owner": {"column": 10, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 94, "offset": 3161}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pending_futures_non_empty(self) -> bool
//@ antt back_future_pending(self) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt continuation_rearmed_on_back_future(self) -> bool
//@ requires on_owner_shard(self)
//@ requires pending_futures_non_empty(self)
//@ requires back_future_pending(self)
//@ requires cooperative_scheduler_progress_216()
//@ ensures continuation_rearmed_on_back_future(self)
//@ throws false
//@ modifies self
void contract_19900664ad2edadbc4e7(type_570fa1f70c1e8b45& self) noexcept;

//@ target seastar::coroutine::parallel_for_each::parallel_for_each<Func>(type-parameter-1-0 &&, type-parameter-1-1 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&, type-parameter-1-1 &&) noexcept", "id": "clang:19939b56e5c4013e55c346d1f82f81540b502da38455b865d2ad976c464c92bd", "owner": {"column": 14, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 143, "offset": 5175}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [{"extent": {"begin": {"column": 28, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 141, "offset": 5060}, "end": {"column": 39, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 141, "offset": 5071}}, "kind": "TemplateTypeParameter", "name": "Range"}, {"extent": {"begin": {"column": 41, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 141, "offset": 5073}, "end": {"column": 55, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 141, "offset": 5087}}, "kind": "TemplateTypeParameter", "name": "Func1"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt valid_input_range(range) -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt parallel_invocations_launched(self, range, func) -> bool
//@ requires on_reactor_shard()
//@ requires valid_input_range(range)
//@ requires callback_contract_217(func)
//@ requires oom_allocation_boundary_218()
//@ ensures parallel_invocations_launched(self, range, func)
//@ throws false
//@ modifies self
//@ modifies range
//@ modifies func
void contract_19939b56e5c4013e55c3(type_570fa1f70c1e8b45& self, type_c2933827f012bbf9 range, type_45804177b17c7213 func) noexcept;

//@ target seastar::coroutine::parallel_for_each::resume_or_set_callback() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:22ecf0b245c00eed31e210727bc44c0e45e2276eb6729bfd928e248a5b57dcde", "owner": {"column": 10, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 103, "offset": 3495}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt continuation_handle_attached(self) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt all_consumed_and_resumed_or_callback_rearmed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires continuation_handle_attached(self)
//@ requires cooperative_scheduler_progress_216()
//@ ensures all_consumed_and_resumed_or_callback_rearmed(self)
//@ throws false
//@ modifies self
void contract_22ecf0b245c00eed31e2(type_570fa1f70c1e8b45& self) noexcept;

//@ target seastar::coroutine::parallel_for_each::consume_next() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:2571ff4ee65ac7472a529f36b9163299aa05e31466ee7fd99542dc0231a546ad", "owner": {"column": 10, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 80, "offset": 2809}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt ready_tail_futures_drained_and_exception_captured(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures ready_tail_futures_drained_and_exception_captured(self, result)
//@ throws false
//@ modifies self
bool contract_2571ff4ee65ac7472a52(type_570fa1f70c1e8b45& self) noexcept;

//@ target seastar::coroutine::parallel_for_each::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:265948b301e7d802a81c20633c88a3fe53d9890b10c35d091e3333436038e22a", "owner": {"column": 18, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 168, "offset": 5902}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt continuation_handle_attached(self) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt failure_recorded_and_next_step_dispatched(self) -> bool
//@ requires on_owner_shard(self)
//@ requires continuation_handle_attached(self)
//@ requires cooperative_scheduler_progress_216()
//@ ensures failure_recorded_and_next_step_dispatched(self)
//@ throws false
//@ modifies self
void contract_265948b301e7d802a81c(type_570fa1f70c1e8b45& self) noexcept;

//@ target seastar::coroutine::parallel_for_each::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept", "id": "clang:456ad1bd98cd7f5ad3cc72b8091d25651e68eb5d7ca9345b8a67c3af6b925a14", "owner": {"column": 10, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 155, "offset": 5517}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 154, "offset": 5496}, "end": {"column": 24, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 154, "offset": 5506}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(h) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt awaiter_bound_and_continuation_dispatched(self, h) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(h)
//@ requires cooperative_scheduler_progress_216()
//@ ensures awaiter_bound_and_continuation_dispatched(self, h)
//@ throws false
//@ modifies self
//@ modifies h
void contract_456ad1bd98cd7f5ad3cc(type_570fa1f70c1e8b45& self, type_316ad1ecfa884f63 h, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::coroutine::parallel_for_each::await_resume() const
//@ bind {"canonical_signature": "void () const", "id": "clang:501080933548559f879a1fb30096224337adc656cef069d786a41475d57961c1", "owner": {"column": 10, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 162, "offset": 5761}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt all_parallel_futures_consumed(self) -> bool
//@ antt all_invocations_succeeded(self) -> bool
//@ requires on_owner_shard(self)
//@ requires all_parallel_futures_consumed(self)
//@ ensures all_invocations_succeeded(self)
//@ throws true
//@ modifies nothing
void contract_501080933548559f879a(const type_570fa1f70c1e8b45& self);

//@ target seastar::coroutine::parallel_for_each::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:540916a7b4d6b185a17e763d3053cad44288ab82e434c4c6466d11dea02bcb2c", "owner": {"column": 10, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 147, "offset": 5356}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_owner_shard(self) -> bool
//@ antt all_completed_without_exception(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == all_completed_without_exception(self)
//@ throws false
//@ modifies nothing
bool contract_540916a7b4d6b185a17e(const type_570fa1f70c1e8b45& self) noexcept;

//@ target seastar::coroutine::parallel_for_each::parallel_for_each<Func>(type-parameter-1-0, type-parameter-1-1, type-parameter-1-2 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-1-0, type-parameter-1-1, type-parameter-1-2 &&) noexcept", "id": "clang:c700d611f8071009f705d07948d03300805bea8b83d6d258db89b9382c8932c8", "owner": {"column": 14, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 119, "offset": 4193}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parallel_for_each<Func>", "kind": "ClassTemplate", "name": "parallel_for_each", "usr": "c:@N@seastar@N@coroutine@ST>1#T@parallel_for_each"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 116, "offset": 3911}, "end": {"column": 32, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 116, "offset": 3928}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 34, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 116, "offset": 3930}, "end": {"column": 51, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 116, "offset": 3947}}, "kind": "TemplateTypeParameter", "name": "Sentinel"}, {"extent": {"begin": {"column": 53, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 116, "offset": 3949}, "end": {"column": 67, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 116, "offset": 3963}}, "kind": "TemplateTypeParameter", "name": "Func1"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt valid_iterator_sentinel_range(begin, end) -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt parallel_range_invocations_launched(self, begin, end, func) -> bool
//@ requires on_reactor_shard()
//@ requires valid_iterator_sentinel_range(begin, end)
//@ requires callback_contract_217(func)
//@ requires oom_allocation_boundary_218()
//@ ensures parallel_range_invocations_launched(self, begin, end, func)
//@ throws false
//@ modifies self
//@ modifies begin
//@ modifies func
void contract_c700d611f8071009f705(type_570fa1f70c1e8b45& self, type_b0b0485265ee5e78 begin, type_8ea9bd0d9810e449 end, type_45804177b17c7213 func) noexcept;

//@ target seastar::coroutine::<deduction guide for parallel_for_each>(type-parameter-0-0, type-parameter-0-1, type-parameter-0-2 &&)
//@ bind {"canonical_signature": "seastar::coroutine::parallel_for_each<type-parameter-0-2> (type-parameter-0-0, type-parameter-0-1, type-parameter-0-2 &&)", "id": "clang:ee9fc4e8ab1ddf617539cc404a85a2ef3e25cea3df6172092c34ed34b552ab19", "owner": {"column": 1, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 183, "offset": 6450}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 180, "offset": 6190}, "end": {"column": 28, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 180, "offset": 6207}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 30, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 180, "offset": 6209}, "end": {"column": 47, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 180, "offset": 6226}}, "kind": "TemplateTypeParameter", "name": "Sentinel"}, {"extent": {"begin": {"column": 49, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 180, "offset": 6228}, "end": {"column": 62, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 180, "offset": 6241}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_b05e767bcc828f5b contract_ee9fc4e8ab1ddf617539(type_b0b0485265ee5e78 begin, type_8ea9bd0d9810e449 end, type_4201cba68c0c3f34 func);

//@ target seastar::coroutine::<deduction guide for parallel_for_each>(type-parameter-0-0 &&, type-parameter-0-1 &&)
//@ bind {"canonical_signature": "seastar::coroutine::parallel_for_each<type-parameter-0-1> (type-parameter-0-0 &&, type-parameter-0-1 &&)", "id": "clang:fae84e1d27a7b5b3838d5a39c4cef372bb75bcb979bedf4e23dde3a6c5639615", "owner": {"column": 1, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 187, "offset": 6646}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "c8c21fb250a29d048af5b5007bf423258cd9d926b48724bb9ff5dcf337abc833", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "b30a854633cd888182559fa50871b48cf41e9332e2f4a0a203d6dab7313ff371"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 24, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 185, "offset": 6563}, "end": {"column": 35, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 185, "offset": 6574}}, "kind": "TemplateTypeParameter", "name": "Range"}, {"extent": {"begin": {"column": 16, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 186, "offset": 6591}, "end": {"column": 69, "file": "include/seastar/coroutine/parallel_for_each.hh", "line": 186, "offset": 6644}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_b05e767bcc828f5b contract_fae84e1d27a7b5b3838d(type_c2933827f012bbf9 range, type_4201cba68c0c3f34 func);
}
