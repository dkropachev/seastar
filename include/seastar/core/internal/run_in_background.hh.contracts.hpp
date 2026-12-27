// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;

//@ target seastar::internal::run_in_background(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:07063e19c9682c9c3d3276e70704ad1bb8915f1719de931432eb5364d12af151", "owner": {"column": 6, "file": "include/seastar/core/internal/run_in_background.hh", "line": 31, "offset": 921}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d995339ce00e6cdd9e820cadbe99d20a2c66f10d711f4bd9dc0673e9c33cbef6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c13cb7f1ef9e9be9474e3513cdfc92c38cadfb5fdccfd46bd2e80992a1fb654c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/internal/run_in_background.hh", "line": 30, "offset": 901}, "end": {"column": 24, "file": "include/seastar/core/internal/run_in_background.hh", "line": 30, "offset": 914}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt reactor_run_in_background_dispatched(func) -> bool
//@ requires callback_contract_217(func)
//@ ensures reactor_run_in_background_dispatched(func)
//@ throws true
//@ modifies func
void contract_07063e19c9682c9c3d32(type_4201cba68c0c3f34 func);
}
