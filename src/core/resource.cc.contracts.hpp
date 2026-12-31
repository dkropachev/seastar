// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::resource::hwloc::internal::topology_holder
struct type_05e1d7a3773dcf04;
// symbolic C++ type: hwloc_topology_t
struct type_0bfb1a438372d848;
// symbolic C++ type: cpu &
struct type_150797a02c71892d;
// symbolic C++ type: optional<cpuset>
struct type_1a277530dae161f5;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: hwloc_obj_type_t
struct type_3aae8d91b24edc05;
// symbolic C++ type: resources
struct type_41d311a605520fc7;
// symbolic C++ type: const std::vector<unsigned int> &
struct type_42d53b033348d17d;
// symbolic C++ type: io_queue_topology
struct type_4a1ddeb6c71e860b;
// symbolic C++ type: configuration &
struct type_4d3cf46a62378665;
// symbolic C++ type: std::unordered_map<unsigned int, cpuset>
struct type_5410c5e427b4bc54;
// symbolic C++ type: const std::vector<cpu> &
struct type_61825a4f89bf9863;
// symbolic C++ type: optional<fs::path>
struct type_660ab51413dec25a;
// symbolic C++ type: hwloc_uint64_t
struct type_6657c181c1d8b1d0;
// symbolic C++ type: hwloc_obj_t
struct type_693c6c82e3b52ce2;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: topology_holder &&
struct type_7dcabc7f51bce908;
// symbolic C++ type: seastar::resource::allocate_io_queues(const std::vector<cpu> &, const std::unordered_map<unsigned int, hwloc_obj_t> &, unsigned int, unsigned int &)::(lambda at src/core/resource.cc:440:22)
struct type_7e2aad02a124677a;
// symbolic C++ type: io_queue_topology &&
struct type_7f3157562e3b3a5f;
// symbolic C++ type: const configuration &
struct type_8ca48f04df931450;
// symbolic C++ type: topology_holder &
struct type_8e155be9cde01ea0;
// symbolic C++ type: seastar::resource::io_queue_topology
struct type_8e6ef12561f5e14b;
// symbolic C++ type: seastar::resource::allocate(configuration &)::(lambda at src/core/resource.cc:581:26)
struct type_987151290c0a5524;
// symbolic C++ type: optional<T>
struct type_a70d0118800be5c9;
// symbolic C++ type: seastar::resource::allocate_io_queues(const std::vector<cpu> &, const std::unordered_map<unsigned int, hwloc_obj_t> &, unsigned int, unsigned int &)::(lambda at src/core/resource.cc:390:26)
struct type_bea84986cbf65010;
// symbolic C++ type: std::unordered_map<hwloc_obj_t, std::vector<unsigned int>>
struct type_cb8c876fef3ad2a2;
// symbolic C++ type: unsigned int &
struct type_e32f21f7a9879140;
// symbolic C++ type: std::unordered_map<hwloc_obj_t, size_t> &
struct type_ea73c949a2a4ef7a;
// symbolic C++ type: std::optional<cpuset>
struct type_ed3fc8741f67ce13;
// symbolic C++ type: seastar::resource::distribute_objects
struct type_f0eeef83dac5bb5c;
// symbolic C++ type: std::vector<hwloc_cpuset_t> &
struct type_f64f5853dcc11548;
// symbolic C++ type: fs::path
struct type_fbf3814759ad43c1;
// symbolic C++ type: const std::unordered_map<unsigned int, hwloc_obj_t> &
struct type_fcc1a547cb7e1342;

//@ type {"cpp": "(lambda at src/core/resource.cc:581:26)", "id": "ccda1cea76a957c77323ec0624ee60b6436db1068e4a1df58f810ae6882a7bf0", "location": {"column": 26, "file": "src/core/resource.cc", "line": 581, "offset": 20208}}
struct record_ccda1cea76a957c77323;

//@ type {"cpp": "(lambda at src/core/resource.cc:440:22)", "id": "99a6ceba1f21eee5211a952929f51a8b818bdc71312fbcfef1e2a8c25f121495", "location": {"column": 22, "file": "src/core/resource.cc", "line": 440, "offset": 15032}}
struct record_99a6ceba1f21eee5211a;

