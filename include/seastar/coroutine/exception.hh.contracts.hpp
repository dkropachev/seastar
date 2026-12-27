// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::exception_ptr &&
struct type_016c9a098ab4a75d;
// symbolic C++ type: exception
struct type_2104e56ef446302c;
// symbolic C++ type: seastar::internal::exception_awaiter::await_suspend(std::coroutine_handle<U>, std::source_location)::(lambda at include/seastar/coroutine/exception.hh:47:61)
struct type_3b322047a9a5a579;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: const exception_awaiter &
struct type_627d3e9c35a76e18;
// symbolic C++ type: seastar::internal::exception_awaiter
struct type_743fcbf0d1a8ff05;
// symbolic C++ type: seastar::coroutine::exception
struct type_762e46b161f35100;
// symbolic C++ type: internal::exception_awaiter
struct type_88c9a472bb8af8cd;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: exception_awaiter &&
struct type_b112b430b2ddd41d;
// symbolic C++ type: std::coroutine_handle<U>
struct type_b14640abceeef68b;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;

//@ type {"cpp": "(lambda at include/seastar/coroutine/exception.hh:47:61)", "id": "455969827653a5979c7d1a2058980204c6d989399d2c06f768614d03f4aea783", "location": {"column": 61, "file": "include/seastar/coroutine/exception.hh", "line": 47, "offset": 1478}}
struct record_455969827653a5979c7d;

//@ type {"cpp": "seastar::coroutine::exception", "id": "b34d15730d7a8fc984c584d4509e8960b3ce383f4d8a5368e709a12705b9c45c", "location": {"column": 8, "file": "include/seastar/coroutine/exception.hh", "line": 74, "offset": 2422}}
struct record_b34d15730d7a8fc984c5;

//@ type {"cpp": "seastar::internal::exception_awaiter", "id": "cd4de0c933bd879f4e50493e004250b0f26d03943571379a8bdfefff6772086c", "location": {"column": 8, "file": "include/seastar/coroutine/exception.hh", "line": 32, "offset": 923}}
struct record_cd4de0c933bd879f4e50;

//@ target seastar::internal::exception_awaiter::await_ready() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:02055a0e862bd0490000cdf5fb82ca6fa8abcb154858be3b90c94a59b04d4fe2", "owner": {"column": 10, "file": "include/seastar/coroutine/exception.hh", "line": 40, "offset": 1189}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures !result
//@ throws false
//@ modifies nothing
bool contract_02055a0e862bd0490000(const type_743fcbf0d1a8ff05& self) noexcept;

//@ target seastar::internal::exception_awaiter::await_suspend(std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-0-0>, std::source_location) noexcept", "id": "clang:17cf0471368ca6c98ca1d92275b323badf6861d154cbb18c3e88a1723bd8240e", "owner": {"column": 10, "file": "include/seastar/coroutine/exception.hh", "line": 45, "offset": 1283}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/coroutine/exception.hh", "line": 44, "offset": 1262}, "end": {"column": 24, "file": "include/seastar/coroutine/exception.hh", "line": 44, "offset": 1272}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(hndl) -> bool
//@ antt non_null_exception_ptr(self) -> bool
//@ antt promise_failed_and_frame_destroyed(self, hndl) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(hndl)
//@ requires non_null_exception_ptr(self)
//@ ensures promise_failed_and_frame_destroyed(self, hndl)
//@ throws false
//@ modifies self.eptr
void contract_17cf0471368ca6c98ca1(type_743fcbf0d1a8ff05& self, type_b14640abceeef68b hndl, type_60ce8a633809b33c sl) noexcept;

//@ target seastar::coroutine::return_exception(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "seastar::coroutine::exception (std::__exception_ptr::exception_ptr)", "id": "clang:2debf0de1018d6387754dddf5687bc86171a12fba8b1bdeb506b8bc6ca3e55ca", "owner": {"column": 11, "file": "include/seastar/coroutine/exception.hh", "line": 127, "offset": 4053}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
type_2104e56ef446302c contract_2debf0de1018d6387754(type_57beb24ed10e6c79 arg0);

//@ target seastar::internal::exception_awaiter::exception_awaiter(std::__exception_ptr::exception_ptr &&) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr &&) noexcept", "id": "clang:31bca6726ed21f989447376d53fa8b2529179435c8b427a128f8e7dccf217ccc", "owner": {"column": 14, "file": "include/seastar/coroutine/exception.hh", "line": 35, "offset": 986}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_moved_into_awaiter(self, eptr) -> bool
//@ requires true
//@ ensures exception_moved_into_awaiter(self, eptr)
//@ throws false
//@ modifies self.eptr
//@ modifies eptr
void contract_31bca6726ed21f989447(type_743fcbf0d1a8ff05& self, type_016c9a098ab4a75d eptr) noexcept;

//@ target seastar::internal::exception_awaiter::await_resume() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:31d90fcdc22b5cf7c7a8905c7d89a36ff40e3daa784c02d59ad3824c15eaec5e", "owner": {"column": 10, "file": "include/seastar/coroutine/exception.hh", "line": 53, "offset": 1627}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
void contract_31d90fcdc22b5cf7c7a8(type_743fcbf0d1a8ff05& self) noexcept;

