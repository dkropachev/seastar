// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::content_replace
struct type_eccb04d829f5cf84;

//@ type {"cpp": "seastar::httpd::content_replace", "id": "96f8d13018a2c951e26b62c2d1069757053de73dfd7911e9d8e5ea91dcfabd37", "location": {"column": 7, "file": "include/seastar/http/transformers.hh", "line": 42, "offset": 1242}}
//@ ghost owns(self)
struct record_96f8d13018a2c951e26b;

//@ target seastar::httpd::content_replace::content_replace(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:9b391b14929c7a5794eed7f63df431c2f75d78c35b35bfe88a7c0b082d8155e4", "owner": {"column": 14, "file": "include/seastar/http/transformers.hh", "line": 50, "offset": 1611}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0a122799715c2acad7d021424f498de194442830043b89e758ce5142dc77f31f", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "22efe7d7c76bcf362686dce1dcb6a4f76d3186f016a1f336acef598cd1fc62cf"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt content_replace_extension_stored(self, extension) -> bool
//@ requires true
//@ ensures content_replace_extension_stored(self, extension)
//@ throws true
//@ modifies self
void contract_9b391b14929c7a5794ee(type_eccb04d829f5cf84& self, type_ab24cb8636b93760 extension);
}