//@ type {"cpp": "(lambda at src/core/resource.cc:390:26)", "id": "7724d294f79eb6a61376ca9099ca389926beb5312e773cf80bc20b205e236ba7", "location": {"column": 26, "file": "src/core/resource.cc", "line": 390, "offset": 12448}}
struct record_7724d294f79eb6a61376;

//@ type {"cpp": "seastar::resource::distribute_objects", "id": "ddafc2e8b4567e20049498c076ec5efd48c6d4abe1fd80ffc3778fac0f28c9c3", "location": {"column": 8, "file": "src/core/resource.cc", "line": 366, "offset": 11601}}
//@ antt cpu_resource_layout_valid(self) -> bool
//@ invariant cpu_resource_layout_valid(self)
//@ ghost owns(self)
struct record_ddafc2e8b4567e200494;

//@ target seastar::resource::get_memory_from_hwloc_obj(hwloc_obj *)
//@ bind {"canonical_signature": "unsigned long (hwloc_obj *)", "id": "clang:05cbe593283dd30a29c8a33fbbe113cc705c2ec7db5bf91d476c20c8b5169592", "owner": {"column": 23, "file": "src/core/resource.cc", "line": 298, "offset": 9314}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(obj, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(obj, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_6657c181c1d8b1d0 contract_05cbe593283dd30a29c8(type_693c6c82e3b52ce2 obj);

//@ target seastar::resource::alloc_from_node(seastar::resource::cpu &, hwloc_obj *, std::unordered_map<hwloc_obj *, unsigned long> &, unsigned long)
//@ bind {"canonical_signature": "unsigned long (seastar::resource::cpu &, hwloc_obj *, std::unordered_map<hwloc_obj *, unsigned long> &, unsigned long)", "id": "clang:0a16582229ad0dd5107bf9d5e5f4bd385340dfaada581021a3ec96e0ff05600d", "owner": {"column": 15, "file": "src/core/resource.cc", "line": 315, "offset": 9756}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(this_cpu, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(this_cpu, result)
//@ throws true
//@ modifies this_cpu
//@ modifies used_mem
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_0a16582229ad0dd5107b(type_150797a02c71892d this_cpu, type_693c6c82e3b52ce2 node, type_ea73c949a2a4ef7a used_mem, type_1ccd4ff48d738a8a alloc);

//@ target seastar::resource::get_numa_node_for_pu(hwloc_topology *, hwloc_obj *)
//@ bind {"canonical_signature": "hwloc_obj *(hwloc_topology *, hwloc_obj *)", "id": "clang:1367dc38f696eee501ebb079e155864a8412cfbad438a12434a963e774914733", "owner": {"column": 20, "file": "src/core/resource.cc", "line": 329, "offset": 10401}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(topology, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(topology, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
//@ decreases tmp
type_693c6c82e3b52ce2 contract_1367dc38f696eee501eb(type_0bfb1a438372d848 topology, type_693c6c82e3b52ce2 pu);

//@ target seastar::resource::allocate_io_queues_without_topology(const seastar::resource::configuration &, const std::vector<seastar::resource::cpu> &)
//@ bind {"canonical_signature": "seastar::resource::io_queue_topology (const seastar::resource::configuration &, const std::vector<seastar::resource::cpu> &)", "id": "clang:1603d0bb4b0b3e7a5aab71384695ba002d3ef4f63afabebd21f307cf5417124f", "owner": {"column": 1, "file": "src/core/resource.cc", "line": 765, "offset": 26743}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(c, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(c, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_4a1ddeb6c71e860b contract_1603d0bb4b0b3e7a5aab(type_8ca48f04df931450 c, type_61825a4f89bf9863 cpus);

//@ target seastar::resource::nr_processing_units(seastar::resource::configuration &)
//@ bind {"canonical_signature": "unsigned int (seastar::resource::configuration &)", "id": "clang:1abe4a40e25743ac5086f9bcbf5eda0aa03495bc36258bcb0fc837a4ec50f191", "owner": {"column": 10, "file": "src/core/resource.cc", "line": 748, "offset": 26419}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(c, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(c, result)
//@ throws true
//@ modifies c
//@ ensures result >= 0
unsigned int contract_1abe4a40e25743ac5086(type_4d3cf46a62378665 c);

