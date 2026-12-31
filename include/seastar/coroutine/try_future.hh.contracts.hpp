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
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-0> &, seastar::task &)", "id": "clang:4c75344f332d1cee569bbcd07e67146aabb04df43eeb15c191692fa137d671bb", "owner": {"column": 6, "file": "include/seastar/coroutine/try_future.hh", "line": 30, "offset": 953}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"kind": "TemplateTypeParameter", "name": "T"}, {"kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ ensures &fut == &old(fut)
void contract_4c75344f332d1cee569b(type_317fd255be764ecc fut, type_40dcd7366c1ca8fd coroutine_task);

//@ target seastar::internal::try_future_awaiter::try_future_awaiter<CheckPreempt, T>(seastar::internal::try_future_awaiter<CheckPreempt, T> &&)
//@ bind {"canonical_signature": "void (seastar::internal::try_future_awaiter<CheckPreempt, T> &&)", "id": "clang:4d91bff91e1c7d9ed9b336fde3a553e0e8889a2c1719b079ce3754ba711e01b7", "owner": {"column": 5, "file": "include/seastar/coroutine/try_future.hh", "line": 56, "offset": 1997}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_4d91bff91e1c7d9ed9b3(type_f0d0d78a55001ca3& self, type_ac0a1137224efdcb arg0);

//@ target seastar::internal::try_future_awaiter::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4ed6e8ae100b41d59ec3792021ef7e1bf7bf6569b15daf54cf63e16409c1d1c6", "owner": {"column": 18, "file": "include/seastar/coroutine/try_future.hh", "line": 89, "offset": 3060}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ ensures &self._future == &old(self._future)
void contract_4ed6e8ae100b41d59ec3(type_f0d0d78a55001ca3& self) noexcept;

//@ target seastar::internal::try_future_awaiter::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:62b8768724c4f9f22a074c81c42bc7f0f66ce1cca74b410056fd156513bae5e7", "owner": {"column": 19, "file": "include/seastar/coroutine/try_future.hh", "line": 93, "offset": 3184}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_owner_shard(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == self._waiting_task
//@ throws false
//@ modifies nothing
type_554dd0f36047a30b contract_62b8768724c4f9f22a07(type_f0d0d78a55001ca3& self) noexcept;

