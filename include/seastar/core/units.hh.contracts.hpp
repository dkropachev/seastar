// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;

//@ target seastar::operator""_GiB(unsigned long long)
//@ bind {"canonical_signature": "unsigned long (unsigned long long)", "id": "clang:149f3fcf4ad9fe23ddf5ea1d8c8b3e9f2feaf2f6ff2781e1dfcd9591dc5a8479", "owner": {"column": 18, "file": "include/seastar/core/units.hh", "line": 35, "offset": 1124}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "38fabddb75502561b5aec3f4703487de1e5ed8208367da9db62e70e4945fa3da", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f1ff97c9fb14286fc0e07635f522011d9faf07d4204f015c489e6a69dd587800"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byte_unit_conversion_exact(n, result) -> bool
//@ requires true
//@ ensures byte_unit_conversion_exact(n, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_149f3fcf4ad9fe23ddf5(unsigned long long n);

//@ target seastar::operator""_TiB(unsigned long long)
//@ bind {"canonical_signature": "unsigned long (unsigned long long)", "id": "clang:89153a9fea802384d35115f74f39a4f0fc1456caec7995da59de95d2d3f7a816", "owner": {"column": 18, "file": "include/seastar/core/units.hh", "line": 36, "offset": 1198}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "38fabddb75502561b5aec3f4703487de1e5ed8208367da9db62e70e4945fa3da", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f1ff97c9fb14286fc0e07635f522011d9faf07d4204f015c489e6a69dd587800"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byte_unit_conversion_exact(n, result) -> bool
//@ requires true
//@ ensures byte_unit_conversion_exact(n, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_89153a9fea802384d351(unsigned long long n);

//@ target seastar::operator""_MiB(unsigned long long)
//@ bind {"canonical_signature": "unsigned long (unsigned long long)", "id": "clang:c58408f6529972d0e04b7e8d812b286620250ea66d370a56cecc35e5d0045512", "owner": {"column": 18, "file": "include/seastar/core/units.hh", "line": 34, "offset": 1050}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "38fabddb75502561b5aec3f4703487de1e5ed8208367da9db62e70e4945fa3da", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f1ff97c9fb14286fc0e07635f522011d9faf07d4204f015c489e6a69dd587800"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byte_unit_conversion_exact(n, result) -> bool
//@ requires true
//@ ensures byte_unit_conversion_exact(n, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_c58408f6529972d0e04b(unsigned long long n);

//@ target seastar::operator""_KiB(unsigned long long)
//@ bind {"canonical_signature": "unsigned long (unsigned long long)", "id": "clang:fd74da06f73b149ca52ca99f72ac1e3961409b7f9d9c793baba287499280a86d", "owner": {"column": 18, "file": "include/seastar/core/units.hh", "line": 33, "offset": 976}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "38fabddb75502561b5aec3f4703487de1e5ed8208367da9db62e70e4945fa3da", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f1ff97c9fb14286fc0e07635f522011d9faf07d4204f015c489e6a69dd587800"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt byte_unit_conversion_exact(n, result) -> bool
//@ requires true
//@ ensures byte_unit_conversion_exact(n, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_fd74da06f73b149ca52c(unsigned long long n);
}
