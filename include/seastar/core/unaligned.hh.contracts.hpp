// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: unaligned<T> &
struct type_d8256d463092795c;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: seastar::unaligned<T>
struct type_ec75796685d681ad;

//@ type {"cpp": "seastar::unaligned<unsigned int>", "id": "6a1214c1006dc58310ef862137854f4b590018940b058a9e06fe266e32ddb132", "location": {"column": 8, "file": "include/seastar/core/unaligned.hh", "line": 54, "offset": 2273}}
//@ ghost owns(self)
struct record_6a1214c1006dc58310ef;

//@ type {"cpp": "seastar::unaligned<unsigned short>", "id": "01400d895395a504677b9af9bb5c787a3a47d9af4b4807a58e1859b4929f4406", "location": {"column": 8, "file": "include/seastar/core/unaligned.hh", "line": 54, "offset": 2273}}
//@ ghost owns(self)
struct record_01400d895395a504677b;

//@ target seastar::unaligned::unaligned<T>(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:4a5d6d6e87f8c7e4199bd5507130dfec04a92fca57450e4b253e0f300d0839cb", "owner": {"column": 5, "file": "include/seastar/core/unaligned.hh", "line": 60, "offset": 2521}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4e44b4b8e716cfbc7d6583f528199130790c785b16fdf4557a28bea080737cb5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unaligned_storage_valid(self) -> bool
//@ requires true
//@ ensures unaligned_storage_valid(self)
//@ throws false
//@ modifies self
void contract_4a5d6d6e87f8c7e4199b(type_ec75796685d681ad& self, type_e632b7095b0bf32c x) noexcept;

//@ target seastar::unaligned::operator type-parameter-0-0() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () const noexcept", "id": "clang:4c90ed478da474d4b69ac86fc46708c362bb87b6d253a8a7735ab9b128e47c4a", "owner": {"column": 5, "file": "include/seastar/core/unaligned.hh", "line": 62, "offset": 2634}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4e44b4b8e716cfbc7d6583f528199130790c785b16fdf4557a28bea080737cb5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt unaligned_storage_valid(self) -> bool
//@ antt unaligned_access_consistent(self, result) -> bool
//@ requires unaligned_storage_valid(self)
//@ ensures unaligned_storage_valid(self) && unaligned_access_consistent(self, result)
//@ throws false
//@ modifies nothing
type_e632b7095b0bf32c contract_4c90ed478da474d4b69a(const type_ec75796685d681ad& self) noexcept;

//@ target seastar::unaligned::operator=(const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "seastar::unaligned<T> &(const type-parameter-0-0 &) noexcept", "id": "clang:a7ea70adabaf14c12d19a83b4f7d249c85c158d5f6d8c56b6f14533aeef573fe", "owner": {"column": 16, "file": "include/seastar/core/unaligned.hh", "line": 61, "offset": 2572}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4e44b4b8e716cfbc7d6583f528199130790c785b16fdf4557a28bea080737cb5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unaligned_storage_valid(self) -> bool
//@ antt unaligned_access_consistent(self, result) -> bool
//@ requires unaligned_storage_valid(self)
//@ ensures unaligned_storage_valid(self) && unaligned_access_consistent(self, result)
//@ throws false
//@ modifies self
type_d8256d463092795c contract_a7ea70adabaf14c12d19(type_ec75796685d681ad& self, type_1f48c1a6649c43dd x) noexcept;

//@ target seastar::unaligned::unaligned<T>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b1b5ff6e4e3195ed04b38c7e8177fc62275ae425c00bd1b55f84d71a7f60b102", "owner": {"column": 5, "file": "include/seastar/core/unaligned.hh", "line": 59, "offset": 2485}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4e44b4b8e716cfbc7d6583f528199130790c785b16fdf4557a28bea080737cb5", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c8cb56591ab449d87b6934199440b8d5c62549861204b2f59814a4e2c50a8228"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "unaligned<T>", "kind": "ClassTemplate", "name": "unaligned", "usr": "c:@N@seastar@ST>1#T@unaligned"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt unaligned_storage_valid(self) -> bool
//@ requires true
//@ ensures unaligned_storage_valid(self)
//@ throws false
//@ modifies self
void contract_b1b5ff6e4e3195ed04b3(type_ec75796685d681ad& self) noexcept;
}