//@ target seastar::resource::hwloc::internal::topology_holder::get()
//@ bind {"canonical_signature": "hwloc_topology *()", "id": "clang:1e231534805b82126749781bae629c0517cdfb0646c620009f6c0b7b988045d2", "owner": {"column": 35, "file": "src/core/resource.cc", "line": 543, "offset": 18983}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(self, result) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self) && cpu_resource_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._topology != nullptr
type_0bfb1a438372d848 contract_1e231534805b82126749(type_05e1d7a3773dcf04& self);

//@ target seastar::resource::set_memory_to_hwloc_obj(hwloc_obj *, unsigned long)
//@ bind {"canonical_signature": "void (hwloc_obj *, unsigned long)", "id": "clang:222405d07842a976063dbbbe6c76cfa22069a0ae42d034f6a13b3757a5935be4", "owner": {"column": 13, "file": "src/core/resource.cc", "line": 307, "offset": 9541}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(machine) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(machine)
//@ throws true
//@ modifies nothing
//@ ensures &machine == &old(machine)
void contract_222405d07842a976063d(type_693c6c82e3b52ce2 machine, type_6657c181c1d8b1d0 memory);

//@ target seastar::resource::distribute_objects::~distribute_objects() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:36eec1a78358f4fa2adbaa40f7aea1f56ad67ae500d659fd4e5b50069678a131", "owner": {"column": 5, "file": "src/core/resource.cc", "line": 378, "offset": 12041}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_36eec1a78358f4fa2adb(type_f0eeef83dac5bb5c& self) noexcept;

//@ target seastar::resource::hwloc::internal::topology_holder::operator=(seastar::resource::hwloc::internal::topology_holder &&) noexcept
//@ bind {"canonical_signature": "seastar::resource::hwloc::internal::topology_holder &(seastar::resource::hwloc::internal::topology_holder &&) noexcept", "id": "clang:4992e6f9d586c151e07887f9d55dcce9ce5e0a57f6aa5c8fb9f9889b56f375aa", "owner": {"column": 35, "file": "src/core/resource.cc", "line": 528, "offset": 18576}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(self, result) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self) && cpu_resource_allocation_consistent(self, result)
//@ ensures self._topology == old(o._topology) && o._topology == old(self._topology)
//@ throws false
//@ modifies self
//@ modifies o
type_8e155be9cde01ea0 contract_4992e6f9d586c151e078(type_05e1d7a3773dcf04& self, type_7dcabc7f51bce908 o) noexcept;

//@ target seastar::resource::parse_cpuset(std::basic_string<char>)
//@ bind {"canonical_signature": "std::optional<std::set<unsigned int>> (std::basic_string<char>)", "id": "clang:57b41a441a818006f625a396c025c52785ae9379303bbd3539c4a394626b5d27", "owner": {"column": 23, "file": "src/core/resource.cc", "line": 63, "offset": 1797}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(value, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(value, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_ed3fc8741f67ce13 contract_57b41a441a818006f625(type_71fc1fac5cd5e6f9 value);

//@ target seastar::resource::allocate::(lambda at src/core/resource.cc:581:26)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:584b775ae6f308cf9800a9050b860a546ee728060969a347ec44678fe9c600e4", "owner": {"column": 26, "file": "src/core/resource.cc", "line": 581, "offset": 20208}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_resource_layout_valid(self) -> bool
//@ antt hwloc_ffi_219() -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_584b775ae6f308cf9800(const type_987151290c0a5524& self) noexcept;

//@ target seastar::resource::hwloc::internal::topology_holder::topology_holder(seastar::resource::hwloc::internal::topology_holder &&) noexcept
//@ bind {"canonical_signature": "void (seastar::resource::hwloc::internal::topology_holder &&) noexcept", "id": "clang:5cfbbed3c5460627158bc3d55a1480a084fe18bc7031580386eddb932c81ebd9", "owner": {"column": 18, "file": "src/core/resource.cc", "line": 518, "offset": 18327}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_cpu_resource_layout_valid(o) -> bool
//@ antt hwloc_ffi_219() -> bool
//@ requires source_cpu_resource_layout_valid(o)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ ensures self._topology == old(o._topology) && o._topology == nullptr
//@ throws false
//@ modifies self
//@ modifies o
void contract_5cfbbed3c5460627158b(type_05e1d7a3773dcf04& self, type_7dcabc7f51bce908 o) noexcept;

