// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::exception_ptr &&
struct type_016c9a098ab4a75d;
// symbolic C++ type: nested_exception &&
struct type_09fa4cb26db6db42;
// symbolic C++ type: promise_base &
struct type_32424ca359f4dd9a;
// symbolic C++ type: future_state_base &&
struct type_3476de36117c63f9;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::::thread_wake_task
struct type_4140368358ff8e95;
// symbolic C++ type: task &
struct type_427211365a34bddb;
// symbolic C++ type: promise_base &&
struct type_481697073c25c2ae;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: noncopyable_function<void ()>
struct type_835175d8e5ed1dc0;
// symbolic C++ type: future_state_base &
struct type_8ceb850164f244e0;
// symbolic C++ type: seastar::internal::promise_base
struct type_b2f2514559d5e8cd;
// symbolic C++ type: seastar::internal::future_base
struct type_be153b7bc5aa5618;
// symbolic C++ type: const nested_exception &
struct type_bf4948c9c3d30455;
// symbolic C++ type: const future_state_base &
struct type_d0e08af658407854;
// symbolic C++ type: seastar::future_state_base
struct type_d54c9d4c4b9106c8;
// symbolic C++ type: const std::exception_ptr &
struct type_d685256372b2927f;
// symbolic C++ type: future_state_base::any &&
struct type_daf513646e03455c;
// symbolic C++ type: thread_context *
struct type_dc967756aca86c02;
// symbolic C++ type: nested_exception_marker
struct type_eb2a7c80acacc66f;
// symbolic C++ type: current_exception_future_marker
struct type_ec09e9f9bacfc117;
// symbolic C++ type: seastar::nested_exception
struct type_f278c8c838ba8d72;
// symbolic C++ type: seastar::broken_promise
struct type_fec7b7ce31af0115;

//@ type {"cpp": "seastar::(anonymous namespace)::thread_wake_task", "id": "0e85f89fcd97689d227c09138c2b4dcd6988bc01480bc56cb99788daab2cdc3f", "location": {"column": 7, "file": "src/core/future.cc", "line": 222, "offset": 7495}}
struct record_0e85f89fcd97689d227c;

//@ target seastar::nested_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:051609199ec7393cb540745fd2256a57e46d6609fc021467bd3b1c11c5ac4901", "owner": {"column": 31, "file": "src/core/future.cc", "line": 161, "offset": 5320}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result != nullptr
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_051609199ec7393cb540(const type_f278c8c838ba8d72& self) noexcept;
//@ target seastar::future_state_base::ignore() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:06bc30a776f9a63557510258dc7bdb9e64f317001aa7195f2146bbe27b1919c6", "owner": {"column": 25, "file": "src/core/future.cc", "line": 139, "offset": 4630}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt state_available(self) -> bool
//@ antt state_result_unavailable_or_invalid(self) -> bool
//@ requires state_available(self)
//@ ensures state_result_unavailable_or_invalid(self)
//@ throws false
//@ modifies self._u
//@ ensures &self._u == &old(self._u)
void contract_06bc30a776f9a6355751(type_d54c9d4c4b9106c8& self) noexcept;

//@ target seastar::broken_promise::broken_promise()
//@ bind {"canonical_signature": "void ()", "id": "clang:1c3e1ed829beab6d28d9c98eb72e8c40f118b635d04734a94e2dc54d1220185f", "owner": {"column": 17, "file": "src/core/future.cc", "line": 134, "offset": 4418}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt broken_promise_message_initialized(self) -> bool
//@ requires true
//@ ensures broken_promise_message_initialized(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_1c3e1ed829beab6d28d9(type_fec7b7ce31af0115& self);

