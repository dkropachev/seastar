// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::layered_file_impl
struct type_27d1cb2503a365a1;
// symbolic C++ type: file
struct type_3b9c358f36f0a31b;
// symbolic C++ type: const file &
struct type_74e3b7ce7760ca29;
// symbolic C++ type: file &
struct type_ecd4f8bc83f1a27c;

//@ type {"cpp": "seastar::layered_file_impl", "id": "414a95007b50893fbe208cf557416c87f5997b04d259a53c3871771c90a5ad64", "location": {"column": 7, "file": "include/seastar/core/layered_file.hh", "line": 39, "offset": 1319}}
//@ antt layered_file_delegate_valid(self) -> bool
//@ invariant layered_file_delegate_valid(self)
//@ ghost owns(self)
struct record_414a95007b50893fbe20;

//@ target seastar::layered_file_impl::underlying_file() noexcept
//@ bind {"canonical_signature": "seastar::file &() noexcept", "id": "clang:aa7a563863bd646d40fe83b8ed915c092835115a1531df6f4a00dd0afcac3e78", "owner": {"column": 11, "file": "include/seastar/core/layered_file.hh", "line": 54, "offset": 2093}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "594be31c23b8a182b2f4f464705ebd84749e30275734adc16c095d924319ccf4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt layered_file_state_consistent(self, result) -> bool
//@ requires layered_file_delegate_valid(self)
//@ ensures layered_file_delegate_valid(self) && layered_file_state_consistent(self, result)
//@ throws false
//@ modifies self
type_ecd4f8bc83f1a27c contract_aa7a563863bd646d40fe(type_27d1cb2503a365a1& self) noexcept;

//@ target seastar::layered_file_impl::layered_file_impl(seastar::file) noexcept
//@ bind {"canonical_signature": "void (seastar::file) noexcept", "id": "clang:c63528b3c2ee61955f6a56056afff23c30320136588adfa5de4cc4124e96ed1f", "owner": {"column": 14, "file": "include/seastar/core/layered_file.hh", "line": 45, "offset": 1577}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "594be31c23b8a182b2f4f464705ebd84749e30275734adc16c095d924319ccf4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures layered_file_delegate_valid(self)
//@ throws false
//@ modifies self
void contract_c63528b3c2ee61955f6a(type_27d1cb2503a365a1& self, type_3b9c358f36f0a31b underlying_file) noexcept;

//@ target seastar::layered_file_impl::underlying_file() const noexcept
//@ bind {"canonical_signature": "const seastar::file &() const noexcept", "id": "clang:d24ddffb7004a8d4d2de7622b2eb3f31fed4983267e7f6cc603f144f9e42df51", "owner": {"column": 17, "file": "include/seastar/core/layered_file.hh", "line": 59, "offset": 2245}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "594be31c23b8a182b2f4f464705ebd84749e30275734adc16c095d924319ccf4", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5804d5bad379e5de657a957ff9d62a751dc76fd7131c9fdcf86ccdb6acdf314c"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt layered_file_state_consistent(self, result) -> bool
//@ requires layered_file_delegate_valid(self)
//@ ensures layered_file_delegate_valid(self) && layered_file_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_74e3b7ce7760ca29 contract_d24ddffb7004a8d4d2de(const type_27d1cb2503a365a1& self) noexcept;
}