//@ target seastar::resource::io_queue_topology::~io_queue_topology() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:7985f82c832fd58fb104307bf3fdfe6f961c834b8166ea8fb95db7e912367644", "owner": {"column": 20, "file": "src/core/resource.cc", "line": 277, "offset": 8902}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "03fe584826715c9d5b686d9f1edcf39856b6dbd06552dedb5f90242e1396e4ab", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "63f140b7ed20034aec36cddc675992801e21ac565b900a781b239af5b15a5d78", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "112787a94ef77afe551b7e7e1868d176ec978ca63ddd841b2f27d590965dc6ac", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "88e67b41d29a47fd21cd2dcf1b9993998b0f04ab31c6a8b3031c8090be5b10b9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "2701f1ca26e6f0293add34496e5fef6fc3f5fdc4c5887a332842e5936029526e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "621de39b2c4af15a1da3c6a0449e656e0ef4af09449075cbb09411fa236a2e76", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_7985f82c832fd58fb104(type_8e6ef12561f5e14b& self) noexcept;

//@ target seastar::resource::hwloc::internal::topology_holder::~topology_holder() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:88653cea5400ced070e95b5f146dee6b3c370f7091ab4f1f747553a7dbf1fab8", "owner": {"column": 18, "file": "src/core/resource.cc", "line": 522, "offset": 18448}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "03fe584826715c9d5b686d9f1edcf39856b6dbd06552dedb5f90242e1396e4ab", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "63f140b7ed20034aec36cddc675992801e21ac565b900a781b239af5b15a5d78", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "112787a94ef77afe551b7e7e1868d176ec978ca63ddd841b2f27d590965dc6ac", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "88e67b41d29a47fd21cd2dcf1b9993998b0f04ab31c6a8b3031c8090be5b10b9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "2701f1ca26e6f0293add34496e5fef6fc3f5fdc4c5887a332842e5936029526e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "621de39b2c4af15a1da3c6a0449e656e0ef4af09449075cbb09411fa236a2e76", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._topology == &old(self._topology)
void contract_88653cea5400ced070e9(type_05e1d7a3773dcf04& self) noexcept;

//@ target seastar::cgroup::read_setting_V1V2_as(std::basic_string<char>, std::basic_string<char>)
//@ bind {"canonical_signature": "std::optional<type-parameter-0-0> (std::basic_string<char>, std::basic_string<char>)", "id": "clang:8b09d025ecddd617e873b5365e4bb8a3b44fab0c4485a68fd7f2f794f14718cb", "owner": {"column": 13, "file": "src/core/resource.cc", "line": 189, "offset": 5649}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "03fe584826715c9d5b686d9f1edcf39856b6dbd06552dedb5f90242e1396e4ab", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-dev": {"dependency_fingerprint": "63f140b7ed20034aec36cddc675992801e21ac565b900a781b239af5b15a5d78", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-release": {"dependency_fingerprint": "112787a94ef77afe551b7e7e1868d176ec978ca63ddd841b2f27d590965dc6ac", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-debug": {"dependency_fingerprint": "88e67b41d29a47fd21cd2dcf1b9993998b0f04ab31c6a8b3031c8090be5b10b9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-dev": {"dependency_fingerprint": "2701f1ca26e6f0293add34496e5fef6fc3f5fdc4c5887a332842e5936029526e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-release": {"dependency_fingerprint": "621de39b2c4af15a1da3c6a0449e656e0ef4af09449075cbb09411fa236a2e76", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/resource.cc", "line": 188, "offset": 5625}, "end": {"column": 21, "file": "src/core/resource.cc", "line": 188, "offset": 5635}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(cg1_path, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(cg1_path, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a70d0118800be5c9 contract_8b09d025ecddd617e873(type_71fc1fac5cd5e6f9 cg1_path, type_71fc1fac5cd5e6f9 cg2_fname);

