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
//@ bind {"canonical_signature": "unsigned long (std::basic_string_view<char>)", "id": "clang:6058c9f8798afd368c7c498485e85bc572e65a323f5d5840230465263df16c66", "owner": {"column": 8, "file": "src/util/conversions.cc", "line": 41, "offset": 1101}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d7658328571fea9aacd7608ad209ae619fb89c06f5fdc9441399d52f6e4b8df4", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}, "c++23-dev": {"dependency_fingerprint": "d418b7850c86a2bd3ce084807b24492579ef9b56cdbcb7a892f1a0e1825061cd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}, "c++23-release": {"dependency_fingerprint": "99347815e038c03425d8231062f4645aeea1bae6b09d37a6f7e251b593f3b26c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}, "c++26-debug": {"dependency_fingerprint": "318633f84e65a5c8bf103a1b8e72279ebe5ba28173e9325608f0a3734e6e0d14", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}, "c++26-dev": {"dependency_fingerprint": "8255af613748f47a5b220f68e0b95b5534f5d5ea41d2bd2abdbd4f636a2a7090", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}, "c++26-release": {"dependency_fingerprint": "293507efad08b3dd38a92ab095ae94f9d0c010c788a7340f9ffb6ad8b3a1128a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "14c8b8f58dad630c58559c71816fd6192f7558d4f5f383f4e1255bce73cc32dc"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt memory_size_bytes_parsed(s, result) -> bool
//@ requires true
//@ ensures memory_size_bytes_parsed(s, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_6058c9f8798afd368c7c(type_944a8c1d9b091ec2 s);
}
