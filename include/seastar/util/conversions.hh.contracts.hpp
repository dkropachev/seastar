// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::vector<char>
struct type_20e9a8897441f16b;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ target seastar::string2vector(std::basic_string_view<char>)
//@ bind {"canonical_signature": "std::vector<char> (std::basic_string_view<char>)", "id": "clang:e727125dd0379455e87f50779b29cf3f0caf852a7bf27e9f652981d2d3dcc9e9", "owner": {"column": 33, "file": "include/seastar/util/conversions.hh", "line": 47, "offset": 1392}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d81ccdf29d259ea7913a1ff59e5d373289665ee6d534ec0ffc1ddf1c063f78ef", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a8959a43ae534469928ff0182c1f5006e53668e3f7a8d3889a2ac29d10923849"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt postcondition_holds(str, result) -> bool
//@ requires true
//@ ensures postcondition_holds(str, result)
//@ throws true
//@ modifies nothing
type_20e9a8897441f16b contract_e727125dd0379455e87f(type_944a8c1d9b091ec2 str);
}
