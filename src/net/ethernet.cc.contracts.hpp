// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;

//@ target seastar::net::parse_ethernet_address(std::basic_string<char>)
//@ bind {"canonical_signature": "seastar::net::ethernet_address (std::basic_string<char>)", "id": "clang:3090f90a590730918ed3d1fa47ebb3b7d31bc02d1eb37d2819320be5de57d5a5", "owner": {"column": 18, "file": "src/net/ethernet.cc", "line": 40, "offset": 1269}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_mac_octets_consistent(result) -> bool
//@ requires true
//@ ensures eth_mac_octets_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_34361a0304b4535c contract_3090f90a590730918ed3(type_71fc1fac5cd5e6f9 addr);

//@ target seastar::net::operator<<(std::basic_ostream<char> &, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::net::ethernet_address)", "id": "clang:8672360efd60285f10f14fe702c411c0711ef6394c10cbc99a7eb05085486b7c", "owner": {"column": 15, "file": "src/net/ethernet.cc", "line": 32, "offset": 1005}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9b2904d4bbe7668fe48fa15be3d6f274923b0bffb9d52bbef462cad7edee9785", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++23-dev": {"dependency_fingerprint": "59453796073daa4f879e0c503de9703b57f5162b76b844c7596222c03f722d0f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++23-release": {"dependency_fingerprint": "f549cb441b65de245d2e08ee9c3facfd3f1094852c7a65716e33c886e33cc6e8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++26-debug": {"dependency_fingerprint": "1bf7eed7293177d73b3fa067a6dd2f1a3be0f469002e61660e346caac8a595db", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++26-dev": {"dependency_fingerprint": "ad5e5923b3e93778a8e2669e7bbc29958c1044d1bf772429164c38e033eff72b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}, "c++26-release": {"dependency_fingerprint": "3742a695d61d858bea5e2fd66a5e3a540619aa2d1e019077302e456189d5ba52", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_formatted_to_stream(result) -> bool
//@ requires true
//@ ensures net_formatted_to_stream(result)
//@ throws true
//@ modifies os
//@ ensures result == (os)
type_62ef9f4c47e26107 contract_8672360efd60285f10f1(type_62ef9f4c47e26107 os, type_34361a0304b4535c ea);
}
