// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::exception_ptr &&
struct type_016c9a098ab4a75d;
// symbolic C++ type: seastar::coroutine::lambda<Func>
struct type_0822b52d2529d07c;
// symbolic C++ type: coroutine::exception
struct type_08d0aed551d5b2e2;
// symbolic C++ type: std::suspend_never
struct type_0ed1d077153309ed;
// symbolic C++ type: awaiter<CheckPreempt, T> &&
struct type_11dd9b1a7d26e1e2;
// symbolic C++ type: future<T> &&
struct type_126e07a42ac5ba67;
// symbolic C++ type: seastar::internal::awaiter<CheckPreempt, T>
struct type_1489ab13b765886f;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::internal::coroutine_traits_base<T>::promise_type
struct type_1f9b9101a4fa73ff;
// symbolic C++ type: U &&
struct type_2060574fa62e1bd1;
// symbolic C++ type: awaiter<CheckPreempt, void> &&
struct type_2465dc75bf8af31d;
// symbolic C++ type: seastar::future<> &&
struct type_2d85ea2e4fa8b14d;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: const promise_type &
struct type_3b16c9049d53ab66;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: promise_type &&
struct type_6b37e1773022d94a;
// symbolic C++ type: seastar::internal::without_preemption_check<T>
struct type_7457930e1f80d0ad;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: std::size_t
struct type_8744d54be68a82f1;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: const awaiter<CheckPreempt, T> &
struct type_994f8fd9a7165109;
// symbolic C++ type: seastar::future<T>
struct type_9bb6f669438c3cd5;
// symbolic C++ type: seastar::internal::coroutine_traits_base<>::promise_type
struct type_a369009a89c0a7f7;
// symbolic C++ type: internal::without_preemption_check<T>
struct type_a4027ed23aa3a190;
// symbolic C++ type: decltype(auto)
struct type_a91851aa8f0c9321;
// symbolic C++ type: std::coroutine_handle<U>
struct type_b14640abceeef68b;
// symbolic C++ type: std::invocable<> auto &&
struct type_b215281c3b4c623c;
// symbolic C++ type: seastar::future<T> &&
struct type_b348fb3658d3e1a8;
// symbolic C++ type: const awaiter<CheckPreempt, void> &
struct type_b78f9bda142019c1;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: seastar::internal::awaiter<CheckPreempt, void>
struct type_d5e4c97bc7776bb0;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;

//@ type {"cpp": "seastar::internal::awaiter<false, void>", "id": "535da95162c38d986a509d2fcee8e98f1899ea37346b063f6374c5bace12760e", "location": {"column": 8, "file": "include/seastar/core/coroutine.hh", "line": 224, "offset": 6742}}
struct record_535da95162c38d986a50;

//@ type {"cpp": "seastar::internal::coroutine_traits_base<>::promise_type", "id": "b00a5f9e0f8c5236265d7dfe5bcd3bf1ebd6eb3e6a3ab731bc66b84c2c9f9834", "location": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 156, "offset": 4528}}
struct record_b00a5f9e0f8c5236265d;

//@ type {"cpp": "seastar::internal::coroutine_traits_base<>", "id": "f332042f39382886e4fadf38c8053f75af95a29440f39f401040b698c7de936b", "location": {"column": 7, "file": "include/seastar/core/coroutine.hh", "line": 154, "offset": 4485}}
struct record_f332042f39382886e4fa;

//@ type {"cpp": "seastar::internal::coroutine_traits_base::promise_type", "id": "4dcf2e015a87ab88beecba9d5a12c5c517325192a69e9cc56cb06452da4ea94d", "location": {"column": 11, "file": "include/seastar/core/coroutine.hh", "line": 91, "offset": 2328}}
struct record_4dcf2e015a87ab88beec;

//@ type {"cpp": "seastar::internal::coroutine_allocators", "id": "719d87fd429b9d1be69435c0760897278123fb5085e4d6b5ca22771d6200bb25", "location": {"column": 7, "file": "include/seastar/core/coroutine.hh", "line": 72, "offset": 1858}}
struct record_719d87fd429b9d1be694;