//@ target seastar::cgroup::cpu_set()
//@ bind {"canonical_signature": "std::optional<std::set<unsigned int>> ()", "id": "clang:950e4f361ac0d8873de1bdaaabe36915dac8e9126a24fe5b3ca1bd817153f7be", "owner": {"column": 18, "file": "src/core/resource.cc", "line": 101, "offset": 2805}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "03fe584826715c9d5b686d9f1edcf39856b6dbd06552dedb5f90242e1396e4ab", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-dev": {"dependency_fingerprint": "63f140b7ed20034aec36cddc675992801e21ac565b900a781b239af5b15a5d78", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-release": {"dependency_fingerprint": "112787a94ef77afe551b7e7e1868d176ec978ca63ddd841b2f27d590965dc6ac", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-debug": {"dependency_fingerprint": "88e67b41d29a47fd21cd2dcf1b9993998b0f04ab31c6a8b3031c8090be5b10b9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-dev": {"dependency_fingerprint": "2701f1ca26e6f0293add34496e5fef6fc3f5fdc4c5887a332842e5936029526e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-release": {"dependency_fingerprint": "621de39b2c4af15a1da3c6a0449e656e0ef4af09449075cbb09411fa236a2e76", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_1a277530dae161f5 contract_950e4f361ac0d8873de1();

//@ target seastar::resource::distribute_objects::operator()()
//@ bind {"canonical_signature": "std::vector<hwloc_bitmap_s *> &()", "id": "clang:a239ec5af7dd3240816449bb0160cf60ad9160268b60e5df02cd1c182a3112ce", "owner": {"column": 34, "file": "src/core/resource.cc", "line": 383, "offset": 12186}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(self, result) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self) && cpu_resource_allocation_consistent(self, result)
//@ ensures result == self.cpu_sets
//@ throws false
//@ modifies self
type_f64f5853dcc11548 contract_a239ec5af7dd32408164(type_f0eeef83dac5bb5c& self);

//@ target seastar::resource::io_queue_topology::io_queue_topology()
//@ bind {"canonical_signature": "void ()", "id": "clang:a3c59da83e10b7cd60bf3dd6abf446da216074fdc002a70587623b69bf3da81a", "owner": {"column": 20, "file": "src/core/resource.cc", "line": 274, "offset": 8858}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_a3c59da83e10b7cd60bf(type_8e6ef12561f5e14b& self);

//@ target seastar::cgroup::locate_lowest_cgroup2(std::filesystem::path, std::basic_string<char>)
//@ bind {"canonical_signature": "std::optional<std::filesystem::path> (std::filesystem::path, std::basic_string<char>)", "id": "clang:af0e7a92c552131d146427c879a68d98ad300a5cc50875ea8648d56f1ecbbfd2", "owner": {"column": 27, "file": "src/core/resource.cc", "line": 166, "offset": 4920}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(lowest_subdir, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(lowest_subdir, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
//@ decreases lowest_subdir
type_660ab51413dec25a contract_af0e7a92c552131d1464(type_fbf3814759ad43c1 lowest_subdir, type_71fc1fac5cd5e6f9 filename);

//@ target seastar::resource::calculate_memory(const seastar::resource::configuration &, unsigned long, float)
//@ bind {"canonical_signature": "unsigned long (const seastar::resource::configuration &, unsigned long, float)", "id": "clang:b64ca57e18c71fb32767984178b39500d6beb97aec44bb2efd2ce47bbde7760a", "owner": {"column": 8, "file": "src/core/resource.cc", "line": 242, "offset": 7142}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(c, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(c, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_b64ca57e18c71fb32767(type_8ca48f04df931450 c, type_1ccd4ff48d738a8a available_memory, float panic_factor);

//@ target seastar::resource::hwloc_get_ancestor(hwloc_obj_type_t, hwloc_topology *, unsigned int)
//@ bind {"canonical_signature": "hwloc_obj *(hwloc_obj_type_t, hwloc_topology *, unsigned int)", "id": "clang:b708751caf986f923076d3b3b912562c4d2f2836d4dea623137a6a081925b367", "owner": {"column": 20, "file": "src/core/resource.cc", "line": 341, "offset": 10879}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(type, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(type, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
//@ decreases cur
type_693c6c82e3b52ce2 contract_b708751caf986f923076(type_3aae8d91b24edc05 type, type_0bfb1a438372d848 topology, unsigned int cpu_id);