//@ target seastar::(anonymous)::thread_wake_task::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:1d7e3e63c27aaf7a28104082cdc795d7cf8de72ccb3503463d483444fcd850d4", "owner": {"column": 19, "file": "src/core/future.cc", "line": 232, "offset": 7940}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "746f27fdd8a6d8dddfc523c3ef563ae1f9118f3e1a1e86f9718b9942969af174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-dev": {"dependency_fingerprint": "41a6a1c96df3edc7f7b827cf23be16816b26091c1093e5987918baf292b7c966", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-release": {"dependency_fingerprint": "b0544beeb5c98407c566de8196aad2b9b373da27b59da44ed606ce8938075497", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-debug": {"dependency_fingerprint": "3342abdac495f99dc677b26a1e195eaeb581d34eb45dce4b67b35f848ac09336", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-dev": {"dependency_fingerprint": "706b584358715ff1f95316e59907107772751cdf0bc89d1aadeb4892aa700bd2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-release": {"dependency_fingerprint": "68a6f8c4d2503913730711d76febd7427f474da12b19a9ab32ca3c9ff82efb42", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt valid_thread_context(self) -> bool
//@ antt returns_thread_waiting_task(self, result) -> bool
//@ requires valid_thread_context(self)
//@ ensures returns_thread_waiting_task(self, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr && &self._thread != nullptr
type_554dd0f36047a30b contract_1d7e3e63c27aaf7a2810(type_4140368358ff8e95& self) noexcept;

//@ target seastar::internal::set_to_broken_promise(seastar::future_state_base &) noexcept
//@ bind {"canonical_signature": "void (seastar::future_state_base &) noexcept", "id": "clang:26acbc968a53fb624d26720a76a3ef6a24ad1b74c3a9cd81020272be7b2397fa", "owner": {"column": 13, "file": "src/core/future.cc", "line": 70, "offset": 2660}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "746f27fdd8a6d8dddfc523c3ef563ae1f9118f3e1a1e86f9718b9942969af174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-dev": {"dependency_fingerprint": "41a6a1c96df3edc7f7b827cf23be16816b26091c1093e5987918baf292b7c966", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-release": {"dependency_fingerprint": "b0544beeb5c98407c566de8196aad2b9b373da27b59da44ed606ce8938075497", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-debug": {"dependency_fingerprint": "3342abdac495f99dc677b26a1e195eaeb581d34eb45dce4b67b35f848ac09336", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-dev": {"dependency_fingerprint": "706b584358715ff1f95316e59907107772751cdf0bc89d1aadeb4892aa700bd2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-release": {"dependency_fingerprint": "68a6f8c4d2503913730711d76febd7427f474da12b19a9ab32ca3c9ff82efb42", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt state_pending_future(state) -> bool
//@ antt state_failed_with_broken_promise_or_alloc_error(state) -> bool
//@ requires state_pending_future(state)
//@ ensures state_failed_with_broken_promise_or_alloc_error(state)
//@ throws false
//@ modifies state._u
//@ ensures &state == &old(state)
void contract_26acbc968a53fb624d26(type_8ceb850164f244e0 state) noexcept;

//@ target seastar::engine_exit(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr)", "id": "clang:2f943f954f6fb01d3460f24c81685f93ba818472b9b6c3ec89cfe64321e6e848", "owner": {"column": 6, "file": "src/core/future.cc", "line": 125, "offset": 4211}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt reactor_exit_requested(eptr) -> bool
//@ requires true
//@ ensures reactor_exit_requested(eptr)
//@ throws true
//@ modifies nothing
//@ ensures &eptr == &old(eptr)
void contract_2f943f954f6fb01d3460(type_57beb24ed10e6c79 eptr);

//@ target seastar::reactor::test::with_allow_abandoned_failed_futures(unsigned int, seastar::noncopyable_function<void ()>)
//@ bind {"canonical_signature": "void (unsigned int, seastar::noncopyable_function<void ()>)", "id": "clang:38caa105b6cd590dc1115f81794f58b8642d6f2918ea3501ba7920bbb29bfb7f", "owner": {"column": 21, "file": "src/core/future.cc", "line": 210, "offset": 7037}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "19b59d0dd98dc56ea10dd29a17edbf80938e3e4e3c25a18884093776cdf7f683", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5ee105d0c019a537f60f62eca9089ee0954cd3663efae85a2cedca405be88a11"}, "c++23-dev": {"dependency_fingerprint": "305f007fd7862ecd11ff6e99bc7aa6540b9bf5c6568213c07dd85c77cc76f1f2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5ee105d0c019a537f60f62eca9089ee0954cd3663efae85a2cedca405be88a11"}, "c++23-release": {"dependency_fingerprint": "ae38a33143726551446d594e99952d7a33158c84604395caa4142967ccafc3a6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5ee105d0c019a537f60f62eca9089ee0954cd3663efae85a2cedca405be88a11"}, "c++26-debug": {"dependency_fingerprint": "9c040e029d78c8650be56d430abb7a51e0a73b978edbeb6bd7062805c7bb0584", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5ee105d0c019a537f60f62eca9089ee0954cd3663efae85a2cedca405be88a11"}, "c++26-dev": {"dependency_fingerprint": "9af36b2cf91e2124a6c1c53066de93e07b43a25d66c0a29e23b221f714555ec5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5ee105d0c019a537f60f62eca9089ee0954cd3663efae85a2cedca405be88a11"}, "c++26-release": {"dependency_fingerprint": "c364fbd58c2654eb334f7624b4e57a83b5a053f9d62899fb494f746af0bf9a3e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5ee105d0c019a537f60f62eca9089ee0954cd3663efae85a2cedca405be88a11"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_safety_contract(func) -> bool
//@ antt abandoned_failed_futures_matched_and_restored(count) -> bool
//@ requires callback_safety_contract(func)
//@ ensures abandoned_failed_futures_matched_and_restored(count)
//@ throws true
//@ modifies func
//@ ensures &count == &old(count)
void contract_38caa105b6cd590dc111(unsigned int count, type_835175d8e5ed1dc0 func);

