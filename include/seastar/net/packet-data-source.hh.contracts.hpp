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
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:1ff0cec4862c1640caf74b2b723a2ee136236aa516a465079c51d07ebce0682a", "owner": {"column": 44, "file": "include/seastar/net/packet-data-source.hh", "line": 36, "offset": 1181}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "90e22c6199e9f1f71fe7cb0120fb6aaa6c27a3a343a34d6996e1cf67dc1eba92", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++23-dev": {"dependency_fingerprint": "980fd1f10a15a265b2d6fb15b57cfad4d2cbd4f9bf4f8a0f58df0469c6338258", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++23-release": {"dependency_fingerprint": "91520c841a3191efe55a35dff19194ddbefb3febd501a046829dac92c298391d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-debug": {"dependency_fingerprint": "ffb6abfae6c8e79d76f55c87a54ff88fe4e01d5805660eb1130aa488fa3fd9e5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-dev": {"dependency_fingerprint": "2d5b3c09a923965b1f47f0d6c5a79d729dd6293121b16d265ee62db0baae1e31", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-release": {"dependency_fingerprint": "02e455d9b2425b801f12b98257fe8e29e9ff05e8c7066ca2c6d528b421702192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt packet_data_source_stream_valid(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures packet_data_source_stream_valid(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._mds.get())
type_c768435079fda568 contract_1ff0cec4862c1640caf7(type_ff08bb2c64b157ca& self);

//@ target seastar::net::as_input_stream(seastar::net::packet &&)
//@ bind {"canonical_signature": "seastar::input_stream<char> (seastar::net::packet &&)", "id": "clang:2bb8d2544853e7069056d616704f9599f9375097e65aafe98f7be0f900c063e2", "owner": {"column": 20, "file": "include/seastar/net/packet-data-source.hh", "line": 43, "offset": 1312}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "90e22c6199e9f1f71fe7cb0120fb6aaa6c27a3a343a34d6996e1cf67dc1eba92", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++23-dev": {"dependency_fingerprint": "980fd1f10a15a265b2d6fb15b57cfad4d2cbd4f9bf4f8a0f58df0469c6338258", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++23-release": {"dependency_fingerprint": "91520c841a3191efe55a35dff19194ddbefb3febd501a046829dac92c298391d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-debug": {"dependency_fingerprint": "ffb6abfae6c8e79d76f55c87a54ff88fe4e01d5805660eb1130aa488fa3fd9e5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-dev": {"dependency_fingerprint": "2d5b3c09a923965b1f47f0d6c5a79d729dd6293121b16d265ee62db0baae1e31", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-release": {"dependency_fingerprint": "02e455d9b2425b801f12b98257fe8e29e9ff05e8c7066ca2c6d528b421702192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_data_source_stream_valid(result) -> bool
//@ requires true
//@ ensures packet_data_source_stream_valid(result)
//@ throws true
//@ modifies p
//@ ensures &result != nullptr
type_3088ab25720b884d contract_2bb8d2544853e7069056(type_9b974e237aec34c7 p);

//@ target seastar::net::packet_data_source::packet_data_source(seastar::net::packet &&)
//@ bind {"canonical_signature": "void (seastar::net::packet &&)", "id": "clang:85cca87c9e6ee6fc0e53cc55b20061dbde8c1fd964d375163b7249780b01854a", "owner": {"column": 14, "file": "include/seastar/net/packet-data-source.hh", "line": 32, "offset": 1066}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "90e22c6199e9f1f71fe7cb0120fb6aaa6c27a3a343a34d6996e1cf67dc1eba92", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++23-dev": {"dependency_fingerprint": "980fd1f10a15a265b2d6fb15b57cfad4d2cbd4f9bf4f8a0f58df0469c6338258", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++23-release": {"dependency_fingerprint": "91520c841a3191efe55a35dff19194ddbefb3febd501a046829dac92c298391d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-debug": {"dependency_fingerprint": "ffb6abfae6c8e79d76f55c87a54ff88fe4e01d5805660eb1130aa488fa3fd9e5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-dev": {"dependency_fingerprint": "2d5b3c09a923965b1f47f0d6c5a79d729dd6293121b16d265ee62db0baae1e31", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}, "c++26-release": {"dependency_fingerprint": "02e455d9b2425b801f12b98257fe8e29e9ff05e8c7066ca2c6d528b421702192", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b91e82630c448de2e37788f74dd0da2089220d784f42c8123543018b37b461cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_data_source_stream_valid(self, p) -> bool
//@ requires true
//@ ensures packet_data_source_stream_valid(self, p)
//@ throws true
//@ modifies self
//@ modifies p
//@ ensures self == old(p)
void contract_85cca87c9e6ee6fc0e53(type_ff08bb2c64b157ca& self, type_b957893d59a230bb p);
}