//@ target seastar::resource::allocate_io_queues::(lambda at src/core/resource.cc:440:22)::operator()(unsigned int, unsigned int) const
//@ bind {"canonical_signature": "bool (unsigned int, unsigned int) const", "id": "clang:b9bf1b9edbb07a33efa8c381aaa0e389b41f152c30a34ac8eecc72baab6dbf91", "owner": {"column": 22, "file": "src/core/resource.cc", "line": 440, "offset": 15032}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_resource_layout_valid(self) -> bool
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(self, result) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self) && cpu_resource_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_b9bf1b9edbb07a33efa8(const type_7e2aad02a124677a& self, unsigned int candidate, unsigned int current);

//@ target seastar::resource::distribute_objects::distribute_objects(hwloc_topology *, unsigned long)
//@ bind {"canonical_signature": "void (hwloc_topology *, unsigned long)", "id": "clang:be678d7a53fb5718bf8e4416adae06b1d0a1b5515dc869b71bb04203df39ed47", "owner": {"column": 5, "file": "src/core/resource.cc", "line": 370, "offset": 11691}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_be678d7a53fb5718bf8e(type_f0eeef83dac5bb5c& self, type_0bfb1a438372d848 topology, type_1ccd4ff48d738a8a nobjs);

//@ target seastar::resource::allocate_without_topology(seastar::resource::configuration &)
//@ bind {"canonical_signature": "seastar::resource::resources (seastar::resource::configuration &)", "id": "clang:c520ed248b37de6ec38985fffb927c13fe14ee422a00a9cd2186ed7893025a36", "owner": {"column": 18, "file": "src/core/resource.cc", "line": 794, "offset": 27894}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(c, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(c, result)
//@ throws true
//@ modifies c
//@ ensures &result != nullptr
type_41d311a605520fc7 contract_c520ed248b37de6ec389(type_4d3cf46a62378665 c);

//@ target seastar::resource::numa_node_id_to_cpuset(hwloc_topology *)
//@ bind {"canonical_signature": "std::unordered_map<unsigned int, std::set<unsigned int>> (hwloc_topology *)", "id": "clang:d52c31dc0ddb9ab2c6ca464c6dba2ecdfe7483e7fab18942f208446f3214ae7f", "owner": {"column": 1, "file": "src/core/resource.cc", "line": 554, "offset": 19145}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(topo, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(topo, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
//@ decreases numa_node
type_5410c5e427b4bc54 contract_d52c31dc0ddb9ab2c6ca(type_0bfb1a438372d848 topo);

//@ target seastar::resource::kernel_memory_reservation()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:d7b4220c076f0362894a0e35f6376a0bdc36be4baaf5e88949a3b50c53a957ea", "owner": {"column": 1, "file": "src/core/resource.cc", "line": 234, "offset": 6966}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_d7b4220c076f0362894a();

//@ target seastar::resource::io_queue_topology::io_queue_topology(seastar::resource::io_queue_topology &&)
//@ bind {"canonical_signature": "void (seastar::resource::io_queue_topology &&)", "id": "clang:d7d2f67665e12a2a6d5fc3e52511688aa8aa020b23216b2771950c169cbf1da8", "owner": {"column": 20, "file": "src/core/resource.cc", "line": 280, "offset": 8947}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_cpu_resource_layout_valid(o) -> bool
//@ antt hwloc_ffi_219() -> bool
//@ requires source_cpu_resource_layout_valid(o)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws true
//@ modifies self
//@ modifies o
//@ ensures self == old(o)
void contract_d7d2f67665e12a2a6d5f(type_8e6ef12561f5e14b& self, type_7f3157562e3b3a5f o);

//@ target seastar::cgroup::cgroup2_path_my_pid()
//@ bind {"canonical_signature": "std::optional<std::filesystem::path> ()", "id": "clang:e0bf5b2060097942565155ee29264afa117565ee48f2af5e4af22d28b1030195", "owner": {"column": 27, "file": "src/core/resource.cc", "line": 139, "offset": 3918}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_660ab51413dec25a contract_e0bf5b20600979425651();

