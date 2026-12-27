// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::coroutine_handle<T>
struct type_316ad1ecfa884f63;
// symbolic C++ type: seastar::coroutine::maybe_yield
struct type_55032c3633db31b7;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: internal::maybe_yield_awaiter
struct type_cbedcb9971504dae;
// symbolic C++ type: seastar::coroutine::internal::maybe_yield_awaiter
struct type_e5f652ceb08b956c;

//@ type {"cpp": "seastar::coroutine::maybe_yield", "id": "53e76ef69742bfae9ed67c41ec6ac5f9296db87f4051e0b3c421c066eb1881a7", "location": {"column": 62, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 70, "offset": 1987}}
struct record_53e76ef69742bfae9ed6;

//@ type {"cpp": "seastar::coroutine::internal::maybe_yield_awaiter", "id": "ad8f19f39f2270a4a346e556547fdd03f578dc62f1ad4ca057b392a9f51f6eba", "location": {"column": 8, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 31, "offset": 915}}
struct record_ad8f19f39f2270a4a346;

//@ target seastar::coroutine::internal::maybe_yield_awaiter::await_suspend(std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept", "id": "clang:01b5a9c89c7f60826f2e55bd35493636d1c88abf1b358d27177df057e97b3298", "owner": {"column": 10, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 37, "offset": 1048}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf9de8f229bcb061895773593742874a0da39e580267b1f60b1ccc6caf122c1a", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "08b05d515a70bb9ab557ddff9f64e7a689dc66c0b73b1d0f11003d271892c873"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 36, "offset": 1027}, "end": {"column": 25, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 36, "offset": 1037}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt valid_coroutine_handle(h) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt coroutine_scheduled_for_yield(h) -> bool
//@ requires on_reactor_shard()
//@ requires valid_coroutine_handle(h)
//@ requires cooperative_scheduler_progress_216()
//@ ensures coroutine_scheduled_for_yield(h)
//@ throws false
//@ modifies h
void contract_01b5a9c89c7f60826f2e(type_e5f652ceb08b956c& self, type_316ad1ecfa884f63 h, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::coroutine::internal::maybe_yield_awaiter::await_resume()
//@ bind {"canonical_signature": "void ()", "id": "clang:6cb14351020b693e4cf06009580915c451d34b76f93d57391cb2b0657d3cddfc", "owner": {"column": 10, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 42, "offset": 1227}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf9de8f229bcb061895773593742874a0da39e580267b1f60b1ccc6caf122c1a", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "08b05d515a70bb9ab557ddff9f64e7a689dc66c0b73b1d0f11003d271892c873"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt yield_resumed_on_shard(self) -> bool
//@ requires on_reactor_shard()
//@ ensures yield_resumed_on_shard(self)
//@ throws false
//@ modifies nothing
void contract_6cb14351020b693e4cf0(type_e5f652ceb08b956c& self);

//@ target seastar::coroutine::internal::maybe_yield_awaiter::await_ready() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:93d024098dfe5174487baa5a1f5aae61d2a49d1db7e07dd1e8376b5ed8cd1f14", "owner": {"column": 10, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 32, "offset": 952}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf9de8f229bcb061895773593742874a0da39e580267b1f60b1ccc6caf122c1a", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "08b05d515a70bb9ab557ddff9f64e7a689dc66c0b73b1d0f11003d271892c873"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt preemption_not_requested() -> bool
//@ requires on_reactor_shard()
//@ ensures result == preemption_not_requested()
//@ throws false
//@ modifies nothing
bool contract_93d024098dfe5174487b(const type_e5f652ceb08b956c& self);

//@ target seastar::coroutine::maybe_yield::operator co_await()
//@ bind {"canonical_signature": "seastar::coroutine::internal::maybe_yield_awaiter ()", "id": "clang:f7a9a2015c9bdf003dfbb5b4459d3f3f5563225101d54e5c0120f8f5a8500f4b", "owner": {"column": 10, "file": "include/seastar/coroutine/maybe_yield.hh", "line": 72, "offset": 2018}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "cf9de8f229bcb061895773593742874a0da39e580267b1f60b1ccc6caf122c1a", "input_fingerprint": "80d3fb246959f217bfaccc3891ed1f427bc0468f54dc1c9d523c6eb86c084d1f", "source_fingerprint": "08b05d515a70bb9ab557ddff9f64e7a689dc66c0b73b1d0f11003d271892c873"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt yield_awaiter_created(result) -> bool
//@ requires on_reactor_shard()
//@ ensures yield_awaiter_created(result)
//@ throws false
//@ modifies nothing
type_cbedcb9971504dae contract_f7a9a2015c9bdf003dfb(type_55032c3633db31b7& self);
}