//@ target seastar::internal::awaiter::awaiter<CheckPreempt, T>(seastar::future<type-parameter-0-1> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-1> &&) noexcept", "id": "clang:01a09407296a8a613193939917af2f3cb3655b55cb974d3004e443791e0823e4", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 199, "offset": 5899}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_owns_moved_future(self, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_owns_moved_future(self, f)
//@ throws false
//@ modifies self
//@ modifies f
void contract_01a09407296a8a613193(type_1489ab13b765886f& self, type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:07f2458e2b56e634a5ab13f95d388f18295a6b92e41fad515c465bee2237eb45", "owner": {"column": 22, "file": "include/seastar/core/coroutine.hh", "line": 182, "offset": 5385}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt suspended_coroutine_frame_alive(self) -> bool
//@ antt coroutine_frame_resumed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires suspended_coroutine_frame_alive(self)
//@ ensures coroutine_frame_resumed(self)
//@ throws false
//@ modifies self
void contract_07f2458e2b56e634a5ab(type_a369009a89c0a7f7& self) noexcept;

//@ target seastar::internal::awaiter::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:0e177011b1b865116c195e5fc1e633c10e488ea0420a6b879c99809a819fe978", "owner": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 232, "offset": 6974}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, void>", "kind": "ClassTemplatePartialSpecialization", "name": "awaiter", "usr": "c:@N@seastar@N@internal@SP>1#Nb@awaiter>##v"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt ready_without_preemption_yield(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == ready_without_preemption_yield(self)
//@ throws false
//@ modifies nothing
bool contract_0e177011b1b865116c19(const type_d5e4c97bc7776bb0& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:14c52e7e0de4b1837ba620544e18e445e4f290981f31b05f63a639b93389401a", "owner": {"column": 15, "file": "include/seastar/core/coroutine.hh", "line": 145, "offset": 4249}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt waiting_task_of_promise(self, result) -> bool
//@ requires true
//@ ensures waiting_task_of_promise(self, result)
//@ throws false
//@ modifies nothing
type_554dd0f36047a30b contract_14c52e7e0de4b1837ba6(type_1f9b9101a4fa73ff& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::unhandled_exception() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:155ecde4b00973cbcae64280a97a11f765f7e44827fb61b8c8d9bd0fc0c4ed4b", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 171, "offset": 5009}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt current_exception_active() -> bool
//@ antt promise_resolved_with_current_exception(self) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ requires current_exception_active()
//@ ensures promise_resolved_with_current_exception(self)
//@ throws false
//@ modifies self._promise
void contract_155ecde4b00973cbcae6(type_a369009a89c0a7f7& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::promise_type(seastar::internal::coroutine_traits_base<>::promise_type &&)
//@ bind {"canonical_signature": "void (seastar::internal::coroutine_traits_base<>::promise_type &&)", "id": "clang:1bf55d144b753af3ebc2bf4e15709accc4b171bd95d9ee5937fe7688fe4570a6", "owner": {"column": 9, "file": "include/seastar/core/coroutine.hh", "line": 160, "offset": 4692}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_1bf55d144b753af3ebc2(type_a369009a89c0a7f7& self, type_6b37e1773022d94a arg0);

//@ target seastar::operator co_await(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:20b12aa9eff3013527aa1136486efed3cfdc224d2c1aee26199f0215d4c6f794", "owner": {"column": 6, "file": "include/seastar/core/coroutine.hh", "line": 258, "offset": 7797}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 257, "offset": 7780}, "end": {"column": 20, "file": "include/seastar/core/coroutine.hh", "line": 257, "offset": 7790}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_with_preempt_check_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_with_preempt_check_wraps_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_20b12aa9eff3013527aa(type_126e07a42ac5ba67 f) noexcept;

//@ target seastar::internal::coroutine_allocators::operator delete(void *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (void *, unsigned long) noexcept", "id": "clang:23693d4596be9ca71bc05a1b953091f7df10f905349fd5ad9e08948dc3a518af", "owner": {"column": 17, "file": "include/seastar/core/coroutine.hh", "line": 82, "offset": 2149}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sized_frame_pointer_null_or_matching_allocation(ptr, sz) -> bool
//@ antt frame_memory_released(ptr) -> bool
//@ requires sized_frame_pointer_null_or_matching_allocation(ptr, sz)
//@ ensures frame_memory_released(ptr)
//@ throws false
//@ modifies nothing
void contract_23693d4596be9ca71bc0(type_bbccd59c2eb9b737 ptr, type_8744d54be68a82f1 sz) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::get_return_object() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:2801ee178e78add6aed5db01fb2731c014cbd0726d3d8b9a8b69bdeaa34ec518", "owner": {"column": 27, "file": "include/seastar/core/coroutine.hh", "line": 175, "offset": 5141}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt future_not_yet_retrieved(self) -> bool
//@ antt future_linked_to_promise(result, self) -> bool
//@ requires on_owner_shard(self)
//@ requires future_not_yet_retrieved(self)
//@ ensures future_linked_to_promise(result, self)
//@ throws false
//@ modifies self._promise
type_359703216daf0222 contract_2801ee178e78add6aed5(type_a369009a89c0a7f7& self) noexcept;

//@ target seastar::internal::awaiter::awaiter<CheckPreempt, void>(seastar::future<> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future<> &&) noexcept", "id": "clang:2874b550ee5f70a7daa649f7e8c61f437e65796ad707edc23ba91c9e3046c117", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 227, "offset": 6824}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, void>", "kind": "ClassTemplatePartialSpecialization", "name": "awaiter", "usr": "c:@N@seastar@N@internal@SP>1#Nb@awaiter>##v"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_owns_moved_future(self, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_owns_moved_future(self, f)
//@ throws false
//@ modifies self
//@ modifies f
void contract_2874b550ee5f70a7daa6(type_d5e4c97bc7776bb0& self, type_2d85ea2e4fa8b14d f) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::unhandled_exception() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2b42b8166d8172ef683e5c1bf403df632fa10a6902f74dc5637baea09e445118", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 129, "offset": 3696}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt current_exception_active() -> bool
//@ antt promise_resolved_with_current_exception(self) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ requires current_exception_active()
//@ ensures promise_resolved_with_current_exception(self)
//@ throws false
//@ modifies self._promise
void contract_2b42b8166d8172ef683e(type_1f9b9101a4fa73ff& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::promise_type()
//@ bind {"canonical_signature": "void ()", "id": "clang:2febd664ab087d80cdd43f2b524993096ae18897034618d33f5e15554c5b355c", "owner": {"column": 9, "file": "include/seastar/core/coroutine.hh", "line": 159, "offset": 4658}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt promise_initialized_unfulfilled(self) -> bool
//@ requires true
//@ ensures promise_initialized_unfulfilled(self)
//@ throws false
//@ modifies self._promise
void contract_2febd664ab087d80cdd4(type_a369009a89c0a7f7& self);

//@ target seastar::internal::coroutine_traits_base::promise_type::promise_type(const seastar::internal::coroutine_traits_base<>::promise_type &)
//@ bind {"canonical_signature": "void (const seastar::internal::coroutine_traits_base<>::promise_type &)", "id": "clang:2fedf5b0710861e22f3a330729e573c0a7ca345af0f69e6be4c2dc690966cb5b", "owner": {"column": 9, "file": "include/seastar/core/coroutine.hh", "line": 161, "offset": 4739}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_2fedf5b0710861e22f3a(type_a369009a89c0a7f7& self, type_3b16c9049d53ab66 arg0);

//@ target seastar::internal::coroutine_traits_base::promise_type::set_scheduling_group(seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "seastar::scheduling_group (seastar::scheduling_group) noexcept", "id": "clang:30905f241d082becc8107043413a80d1a8f5d564da1cdcdb495d0a0c4be62696", "owner": {"column": 26, "file": "include/seastar/core/coroutine.hh", "line": 189, "offset": 5656}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt scheduling_group_exchanged(self, new_sg, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures scheduling_group_exchanged(self, new_sg, result)
//@ throws false
//@ modifies self
type_d4ff23ae7cf91a39 contract_30905f241d082becc810(type_a369009a89c0a7f7& self, type_d4ff23ae7cf91a39 new_sg) noexcept;

//@ target seastar::internal::awaiter::awaiter<CheckPreempt, T>(seastar::internal::awaiter<CheckPreempt, T> &&)
//@ bind {"canonical_signature": "void (seastar::internal::awaiter<CheckPreempt, T> &&)", "id": "clang:3935e904fb25d078afb7096f7d390a24434f0a00abaf5788928dc1fe0f52d082", "owner": {"column": 5, "file": "include/seastar/core/coroutine.hh", "line": 202, "offset": 6011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_3935e904fb25d078afb7(type_1489ab13b765886f& self, type_11dd9b1a7d26e1e2 arg0);

//@ target seastar::internal::coroutine_traits_base::promise_type::initial_suspend() noexcept
//@ bind {"canonical_signature": "std::suspend_never () noexcept", "id": "clang:4ceb8a839e90d22e0987efbb766eff6444a1feeae3c559645e1cbad937f4c5ad", "owner": {"column": 28, "file": "include/seastar/core/coroutine.hh", "line": 137, "offset": 3940}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eager_start_suspend_never(result) -> bool
//@ requires true
//@ ensures eager_start_suspend_never(result)
//@ throws false
//@ modifies nothing
type_0ed1d077153309ed contract_4ceb8a839e90d22e0987(type_1f9b9101a4fa73ff& self) noexcept;

//@ target seastar::internal::awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept", "id": "clang:4db8eaa3e2de0b61344251f648b508df020b91e787ffb137dd259325ef2a4be2", "owner": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 209, "offset": 6196}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 208, "offset": 6175}, "end": {"column": 24, "file": "include/seastar/core/coroutine.hh", "line": 208, "offset": 6185}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(hndl) -> bool
//@ antt awaiter_owns_future(self) -> bool
//@ antt coroutine_suspended_or_scheduled(self, hndl) -> bool
//@ antt progress_conditional_on_producer_and_fair_scheduler(self, hndl) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(hndl)
//@ requires awaiter_owns_future(self)
//@ ensures coroutine_suspended_or_scheduled(self, hndl)
//@ ensures progress_conditional_on_producer_and_fair_scheduler(self, hndl)
//@ throws false
//@ modifies self
void contract_4db8eaa3e2de0b613442(type_1489ab13b765886f& self, type_b14640abceeef68b hndl, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::internal::execute_involving_handle_destruction_in_await_suspend(seastar::task *) noexcept
//@ bind {"canonical_signature": "void (seastar::task *) noexcept", "id": "clang:4e5ef28cae4f7bb71cab200be36419c87a51de20ec9e51bb6984ab22daad747c", "owner": {"column": 1, "file": "include/seastar/core/coroutine.hh", "line": 64, "offset": 1625}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_owned_task_pointer(tsk) -> bool
//@ antt task_scheduled_or_disposed(tsk) -> bool
//@ requires valid_owned_task_pointer(tsk)
//@ ensures task_scheduled_or_disposed(tsk)
//@ throws false
//@ modifies tsk
void contract_4e5ef28cae4f7bb71cab(type_554dd0f36047a30b tsk) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::set_exception(std::__exception_ptr::exception_ptr &&) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr &&) noexcept", "id": "clang:4f5cfd063b6341672521c4cbe3d0d6b510d850212203bc35ec9c270453d2b047", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 167, "offset": 4880}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt promise_resolved_with_exception(self, eptr) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ ensures promise_resolved_with_exception(self, eptr)
//@ throws false
//@ modifies self._promise
//@ modifies eptr
void contract_4f5cfd063b6341672521(type_a369009a89c0a7f7& self, type_016c9a098ab4a75d eptr) noexcept;

//@ target seastar::internal::coroutine_allocators::operator delete(void *) noexcept
//@ bind {"canonical_signature": "void (void *) noexcept", "id": "clang:53e702a96fd13ad3b5e691f63be85d091f7af4d5f350f4749bda802ea9d3387c", "owner": {"column": 17, "file": "include/seastar/core/coroutine.hh", "line": 78, "offset": 2036}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt frame_pointer_null_or_live_allocation(ptr) -> bool
//@ antt frame_memory_released(ptr) -> bool
//@ requires frame_pointer_null_or_live_allocation(ptr)
//@ ensures frame_memory_released(ptr)
//@ throws false
//@ modifies nothing
void contract_53e702a96fd13ad3b5e6(type_bbccd59c2eb9b737 ptr) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::promise_type(seastar::internal::coroutine_traits_base::promise_type &&)
//@ bind {"canonical_signature": "void (seastar::internal::coroutine_traits_base::promise_type &&)", "id": "clang:548bffdd64180304fa721c4d9d25154f36c7d1576444963063921c671e61199c", "owner": {"column": 9, "file": "include/seastar/core/coroutine.hh", "line": 95, "offset": 2493}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_548bffdd64180304fa72(type_1f9b9101a4fa73ff& self, type_6b37e1773022d94a arg0);

//@ target seastar::internal::awaiter::await_resume()
//@ bind {"canonical_signature": "void ()", "id": "clang:56cededccb7f0327ab1f92d7ad327ab47941b184743c10dc84b92cd97898101e", "owner": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 246, "offset": 7443}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, void>", "kind": "ClassTemplatePartialSpecialization", "name": "awaiter", "usr": "c:@N@seastar@N@internal@SP>1#Nb@awaiter>##v"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt wrapped_future_available(self) -> bool
//@ antt wrapped_future_failed(self) -> bool
//@ antt future_state_consumed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires wrapped_future_available(self)
//@ ensures !old(wrapped_future_failed(self))
//@ ensures future_state_consumed(self)
//@ throws old(wrapped_future_failed(self))
//@ modifies self
void contract_56cededccb7f0327ab1f(type_d5e4c97bc7776bb0& self);

//@ target seastar::internal::coroutine_traits_base::promise_type::get_return_object() noexcept
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0> () noexcept", "id": "clang:574ee7d4abe83db733144d93f9680c6f1883b989e46ef6897d6fd6eed6adda58", "owner": {"column": 28, "file": "include/seastar/core/coroutine.hh", "line": 133, "offset": 3829}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt future_not_yet_retrieved(self) -> bool
//@ antt future_linked_to_promise(result, self) -> bool
//@ requires on_owner_shard(self)
//@ requires future_not_yet_retrieved(self)
//@ ensures future_linked_to_promise(result, self)
//@ throws false
//@ modifies self._promise
type_9bb6f669438c3cd5 contract_574ee7d4abe83db73314(type_1f9b9101a4fa73ff& self) noexcept;

//@ target seastar::internal::awaiter::awaiter<CheckPreempt, void>(const seastar::internal::awaiter<CheckPreempt, void> &)
//@ bind {"canonical_signature": "void (const seastar::internal::awaiter<CheckPreempt, void> &)", "id": "clang:57b42d7ee4b19976cd8a26b3af88a189fa4048029c7acd3ebd6cff81e7a81bab", "owner": {"column": 5, "file": "include/seastar/core/coroutine.hh", "line": 229, "offset": 6897}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, void>", "kind": "ClassTemplatePartialSpecialization", "name": "awaiter", "usr": "c:@N@seastar@N@internal@SP>1#Nb@awaiter>##v"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_57b42d7ee4b19976cd8a(type_d5e4c97bc7776bb0& self, type_b78f9bda142019c1 arg0);

//@ target seastar::coroutine::without_preemption_check(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:5bdc13329900ef2356d79ea25371f5d15f62b8a2272f30b9834a11a24a914294", "owner": {"column": 13, "file": "include/seastar/core/coroutine.hh", "line": 269, "offset": 8225}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 268, "offset": 8201}, "end": {"column": 20, "file": "include/seastar/core/coroutine.hh", "line": 268, "offset": 8211}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt wrapper_owns_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures wrapper_owns_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_5bdc13329900ef2356d7(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::awaiter::awaiter<CheckPreempt, void>(seastar::internal::awaiter<CheckPreempt, void> &&)
//@ bind {"canonical_signature": "void (seastar::internal::awaiter<CheckPreempt, void> &&)", "id": "clang:64c6222ffcc6ec591934742a23c43473d68f2afe6c01f2fc72ff90db5697b9d1", "owner": {"column": 5, "file": "include/seastar/core/coroutine.hh", "line": 230, "offset": 6935}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, void>", "kind": "ClassTemplatePartialSpecialization", "name": "awaiter", "usr": "c:@N@seastar@N@internal@SP>1#Nb@awaiter>##v"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_64c6222ffcc6ec591934(type_d5e4c97bc7776bb0& self, type_2465dc75bf8af31d arg0);

//@ target seastar::internal::execute_involving_handle_destruction_in_await_suspend(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept", "id": "clang:69300032f03170e3b551e57fc5e067cc9e5b9fb2c0bd04a8403356b818040342", "owner": {"column": 1, "file": "include/seastar/core/coroutine.hh", "line": 53, "offset": 1221}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "23e683c5afb1277f6164419f6ff2d201a8218daa796e0a5975b855121f77fc72", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_safety_contract(func) -> bool
//@ antt handle_destruction_deferred_or_executed(func) -> bool
//@ requires callback_safety_contract(func)
//@ ensures handle_destruction_deferred_or_executed(func)
//@ throws false
//@ modifies func
void contract_69300032f03170e3b551(type_b215281c3b4c623c func) noexcept;

//@ target seastar::internal::awaiter::awaiter<CheckPreempt, T>(const seastar::internal::awaiter<CheckPreempt, T> &)
//@ bind {"canonical_signature": "void (const seastar::internal::awaiter<CheckPreempt, T> &)", "id": "clang:709bcebadd89de5223b0276bfd7e2c0da5494715da52c87e7e1566709aab2533", "owner": {"column": 5, "file": "include/seastar/core/coroutine.hh", "line": 201, "offset": 5973}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_709bcebadd89de5223b0(type_1489ab13b765886f& self, type_994f8fd9a7165109 arg0);

//@ target seastar::internal::coroutine_traits_base::promise_type::set_exception(std::__exception_ptr::exception_ptr &&) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr &&) noexcept", "id": "clang:8c493e613da9e3a63b641262057d34aba5910b849074de061f7f3dc45b6d8937", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 125, "offset": 3567}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt promise_resolved_with_exception(self, eptr) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ ensures promise_resolved_with_exception(self, eptr)
//@ throws false
//@ modifies self._promise
//@ modifies eptr
void contract_8c493e613da9e3a63b64(type_1f9b9101a4fa73ff& self, type_016c9a098ab4a75d eptr) noexcept;

//@ target seastar::coroutine::lambda::operator()(type-parameter-1-0 &&...) const
//@ bind {"canonical_signature": "decltype(auto) (type-parameter-1-0 &&...) const", "id": "clang:8f9bbf0731e24ccbc2647a403c51ff90d9a6d11b4bb59b693ce70dd4eedcef60", "owner": {"column": 20, "file": "include/seastar/core/coroutine.hh", "line": 302, "offset": 9611}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lambda<Func>", "kind": "ClassTemplate", "name": "lambda", "usr": "c:@N@seastar@N@coroutine@ST>1#T@lambda"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/coroutine.hh", "line": 301, "offset": 9574}, "end": {"column": 31, "file": "include/seastar/core/coroutine.hh", "line": 301, "offset": 9590}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt borrowed_callable_alive(self) -> bool
//@ antt callback_safety_contract(self) -> bool
//@ antt callable_invoked(self, args, result) -> bool
//@ requires borrowed_callable_alive(self)
//@ requires callback_safety_contract(self)
//@ ensures callable_invoked(self, args, result)
//@ throws true
//@ modifies nothing
type_a91851aa8f0c9321 contract_8f9bbf0731e24ccbc264(const type_0822b52d2529d07c& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::internal::coroutine_traits_base::promise_type::initial_suspend() noexcept
//@ bind {"canonical_signature": "std::suspend_never () noexcept", "id": "clang:97ee80b49ff1cf091221ea71546588aabf09e95324e577c330477501c9d9c0ad", "owner": {"column": 28, "file": "include/seastar/core/coroutine.hh", "line": 179, "offset": 5252}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eager_start_suspend_never(result) -> bool
//@ requires true
//@ ensures eager_start_suspend_never(result)
//@ throws false
//@ modifies nothing
type_0ed1d077153309ed contract_97ee80b49ff1cf091221(type_a369009a89c0a7f7& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::set_scheduling_group(seastar::scheduling_group) noexcept
//@ bind {"canonical_signature": "seastar::scheduling_group (seastar::scheduling_group) noexcept", "id": "clang:9ee69559fa7c4e2e632d5dd39e2ace1f3b4e2ff4410ca78cb09e76e73a975ba8", "owner": {"column": 26, "file": "include/seastar/core/coroutine.hh", "line": 147, "offset": 4344}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt scheduling_group_exchanged(self, sg, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures scheduling_group_exchanged(self, sg, result)
//@ throws false
//@ modifies self
type_d4ff23ae7cf91a39 contract_9ee69559fa7c4e2e632d(type_1f9b9101a4fa73ff& self, type_d4ff23ae7cf91a39 sg) noexcept;

//@ target seastar::internal::awaiter::await_resume()
//@ bind {"canonical_signature": "type-parameter-0-1 ()", "id": "clang:a0b0db8e4b1cb6a195247760ec64c534791db622a8d2e830a6ec617b0ceb77ba", "owner": {"column": 7, "file": "include/seastar/core/coroutine.hh", "line": 220, "offset": 6635}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt wrapped_future_available(self) -> bool
//@ antt wrapped_future_failed(self) -> bool
//@ antt value_taken_from_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires wrapped_future_available(self)
//@ ensures !old(wrapped_future_failed(self))
//@ ensures value_taken_from_future(self, result)
//@ throws old(wrapped_future_failed(self))
//@ modifies self
type_e632b7095b0bf32c contract_a0b0db8e4b1cb6a19524(type_1489ab13b765886f& self);

//@ target seastar::internal::coroutine_traits_base::promise_type::final_suspend() noexcept
//@ bind {"canonical_signature": "std::suspend_never () noexcept", "id": "clang:a16b58e5a3700e315939327bd1466e327f0f242c046b47fc823b4f9dcf0aa26f", "owner": {"column": 28, "file": "include/seastar/core/coroutine.hh", "line": 138, "offset": 4010}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt immediate_frame_destruction_suspend_never(result) -> bool
//@ requires true
//@ ensures immediate_frame_destruction_suspend_never(result)
//@ throws false
//@ modifies nothing
type_0ed1d077153309ed contract_a16b58e5a3700e315939(type_1f9b9101a4fa73ff& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::promise_type(const seastar::internal::coroutine_traits_base::promise_type &)
//@ bind {"canonical_signature": "void (const seastar::internal::coroutine_traits_base::promise_type &)", "id": "clang:a696e2538a7812d331d9e2bd1a4a848471c962b5ccbd425efe32f78449307803", "owner": {"column": 9, "file": "include/seastar/core/coroutine.hh", "line": 96, "offset": 2540}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_a696e2538a7812d331d9(type_1f9b9101a4fa73ff& self, type_3b16c9049d53ab66 arg0);

//@ target seastar::coroutine::lambda::lambda<Func>(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:a9da9498f4248dd304316a8f18826a490d40ed9d9a2e71d6f2ba52680b4dc35a", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 299, "offset": 9450}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "lambda<Func>", "kind": "ClassTemplate", "name": "lambda", "usr": "c:@N@seastar@N@coroutine@ST>1#T@lambda"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt borrowed_callable_outlives_wrapper(self, func) -> bool
//@ requires true
//@ ensures borrowed_callable_outlives_wrapper(self, func)
//@ throws false
//@ modifies self
void contract_a9da9498f4248dd30431(type_0822b52d2529d07c& self, type_4201cba68c0c3f34 func);

//@ target seastar::internal::awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept", "id": "clang:acf4673ef7eecf6aae3ac9311ee8b9e4c58b2a11fd71ac0a9b84772808c35a8d", "owner": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 237, "offset": 7120}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, void>", "kind": "ClassTemplatePartialSpecialization", "name": "awaiter", "usr": "c:@N@seastar@N@internal@SP>1#Nb@awaiter>##v"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 236, "offset": 7099}, "end": {"column": 24, "file": "include/seastar/core/coroutine.hh", "line": 236, "offset": 7109}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(hndl) -> bool
//@ antt awaiter_owns_future(self) -> bool
//@ antt coroutine_suspended_or_scheduled(self, hndl) -> bool
//@ antt progress_conditional_on_producer_and_fair_scheduler(self, hndl) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(hndl)
//@ requires awaiter_owns_future(self)
//@ ensures coroutine_suspended_or_scheduled(self, hndl)
//@ ensures progress_conditional_on_producer_and_fair_scheduler(self, hndl)
//@ throws false
//@ modifies self
void contract_acf4673ef7eecf6aae3a(type_d5e4c97bc7776bb0& self, type_b14640abceeef68b hndl, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::return_value(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept", "id": "clang:ae303b6d716ed851994c49c7b3275aa69223e6c06b43a666d94761061cc0eb4a", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 110, "offset": 3125}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt promise_resolved_with_value(self, value) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ ensures promise_resolved_with_value(self, value)
//@ throws false
//@ modifies self._promise
//@ modifies value
void contract_ae303b6d716ed851994c(type_1f9b9101a4fa73ff& self, type_dc1ed78c45d9add3 value) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:afde2459447dc65b717d9cc5fa1719a0d6609f2724fc297db8d91aec01d26ab5", "owner": {"column": 22, "file": "include/seastar/core/coroutine.hh", "line": 140, "offset": 4073}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt suspended_coroutine_frame_alive(self) -> bool
//@ antt coroutine_frame_resumed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires suspended_coroutine_frame_alive(self)
//@ ensures coroutine_frame_resumed(self)
//@ throws false
//@ modifies self
void contract_afde2459447dc65b717d(type_1f9b9101a4fa73ff& self) noexcept;

//@ target seastar::internal::without_preemption_check::without_preemption_check<T>(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:b5b783489115afc561f42a733e180b4d21a13feaa71d8744ed63d9159693a5a9", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 251, "offset": 7646}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "without_preemption_check<T>", "kind": "ClassTemplate", "name": "without_preemption_check", "usr": "c:@N@seastar@N@internal@ST>1#T@without_preemption_check"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt wrapped_no_preempt_owns_future(self, f) -> bool
//@ requires future_valid(f)
//@ ensures wrapped_no_preempt_owns_future(self, f)
//@ throws false
//@ modifies self
//@ modifies f
void contract_b5b783489115afc561f4(type_7457930e1f80d0ad& self, type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::promise_type()
//@ bind {"canonical_signature": "void ()", "id": "clang:b6dce421edcadd276f935ec3d251dbc1576282c1aa0a167bd65d3b68c36de135", "owner": {"column": 9, "file": "include/seastar/core/coroutine.hh", "line": 94, "offset": 2459}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt promise_initialized_unfulfilled(self) -> bool
//@ requires true
//@ ensures promise_initialized_unfulfilled(self)
//@ throws false
//@ modifies self._promise
void contract_b6dce421edcadd276f93(type_1f9b9101a4fa73ff& self);

//@ target seastar::internal::coroutine_traits_base::promise_type::return_value(seastar::coroutine::exception) noexcept
//@ bind {"canonical_signature": "void (seastar::coroutine::exception) noexcept", "id": "clang:b9dc164c81e68c6c3625d6aa4c28952fa77cb5b55e79633420be9dd91d0749a2", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 121, "offset": 3438}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt promise_resolved_with_coroutine_exception(self, ce) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ ensures promise_resolved_with_coroutine_exception(self, ce)
//@ throws false
//@ modifies self._promise
//@ modifies ce
void contract_b9dc164c81e68c6c3625(type_1f9b9101a4fa73ff& self, type_08d0aed551d5b2e2 ce) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:bafcaf97c8ec159d852148a7ef8d2b9f3ffdca071e536d129349cc47ccfdf20f", "owner": {"column": 15, "file": "include/seastar/core/coroutine.hh", "line": 187, "offset": 5561}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt waiting_task_of_promise(self, result) -> bool
//@ requires true
//@ ensures waiting_task_of_promise(self, result)
//@ throws false
//@ modifies nothing
type_554dd0f36047a30b contract_bafcaf97c8ec159d8521(type_a369009a89c0a7f7& self) noexcept;

//@ target seastar::operator co_await(seastar::internal::without_preemption_check<type-parameter-0-0>) noexcept
//@ bind {"canonical_signature": "auto (seastar::internal::without_preemption_check<type-parameter-0-0>) noexcept", "id": "clang:c37cdb04b015a66f887eb11b6be6e18d91f8cda479ecf3559a9e52c1bec0850f", "owner": {"column": 6, "file": "include/seastar/core/coroutine.hh", "line": 313, "offset": 9871}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 312, "offset": 9854}, "end": {"column": 20, "file": "include/seastar/core/coroutine.hh", "line": 312, "offset": 9864}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_without_preempt_check_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_without_preempt_check_wraps_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_c37cdb04b015a66f887e(type_a4027ed23aa3a190 f) noexcept;

//@ target seastar::internal::awaiter::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:cab6d42480fafea360141aaff7b1c0fa805172a2774cd789488a8b9c844fd52a", "owner": {"column": 10, "file": "include/seastar/core/coroutine.hh", "line": 204, "offset": 6050}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt ready_without_preemption_yield(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == ready_without_preemption_yield(self)
//@ throws false
//@ modifies nothing
bool contract_cab6d42480fafea36014(const type_1489ab13b765886f& self) noexcept;

//@ target seastar::internal::coroutine_allocators::operator new(unsigned long)
//@ bind {"canonical_signature": "void *(unsigned long)", "id": "clang:cf62f1ee5704856ba66b9f542bd66f2b34478103730f04c2c38b554541c34c48", "owner": {"column": 18, "file": "include/seastar/core/coroutine.hh", "line": 74, "offset": 1906}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt allocated_coroutine_frame_or_null(result, size) -> bool
//@ requires size >= 0
//@ ensures allocated_coroutine_frame_or_null(result, size)
//@ throws false
//@ modifies nothing
type_bbccd59c2eb9b737 contract_cf62f1ee5704856ba66b(type_1ccd4ff48d738a8a size);

//@ target seastar::internal::execute_involving_handle_destruction_in_await_suspend(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept", "id": "clang:e53de2489a045b58d1f47416c95db446b48895108bc078ff188ccb1d3b7c3528", "owner": {"column": 1, "file": "include/seastar/core/coroutine.hh", "line": 53, "offset": 1221}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "ee992fd66cffda34aa639789c9e709e6278a2722b9c5f6fe6e34c32a51ab1947", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_safety_contract(func) -> bool
//@ antt handle_destruction_deferred_or_executed(func) -> bool
//@ requires callback_safety_contract(func)
//@ ensures handle_destruction_deferred_or_executed(func)
//@ throws false
//@ modifies func
void contract_e53de2489a045b58d1f4(type_b215281c3b4c623c func) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::final_suspend() noexcept
//@ bind {"canonical_signature": "std::suspend_never () noexcept", "id": "clang:e5df862e7fffb98b0f2a54e966e24db1f0be340fac39d6754631441a6259d90b", "owner": {"column": 28, "file": "include/seastar/core/coroutine.hh", "line": 180, "offset": 5322}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt immediate_frame_destruction_suspend_never(result) -> bool
//@ requires true
//@ ensures immediate_frame_destruction_suspend_never(result)
//@ throws false
//@ modifies nothing
type_0ed1d077153309ed contract_e5df862e7fffb98b0f2a(type_a369009a89c0a7f7& self) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::return_value(type-parameter-1-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&) noexcept", "id": "clang:ec66c677123abe9f7f4965e6c06e9e52480186a416cd8bb8120eb0cfbaf1c356", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 116, "offset": 3316}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "coroutine_traits_base<T>", "kind": "ClassTemplate", "name": "coroutine_traits_base", "usr": "c:@N@seastar@N@internal@ST>1#T@coroutine_traits_base"}], "template_parameters": [{"extent": {"begin": {"column": 18, "file": "include/seastar/core/coroutine.hh", "line": 114, "offset": 3244}, "end": {"column": 28, "file": "include/seastar/core/coroutine.hh", "line": 114, "offset": 3254}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt promise_resolved_with_converted_value(self, value) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ ensures promise_resolved_with_converted_value(self, value)
//@ throws false
//@ modifies self._promise
//@ modifies value
void contract_ec66c677123abe9f7f49(type_1f9b9101a4fa73ff& self, type_2060574fa62e1bd1 value) noexcept;

//@ target seastar::internal::coroutine_traits_base::promise_type::return_void() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:facb518fd65333cd1d7cf6690e6522f4e540d231d2929b41afd72a4df38a9ab5", "owner": {"column": 14, "file": "include/seastar/core/coroutine.hh", "line": 163, "offset": 4797}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "df7220fc4bc0cc6164cb363117616765d0673446ae7cb25fcd3e58d582c45117"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_unresolved(self) -> bool
//@ antt promise_resolved_void(self) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_unresolved(self)
//@ ensures promise_resolved_void(self)
//@ throws false
//@ modifies self._promise
void contract_facb518fd65333cd1d7c(type_a369009a89c0a7f7& self) noexcept;
}
