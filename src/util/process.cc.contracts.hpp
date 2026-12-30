// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: pid_t
struct type_0ec70da439cabded;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: output_stream<char>
struct type_203259f2566547e0;
// symbolic C++ type: const std::filesystem::path &
struct type_22a6ccb915dbb614;
// symbolic C++ type: spawn_parameters
struct type_22f864b9fdd0a4a4;
// symbolic C++ type: future<process::wait_status>
struct type_23f23e41a1976e68;
// symbolic C++ type: input_stream<char>
struct type_3088ab25720b884d;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: future<process>
struct type_445f7c0e85080ca2;
// symbolic C++ type: pollable_fd
struct type_5b6e4ed3726d3192;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: seastar::::pipe_data_sink_impl::do_put(temporary_buffer<char>)::(lambda at src/util/process.cc:75:13)
struct type_68974460c9eba5ca;
// symbolic C++ type: __detail::__unique_ptr_t<seastar::(anonymous namespace)::pipe_data_sink_impl>
struct type_737295d9438cb1ca;
// symbolic C++ type: seastar::::pipe_data_source_impl::buffer_allocator
struct type_76518164d28bd614;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: temporary_buffer<char> &&
struct type_7e2f108a392dad42;
// symbolic C++ type: seastar::::pipe_data_source_impl
struct type_91fa00ec0009022d;
// symbolic C++ type: file_desc &&
struct type_949927527edc7373;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::::pipe_data_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at src/util/process.cc:87:51)
struct type_ad715ad810a25000;
// symbolic C++ type: seastar::::pipe_data_sink_impl
struct type_ad81d8f13b3804fb;
// symbolic C++ type: seastar::process
struct type_bc055ffeb7c1f4ef;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: seastar::process::wait()::(lambda at src/util/process.cc:121:40)
struct type_cc68d0aab092ab39;
// symbolic C++ type: wait_status
struct type_df3d4ec5c186d3ec;
// symbolic C++ type: create_tag
struct type_e71dcc44d65d9489;
// symbolic C++ type: seastar::process::spawn(const std::filesystem::path &, spawn_parameters)::(lambda at src/util/process.cc:143:13)
struct type_ebdf27894ec67c26;
// symbolic C++ type: file_desc
struct type_f0398f5cedf1cbdc;
// symbolic C++ type: __detail::__unique_ptr_t<seastar::(anonymous namespace)::pipe_data_source_impl>
struct type_fc4295a43cf456d1;
// symbolic C++ type: future<seastar::process>
struct type_fcfb25edcedb8f6e;

//@ type {"cpp": "(lambda at src/util/process.cc:143:13)", "id": "4bb809fdbeba3c4780bbb02661d29e70858b606dd07f7c5c219aa7b420c0e3e3", "location": {"column": 13, "file": "src/util/process.cc", "line": 143, "offset": 4789}}
struct record_4bb809fdbeba3c4780bb;

//@ type {"cpp": "(lambda at src/util/process.cc:121:40)", "id": "b9885feef652520efe0229cdf90429b985a1533fcbdbb3696be6e3738dedc71e", "location": {"column": 40, "file": "src/util/process.cc", "line": 121, "offset": 4114}}
struct record_b9885feef652520efe02;

//@ type {"cpp": "(lambda at src/util/process.cc:87:51)", "id": "861194dd3d5f4eef72b91c948fd96dc5b389d5106d0f60c743fb69c00acada3e", "location": {"column": 51, "file": "src/util/process.cc", "line": 87, "offset": 3102}}
struct record_861194dd3d5f4eef72b9;

//@ type {"cpp": "(lambda at src/util/process.cc:75:13)", "id": "f969455dbdaac94ef564896c2535ced3dbb65380fb768b05fef3e6a47b357aab", "location": {"column": 13, "file": "src/util/process.cc", "line": 75, "offset": 2660}}
struct record_f969455dbdaac94ef564;

//@ type {"cpp": "seastar::(anonymous namespace)::pipe_data_sink_impl", "id": "0529ff5ed7335c3c03b747f8269abdee63badb2cfd365a8b5c27859000dece54", "location": {"column": 7, "file": "src/util/process.cc", "line": 58, "offset": 1931}}
struct record_0529ff5ed7335c3c03b7;

//@ type {"cpp": "seastar::(anonymous namespace)::pipe_data_source_impl::buffer_allocator", "id": "f334b3baf14511858a9b6720591ae5dacaeb0ec311c2750388d065cb31021da2", "location": {"column": 12, "file": "src/util/process.cc", "line": 36, "offset": 1243}}
struct record_f334b3baf14511858a9b;

