// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::future<T> &
struct type_317fd255be764ecc;
// symbolic C++ type: seastar::task &
struct type_40dcd7366c1ca8fd;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: const try_future_awaiter<CheckPreempt, T> &
struct type_90b512f611aaa55a;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: try_future_awaiter<CheckPreempt, T> &&
struct type_ac0a1137224efdcb;
// symbolic C++ type: std::coroutine_handle<U>
struct type_b14640abceeef68b;
// symbolic C++ type: seastar::future<T> &&
struct type_b348fb3658d3e1a8;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: seastar::internal::try_future_awaiter<CheckPreempt, T>
struct type_f0d0d78a55001ca3;

//@ target seastar::internal::try_future_resume_or_destroy_coroutine(seastar::future<type-parameter-0-0> &, seastar::task &)
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-0> &, seastar::task &)", "id": "clang:4c75344f332d1cee569bbcd07e67146aabb04df43eeb15c191692fa137d671bb", "owner": {"column": 6, "file": "include/seastar/coroutine/try_future.hh", "line": 30, "offset": 953}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/coroutine/try_future.hh", "line": 29, "offset": 924}, "end": {"column": 21, "file": "include/seastar/coroutine/try_future.hh", "line": 29, "offset": 934}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 23, "file": "include/seastar/coroutine/try_future.hh", "line": 29, "offset": 936}, "end": {"column": 33, "file": "include/seastar/coroutine/try_future.hh", "line": 29, "offset": 946}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt future_available(fut) -> bool
//@ antt valid_coroutine_promise_task(coroutine_task) -> bool
//@ antt coroutine_resumed_or_destroyed_with_exception(fut, coroutine_task) -> bool
//@ requires on_reactor_shard()
//@ requires future_available(fut)
//@ requires valid_coroutine_promise_task(coroutine_task)
//@ ensures coroutine_resumed_or_destroyed_with_exception(fut, coroutine_task)
//@ throws false
//@ modifies fut
//@ modifies coroutine_task
void contract_4c75344f332d1cee569b(type_317fd255be764ecc fut, type_40dcd7366c1ca8fd coroutine_task);

//@ target seastar::internal::try_future_awaiter::try_future_awaiter<CheckPreempt, T>(seastar::internal::try_future_awaiter<CheckPreempt, T> &&)
//@ bind {"canonical_signature": "void (seastar::internal::try_future_awaiter<CheckPreempt, T> &&)", "id": "clang:4d91bff91e1c7d9ed9b336fde3a553e0e8889a2c1719b079ce3754ba711e01b7", "owner": {"column": 5, "file": "include/seastar/coroutine/try_future.hh", "line": 56, "offset": 1997}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_4d91bff91e1c7d9ed9b3(type_f0d0d78a55001ca3& self, type_ac0a1137224efdcb arg0);

//@ target seastar::internal::try_future_awaiter::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4ed6e8ae100b41d59ec3792021ef7e1bf7bf6569b15daf54cf63e16409c1d1c6", "owner": {"column": 18, "file": "include/seastar/coroutine/try_future.hh", "line": 84, "offset": 2891}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt resume_handler_and_task_bound(self) -> bool
//@ antt wrapped_future_available(self) -> bool
//@ antt awaiter_resumed_or_destroyed_coroutine(self) -> bool
//@ requires on_owner_shard(self)
//@ requires resume_handler_and_task_bound(self)
//@ requires wrapped_future_available(self)
//@ ensures awaiter_resumed_or_destroyed_coroutine(self)
//@ throws false
//@ modifies self
void contract_4ed6e8ae100b41d59ec3(type_f0d0d78a55001ca3& self) noexcept;

//@ target seastar::internal::try_future_awaiter::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:62b8768724c4f9f22a074c81c42bc7f0f66ce1cca74b410056fd156513bae5e7", "owner": {"column": 19, "file": "include/seastar/coroutine/try_future.hh", "line": 88, "offset": 3015}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt returns_waiting_task(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures returns_waiting_task(self, result)
//@ throws false
//@ modifies nothing
type_554dd0f36047a30b contract_62b8768724c4f9f22a07(type_f0d0d78a55001ca3& self) noexcept;

//@ target seastar::internal::try_future_awaiter::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:6fb8cc3b45e3f188ae8fd4ca6ed4918c48bdf99ae64c2a09be86d355022ed877", "owner": {"column": 10, "file": "include/seastar/coroutine/try_future.hh", "line": 58, "offset": 2058}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt awaiter_owns_future(self) -> bool
//@ antt ready_succeeded_without_preemption_yield(self) -> bool
//@ requires on_owner_shard(self)
//@ requires awaiter_owns_future(self)
//@ ensures result == ready_succeeded_without_preemption_yield(self)
//@ throws false
//@ modifies nothing
bool contract_6fb8cc3b45e3f188ae8f(const type_f0d0d78a55001ca3& self) noexcept;

