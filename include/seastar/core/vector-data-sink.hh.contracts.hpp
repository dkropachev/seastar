// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::vector_data_sink
struct type_2e772ba0e6bd6dc5;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: vector_type &
struct type_9bfb953b14aa7aa7;

//@ type {"cpp": "seastar::vector_data_sink", "id": "0f458f6726e90e0dca77f65e9b4c3ba45487fd2f17b77f65dea0e0fbf16f58a8", "location": {"column": 1, "file": "include/seastar/core/vector-data-sink.hh", "line": 32, "offset": 935}}
//@ antt vector_sink_buffer_valid(self) -> bool
//@ invariant vector_sink_buffer_valid(self)
//@ ghost owns(self)
struct record_0f458f6726e90e0dca77;

//@ target seastar::vector_data_sink::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:109ed4142ac6ce76fe453045b7876849049d0779594fb9f1d6cbfc45cb0fee3d", "owner": {"column": 22, "file": "include/seastar/core/vector-data-sink.hh", "line": 53, "offset": 1513}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "262ec28dcc23252b06f453ac1d84ac18dad30fde4d51d8fb6137cc36cb246a14", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9dc79aec4e61a1009a2f6d1ba5c1a89b5335bb2ff1bef281541ebc6314d76539"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt vector_sink_append_consistent(self, result) -> bool
//@ requires vector_sink_buffer_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures vector_sink_buffer_valid(self) && vector_sink_append_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_109ed4142ac6ce76fe45(type_2e772ba0e6bd6dc5& self);

//@ target seastar::vector_data_sink::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:57ef1f8ea9d7184e20f633163412a309be1f55ce0ca39ee7fab9f9845f7350cd", "owner": {"column": 14, "file": "include/seastar/core/vector-data-sink.hh", "line": 41, "offset": 1169}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "262ec28dcc23252b06f453ac1d84ac18dad30fde4d51d8fb6137cc36cb246a14", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9dc79aec4e61a1009a2f6d1ba5c1a89b5335bb2ff1bef281541ebc6314d76539"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt vector_sink_append_consistent(self, result) -> bool
//@ requires vector_sink_buffer_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures vector_sink_buffer_valid(self) && vector_sink_append_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_57ef1f8ea9d7184e20f6(type_2e772ba0e6bd6dc5& self, type_7733aff5b35b3512 bufs);

//@ target seastar::vector_data_sink::vector_data_sink(std::vector<seastar::net::packet> &)
//@ bind {"canonical_signature": "void (std::vector<seastar::net::packet> &)", "id": "clang:8e09944f0c820cbe533ab11451c4e968a59577c7ffe08d3d510d862545fea269", "owner": {"column": 5, "file": "include/seastar/core/vector-data-sink.hh", "line": 38, "offset": 1084}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "262ec28dcc23252b06f453ac1d84ac18dad30fde4d51d8fb6137cc36cb246a14", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "9dc79aec4e61a1009a2f6d1ba5c1a89b5335bb2ff1bef281541ebc6314d76539"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures vector_sink_buffer_valid(self)
//@ throws true
//@ modifies self
//@ modifies v
void contract_8e09944f0c820cbe533a(type_2e772ba0e6bd6dc5& self, type_9bfb953b14aa7aa7 v);
}
