// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: E S::*
struct type_55407879147caa6b;
// symbolic C++ type: std::unique_ptr<S, free_deleter>
struct type_fe9a6adcd1c670a7;

//@ target seastar::make_struct_with_vla(type-parameter-0-1 type-parameter-0-0::*, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<type-parameter-0-0, seastar::free_deleter> (type-parameter-0-1 type-parameter-0-0::*, unsigned long)", "id": "clang:db42aee3b08fcd1213447b7260570b988877a169b61cf10b2876e095d4df9bfe", "owner": {"column": 1, "file": "src/core/vla.hh", "line": 48, "offset": 1301}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "869f36e8b41dab081b5aaa523ec95975eae1c85907ab91bb05c616374dfeb980", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0dabbb635d2713c45f45b5da3d7a6262bcc6a3df8419a948c0b7678f103595a0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/vla.hh", "line": 45, "offset": 1240}, "end": {"column": 18, "file": "src/core/vla.hh", "line": 45, "offset": 1247}}, "kind": "TemplateTypeParameter", "name": "S"}, {"extent": {"begin": {"column": 20, "file": "src/core/vla.hh", "line": 45, "offset": 1249}, "end": {"column": 30, "file": "src/core/vla.hh", "line": 45, "offset": 1259}}, "kind": "TemplateTypeParameter", "name": "E"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt vla_buffer_consistent(last, result) -> bool
//@ requires true
//@ ensures vla_buffer_consistent(last, result)
//@ throws true
//@ modifies last
type_fe9a6adcd1c670a7 contract_db42aee3b08fcd121344(type_55407879147caa6b last, type_1ccd4ff48d738a8a nr);
}
