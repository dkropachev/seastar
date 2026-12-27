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
//@ bind {"canonical_signature": "seastar::net::ethernet_address (std::basic_string<char>)", "id": "clang:3090f90a590730918ed3d1fa47ebb3b7d31bc02d1eb37d2819320be5de57d5a5", "owner": {"column": 18, "file": "src/net/ethernet.cc", "line": 40, "offset": 1269}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6a814a9b4832c952fc42e97477dafe139b977f10a4f480594109bb14d3e58001", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_parse_ethernet_address_observed(addr, result) -> bool
//@ requires true
//@ ensures eth_parse_ethernet_address_observed(addr, result)
//@ throws true
//@ modifies nothing
type_34361a0304b4535c contract_3090f90a590730918ed3(type_71fc1fac5cd5e6f9 addr);

//@ target seastar::net::operator<<(std::basic_ostream<char> &, seastar::net::ethernet_address)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::net::ethernet_address)", "id": "clang:8672360efd60285f10f14fe702c411c0711ef6394c10cbc99a7eb05085486b7c", "owner": {"column": 15, "file": "src/net/ethernet.cc", "line": 32, "offset": 1005}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6a814a9b4832c952fc42e97477dafe139b977f10a4f480594109bb14d3e58001", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7271dfe83f2b39155c4e25327246c3835847cf3272305b89f5eea5327588c3f9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eth_stream_fmt_formatted(os, ea, result) -> bool
//@ requires true
//@ ensures eth_stream_fmt_formatted(os, ea, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_8672360efd60285f10f1(type_62ef9f4c47e26107 os, type_34361a0304b4535c ea);
}
