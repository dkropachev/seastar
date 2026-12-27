// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ type {"cpp": "seastar::(unnamed struct at src/util/conversions.cc:30:18)", "id": "c2f4b2706e3d175943906ad9069096561887e78a652934c82bd0c0ad6693589e", "location": {"column": 18, "file": "src/util/conversions.cc", "line": 30, "offset": 940}}
struct record_c2f4b2706e3d17594390;

//@ target seastar::parse_memory_size(std::basic_string_view<char>)
//@ bind {"canonical_signature": "unsigned long (std::basic_string_view<char>)", "id": "clang:6058c9f8798afd368c7c498485e85bc572e65a323f5d5840230465263df16c66", "owner": {"column": 8, "file": "src/util/conversions.cc", "line": 41, "offset": 1101}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d81ccdf29d259ea7913a1ff59e5d373289665ee6d534ec0ffc1ddf1c063f78ef", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt memory_size_bytes_parsed(s, result) -> bool
//@ requires true
//@ ensures memory_size_bytes_parsed(s, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_6058c9f8798afd368c7c(type_944a8c1d9b091ec2 s);
}