//@ target seastar::coroutine::return_exception(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::coroutine::exception (type-parameter-0-0 &&) noexcept", "id": "clang:34b8ce6eba466b22b8d1dde024b7027a20dee56b5649bd01633182920c2b95ea", "owner": {"column": 11, "file": "include/seastar/coroutine/exception.hh", "line": 118, "offset": 3628}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/coroutine/exception.hh", "line": 116, "offset": 3592}, "end": {"column": 20, "file": "include/seastar/coroutine/exception.hh", "line": 116, "offset": 3602}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_wrapper_holds_exception(result, t) -> bool
//@ requires true
//@ ensures exception_wrapper_holds_exception(result, t)
//@ throws false
//@ modifies nothing
type_2104e56ef446302c contract_34b8ce6eba466b22b8d1(type_dc1ed78c45d9add3 t) noexcept;

//@ target seastar::coroutine::operator co_await(seastar::coroutine::exception) noexcept
//@ bind {"canonical_signature": "seastar::internal::exception_awaiter (seastar::coroutine::exception) noexcept", "id": "clang:4158ca3b90730803b263563fceebd9996520c1899c83872c83d5d39a52762ce3", "owner": {"column": 13, "file": "include/seastar/coroutine/exception.hh", "line": 129, "offset": 4113}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt awaiter_owns_exception(result, ex) -> bool
//@ requires true
//@ ensures awaiter_owns_exception(result, ex)
//@ throws false
//@ modifies ex
type_88c9a472bb8af8cd contract_4158ca3b90730803b263(type_2104e56ef446302c ex) noexcept;

//@ target seastar::internal::exception_awaiter::exception_awaiter(seastar::internal::exception_awaiter &&)
//@ bind {"canonical_signature": "void (seastar::internal::exception_awaiter &&)", "id": "clang:758fe4237e107ace2142642e74d12e9b6c4519894e8a1f495c88c1ecfc866547", "owner": {"column": 5, "file": "include/seastar/coroutine/exception.hh", "line": 38, "offset": 1130}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_758fe4237e107ace2142(type_743fcbf0d1a8ff05& self, type_b112b430b2ddd41d arg0);

//@ target seastar::coroutine::exception::exception(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:a0bbc7374febda1e319e1b201eee8a3db9380eab7890556ce5d3111b8fb08386", "owner": {"column": 14, "file": "include/seastar/coroutine/exception.hh", "line": 76, "offset": 2476}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_moved_into_wrapper(self, eptr) -> bool
//@ requires true
//@ ensures exception_moved_into_wrapper(self, eptr)
//@ throws false
//@ modifies self.eptr
//@ modifies eptr
void contract_a0bbc7374febda1e319e(type_762e46b161f35100& self, type_57beb24ed10e6c79 eptr) noexcept;

//@ target seastar::coroutine::return_exception_ptr(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "seastar::coroutine::exception (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:cd5cc4843d5e25f6b05d6e5eada28053056b91b75c7cddb38458225540b0cdd1", "owner": {"column": 18, "file": "include/seastar/coroutine/exception.hh", "line": 100, "offset": 3087}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_wrapper_holds_ptr(result, ex) -> bool
//@ requires true
//@ ensures exception_wrapper_holds_ptr(result, ex)
//@ throws false
//@ modifies ex
type_2104e56ef446302c contract_cd5cc4843d5e25f6b05d(type_57beb24ed10e6c79 ex) noexcept;

//@ target seastar::internal::exception_awaiter::await_suspend::(lambda at include/seastar/coroutine/exception.hh:47:61)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:de9e3a11276b372e1c80801e432f751d45f88bb3346af6591e93240d2a97c9c2", "owner": {"column": 61, "file": "include/seastar/coroutine/exception.hh", "line": 47, "offset": 1478}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "await_suspend(std::coroutine_handle<U>, std::source_location)", "kind": "FunctionTemplate", "name": "await_suspend", "usr": "c:@N@seastar@N@internal@S@exception_awaiter@FT@>1#Tawait_suspend#>@N@std@N@__n4861@ST>1#T@coroutine_handle1t0.0#$@N@std@S@source_location#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt captured_handle_valid(self) -> bool
//@ antt captured_promise_failed_and_handle_destroyed(self) -> bool
//@ requires captured_handle_valid(self)
//@ ensures captured_promise_failed_and_handle_destroyed(self)
//@ throws false
//@ modifies self
type_929260ad9b9ea9fe contract_de9e3a11276b372e1c80(type_3b322047a9a5a579& self);

//@ target seastar::internal::exception_awaiter::exception_awaiter(const seastar::internal::exception_awaiter &)
//@ bind {"canonical_signature": "void (const seastar::internal::exception_awaiter &)", "id": "clang:e0d9d71d6eba1e96c683ef1d36475f85fb60da88ee8836efe7d70cab1b63f39d", "owner": {"column": 5, "file": "include/seastar/coroutine/exception.hh", "line": 37, "offset": 1072}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5a9f81b0adeb9e2866498041b96c3feaf883c3b08002976fe384d4c80b6cb659", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d3534ccb8adf452f5681992a3b2b35f5337aebafaf003463291ab20f3e009d44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_e0d9d71d6eba1e96c683(type_743fcbf0d1a8ff05& self, type_627d3e9c35a76e18 arg0);
}
