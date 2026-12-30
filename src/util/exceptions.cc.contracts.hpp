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
//@ bind {"canonical_signature": "std::filesystem::filesystem_error (const std::basic_string<char> &, std::filesystem::path, std::filesystem::path, int)", "id": "clang:10ff7809dbdcf7b527c396647e448cf32b07236682c22e55f955bec816f04b00", "owner": {"column": 35, "file": "src/util/exceptions.cc", "line": 31, "offset": 1107}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96e2452431f7dd48c48bfec76f31b2d3202ee670d8d1a5f3a405cbbe855a0265", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++23-dev": {"dependency_fingerprint": "4303d5def732578936505723b3b0ed75c77af8b3aecb67da223b1393ca22c044", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++23-release": {"dependency_fingerprint": "50699edd19366b0c5f72e1bf23e361d566e7fba9b3a97e5ca06bfb981299d829", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++26-debug": {"dependency_fingerprint": "18d37e211b8a5aa648834241d78f7fb98fbff88a60d96363164c8be17c75b285", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++26-dev": {"dependency_fingerprint": "d0e7896fe4136e8fb2745064dee01147c88298b430199a12f1d58223e81b7022", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++26-release": {"dependency_fingerprint": "11df5be1377b6926416dad74b991e46cd16315a432f115dd7bcb679dc74e78eb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt filesystem_error_constructed(what, result) -> bool
//@ requires true
//@ ensures filesystem_error_constructed(what, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_97261438412b61c8 contract_10ff7809dbdcf7b527c3(type_ddaeb94057014449 what, type_4a3d975f48aa5d24 path1, type_4a3d975f48aa5d24 path2, int error);

//@ target seastar::make_filesystem_error(const std::basic_string<char> &, std::filesystem::path, int)
//@ bind {"canonical_signature": "std::filesystem::filesystem_error (const std::basic_string<char> &, std::filesystem::path, int)", "id": "clang:b9040d2b78a2e33f82914386eb7c53f87f0bc9e2ae45c05044ec8dbeda40df93", "owner": {"column": 35, "file": "src/util/exceptions.cc", "line": 27, "offset": 865}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "96e2452431f7dd48c48bfec76f31b2d3202ee670d8d1a5f3a405cbbe855a0265", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++23-dev": {"dependency_fingerprint": "4303d5def732578936505723b3b0ed75c77af8b3aecb67da223b1393ca22c044", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++23-release": {"dependency_fingerprint": "50699edd19366b0c5f72e1bf23e361d566e7fba9b3a97e5ca06bfb981299d829", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++26-debug": {"dependency_fingerprint": "18d37e211b8a5aa648834241d78f7fb98fbff88a60d96363164c8be17c75b285", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++26-dev": {"dependency_fingerprint": "d0e7896fe4136e8fb2745064dee01147c88298b430199a12f1d58223e81b7022", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}, "c++26-release": {"dependency_fingerprint": "11df5be1377b6926416dad74b991e46cd16315a432f115dd7bcb679dc74e78eb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3fd0f24cf0c41f62bf80532bd941b918fc3988bb4669182d78ba8a04fe1715a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt filesystem_error_constructed(what, result) -> bool
//@ requires true
//@ ensures filesystem_error_constructed(what, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_97261438412b61c8 contract_b9040d2b78a2e33f8291(type_ddaeb94057014449 what, type_4a3d975f48aa5d24 path, int error);
}