//@ target seastar::resource::allocate_io_queues(const std::vector<seastar::resource::cpu> &, const std::unordered_map<unsigned int, hwloc_obj *> &, unsigned int, unsigned int &)
//@ bind {"canonical_signature": "seastar::resource::io_queue_topology (const std::vector<seastar::resource::cpu> &, const std::unordered_map<unsigned int, hwloc_obj *> &, unsigned int, unsigned int &)", "id": "clang:e445d6da490f9da79494cfa6cad4bfb72de6a338101ff315654b53a3f9673649", "owner": {"column": 1, "file": "src/core/resource.cc", "line": 389, "offset": 12261}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(cpus, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(cpus, result)
//@ throws true
//@ modifies last_node_idx
//@ ensures &result != nullptr
type_4a1ddeb6c71e860b contract_e445d6da490f9da79494(type_61825a4f89bf9863 cpus, type_fcc1a547cb7e1342 cpu_to_node, unsigned int num_io_groups, type_e32f21f7a9879140 last_node_idx);

//@ target seastar::cgroup::read_setting_as(std::basic_string<char>)
//@ bind {"canonical_signature": "std::optional<type-parameter-0-0> (std::basic_string<char>)", "id": "clang:e5e7ba582ec96ac0cd2110fb7dd874e9c250d04adc2376a6b17c97e681232d98", "owner": {"column": 13, "file": "src/core/resource.cc", "line": 121, "offset": 3420}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "03fe584826715c9d5b686d9f1edcf39856b6dbd06552dedb5f90242e1396e4ab", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-dev": {"dependency_fingerprint": "63f140b7ed20034aec36cddc675992801e21ac565b900a781b239af5b15a5d78", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-release": {"dependency_fingerprint": "112787a94ef77afe551b7e7e1868d176ec978ca63ddd841b2f27d590965dc6ac", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-debug": {"dependency_fingerprint": "88e67b41d29a47fd21cd2dcf1b9993998b0f04ab31c6a8b3031c8090be5b10b9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-dev": {"dependency_fingerprint": "2701f1ca26e6f0293add34496e5fef6fc3f5fdc4c5887a332842e5936029526e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-release": {"dependency_fingerprint": "621de39b2c4af15a1da3c6a0449e656e0ef4af09449075cbb09411fa236a2e76", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/resource.cc", "line": 120, "offset": 3396}, "end": {"column": 21, "file": "src/core/resource.cc", "line": 120, "offset": 3406}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(path, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(path, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a70d0118800be5c9 contract_e5e7ba582ec96ac0cd21(type_71fc1fac5cd5e6f9 path);

//@ target seastar::resource::allocate(seastar::resource::configuration &)
//@ bind {"canonical_signature": "seastar::resource::resources (seastar::resource::configuration &)", "id": "clang:e901d064f6f6012afb8e3e99d4ebaf15baad31e86c279c0d2fcb0f185695f1cd", "owner": {"column": 11, "file": "src/core/resource.cc", "line": 574, "offset": 19928}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(c, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(c, result)
//@ throws true
//@ modifies c
//@ ensures &result != nullptr
type_41d311a605520fc7 contract_e901d064f6f6012afb8e(type_4d3cf46a62378665 c);

//@ target seastar::resource::hwloc::internal::topology_holder::init_and_load()
//@ bind {"canonical_signature": "void ()", "id": "clang:f23e09e2061d971bb45d8b6def0778ef7be75ae050ec98cf6570a67375e21f9b", "owner": {"column": 23, "file": "src/core/resource.cc", "line": 535, "offset": 18732}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1da6ca94e8171a04c372ad48005a073ed4ecdc98384df89687cfbfd5a3217c85", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-dev": {"dependency_fingerprint": "249f956f229c6b486b747189474010fc63dde51234ca4708bf121bab31d4ec6c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++23-release": {"dependency_fingerprint": "59bd8ec223fd756dc691dd08f9724d9e685174e47eb43a8b8e2c24f0c94b6135", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-debug": {"dependency_fingerprint": "485fcd34c897f9881f7139022d75ca9d70995f66daa9323cba4d231de1b233d4", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-dev": {"dependency_fingerprint": "d5eb1a22cd88f96b5b2ead28e78823f81b9eae742613832edb725ef4fe32cae1", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}, "c++26-release": {"dependency_fingerprint": "784e409819a02ef5b01c478a400bc5824fe5940c76d0099cc695fbf85b9e2985", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c3f5bb385e1ac9564980a418309475a82f8927ce5a09529dfbfc428afa6fe6e7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._topology == &old(self._topology)
void contract_f23e09e2061d971bb45d(type_05e1d7a3773dcf04& self);