//@ type {"cpp": "seastar::(anonymous namespace)::pipe_data_source_impl", "id": "02c384cf722739c98fefb555778590ba0c5a3d4230188cabdae8531fd8c3da7b", "location": {"column": 7, "file": "src/util/process.cc", "line": 34, "offset": 1123}}
struct record_02c384cf722739c98fef;

//@ target seastar::(anonymous)::pipe_data_source_impl::buffer_allocator::allocate_buffer()
//@ bind {"canonical_signature": "seastar::temporary_buffer<char> ()", "id": "clang:0aab28c1c4832fef509037132cd55f6a6284ecc4df13ceec72de80a82788ae69", "owner": {"column": 32, "file": "src/util/process.cc", "line": 37, "offset": 1329}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt pipe_read_buffer_allocated(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures pipe_read_buffer_allocated(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_5d82556cecb7d450 contract_0aab28c1c4832fef5090(type_76518164d28bd614& self);

//@ target seastar::process::spawn(const std::filesystem::path &, seastar::spawn_parameters)
//@ bind {"canonical_signature": "seastar::future<seastar::process> (const std::filesystem::path &, seastar::spawn_parameters)", "id": "clang:0ce14b2ba0088654862b64695d95a6ea4b7b3cfd08e387889d4fac66a2189b29", "owner": {"column": 26, "file": "src/util/process.cc", "line": 139, "offset": 4527}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt child_process_spawned_future(pathname, result) -> bool
//@ requires os_process_syscall_219()
//@ ensures child_process_spawned_future(pathname, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_445f7c0e85080ca2 contract_0ce14b2ba0088654862b(type_22a6ccb915dbb614 pathname, type_22f864b9fdd0a4a4 params);

//@ target seastar::process::spawn(const std::filesystem::path &)
//@ bind {"canonical_signature": "seastar::future<seastar::process> (const std::filesystem::path &)", "id": "clang:0f05b9a40a6ae7bc70f7cbfa582ea77e8541ae0b852234722a2bdaf85e0591a6", "owner": {"column": 26, "file": "src/util/process.cc", "line": 148, "offset": 5043}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt child_process_spawned_future(pathname, result) -> bool
//@ requires os_process_syscall_219()
//@ ensures child_process_spawned_future(pathname, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_445f7c0e85080ca2 contract_0f05b9a40a6ae7bc70f7(type_22a6ccb915dbb614 pathname);

//@ target seastar::(anonymous)::pipe_data_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:140ca1f95279b93b49d3b4fc953efcf58e7f5f3d7b1f49bdb83b254c653129a4", "owner": {"column": 36, "file": "src/util/process.cc", "line": 49, "offset": 1767}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt pipe_chunk_or_eof_future(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures pipe_chunk_or_eof_future(self, result)
//@ throws true
//@ modifies self._fd
//@ modifies self._ba
//@ ensures &result != nullptr && &self._fd != nullptr
type_c768435079fda568 contract_140ca1f95279b93b49d3(type_91fa00ec0009022d& self);

//@ target seastar::process::process(seastar::process::create_tag, int, seastar::file_desc &&, seastar::file_desc &&, seastar::file_desc &&)
//@ bind {"canonical_signature": "void (seastar::process::create_tag, int, seastar::file_desc &&, seastar::file_desc &&, seastar::file_desc &&)", "id": "clang:22abcf93cc167338a6c0a129dd70fa56884f87a12e40362b0703765095e96b77", "owner": {"column": 10, "file": "src/util/process.cc", "line": 114, "offset": 3833}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt child_process_handle_initialized(self) -> bool
//@ requires os_process_syscall_219()
//@ ensures child_process_handle_initialized(self)
//@ ensures self._pid == pid
//@ throws true
//@ modifies self
//@ modifies cin
//@ modifies cout
//@ modifies cerr
void contract_22abcf93cc167338a6c0(type_bc055ffeb7c1f4ef& self, type_e71dcc44d65d9489 arg0, type_0ec70da439cabded pid, type_949927527edc7373 cin, type_949927527edc7373 cout, type_949927527edc7373 cerr);

//@ target seastar::(anonymous)::pipe_data_sink_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:292007b1478eb3f9da47e3573852e34ff346d5ce8944ab4018569df402ae5366", "owner": {"column": 14, "file": "src/util/process.cc", "line": 104, "offset": 3650}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt pipe_fd_closed_future(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures pipe_fd_closed_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._fd != nullptr
type_985ccee9f848aaa0 contract_292007b1478eb3f9da47(type_ad81d8f13b3804fb& self);

