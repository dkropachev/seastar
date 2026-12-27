// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: lw_shared_ptr_counter_base *
struct type_63e12a01f98fb627;

//@ target seastar::internal::lw_shared_ptr_accessors::to_value(seastar::lw_shared_ptr_counter_base *)
//@ bind {"canonical_signature": "type-parameter-0-0 *(seastar::lw_shared_ptr_counter_base *)", "id": "clang:016b41939a959db162cdc64174c566ca65d5d30e1910245cc99ad7de53350ba3", "owner": {"column": 75, "file": "include/seastar/core/shared_ptr_incomplete.hh", "line": 38, "offset": 1182}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "88c68635412107b7e98f28b3b198d88284e4e5de3285cb4cb8e75a3af1d15072", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "25eeb84239aaaf3f4150f6913b2488f7d1738f543649959deed1de34910ae552"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "lw_shared_ptr_accessors<T, void_t<decltype(lw_shared_ptr_deleter<T>{})>>", "kind": "ClassTemplatePartialSpecialization", "name": "lw_shared_ptr_accessors", "usr": "c:@N@seastar@N@internal@SP>1#T@lw_shared_ptr_accessors>#t0.0#v"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/shared_ptr_incomplete.hh", "line": 36, "offset": 1093}, "end": {"column": 21, "file": "include/seastar/core/shared_ptr_incomplete.hh", "line": 36, "offset": 1103}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt shared_ptr_ownership_consistent(counter, result) -> bool
//@ requires true
//@ ensures shared_ptr_ownership_consistent(counter, result)
//@ throws true
//@ modifies nothing
type_20a548915dd456af contract_016b41939a959db162cd(type_63e12a01f98fb627 counter);
}
