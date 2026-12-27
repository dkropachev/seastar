// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: input_stream<char>
struct type_3088ab25720b884d;
// symbolic C++ type: packet &&
struct type_9b974e237aec34c7;
// symbolic C++ type: net::packet &&
struct type_b957893d59a230bb;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: seastar::net::packet_data_source
struct type_ff08bb2c64b157ca;

//@ type {"cpp": "seastar::net::packet_data_source", "id": "430fd623c49936c71de4d82187e269b30599191d7cd1b66d8d3650c6a3464c86", "location": {"column": 54, "file": "include/seastar/net/packet-data-source.hh", "line": 28, "offset": 956}}
struct record_430fd623c49936c71de4;

//@ target seastar::net::packet_data_source::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:1ff0cec4862c1640caf74b2b723a2ee136236aa516a465079c51d07ebce0682a", "owner": {"column": 44, "file": "include/seastar/net/packet-data-source.hh", "line": 36, "offset": 1181}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9f1b8b422bc92f804122e339aac531da61eaf055bcc0be7fb183ea6a83b8a8b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt packet_get_future_scheduled(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures packet_get_future_scheduled(self, result)
//@ throws true
//@ modifies self
type_c768435079fda568 contract_1ff0cec4862c1640caf7(type_ff08bb2c64b157ca& self);

//@ target seastar::net::as_input_stream(seastar::net::packet &&)
//@ bind {"canonical_signature": "seastar::input_stream<char> (seastar::net::packet &&)", "id": "clang:2bb8d2544853e7069056d616704f9599f9375097e65aafe98f7be0f900c063e2", "owner": {"column": 20, "file": "include/seastar/net/packet-data-source.hh", "line": 43, "offset": 1312}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9f1b8b422bc92f804122e339aac531da61eaf055bcc0be7fb183ea6a83b8a8b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_as_input_stream_updated(p, result) -> bool
//@ requires true
//@ ensures packet_as_input_stream_updated(p, result)
//@ throws true
//@ modifies p
type_3088ab25720b884d contract_2bb8d2544853e7069056(type_9b974e237aec34c7 p);

//@ target seastar::net::packet_data_source::packet_data_source(seastar::net::packet &&)
//@ bind {"canonical_signature": "void (seastar::net::packet &&)", "id": "clang:85cca87c9e6ee6fc0e53cc55b20061dbde8c1fd964d375163b7249780b01854a", "owner": {"column": 14, "file": "include/seastar/net/packet-data-source.hh", "line": 32, "offset": 1066}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9f1b8b422bc92f804122e339aac531da61eaf055bcc0be7fb183ea6a83b8a8b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_packet_data_source_ctor_established(self, p) -> bool
//@ requires true
//@ ensures packet_packet_data_source_ctor_established(self, p)
//@ throws true
//@ modifies self
//@ modifies p
void contract_85cca87c9e6ee6fc0e53(type_ff08bb2c64b157ca& self, type_b957893d59a230bb p);
}
