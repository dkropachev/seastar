// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::httpd::param_matcher
struct type_28e86060873681e2;
// symbolic C++ type: parameters &
struct type_300d756dcabd4daf;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::str_matcher
struct type_d50fd9da2b02e7ea;

//@ target seastar::httpd::str_matcher::match(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)", "id": "clang:5e7eb5376e8cee3290adb2fffd15195e56f212e440dbaa33ddd5a38e105137d0", "owner": {"column": 21, "file": "src/http/matcher.cc", "line": 64, "offset": 1892}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "80878b615fea34738552a74a3fa15e9b34a21aa0c93bc4eb275f923197497b4d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefix_segment_matched_or_npos(self, url, ind, result) -> bool
//@ requires true
//@ ensures prefix_segment_matched_or_npos(self, url, ind, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_5e7eb5376e8cee3290ad(type_d50fd9da2b02e7ea& self, type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, type_300d756dcabd4daf param);

//@ target seastar::httpd::param_matcher::match(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)", "id": "clang:796241990d2c47be72547c7cf651b06f29c69bfe3e7816603eeedba54c07eaaa", "owner": {"column": 23, "file": "src/http/matcher.cc", "line": 48, "offset": 1439}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "80878b615fea34738552a74a3fa15e9b34a21aa0c93bc4eb275f923197497b4d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_segment_matched_or_npos(self, url, ind, param, result) -> bool
//@ requires true
//@ ensures param_segment_matched_or_npos(self, url, ind, param, result)
//@ throws true
//@ modifies param
type_1ccd4ff48d738a8a contract_796241990d2c47be7254(type_28e86060873681e2& self, type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, type_300d756dcabd4daf param);

//@ target seastar::httpd::find_end_param(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, bool)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, bool)", "id": "clang:829b054781d88661452691940734100017257ae9a6052482e9c0fce1cc63c493", "owner": {"column": 15, "file": "src/http/matcher.cc", "line": 40, "offset": 1192}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f381fa240b8fd691261a38b6f65247b97f4a5b62283dda94f87bbd3e97aee137", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_end_offset_bounded(url, ind, entire_path, result) -> bool
//@ requires true
//@ ensures param_end_offset_bounded(url, ind, entire_path, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_829b054781d886614526(type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, bool entire_path);
}