//@ target seastar::internal::try_future_awaiter::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:6fb8cc3b45e3f188ae8fd4ca6ed4918c48bdf99ae64c2a09be86d355022ed877", "owner": {"column": 10, "file": "include/seastar/coroutine/try_future.hh", "line": 58, "offset": 2058}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-1> &&) noexcept", "id": "clang:9306acaf0c8bce88ed4cfa07537ed8ba463dc33568f15922b85e7bfc60b3c1ce", "owner": {"column": 14, "file": "include/seastar/coroutine/try_future.hh", "line": 53, "offset": 1853}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_owns_moved_future(self, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_owns_moved_future(self, f)
//@ throws false
//@ modifies self
//@ modifies f
//@ ensures self == old(f)
void contract_9306acaf0c8bce88ed4c(type_f0d0d78a55001ca3& self, type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::coroutine::try_future_without_preemption_check(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:b835a8a03c091361d94c3acc3adb5c410f7dbdcb84909cdc7300efe9449ef955", "owner": {"column": 13, "file": "include/seastar/coroutine/try_future.hh", "line": 144, "offset": 5128}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt try_future_no_preempt_awaiter_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures try_future_no_preempt_awaiter_wraps_future(result, f)
//@ throws false
//@ modifies f
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_b835a8a03c091361d94c(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::try_future_awaiter::await_resume()
//@ bind {"canonical_signature": "type-parameter-0-1 ()", "id": "clang:e5124d5a4cd7bffe698992577ab9e5132c2d5c89648fb5be5ec2a30f2d9c67bb", "owner": {"column": 7, "file": "include/seastar/coroutine/try_future.hh", "line": 81, "offset": 2877}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ ensures &result != nullptr && &self._future != nullptr
type_e632b7095b0bf32c contract_e5124d5a4cd7bffe6989(type_f0d0d78a55001ca3& self);

//@ target seastar::internal::try_future_awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>) noexcept", "id": "clang:ee40595b06352139a39de1c3630f2aade234c78baae5ac96e89a9e0f6eb5f737", "owner": {"column": 10, "file": "include/seastar/coroutine/try_future.hh", "line": 64, "offset": 2288}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [{"kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ provenance bug-regression
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(hndl) -> bool
//@ antt awaiter_owns_future(self) -> bool
//@ antt cooperative_scheduler_progress_216() -> bool
//@ antt coroutine_suspended_or_scheduled_for_try_future(self, hndl) -> bool
//@ antt ready_nonfailed_future_scheduled_in_caller_group(self, hndl) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(hndl)
//@ requires awaiter_owns_future(self)
//@ requires cooperative_scheduler_progress_216()
//@ ensures coroutine_suspended_or_scheduled_for_try_future(self, hndl)
//@ ensures ready_nonfailed_future_scheduled_in_caller_group(self, hndl)
//@ throws false
//@ modifies self
//@ modifies hndl
//@ ensures &self._resume_or_destroy == &old(self._resume_or_destroy)
void contract_ee40595b06352139a39d(type_f0d0d78a55001ca3& self, type_b14640abceeef68b hndl) noexcept;

//@ target seastar::coroutine::try_future(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:f5c872b89d459d6d8ce26500e250fa54be447a4b54a66f60f9abb596aa7b5cef", "owner": {"column": 13, "file": "include/seastar/coroutine/try_future.hh", "line": 135, "offset": 4697}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt try_future_awaiter_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures try_future_awaiter_wraps_future(result, f)
//@ throws false
//@ modifies f
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_f5c872b89d459d6d8ce2(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::try_future_awaiter::try_future_awaiter<CheckPreempt, T>(const seastar::internal::try_future_awaiter<CheckPreempt, T> &)
//@ bind {"canonical_signature": "void (const seastar::internal::try_future_awaiter<CheckPreempt, T> &)", "id": "clang:fda90f5b4fe900a640677aa64d5a6d7c0a798dfb467de64e450cead35faecd0b", "owner": {"column": 5, "file": "include/seastar/coroutine/try_future.hh", "line": 55, "offset": 1937}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c18b34a733c4f9a8a18212ffa996488b9d816abe7d9797c6a10e3021642d3cf9", "input_fingerprint": "f140e31e244541292111c279d129310df534fa2faf35bfa077da1f69577126a5", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-dev": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "3c43f697d8a7953e073812e6290f0a1d17a4dfe2c9e7a177716da0ed6e984fa9", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++23-release": {"dependency_fingerprint": "6740dd5f1312b2233adfdee9af5197d1e914e42e7f3d59f1ab8eafcacdef6589", "input_fingerprint": "1ec3b2334c482739cdd9cfe3439a86e807a2df384ed5d262fd31f647308331bd", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-debug": {"dependency_fingerprint": "a3db2952ea99c1f8ff61afcc7ce795c75889dd285712f29ba8cba6aa98abf534", "input_fingerprint": "91c6f1aaec25f646f6c0b96d13844acd6d477651a08b14d2184194a4b443b45b", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-dev": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "3a6f0c847de56177cdd3d1d05fea091df5ae969aa2df04a38f7c87de85249f68", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}, "c++26-release": {"dependency_fingerprint": "cb74915dda6bb735bf0610cc91f47081055064f38ec157eeac738a9ec457d72b", "input_fingerprint": "ec28b73c70add6644d1d37d61c8255d1f6aaf3a50d7d000b82191fed26316d55", "source_fingerprint": "4dec309c88bd4f47423cb4d023cd05a970042780ac9884628cc9de0270e37b24"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "try_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@try_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_fda90f5b4fe900a64067(type_f0d0d78a55001ca3& self, type_90b512f611aaa55a arg0);
}
