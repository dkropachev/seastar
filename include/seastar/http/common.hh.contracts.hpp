// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::parameters
struct type_af70a7f01ec5546b;

//@ type {"cpp": "seastar::httpd::parameters", "id": "ed9c848a3d0a910e07b60d6fc1e181073e4b91d84384ba3c0b76508083569531", "location": {"column": 7, "file": "include/seastar/http/common.hh", "line": 45, "offset": 1445}}
//@ ghost owns(self)
struct record_ed9c848a3d0a910e07b6;

//@ target seastar::httpd::parameters::exists(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "bool (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:136d627b8bcd8a5f894ecd46dab1591553b63108f14c5bf58df2172afcb66cfa", "owner": {"column": 10, "file": "include/seastar/http/common.hh", "line": 77, "offset": 2487}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_key_present(self, key) -> bool
//@ requires true
//@ ensures result == param_key_present(self, key)
//@ throws false
//@ modifies nothing
bool contract_136d627b8bcd8a5f894e(const type_af70a7f01ec5546b& self, type_ab24cb8636b93760 key);

//@ target seastar::httpd::parameters::path(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &(const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:32b93502713659711dd3f925c0eb98b077521336af7551d3da059631adf169b0", "owner": {"column": 20, "file": "include/seastar/http/common.hh", "line": 50, "offset": 1717}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_key_present(self, key) -> bool
//@ antt param_value_returned(self, key, result) -> bool
//@ requires true
//@ ensures param_key_present(self, key) && param_value_returned(self, key, result)
//@ throws true
//@ modifies nothing
type_ab24cb8636b93760 contract_32b93502713659711dd3(const type_af70a7f01ec5546b& self, type_ab24cb8636b93760 key);

//@ target seastar::httpd::parameters::operator[](const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:3828a909bcfc600f9ea7f5d97641fb3b340c988e58c8f40ff70c9b0509291fcc", "owner": {"column": 13, "file": "include/seastar/http/common.hh", "line": 55, "offset": 1861}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_key_present_with_slash(self, key) -> bool
//@ antt param_stripped_value_returned(self, key, result) -> bool
//@ requires true
//@ ensures param_key_present_with_slash(self, key) && param_stripped_value_returned(self, key, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_3828a909bcfc600f9ea7(const type_af70a7f01ec5546b& self, type_ab24cb8636b93760 key);

//@ target seastar::httpd::parameters::at(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &(const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:48d64e04a1ff53e8a827f4497fba678842e3c9ee31250557133624993eb081b1", "owner": {"column": 20, "file": "include/seastar/http/common.hh", "line": 59, "offset": 1967}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_key_present(self, key) -> bool
//@ antt param_value_returned(self, key, result) -> bool
//@ requires true
//@ ensures param_key_present(self, key) && param_value_returned(self, key, result)
//@ throws true
//@ modifies nothing
type_ab24cb8636b93760 contract_48d64e04a1ff53e8a827(const type_af70a7f01ec5546b& self, type_ab24cb8636b93760 key);

//@ target seastar::httpd::parameters::set(const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:56454dc80171e4bbeb289578846dec2f5b35f0b03a3613b01483029351912035", "owner": {"column": 10, "file": "include/seastar/http/common.hh", "line": 81, "offset": 2587}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_entry_stored(self, key, value) -> bool
//@ requires true
//@ ensures param_entry_stored(self, key, value)
//@ throws true
//@ modifies self
void contract_56454dc80171e4bbeb28(type_af70a7f01ec5546b& self, type_ab24cb8636b93760 key, type_ab24cb8636b93760 value);

//@ target seastar::httpd::parameters::clear()
//@ bind {"canonical_signature": "void ()", "id": "clang:a32dcb98b3847c43307bcdc07386d183edf66f279e4578661c205b19767ab3d1", "owner": {"column": 10, "file": "include/seastar/http/common.hh", "line": 85, "offset": 2680}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt params_map_empty(self) -> bool
//@ requires true
//@ ensures params_map_empty(self)
//@ throws false
//@ modifies self
void contract_a32dcb98b3847c43307b(type_af70a7f01ec5546b& self);

//@ target seastar::httpd::parameters::get_decoded_param(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:f6227ef3b3ebf25e92405905267db2cc8130f2b1d537134f8b4ee536681575ab", "owner": {"column": 13, "file": "include/seastar/http/common.hh", "line": 63, "offset": 2043}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "86540e5aafc46e730b64b6db89848a00de2346ed721349b0a74aff4ba24d49e7", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1f8a3b34a15d5f8150a67731c145c8ecbe8fc1c2a08412a745e2449ff7da94cb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_path_decoded_or_empty(self, key, result) -> bool
//@ requires true
//@ ensures param_path_decoded_or_empty(self, key, result)
//@ throws true
//@ modifies nothing
type_4f168b953a30da5c contract_f6227ef3b3ebf25e9240(const type_af70a7f01ec5546b& self, type_ab24cb8636b93760 key);
}