//@ target seastar::internal::promise_base::set_to_current_exception() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:39feee96fd16cd1f5b8a1a4975430a0c8c706e3ecc2c67417b8d6a1758a2d395", "owner": {"column": 20, "file": "src/core/future.cc", "line": 101, "offset": 3522}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt current_exception_active() -> bool
//@ antt promise_unresolved_or_abandoned(self) -> bool
//@ antt promise_resolved_with_current_exception_or_reported(self) -> bool
//@ requires on_owner_shard(self)
//@ requires current_exception_active()
//@ requires promise_unresolved_or_abandoned(self)
//@ ensures promise_resolved_with_current_exception_or_reported(self)
//@ throws false
//@ modifies self._state
//@ modifies self._task
//@ ensures &self == &old(self)
void contract_39feee96fd16cd1f5b8a(type_b2f2514559d5e8cd& self) noexcept;

//@ target seastar::internal::future_base::do_wait() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4693797dc9ea5bedbf0faac5898f62dc07f906175b4d1176616e5af4084ba46d", "owner": {"column": 29, "file": "src/core/future.cc", "line": 238, "offset": 8055}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt running_in_seastar_thread() -> bool
//@ antt promise_attached(self) -> bool
//@ antt thread_resumed_after_promise_ready(self) -> bool
//@ antt progress_conditional_on_producer_and_fair_scheduler(self) -> bool
//@ requires on_owner_shard(self)
//@ requires running_in_seastar_thread()
//@ requires promise_attached(self)
//@ ensures thread_resumed_after_promise_ready(self)
//@ ensures progress_conditional_on_producer_and_fair_scheduler(self)
//@ throws false
//@ modifies self._promise
//@ ensures &self._promise == &old(self._promise)
void contract_4693797dc9ea5bedbf0f(type_be153b7bc5aa5618& self) noexcept;

//@ target seastar::internal::promise_base::move_it(seastar::internal::promise_base &&) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::promise_base &&) noexcept", "id": "clang:4736ec6a0034d2fcb3ca17eefea6583367b1b93052415b220d26a7e861778b95", "owner": {"column": 20, "file": "src/core/future.cc", "line": 53, "offset": 2232}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_links_transferred_and_source_cleared(self, x) -> bool
//@ requires on_owner_shard(self)
//@ ensures promise_links_transferred_and_source_cleared(self, x)
//@ throws false
//@ modifies self._task
//@ modifies self._state
//@ modifies self._future
//@ modifies x._task
//@ modifies x._state
//@ modifies x._future
//@ ensures self._task == x._task && self._future == x._future
void contract_4736ec6a0034d2fcb3ca(type_b2f2514559d5e8cd& self, type_481697073c25c2ae x) noexcept;