//@ target seastar::internal::try_future_awaiter::try_future_awaiter<CheckPreempt, T>(seastar::future<type-parameter-0-1> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-1> &&) noexcept", "id": "clang:9306acaf0c8bce88ed4cfa07537ed8ba463dc33568f15922b85e7bfc60b3c1ce", "owner": {"column": 14, "file": "include/seastar/coroutine/try_future.hh", "line": 53, "offset": 1853}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_owns_moved_future(self, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_owns_moved_future(self, f)
//@ throws false
//@ modifies self
//@ modifies f
void contract_9306acaf0c8bce88ed4c(type_f0d0d78a55001ca3& self, type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::coroutine::try_future_without_preemption_check(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:b835a8a03c091361d94c3acc3adb5c410f7dbdcb84909cdc7300efe9449ef955", "owner": {"column": 13, "file": "include/seastar/coroutine/try_future.hh", "line": 139, "offset": 4959}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/coroutine/try_future.hh", "line": 138, "offset": 4935}, "end": {"column": 20, "file": "include/seastar/coroutine/try_future.hh", "line": 138, "offset": 4945}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt try_future_no_preempt_awaiter_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures try_future_no_preempt_awaiter_wraps_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_b835a8a03c091361d94c(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::try_future_awaiter::await_resume()
//@ bind {"canonical_signature": "type-parameter-0-1 ()", "id": "clang:e5124d5a4cd7bffe698992577ab9e5132c2d5c89648fb5be5ec2a30f2d9c67bb", "owner": {"column": 7, "file": "include/seastar/coroutine/try_future.hh", "line": 76, "offset": 2708}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt wrapped_future_available(self) -> bool
//@ antt wrapped_future_succeeded(self) -> bool
//@ antt wrapped_future_result_consumed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires wrapped_future_available(self)
//@ requires wrapped_future_succeeded(self)
//@ ensures wrapped_future_result_consumed(self, result)
//@ throws true
//@ modifies self
type_e632b7095b0bf32c contract_e5124d5a4cd7bffe6989(type_f0d0d78a55001ca3& self);

//@ target seastar::internal::try_future_awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>) noexcept", "id": "clang:ee40595b06352139a39de1c3630f2aade234c78baae5ac96e89a9e0f6eb5f737", "owner": {"column": 10, "file": "include/seastar/coroutine/try_future.hh", "line": 64, "offset": 2288}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/coroutine/try_future.hh", "line": 63, "offset": 2267}, "end": {"column": 24, "file": "include/seastar/coroutine/try_future.hh", "line": 63, "offset": 2277}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(hndl) -> bool
//@ antt awaiter_owns_future(self) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt coroutine_suspended_or_scheduled_for_try_future(self, hndl) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(hndl)
//@ requires awaiter_owns_future(self)
//@ requires cooperative_scheduler_progress_216()
//@ ensures coroutine_suspended_or_scheduled_for_try_future(self, hndl)
//@ throws false
//@ modifies self
//@ modifies hndl
void contract_ee40595b06352139a39d(type_f0d0d78a55001ca3& self, type_b14640abceeef68b hndl) noexcept;

//@ target seastar::coroutine::try_future(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:f5c872b89d459d6d8ce26500e250fa54be447a4b54a66f60f9abb596aa7b5cef", "owner": {"column": 13, "file": "include/seastar/coroutine/try_future.hh", "line": 130, "offset": 4528}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/coroutine/try_future.hh", "line": 129, "offset": 4504}, "end": {"column": 20, "file": "include/seastar/coroutine/try_future.hh", "line": 129, "offset": 4514}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt try_future_awaiter_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures try_future_awaiter_wraps_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_f5c872b89d459d6d8ce2(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::try_future_awaiter::try_future_awaiter<CheckPreempt, T>(const seastar::internal::try_future_awaiter<CheckPreempt, T> &)
//@ bind {"canonical_signature": "void (const seastar::internal::try_future_awaiter<CheckPreempt, T> &)", "id": "clang:fda90f5b4fe900a640677aa64d5a6d7c0a798dfb467de64e450cead35faecd0b", "owner": {"column": 5, "file": "include/seastar/coroutine/try_future.hh", "line": 55, "offset": 1937}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1a26e7b66598cad0b8ad3629500b29931e22ce856e691267788d9af7d3049eeb", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "cfc7477f874d94e92c732c98b393e516e1defc34f30d6dbec64405f5fbc30742"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "try_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_fda90f5b4fe900a64067(type_f0d0d78a55001ca3& self, type_90b512f611aaa55a arg0);
}
