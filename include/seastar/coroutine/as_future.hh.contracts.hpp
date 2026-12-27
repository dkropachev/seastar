// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: seastar::internal::as_future_awaiter<CheckPreempt, T>
struct type_60e19b566f1a5f5e;
// symbolic C++ type: const as_future_awaiter<CheckPreempt, T> &
struct type_7793b7fb3ee75812;
// symbolic C++ type: as_future_awaiter<CheckPreempt, T> &&
struct type_7ebfa247d20dec72;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::future<T>
struct type_9bb6f669438c3cd5;
// symbolic C++ type: std::coroutine_handle<U>
struct type_b14640abceeef68b;
// symbolic C++ type: seastar::future<T> &&
struct type_b348fb3658d3e1a8;

//@ target seastar::internal::as_future_awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>, std::source_location) noexcept", "id": "clang:2722b0c90f661094bc5f2985c9ee7f2fb17443c1569b443db5d8c2b170010cd8", "owner": {"column": 10, "file": "include/seastar/coroutine/as_future.hh", "line": 48, "offset": 1549}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "as_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "as_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@as_future_awaiter"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/coroutine/as_future.hh", "line": 47, "offset": 1528}, "end": {"column": 24, "file": "include/seastar/coroutine/as_future.hh", "line": 47, "offset": 1538}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
void contract_2722b0c90f661094bc5f(type_60e19b566f1a5f5e& self, type_b14640abceeef68b hndl, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::internal::as_future_awaiter::as_future_awaiter<CheckPreempt, T>(seastar::internal::as_future_awaiter<CheckPreempt, T> &&)
//@ bind {"canonical_signature": "void (seastar::internal::as_future_awaiter<CheckPreempt, T> &&)", "id": "clang:521ed473fc21532760b0a6e59f92e0d6c57b040ae5ded345681ff8be7505de12", "owner": {"column": 5, "file": "include/seastar/coroutine/as_future.hh", "line": 41, "offset": 1344}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "as_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "as_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@as_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_521ed473fc21532760b0(type_60e19b566f1a5f5e& self, type_7ebfa247d20dec72 arg0);

//@ target seastar::internal::as_future_awaiter::as_future_awaiter<CheckPreempt, T>(seastar::future<type-parameter-0-1> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future<type-parameter-0-1> &&) noexcept", "id": "clang:61590af0a287142016577b1fb4534cbb9f093a8e0973e4e009049dc18464e4e6", "owner": {"column": 14, "file": "include/seastar/coroutine/as_future.hh", "line": 38, "offset": 1203}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "as_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "as_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@as_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt awaiter_owns_moved_future(self, f) -> bool
//@ requires future_valid(f)
//@ ensures awaiter_owns_moved_future(self, f)
//@ throws false
//@ modifies self
//@ modifies f
void contract_61590af0a28714201657(type_60e19b566f1a5f5e& self, type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::coroutine::as_future(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:7e43ff1227b3c263e5733b4e10ccefb3287fd8646c95daa757245639eb9bfe8a", "owner": {"column": 13, "file": "include/seastar/coroutine/as_future.hh", "line": 90, "offset": 2945}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/coroutine/as_future.hh", "line": 89, "offset": 2914}, "end": {"column": 27, "file": "include/seastar/coroutine/as_future.hh", "line": 89, "offset": 2931}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt as_future_awaiter_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures as_future_awaiter_wraps_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_7e43ff1227b3c263e573(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::as_future_awaiter::await_resume()
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-1> ()", "id": "clang:9e8f953f4946eb49c683d5fba72a06ed622c05b84bd15f1a8137fe862895108c", "owner": {"column": 24, "file": "include/seastar/coroutine/as_future.hh", "line": 57, "offset": 1886}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "as_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "as_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@as_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt wrapped_future_available(self) -> bool
//@ antt result_moved_from_awaiter(result, self) -> bool
//@ requires on_owner_shard(self)
//@ requires wrapped_future_available(self)
//@ ensures result_moved_from_awaiter(result, self)
//@ throws false
//@ modifies self
type_9bb6f669438c3cd5 contract_9e8f953f4946eb49c683(type_60e19b566f1a5f5e& self);

//@ target seastar::internal::as_future_awaiter::as_future_awaiter<CheckPreempt, T>(const seastar::internal::as_future_awaiter<CheckPreempt, T> &)
//@ bind {"canonical_signature": "void (const seastar::internal::as_future_awaiter<CheckPreempt, T> &)", "id": "clang:b12c85cc60634fac5e5c0142441a3aac9c5a35fb3422a4c12d0c81a30bdd86b4", "owner": {"column": 5, "file": "include/seastar/coroutine/as_future.hh", "line": 40, "offset": 1286}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "as_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "as_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@as_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_b12c85cc60634fac5e5c(type_60e19b566f1a5f5e& self, type_7793b7fb3ee75812 arg0);

//@ target seastar::coroutine::as_future_without_preemption_check(seastar::future<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0> &&) noexcept", "id": "clang:cbdb57ef45808c018b874962423199065d3959dbd1ee58c0a68bce9367a812fe", "owner": {"column": 13, "file": "include/seastar/coroutine/as_future.hh", "line": 102, "offset": 3524}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/coroutine/as_future.hh", "line": 101, "offset": 3493}, "end": {"column": 27, "file": "include/seastar/coroutine/as_future.hh", "line": 101, "offset": 3510}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_valid(f) -> bool
//@ antt as_future_no_preempt_awaiter_wraps_future(result, f) -> bool
//@ requires future_valid(f)
//@ ensures as_future_no_preempt_awaiter_wraps_future(result, f)
//@ throws false
//@ modifies f
type_929260ad9b9ea9fe contract_cbdb57ef45808c018b87(type_b348fb3658d3e1a8 f) noexcept;

//@ target seastar::internal::as_future_awaiter::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:f9c8d4f0355fff00c5d7e36907cf6846b985b90a38df0fe327d69d448c8130b0", "owner": {"column": 10, "file": "include/seastar/coroutine/as_future.hh", "line": 43, "offset": 1403}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "277abff7d7444550c03d1fe410ec7bf6ab97f42440a4dd6e252524d4e76bef96", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e7ab207477055afae50d3bb2010758ed4d01aa83e3566b3beca60966f1dddec3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "as_future_awaiter<CheckPreempt, T>", "kind": "ClassTemplate", "name": "as_future_awaiter", "usr": "c:@N@seastar@N@internal@ST>2#Nb#T@as_future_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt ready_without_preemption_yield(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == ready_without_preemption_yield(self)
//@ throws false
//@ modifies nothing
bool contract_f9c8d4f0355fff00c5d7(const type_60e19b566f1a5f5e& self) noexcept;
}