//@ target seastar::resource::allocate_io_queues::(lambda at src/core/resource.cc:390:26)::operator()(unsigned int) const
//@ bind {"canonical_signature": "int (unsigned int) const", "id": "clang:f5e08e6130c195356852f67fe384ce5134c78e5b0c96ca23180152fc1d701305", "owner": {"column": 26, "file": "src/core/resource.cc", "line": 390, "offset": 12448}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_resource_layout_valid(self) -> bool
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(self, result) -> bool
//@ requires cpu_resource_layout_valid(self)
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_layout_valid(self) && cpu_resource_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
int contract_f5e08e6130c195356852(const type_bea84986cbf65010& self, unsigned int shard);

//@ target seastar::cgroup::memory_limit()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:f77a9bb5a41851cc53313a09f491cdffe0e2fdfd53e3c6eb2885598d6b561317", "owner": {"column": 8, "file": "src/core/resource.cc", "line": 113, "offset": 3166}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "03fe584826715c9d5b686d9f1edcf39856b6dbd06552dedb5f90242e1396e4ab", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-dev": {"dependency_fingerprint": "63f140b7ed20034aec36cddc675992801e21ac565b900a781b239af5b15a5d78", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++23-release": {"dependency_fingerprint": "112787a94ef77afe551b7e7e1868d176ec978ca63ddd841b2f27d590965dc6ac", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-debug": {"dependency_fingerprint": "88e67b41d29a47fd21cd2dcf1b9993998b0f04ab31c6a8b3031c8090be5b10b9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-dev": {"dependency_fingerprint": "2701f1ca26e6f0293add34496e5fef6fc3f5fdc4c5887a332842e5936029526e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}, "c++26-release": {"dependency_fingerprint": "621de39b2c4af15a1da3c6a0449e656e0ef4af09449075cbb09411fa236a2e76", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "2388665d0ecad9c8bdab58997d04d72171aabfbb347657a620a86794a139dc61"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_f77a9bb5a41851cc5331();

//@ target seastar::resource::break_cpus_into_groups(hwloc_topology *, const std::vector<unsigned int> &, hwloc_obj_type_t)
//@ bind {"canonical_signature": "std::unordered_map<hwloc_obj *, std::vector<unsigned int>> (hwloc_topology *, const std::vector<unsigned int> &, hwloc_obj_type_t)", "id": "clang:ff8fc77292df6727ba93ab847e0c620ecf4d7d08d6d84fffed8b4b6b2b6f5664", "owner": {"column": 63, "file": "src/core/resource.cc", "line": 354, "offset": 11237}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(topology, result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(topology, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_cb8c876fef3ad2a2 contract_ff8fc77292df6727ba93(type_0bfb1a438372d848 topology, type_42d53b033348d17d cpus, type_3aae8d91b24edc05 type);

//@ target seastar::resource::get_machine_memory_from_sysconf()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:ffa7bfacd423373f88ea0bd75ca5f39bf77484a8a1cd1e8e8509a992b3f14e8f", "owner": {"column": 22, "file": "src/core/resource.cc", "line": 228, "offset": 6841}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0b552557e37e7e3c722b4d0e46d77efc5595808d64fd6b2d4c245350255a2261", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-dev": {"dependency_fingerprint": "ec860a036068510119f70dd023bbfcfe6d2b0b42ffcaefba603c62eba0cf991d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++23-release": {"dependency_fingerprint": "2d2b7ca3212084295f4e074bc1da7ef1c13808c31e3680baf18d8f1433d6b76c", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-debug": {"dependency_fingerprint": "aefe1f347ba832e09eea6d1ab39041f3e0662e8640dd5ee531f8863693f0c199", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-dev": {"dependency_fingerprint": "05f89e83a8ffd61e688bc1b19a99dc85fd2d363a43aa9f54b54c1e138d4d637a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}, "c++26-release": {"dependency_fingerprint": "b9a4548777b6deb11308149d4dcc8d264098a1bb57a436f411be1ce5529ffc1a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "08cc1950eb1f6f2a3015dda054803008f7cfd225a711449964670a38fd93212d"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt hwloc_ffi_219() -> bool
//@ antt cpu_resource_allocation_consistent(result) -> bool
//@ requires hwloc_ffi_219()
//@ ensures cpu_resource_allocation_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
unsigned long contract_ffa7bfacd423373f88ea();
}