//@ target seastar::process::terminate()
//@ bind {"canonical_signature": "void ()", "id": "clang:5040c8038079d8a2b786fac442664cc1b0a0a91a78f8ac60e590903a6976f4dd", "owner": {"column": 15, "file": "src/util/process.cc", "line": 131, "offset": 4391}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt sigterm_sent_to_child(self) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures sigterm_sent_to_child(self)
//@ throws true
//@ modifies self
//@ ensures &self._pid == &old(self._pid)
void contract_5040c8038079d8a2b786(type_bc055ffeb7c1f4ef& self);

//@ target seastar::(anonymous)::pipe_data_source_impl::pipe_data_source_impl(seastar::pollable_fd)
//@ bind {"canonical_signature": "void (seastar::pollable_fd)", "id": "clang:5388a2597a8064853a0eb7a8c630cac24af97276c51e9e8524abef6a41f8fb62", "owner": {"column": 14, "file": "src/util/process.cc", "line": 44, "offset": 1530}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt pipe_source_initialized(self) -> bool
//@ requires os_process_syscall_219()
//@ ensures pipe_source_initialized(self)
//@ throws true
//@ modifies self
//@ ensures self == fd
void contract_5388a2597a8064853a0e(type_91fa00ec0009022d& self, type_5b6e4ed3726d3192 fd);

//@ target seastar::(anonymous)::pipe_data_sink_impl::do_put::(lambda at src/util/process.cc:75:13)::operator()(unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long)", "id": "clang:6ca04f19ad2d29860cd56c4e287e9dc2b34a15a313b91a7aef2221940b826e4f", "owner": {"column": 13, "file": "src/util/process.cc", "line": 75, "offset": 2660}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt process_async_continuation_scheduled(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures process_async_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_359703216daf0222 contract_6ca04f19ad2d29860cd5(type_68974460c9eba5ca& self, type_1ccd4ff48d738a8a written);

//@ target seastar::process::spawn::(lambda at src/util/process.cc:143:13)::operator()(int, seastar::file_desc, seastar::file_desc, seastar::file_desc) const
//@ bind {"canonical_signature": "seastar::future<seastar::process> (int, seastar::file_desc, seastar::file_desc, seastar::file_desc) const", "id": "clang:6fae91f5e2ebce9dc9ccec44d22de8badb4a51bd664926ac0181f7ad2b52a0f8", "owner": {"column": 13, "file": "src/util/process.cc", "line": 143, "offset": 4789}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt process_async_continuation_scheduled(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures process_async_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_fcfb25edcedb8f6e contract_6fae91f5e2ebce9dc9cc(const type_ebdf27894ec67c26& self, type_0ec70da439cabded pid, type_f0398f5cedf1cbdc stdin_pipe, type_f0398f5cedf1cbdc stdout_pipe, type_f0398f5cedf1cbdc stderr_pipe);

//@ target seastar::(anonymous)::pipe_data_source_impl::from_fd(seastar::file_desc &&)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::(anonymous namespace)::pipe_data_source_impl> (seastar::file_desc &&)", "id": "clang:77c7f74fec689b822d14a42a78689f1d8357d9f9ea67dfd9859447f5b0728701", "owner": {"column": 17, "file": "src/util/process.cc", "line": 46, "offset": 1616}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt pipe_impl_created_from_fd(fd, result) -> bool
//@ requires os_process_syscall_219()
//@ ensures pipe_impl_created_from_fd(fd, result)
//@ throws true
//@ modifies fd
//@ ensures &result != nullptr
type_fc4295a43cf456d1 contract_77c7f74fec689b822d14(type_949927527edc7373 fd);

//@ target seastar::process::wait::(lambda at src/util/process.cc:121:40)::operator()(int) const
//@ bind {"canonical_signature": "std::variant<seastar::process::wait_exited, seastar::process::wait_signaled> (int) const", "id": "clang:8cd3d16e2ff6089e01059571f7a588db6f2ad1b8e609c0ed3cb05bb2cf794a9f", "owner": {"column": 40, "file": "src/util/process.cc", "line": 121, "offset": 4114}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt process_async_continuation_scheduled(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures process_async_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_df3d4ec5c186d3ec contract_8cd3d16e2ff6089e0105(const type_cc68d0aab092ab39& self, int wstatus);

