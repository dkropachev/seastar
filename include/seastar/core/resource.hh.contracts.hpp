// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::resource::hwloc::internal::topology_holder
struct type_05e1d7a3773dcf04;
// symbolic C++ type: const io_queue_topology &
struct type_60d31395cfd4904f;
// symbolic C++ type: seastar::resource::io_queue_topology
struct type_8e6ef12561f5e14b;

//@ type {"cpp": "seastar::resource::resources", "id": "6069243e47688fa7ec2ddba7063076e07c2c956211e3d3a7f3141dd3a58adb48", "location": {"column": 8, "file": "include/seastar/core/resource.hh", "line": 126, "offset": 2980}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_6069243e47688fa7ec2d;

//@ type {"cpp": "seastar::resource::cpu", "id": "00265ee81589c017e05cfe8a0d2f5ee82ca9fca4382d783bc0d6f1b55df3faa3", "location": {"column": 8, "file": "include/seastar/core/resource.hh", "line": 121, "offset": 2913}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_00265ee81589c017e05c;

//@ type {"cpp": "seastar::resource::io_queue_topology", "id": "fa208ed5e47e26b7255f297e90f9599db4d25190ef0e3d395ed886d18967a7a6", "location": {"column": 8, "file": "include/seastar/core/resource.hh", "line": 107, "offset": 2511}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_fa208ed5e47e26b7255f;

//@ type {"cpp": "seastar::resource::memory", "id": "f8c505bd75bfc19561fbf8579effaa1529184ba94e634ee69becdaa79aa8d398", "location": {"column": 8, "file": "include/seastar/core/resource.hh", "line": 101, "offset": 2451}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_f8c505bd75bfc19561fb;

//@ type {"cpp": "seastar::resource::configuration", "id": "b146b69cf101eb005ce936bbc27f369abb1c7e6e8c7643aba00fd58ae26d2d35", "location": {"column": 8, "file": "include/seastar/core/resource.hh", "line": 85, "offset": 1875}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_b146b69cf101eb005ce9;

//@ type {"cpp": "hwloc_topology", "id": "e5ab5ac85b6de6fd21899b2e3ee029899d3bbe3a2a62399c4f2a0dc4d69b926a", "location": {"column": 8, "file": "include/seastar/core/resource.hh", "line": 33, "offset": 999}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_e5ab5ac85b6de6fd2189;

//@ type {"cpp": "seastar::resource::hwloc::internal::topology_holder", "id": "c54c7e869829fd773358779a9ff34c62bba273a873f4650683501b612e4466c5", "location": {"column": 7, "file": "include/seastar/core/resource.hh", "line": 54, "offset": 1341}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_c54c7e869829fd773358;

//@ target seastar::resource::hwloc::internal::topology_holder::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:0aeaf40e287b8eaf3a4f36d98249eea4b73f5b535ac5a62ec56db297a28f4742", "owner": {"column": 5, "file": "include/seastar/core/resource.hh", "line": 68, "offset": 1613}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(self, result) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self) && cpu_resource_allocation_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_0aeaf40e287b8eaf3a4f(const type_05e1d7a3773dcf04& self) noexcept;

//@ target seastar::resource::hwloc::internal::topology_holder::~topology_holder()
//@ bind {"canonical_signature": "void ()", "id": "clang:0ef6d09067e742d627e508fbc74b5ac7075c1b6d588f81dd10ba84cae36376b2", "owner": {"column": 5, "file": "include/seastar/core/resource.hh", "line": 64, "offset": 1525}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "05472ac8e38a4e8265c4d958252d2a65923c5f2839cc91aa6fbe6d7b1a0ee98a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-dev": {"dependency_fingerprint": "c683f34292d83e9c38a894f64e103ecd96840adf8017bc457c34841e87f8eef5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-release": {"dependency_fingerprint": "55937bc28775d40ef5602a2a39b721051aa8fdf09483f74dd49dc38882a2ef41", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-debug": {"dependency_fingerprint": "d1db9983ca4b6f5632fd6ed46e70c4966cf9aec3d84a7f9e6f901225f0d7107d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-dev": {"dependency_fingerprint": "a78faccbff3568ba0b51be965e1cf92667f7d0a869f57d3388f5ffd6bee9009c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-release": {"dependency_fingerprint": "5b9da04a17cd1f2f1b6316ee2e55f048938ff510a2c321e8065c7178272d0e8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_0ef6d09067e742d627e5(type_05e1d7a3773dcf04& self);

//@ target seastar::resource::io_queue_topology::~io_queue_topology()
//@ bind {"canonical_signature": "void ()", "id": "clang:8248e458a6e695f7649054ee385b59b64ac89305ed5d04c83b120d8c906d441f", "owner": {"column": 5, "file": "include/seastar/core/resource.hh", "line": 118, "offset": 2880}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "05472ac8e38a4e8265c4d958252d2a65923c5f2839cc91aa6fbe6d7b1a0ee98a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-dev": {"dependency_fingerprint": "c683f34292d83e9c38a894f64e103ecd96840adf8017bc457c34841e87f8eef5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-release": {"dependency_fingerprint": "55937bc28775d40ef5602a2a39b721051aa8fdf09483f74dd49dc38882a2ef41", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-debug": {"dependency_fingerprint": "d1db9983ca4b6f5632fd6ed46e70c4966cf9aec3d84a7f9e6f901225f0d7107d", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-dev": {"dependency_fingerprint": "a78faccbff3568ba0b51be965e1cf92667f7d0a869f57d3388f5ffd6bee9009c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-release": {"dependency_fingerprint": "5b9da04a17cd1f2f1b6316ee2e55f048938ff510a2c321e8065c7178272d0e8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_8248e458a6e695f76490(type_8e6ef12561f5e14b& self);

//@ target seastar::resource::io_queue_topology::io_queue_topology(const seastar::resource::io_queue_topology &)
//@ bind {"canonical_signature": "void (const seastar::resource::io_queue_topology &)", "id": "clang:9a677c16fc5f88870a443e7d4f1502b66ab733f2963669fcfa5662e965e4e2a9", "owner": {"column": 5, "file": "include/seastar/core/resource.hh", "line": 116, "offset": 2778}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_cpu_resource_layout_valid(arg0) -> bool
//@ antt hwloc_ffi_219() -> bool
//@ requires source_cpu_resource_layout_valid(arg0)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws false
//@ modifies self
void contract_9a677c16fc5f88870a44(type_8e6ef12561f5e14b& self, type_60d31395cfd4904f arg0);

//@ target seastar::resource::hwloc::internal::topology_holder::topology_holder() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:bcd937d1020c5616d6a89f844be40ddb66270e90515903252b57095f3f6b3a40", "owner": {"column": 5, "file": "include/seastar/core/resource.hh", "line": 58, "offset": 1404}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d7e7a4562e56238b9fb266e56fc4a936bc53c1bf0ab76257f85e15ac3a10220f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws false
//@ modifies self
void contract_bcd937d1020c5616d6a8(type_05e1d7a3773dcf04& self) noexcept;
}