//@ target seastar::make_nested(std::__exception_ptr::exception_ptr &&, seastar::future_state_base &&) noexcept
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr (std::__exception_ptr::exception_ptr &&, seastar::future_state_base &&) noexcept", "id": "clang:4d185d79efbb0f8a21899c39e0d74358e7b03b9c8701d30154741c032ac88760", "owner": {"column": 27, "file": "src/core/future.cc", "line": 169, "offset": 5512}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "746f27fdd8a6d8dddfc523c3ef563ae1f9118f3e1a1e86f9718b9942969af174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-dev": {"dependency_fingerprint": "41a6a1c96df3edc7f7b827cf23be16816b26091c1093e5987918baf292b7c966", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-release": {"dependency_fingerprint": "b0544beeb5c98407c566de8196aad2b9b373da27b59da44ed606ce8938075497", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-debug": {"dependency_fingerprint": "3342abdac495f99dc677b26a1e195eaeb581d34eb45dce4b67b35f848ac09336", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-dev": {"dependency_fingerprint": "706b584358715ff1f95316e59907107772751cdf0bc89d1aadeb4892aa700bd2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-release": {"dependency_fingerprint": "68a6f8c4d2503913730711d76febd7427f474da12b19a9ab32ca3c9ff82efb42", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt state_failed(old) -> bool
//@ antt nested_exception_wraps_inner_and_outer(result, inner, old) -> bool
//@ requires state_failed(old)
//@ ensures nested_exception_wraps_inner_and_outer(result, inner, old)
//@ throws false
//@ modifies inner
//@ modifies old._u
//@ ensures &result != nullptr
type_57beb24ed10e6c79 contract_4d185d79efbb0f8a2189(type_016c9a098ab4a75d inner, type_3476de36117c63f9 old) noexcept;

//@ target seastar::nested_exception::rethrow_nested() const
//@ bind {"canonical_signature": "void () const", "id": "clang:590776948bd4011e0e83ac2d309f7d58434c5aaf7fa431b516023143197ecb90", "owner": {"column": 37, "file": "src/core/future.cc", "line": 165, "offset": 5423}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt outer_exception_non_null(self) -> bool
//@ requires outer_exception_non_null(self)
//@ ensures false
//@ throws true
//@ modifies nothing
//@ ensures self == old(self)
void contract_590776948bd4011e0e83(const type_f278c8c838ba8d72& self);

//@ target seastar::future_state_base::future_state_base(seastar::future_state_base::current_exception_future_marker) noexcept
//@ bind {"canonical_signature": "void (seastar::future_state_base::current_exception_future_marker) noexcept", "id": "clang:5e82426c14cd798f83f11e69ec7445fccecbce3adce0888284b38caaa995cf95", "owner": {"column": 20, "file": "src/core/future.cc", "line": 136, "offset": 4491}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt current_exception_active() -> bool
//@ antt state_holds_current_exception(self) -> bool
//@ requires current_exception_active()
//@ ensures state_holds_current_exception(self)
//@ throws false
//@ modifies self._u
//@ ensures self == arg0
void contract_5e82426c14cd798f83f1(type_d54c9d4c4b9106c8& self, type_ec09e9f9bacfc117 arg0) noexcept;

//@ target seastar::internal::report_failed_future(const seastar::future_state_base &) noexcept
//@ bind {"canonical_signature": "void (const seastar::future_state_base &) noexcept", "id": "clang:6e1ba180c0f2d6d57ce2a876dc56f6fae32f4551d5470e6d7d65c7a40cf95b57", "owner": {"column": 6, "file": "src/core/future.cc", "line": 200, "offset": 6753}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt state_failed(state) -> bool
//@ antt abandoned_failed_future_logged(state) -> bool
//@ requires state_failed(state)
//@ ensures abandoned_failed_future_logged(state)
//@ throws false
//@ modifies nothing
//@ ensures &state == &old(state)
void contract_6e1ba180c0f2d6d57ce2(type_d0e08af658407854 state) noexcept;

//@ target seastar::internal::promise_base::operator=(seastar::internal::promise_base &&) noexcept
//@ bind {"canonical_signature": "seastar::internal::promise_base &(seastar::internal::promise_base &&) noexcept", "id": "clang:6e8764d812183eb89774cc5e04cd6c77f0b81f48db407ec0ed58dcd19536c4b1", "owner": {"column": 29, "file": "src/core/future.cc", "line": 95, "offset": 3403}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt previous_broken_cleared_and_moved(self, x, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures previous_broken_cleared_and_moved(self, x, result)
//@ throws false
//@ modifies self._task
//@ modifies self._state
//@ modifies self._future
//@ modifies x._task
//@ modifies x._state
//@ modifies x._future
//@ ensures &result == &self && self == old(x)
type_32424ca359f4dd9a contract_6e8764d812183eb89774(type_b2f2514559d5e8cd& self, type_481697073c25c2ae x) noexcept;

//@ target seastar::nested_exception::nested_exception(std::__exception_ptr::exception_ptr, std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr, std::__exception_ptr::exception_ptr) noexcept", "id": "clang:76ab2be7a22f8d75b22cf584bb7ca4d07c4209d996786c49db1b426d3bc40700", "owner": {"column": 19, "file": "src/core/future.cc", "line": 154, "offset": 4996}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt nested_fields_initialized(self, inner, outer) -> bool
//@ requires true
//@ ensures nested_fields_initialized(self, inner, outer)
//@ throws false
//@ modifies self.inner
//@ modifies self.outer
//@ modifies inner
//@ modifies outer
//@ ensures &self != nullptr
void contract_76ab2be7a22f8d75b22c(type_f278c8c838ba8d72& self, type_57beb24ed10e6c79 inner, type_57beb24ed10e6c79 outer) noexcept;

//@ target seastar::future_state_base::future_state_base(seastar::future_state_base::nested_exception_marker, seastar::future_state_base &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future_state_base::nested_exception_marker, seastar::future_state_base &&) noexcept", "id": "clang:7c0b8c3932cf4f2be26707e8398f5846f191d007ef2bd211d82f77cf4bdeb3b0", "owner": {"column": 20, "file": "src/core/future.cc", "line": 184, "offset": 6181}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt current_exception_active() -> bool
//@ antt state_holds_current_or_nested_exception(self, old) -> bool
//@ requires current_exception_active()
//@ ensures state_holds_current_or_nested_exception(self, old)
//@ throws false
//@ modifies self._u
//@ modifies old._u
//@ ensures &self != nullptr
void contract_7c0b8c3932cf4f2be267(type_d54c9d4c4b9106c8& self, type_eb2a7c80acacc66f arg0, type_3476de36117c63f9 old) noexcept;

//@ target seastar::internal::future_base::set_coroutine(seastar::task &) noexcept
//@ bind {"canonical_signature": "void (seastar::task &) noexcept", "id": "clang:92608a693b7b10d2cf55e2e3b39768c97d19301e97fd19f937f69d31f630736e", "owner": {"column": 29, "file": "src/core/future.cc", "line": 247, "offset": 8318}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_attached(self) -> bool
//@ antt coroutine_task_bound_to_promise(self, coroutine) -> bool
//@ requires on_owner_shard(self)
//@ requires promise_attached(self)
//@ ensures coroutine_task_bound_to_promise(self, coroutine)
//@ throws false
//@ modifies self._promise
//@ ensures &self._promise == &old(self._promise)
void contract_92608a693b7b10d2cf55(type_be153b7bc5aa5618& self, type_427211365a34bddb coroutine) noexcept;

//@ target seastar::internal::promise_base::clear_on_broken() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:983d051c352c36dd48aef3d2f893dda9ab947c7b56bb7ec2e230000aa3f24d3b", "owner": {"column": 20, "file": "src/core/future.cc", "line": 83, "offset": 3080}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt state_non_null_and_unavailable(self) -> bool
//@ antt broken_promise_set_task_scheduled_and_future_detached(self) -> bool
//@ requires on_owner_shard(self)
//@ requires state_non_null_and_unavailable(self)
//@ ensures broken_promise_set_task_scheduled_and_future_detached(self)
//@ throws false
//@ modifies self._task
//@ modifies self._future
//@ modifies self._state
//@ ensures &self._state == &old(self._state)
void contract_983d051c352c36dd48ae(type_b2f2514559d5e8cd& self) noexcept;

//@ target seastar::future_state_base::future_state_base(seastar::future_state_base::nested_exception_marker, seastar::future_state_base &&, seastar::future_state_base &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future_state_base::nested_exception_marker, seastar::future_state_base &&, seastar::future_state_base &&) noexcept", "id": "clang:9bdfd75999c22bd50831d44251e245bfac5d8407daf0049334a6e20fd954f3a8", "owner": {"column": 20, "file": "src/core/future.cc", "line": 175, "offset": 5811}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt state_failed(n) -> bool
//@ antt state_holds_inner_or_nested_exception(self, n, old) -> bool
//@ requires state_failed(n)
//@ ensures state_holds_inner_or_nested_exception(self, n, old)
//@ throws false
//@ modifies self._u
//@ modifies n._u
//@ modifies old._u
//@ ensures &self != nullptr
void contract_9bdfd75999c22bd50831(type_d54c9d4c4b9106c8& self, type_eb2a7c80acacc66f arg0, type_3476de36117c63f9 n, type_3476de36117c63f9 old) noexcept;

//@ target seastar::(anonymous)::thread_wake_task::thread_wake_task(seastar::thread_context *) noexcept
//@ bind {"canonical_signature": "void (seastar::thread_context *) noexcept", "id": "clang:b114eb567e09933ed8208bde321eca02b08075d90e27638eac71718edf322a2b", "owner": {"column": 5, "file": "src/core/future.cc", "line": 225, "offset": 7575}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "746f27fdd8a6d8dddfc523c3ef563ae1f9118f3e1a1e86f9718b9942969af174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-dev": {"dependency_fingerprint": "41a6a1c96df3edc7f7b827cf23be16816b26091c1093e5987918baf292b7c966", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-release": {"dependency_fingerprint": "b0544beeb5c98407c566de8196aad2b9b373da27b59da44ed606ce8938075497", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-debug": {"dependency_fingerprint": "3342abdac495f99dc677b26a1e195eaeb581d34eb45dce4b67b35f848ac09336", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-dev": {"dependency_fingerprint": "706b584358715ff1f95316e59907107772751cdf0bc89d1aadeb4892aa700bd2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-release": {"dependency_fingerprint": "68a6f8c4d2503913730711d76febd7427f474da12b19a9ab32ca3c9ff82efb42", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._thread == thread
//@ throws false
//@ modifies self._thread
void contract_b114eb567e09933ed820(type_4140368358ff8e95& self, type_dc967756aca86c02 thread) noexcept;

//@ target seastar::nested_exception::nested_exception(seastar::nested_exception &&) noexcept
//@ bind {"canonical_signature": "void (seastar::nested_exception &&) noexcept", "id": "clang:b67b719bb7026e4066aea1897246db0da7ef9e12fdacc40392d257d48083c153", "owner": {"column": 19, "file": "src/core/future.cc", "line": 157, "offset": 5151}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt nested_moved(self, arg0) -> bool
//@ requires true
//@ ensures nested_moved(self, arg0)
//@ throws false
//@ modifies self.inner
//@ modifies self.outer
//@ modifies arg0.inner
//@ modifies arg0.outer
//@ ensures self == old(arg0)
void contract_b67b719bb7026e4066ae(type_f278c8c838ba8d72& self, type_09fa4cb26db6db42 arg0) noexcept;

//@ target seastar::internal::report_failed_future(seastar::future_state_base::any &&) noexcept
//@ bind {"canonical_signature": "void (seastar::future_state_base::any &&) noexcept", "id": "clang:be8764a83585d99f7cf75961f6cc1ffc7f45a59082e32cf3160a148fabff3a11", "owner": {"column": 6, "file": "src/core/future.cc", "line": 204, "offset": 6864}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt any_state_failed(state) -> bool
//@ antt abandoned_failed_future_taken_and_logged(state) -> bool
//@ requires any_state_failed(state)
//@ ensures abandoned_failed_future_taken_and_logged(state)
//@ throws false
//@ modifies state
//@ ensures &state == &old(state)
void contract_be8764a83585d99f7cf7(type_daf513646e03455c state) noexcept;

//@ target seastar::(anonymous)::thread_wake_task::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d1f115646456e81c27ff9cec2d1a2ecc863d4ecdb3548e861932a990b8828caf", "owner": {"column": 18, "file": "src/core/future.cc", "line": 226, "offset": 7663}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "746f27fdd8a6d8dddfc523c3ef563ae1f9118f3e1a1e86f9718b9942969af174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-dev": {"dependency_fingerprint": "41a6a1c96df3edc7f7b827cf23be16816b26091c1093e5987918baf292b7c966", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++23-release": {"dependency_fingerprint": "b0544beeb5c98407c566de8196aad2b9b373da27b59da44ed606ce8938075497", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-debug": {"dependency_fingerprint": "3342abdac495f99dc677b26a1e195eaeb581d34eb45dce4b67b35f848ac09336", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-dev": {"dependency_fingerprint": "706b584358715ff1f95316e59907107772751cdf0bc89d1aadeb4892aa700bd2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}, "c++26-release": {"dependency_fingerprint": "68a6f8c4d2503913730711d76febd7427f474da12b19a9ab32ca3c9ff82efb42", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3a0e11312aa739b2b9f881093c9073a4a7357cb8235e2c31056ea8197790335"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_thread_context(self) -> bool
//@ antt thread_switched_in(self) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_thread_context(self)
//@ ensures thread_switched_in(self)
//@ throws false
//@ modifies self._thread
//@ modifies self
//@ ensures &self._thread == &old(self._thread)
void contract_d1f115646456e81c27ff(type_4140368358ff8e95& self) noexcept;

//@ target seastar::internal::report_failed_future(const std::__exception_ptr::exception_ptr &) noexcept
//@ bind {"canonical_signature": "void (const std::__exception_ptr::exception_ptr &) noexcept", "id": "clang:ef67680c995e0687c9405f55ca1e87ace3b4fdd28b43f32157bc44017dadb9c6", "owner": {"column": 6, "file": "src/core/future.cc", "line": 195, "offset": 6516}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6b3f9dd1e2b95cfdf47a8b8bb9a5e5538c08d1b54ac7a0e41f2ce70880eebff6"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6b3f9dd1e2b95cfdf47a8b8bb9a5e5538c08d1b54ac7a0e41f2ce70880eebff6"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6b3f9dd1e2b95cfdf47a8b8bb9a5e5538c08d1b54ac7a0e41f2ce70880eebff6"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6b3f9dd1e2b95cfdf47a8b8bb9a5e5538c08d1b54ac7a0e41f2ce70880eebff6"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6b3f9dd1e2b95cfdf47a8b8bb9a5e5538c08d1b54ac7a0e41f2ce70880eebff6"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6b3f9dd1e2b95cfdf47a8b8bb9a5e5538c08d1b54ac7a0e41f2ce70880eebff6"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abandoned_failed_future_counter_incremented_and_logged(eptr) -> bool
//@ requires true
//@ ensures abandoned_failed_future_counter_incremented_and_logged(eptr)
//@ throws false
//@ modifies nothing
//@ ensures &eptr == &old(eptr)
void contract_ef67680c995e0687c940(type_d685256372b2927f eptr) noexcept;

//@ target seastar::nested_exception::nested_exception(const seastar::nested_exception &) noexcept
//@ bind {"canonical_signature": "void (const seastar::nested_exception &) noexcept", "id": "clang:f83c339b45eecfec0f4457a0ddfe690c473b26917a7220a78bf3f868d61bc848", "owner": {"column": 19, "file": "src/core/future.cc", "line": 159, "offset": 5227}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt nested_copied(self, arg0) -> bool
//@ requires true
//@ ensures nested_copied(self, arg0)
//@ throws false
//@ modifies self.inner
//@ modifies self.outer
//@ ensures self == arg0
void contract_f83c339b45eecfec0f44(type_f278c8c838ba8d72& self, type_bf4948c9c3d30455 arg0) noexcept;

//@ target seastar::internal::promise_base::promise_base(seastar::internal::promise_base &&) noexcept
//@ bind {"canonical_signature": "void (seastar::internal::promise_base &&) noexcept", "id": "clang:fc724d47d2dd9abd35c2ac601c65f6debc5a93fdf7806082b94b225af6aac2cd", "owner": {"column": 15, "file": "src/core/future.cc", "line": 79, "offset": 2989}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(x) -> bool
//@ antt promise_links_transferred_and_source_cleared(self, x) -> bool
//@ requires on_owner_shard(x)
//@ ensures promise_links_transferred_and_source_cleared(self, x)
//@ throws false
//@ modifies self._task
//@ modifies self._state
//@ modifies self._future
//@ modifies x._task
//@ modifies x._state
//@ modifies x._future
//@ ensures self == old(x)
void contract_fc724d47d2dd9abd35c2(type_b2f2514559d5e8cd& self, type_481697073c25c2ae x) noexcept;

//@ target seastar::internal::promise_base::assert_task_shard() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:fcb51c0b60ac69f26e034f38b981766ed77dd2693add0fa13eb2086b590fd9b5", "owner": {"column": 20, "file": "src/core/future.cc", "line": 107, "offset": 3657}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9e4f44552343f78a908d0b28ef9d510c5aa63326fe944350bfe5bc45fda3ddc3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures self._task == old(self._task)
//@ ensures self._task_shard == old(self._task_shard)
//@ throws false
//@ modifies nothing
void contract_fcb51c0b60ac69f26e03(const type_b2f2514559d5e8cd& self) noexcept;
}