//@ target seastar::process::cout()
//@ bind {"canonical_signature": "seastar::input_stream<char> ()", "id": "clang:a75e020d7b5d8770b0458c5b7c0531111962481dda97f68b372f68f365241822", "owner": {"column": 29, "file": "src/util/process.cc", "line": 156, "offset": 5308}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt child_stdout_stream_created(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures child_stdout_stream_created(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._stdout != nullptr
type_3088ab25720b884d contract_a75e020d7b5d8770b045(type_bc055ffeb7c1f4ef& self);

//@ target seastar::(anonymous)::pipe_data_sink_impl::buffer_size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:aeb1caa2cc52ca6749dae3f0f0faaf6b31dd2c4d4afcbafd6f17edec35942f31", "owner": {"column": 12, "file": "src/util/process.cc", "line": 108, "offset": 3743}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._buffer_size
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_aeb1caa2cc52ca6749da(const type_ad81d8f13b3804fb& self) noexcept;

//@ target seastar::(anonymous)::pipe_data_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b2615eecf32643b93cf6d48a05f956fa7ba61a698d3ff22c55fd172fee591c40", "owner": {"column": 14, "file": "src/util/process.cc", "line": 52, "offset": 1839}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt pipe_fd_closed_future(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures pipe_fd_closed_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._fd != nullptr
type_985ccee9f848aaa0 contract_b2615eecf32643b93cf6(type_91fa00ec0009022d& self);

//@ target seastar::process::cin()
//@ bind {"canonical_signature": "seastar::output_stream<char> ()", "id": "clang:c65b190673db35f107d00544590b984e8e0142216dfcd008e3f786cb6f6fe377", "owner": {"column": 30, "file": "src/util/process.cc", "line": 152, "offset": 5177}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt child_stdin_stream_created(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures child_stdin_stream_created(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._stdin != nullptr
type_203259f2566547e0 contract_c65b190673db35f107d0(type_bc055ffeb7c1f4ef& self);

//@ target seastar::process::kill()
//@ bind {"canonical_signature": "void ()", "id": "clang:c9e85ac6ab30892b61b0d26632af5ce05830b2fa65c368365377eebc4cd27130", "owner": {"column": 15, "file": "src/util/process.cc", "line": 135, "offset": 4456}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt sigkill_sent_to_child(self) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures sigkill_sent_to_child(self)
//@ throws true
//@ modifies self
//@ ensures &self._pid == &old(self._pid)
void contract_c9e85ac6ab30892b61b0(type_bc055ffeb7c1f4ef& self);

//@ target seastar::(anonymous)::pipe_data_sink_impl::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:cdc6066f4674d471d346055ac2f2b325b8816b07bfc39ed79cd59fe4f5d074c0", "owner": {"column": 14, "file": "src/util/process.cc", "line": 86, "offset": 2997}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt pipe_buffers_written_future(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures pipe_buffers_written_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_cdc6066f4674d471d346(type_ad81d8f13b3804fb& self, type_7733aff5b35b3512 bufs);

//@ target seastar::process::cerr()
//@ bind {"canonical_signature": "seastar::input_stream<char> ()", "id": "clang:d115c1f22b2750d5dc0c15ecab93710161db6719c681285471d544d25929e15b", "owner": {"column": 29, "file": "src/util/process.cc", "line": 160, "offset": 5444}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt child_stderr_stream_created(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures child_stderr_stream_created(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._stderr != nullptr
type_3088ab25720b884d contract_d115c1f22b2750d5dc0c(type_bc055ffeb7c1f4ef& self);

//@ target seastar::process::wait()
//@ bind {"canonical_signature": "seastar::future<std::variant<seastar::process::wait_exited, seastar::process::wait_signaled>> ()", "id": "clang:d5f1ecd5d63d7498b36eed002cf14f287dc5fc0352270e38926889b898f17fd1", "owner": {"column": 39, "file": "src/util/process.cc", "line": 120, "offset": 4066}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f311bb6c8a71ba2413050f976da731ef1b3e8574c4cb5b34ff5f872414e25b5f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-dev": {"dependency_fingerprint": "88bcb991b18449bd77bfca632b786c695eb9f783e60add44baf9c9b3312201d4", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++23-release": {"dependency_fingerprint": "4085f50b24be40517a349acaaf0be4677162c82a8ea81f6b92699b6d18d84ad1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-debug": {"dependency_fingerprint": "d58fb237c3c36ab4574227201cc147b9c5b46e2da62109f50488461fa8950e91", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-dev": {"dependency_fingerprint": "f495b96d0bef5a5cf4219a1bc8efca2c665aa3710c2d0f3e4c10abe0cf843492", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}, "c++26-release": {"dependency_fingerprint": "3e4783ff7b1ecfee3e7883e490771367edfa64c3c5988fac1e893ed4b8bc3385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f84cc91f3ace9ae8b7bc4dfc9f5966d9f8e2eb6a36fc68e2327976c62ff03b44"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt child_exit_status_future(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures child_exit_status_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._pid != nullptr
type_23f23e41a1976e68 contract_d5f1ecd5d63d7498b36e(type_bc055ffeb7c1f4ef& self);

