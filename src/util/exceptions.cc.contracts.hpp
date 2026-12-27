// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::filesystem::path
struct type_4a3d975f48aa5d24;
// symbolic C++ type: std::filesystem::filesystem_error
struct type_97261438412b61c8;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;

//@ target seastar::make_filesystem_error(const std::basic_string<char> &, std::filesystem::path, std::filesystem::path, int)
//@ bind {"canonical_signature": "std::filesystem::filesystem_error (const std::basic_string<char> &, std::filesystem::path, std::filesystem::path, int)", "id": "clang:10ff7809dbdcf7b527c396647e448cf32b07236682c22e55f955bec816f04b00", "owner": {"column": 35, "file": "src/util/exceptions.cc", "line": 31, "offset": 1107}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4303d5def732578936505723b3b0ed75c77af8b3aecb67da223b1393ca22c044", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt filesystem_error_constructed(what, result) -> bool
//@ requires true
//@ ensures filesystem_error_constructed(what, result)
//@ throws true
//@ modifies nothing
type_97261438412b61c8 contract_10ff7809dbdcf7b527c3(type_ddaeb94057014449 what, type_4a3d975f48aa5d24 path1, type_4a3d975f48aa5d24 path2, int error);

//@ target seastar::make_filesystem_error(const std::basic_string<char> &, std::filesystem::path, int)
//@ bind {"canonical_signature": "std::filesystem::filesystem_error (const std::basic_string<char> &, std::filesystem::path, int)", "id": "clang:b9040d2b78a2e33f82914386eb7c53f87f0bc9e2ae45c05044ec8dbeda40df93", "owner": {"column": 35, "file": "src/util/exceptions.cc", "line": 27, "offset": 865}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4303d5def732578936505723b3b0ed75c77af8b3aecb67da223b1393ca22c044", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt filesystem_error_constructed(what, result) -> bool
//@ requires true
//@ ensures filesystem_error_constructed(what, result)
//@ throws true
//@ modifies nothing
type_97261438412b61c8 contract_b9040d2b78a2e33f8291(type_ddaeb94057014449 what, type_4a3d975f48aa5d24 path, int error);
}