//@ target seastar::(anonymous)::pipe_data_sink_impl::do_put(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::temporary_buffer<char>)", "id": "clang:dc95d77e7a66f5a76bdaf351d120b57a17472681ffb1b9cfbf92aff71df10c4d", "owner": {"column": 14, "file": "src/util/process.cc", "line": 71, "offset": 2396}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt pipe_buffer_written_future(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures pipe_buffer_written_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._fd != nullptr
type_985ccee9f848aaa0 contract_dc95d77e7a66f5a76bda(type_ad81d8f13b3804fb& self, type_5d82556cecb7d450 buf);

//@ target seastar::(anonymous)::pipe_data_sink_impl::pipe_data_sink_impl(seastar::file_desc &&)
//@ bind {"canonical_signature": "void (seastar::file_desc &&)", "id": "clang:def557def68be19eaaa0e8619a38f72affb73adbefbd5633543e5a5ed65be087", "owner": {"column": 14, "file": "src/util/process.cc", "line": 63, "offset": 2079}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt pipe_sink_initialized(self) -> bool
//@ requires os_process_syscall_219()
//@ ensures pipe_sink_initialized(self)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures self == old(fd)
void contract_def557def68be19eaaa0(type_ad81d8f13b3804fb& self, type_949927527edc7373 fd);

//@ target seastar::(anonymous)::pipe_data_sink_impl::from_fd(seastar::file_desc &&)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::(anonymous namespace)::pipe_data_sink_impl> (seastar::file_desc &&)", "id": "clang:f00b940d04ae8fc890ce7a064dfb351fb511e68111163909dd1f872a3942a2e3", "owner": {"column": 17, "file": "src/util/process.cc", "line": 67, "offset": 2273}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219() -> bool
//@ antt pipe_impl_created_from_fd(fd, result) -> bool
//@ requires os_process_syscall_219()
//@ ensures pipe_impl_created_from_fd(fd, result)
//@ throws true
//@ modifies fd
//@ ensures &result != nullptr
type_737295d9438cb1ca contract_f00b940d04ae8fc890ce(type_949927527edc7373 fd);

//@ target seastar::(anonymous)::pipe_data_sink_impl::put::(lambda at src/util/process.cc:87:51)::operator()(seastar::temporary_buffer<char> &&) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::temporary_buffer<char> &&) const", "id": "clang:fbaa914a1d0ae1223748116b92a072d2b90ba096910928b2b737eb33f50b1471", "owner": {"column": 51, "file": "src/util/process.cc", "line": 87, "offset": 3102}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "4686d84b5acea00b21bd3ac86a0915815b9cee43759e9cbadcf80c76d6609ccb", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-dev": {"dependency_fingerprint": "e6e38008369e381b266a8c63c5d97131643b99d13c47905ac57a1c5b74b08f63", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++23-release": {"dependency_fingerprint": "cff0f8a7d8a3a388025a8bd0278f5665a67589787050f98480939d1ec4e39758", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-debug": {"dependency_fingerprint": "1c920557052effb4e379330de04752b04b9013fc2f7802678f38a84a07be9afe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-dev": {"dependency_fingerprint": "cb8fae36df84b9fc7b5eaa52f04723473860227b2dd40e684f99f86e3bc1a592", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}, "c++26-release": {"dependency_fingerprint": "482f19978f794a0737a30ddcdb408dd1350c808409e98c11cc8cf785ca75c6dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6f52b9bbb24d6637f07e8d2b72d1f5bcb8b83f18ee3d33aa7a4267db03c40d49"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_process_syscall_219(self) -> bool
//@ antt process_async_continuation_scheduled(self, result) -> bool
//@ requires os_process_syscall_219(self)
//@ ensures process_async_continuation_scheduled(self, result)
//@ throws true
//@ modifies buf
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_fbaa914a1d0ae1223748(const type_ad715ad810a25000& self, type_7e2f108a392dad42 buf);
}
