// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: file_mapping &&
struct type_11841647cbf9cb91;
// symbolic C++ type: seastar::file_handle
struct type_1b97f52d0e03e154;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: file_mapping &
struct type_1f9aaea999b9ef12;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: subscription<directory_entry>
struct type_38e9051dd6cafcab;
// symbolic C++ type: seastar::file_impl
struct type_3974de7c648a790b;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::file::dma_read_exactly(uint64_t, size_t, io_intent *)::(lambda at include/seastar/core/file.hh:420:61)
struct type_4361d3d79d0db43e;
// symbolic C++ type: future<temporary_buffer<CharType>>
struct type_49de0992cc8fdf54;
// symbolic C++ type: seastar::with_file_close_on_failure(future<file>, Func)::(lambda at include/seastar/core/file.hh:729:27)
struct type_4c19bd6ec0b49faa;
// symbolic C++ type: seastar::file::dma_read(uint64_t, size_t, io_intent *)::(lambda at include/seastar/core/file.hh:396:53)
struct type_5369ebe36171feef;
// symbolic C++ type: future<temporary_buffer<uint8_t>>
struct type_6919a0c366a19f97;
// symbolic C++ type: seastar::file::dma_read_bulk(uint64_t, size_t, io_intent *)::(lambda at include/seastar/core/file.hh:649:68)
struct type_6a58c936773cc4b7;
// symbolic C++ type: seastar::cancelled_error
struct type_6d1ff10cdbfb6163;
// symbolic C++ type: seastar::file_handle_impl
struct type_6e20534ed0754229;
// symbolic C++ type: const file &
struct type_74e3b7ce7760ca29;
// symbolic C++ type: seastar::with_file(future<file>, Func)::(lambda at include/seastar/core/file.hh:704:57)
struct type_7b474edc5c57feed;
// symbolic C++ type: io_intent *
struct type_833b12ef15f54f1b;
// symbolic C++ type: future<size_t>
struct type_85e298c11cea490f;
// symbolic C++ type: std::vector<iovec>
struct type_8f9bb811b8368a7c;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<uint64_t>
struct type_98144aca63b49392;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: future<file>
struct type_9e0817576868fb4b;
// symbolic C++ type: future<struct stat>
struct type_a6ac043a537d323f;
// symbolic C++ type: seastar::file_mapping
struct type_ab4811415c4ae1e2;
// symbolic C++ type: temporary_buffer<uint8_t>
struct type_ab99e68ad92ad5d7;
// symbolic C++ type: file &&
struct type_b2de2b37e8f7b60d;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: futurize_t<std::invoke_result_t<Func, file &>>
struct type_d8ae67b66378ea31;
// symbolic C++ type: seastar::file
struct type_e462a81f8bacb6c1;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: std::function<future<> (directory_entry)>
struct type_ec05c965f280e08d;
// symbolic C++ type: file &
struct type_ecd4f8bc83f1a27c;
// symbolic C++ type: CharType *
struct type_f3821c910e68c621;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;
// symbolic C++ type: const CharType *
struct type_fb9cae5c96ac9b99;
// symbolic C++ type: shared_ptr<file_impl>
struct type_fbeaed8669cf204d;
// symbolic C++ type: const file_mapping &
struct type_fc405bfb313bda8c;
// symbolic C++ type: std::unique_ptr<file_handle_impl>
struct type_fe104b73d6628897;

//@ type {"cpp": "(lambda at include/seastar/core/file.hh:729:27)", "id": "cebaa0f7df0304767b526bab9bdc47aa3ff5903aa7decca121b24f7c1e1f357c", "location": {"column": 27, "file": "include/seastar/core/file.hh", "line": 729, "offset": 32806}}
struct record_cebaa0f7df0304767b52;

//@ type {"cpp": "(lambda at include/seastar/core/file.hh:704:57)", "id": "950abaafa3e3cc78e5a1695721417f1726500c22e65b39a04f74d752dec146fe", "location": {"column": 57, "file": "include/seastar/core/file.hh", "line": 704, "offset": 31618}}
struct record_950abaafa3e3cc78e5a1;

//@ type {"cpp": "(lambda at include/seastar/core/file.hh:649:68)", "id": "b80de228ce0665501243ddadcc8831cce2732a281406ff111abf492fd626a64a", "location": {"column": 68, "file": "include/seastar/core/file.hh", "line": 649, "offset": 29382}}
struct record_b80de228ce0665501243;

//@ type {"cpp": "(lambda at include/seastar/core/file.hh:420:61)", "id": "ef0fa816d2b788bca848f37aeaac797dd78dc2bd9baf1009781c4493d405ce35", "location": {"column": 61, "file": "include/seastar/core/file.hh", "line": 420, "offset": 17869}}
struct record_ef0fa816d2b788bca848;

//@ type {"cpp": "(lambda at include/seastar/core/file.hh:396:53)", "id": "19e69f16c52544bedeafc2e56c7b1e813968b85f707edcbb1be1e32d701aa325", "location": {"column": 53, "file": "include/seastar/core/file.hh", "line": 396, "offset": 16846}}
struct record_19e69f16c52544bedeaf;

//@ type {"cpp": "seastar::io_intent", "id": "327b78f714b4f7aebdb3418438344929f56ef82ddc4968ba1ccf6e54a0cba500", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 109, "offset": 4111}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_327b78f714b4f7aebdb3;

//@ type {"cpp": "seastar::cancelled_error", "id": "608f6358dfa89ef2fc52e1e7ab740bc699bddc481800f5923ed810e1f89993de", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 771, "offset": 34212}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_608f6358dfa89ef2fc52;

//@ type {"cpp": "seastar::file_handle", "id": "e0333bbd630ac1011a1f9dc205ee2cb9d1fc1da7ed45b23c67c681b7c942c2e9", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 747, "offset": 33420}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_e0333bbd630ac1011a1f;

//@ type {"cpp": "seastar::file::eof_error", "id": "e412e40a9b9086b9b60f7ac4bde60ec24ffdfa822e417cf558db1b355ddb79b2", "location": {"column": 11, "file": "include/seastar/core/file.hh", "line": 403, "offset": 17124}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_e412e40a9b9086b9b60f;

//@ type {"cpp": "seastar::file", "id": "e3cbf9d95d365a5cf3d922c293587de48baf43e457278bc7a36e8f5ff258862b", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 260, "offset": 11063}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_e3cbf9d95d365a5cf3d9;

//@ type {"cpp": "seastar::file_impl", "id": "7731a0a31aeb486fac62fe71b3ed350491d185727ccb04d22d4e4f76f5dffecb", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 210, "offset": 8519}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_7731a0a31aeb486fac62;

//@ type {"cpp": "seastar::file_handle_impl", "id": "86a6daa3bc34db0fc6f38b08b5736624e89bfa9c3745346759745f3f4fdeeb56", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 203, "offset": 8322}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_86a6daa3bc34db0fc6f3;

//@ type {"cpp": "seastar::file_mapping", "id": "fe690c91cd89f46c946d3fd3c787b2ac2d3292c7766078dbaab3f19fc15cfdee", "location": {"column": 7, "file": "include/seastar/core/file.hh", "line": 133, "offset": 5270}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_fe690c91cd89f46c946d;

//@ type {"cpp": "seastar::file_open_options", "id": "91eda03801d4c7a5528be5ca83230ae28c29d37d75fb348c230fa3c510f85637", "location": {"column": 8, "file": "include/seastar/core/file.hh", "line": 91, "offset": 2984}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_91eda03801d4c7a5528b;

//@ type {"cpp": "seastar::stat_data", "id": "ab3fad6602d7331db259bd336222a46bddd826e97e2b3a14926307d6eb9eedf2", "location": {"column": 8, "file": "include/seastar/core/file.hh", "line": 68, "offset": 1970}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_ab3fad6602d7331db259;

//@ type {"cpp": "seastar::group_details", "id": "eb7826ed26565d15f2f813c8b50f13796711865c81877242ccd98bf05cd098c2", "location": {"column": 8, "file": "include/seastar/core/file.hh", "line": 60, "offset": 1794}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_eb7826ed26565d15f2f8;

//@ type {"cpp": "seastar::directory_entry", "id": "3b4c29f9e928ea71bf51a89deaeda84196cdf7718ade9d7ca2aae1f2fb198d34", "location": {"column": 8, "file": "include/seastar/core/file.hh", "line": 52, "offset": 1492}}
//@ antt file_handle_state_valid(self) -> bool
//@ invariant file_handle_state_valid(self)
//@ ghost owns(self)
struct record_3b4c29f9e928ea71bf51;

//@ target seastar::file_mapping::operator=(const seastar::file_mapping &)
//@ bind {"canonical_signature": "seastar::file_mapping &(const seastar::file_mapping &)", "id": "clang:01b377d582d21f3704abe3275328e11db72c33db5b8c4bfe71c52b6304fec2c5", "owner": {"column": 19, "file": "include/seastar/core/file.hh", "line": 146, "offset": 5631}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
type_1f9aaea999b9ef12 contract_01b377d582d21f3704ab(type_ab4811415c4ae1e2& self, type_fc405bfb313bda8c arg0);

//@ target seastar::file_impl::~file_impl() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:0204555eb09ee00cfcee9c0d84bd914193bc666f81b2745753ddb85f824715bc", "owner": {"column": 13, "file": "include/seastar/core/file.hh", "line": 221, "offset": 8903}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_0204555eb09ee00cfcee(type_3974de7c648a790b& self) noexcept;

//@ target seastar::file_impl::size()
//@ bind {"canonical_signature": "seastar::future<unsigned long> ()", "id": "clang:032db5520d374fd822f30ccc13be2f395ed0bf55423248b418313f35f3ef2c1f", "owner": {"column": 30, "file": "include/seastar/core/file.hh", "line": 240, "offset": 10169}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_98144aca63b49392 contract_032db5520d374fd822f3(type_3974de7c648a790b& self);

//@ target seastar::file_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:0831a6e412756d827ef16cd9a86fb8c41e7c39a6dbd198efba54f5e9f145cd26", "owner": {"column": 22, "file": "include/seastar/core/file.hh", "line": 241, "offset": 10202}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_0831a6e412756d827ef1(type_3974de7c648a790b& self);

//@ target seastar::file_handle_impl::to_file() &&
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::file_impl> () &&", "id": "clang:110b94667431dc2fb29fb85566813b2809562012d2026d6aff5fc6303d9d37bd", "owner": {"column": 35, "file": "include/seastar/core/file.hh", "line": 207, "offset": 8491}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "&&", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_fbeaed8669cf204d contract_110b94667431dc2fb29f(type_6e20534ed0754229& self);

//@ target seastar::file_mapping::file_mapping() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:112b975b52424c99e35977ef34d8172cd05c5662e324263aa92be622b8cbdf6e", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 144, "offset": 5530}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures file_handle_state_valid(self)
//@ ensures self._addr == nullptr && self._length == 0
//@ throws false
//@ modifies self
void contract_112b975b52424c99e359(type_ab4811415c4ae1e2& self) noexcept;

//@ target seastar::file_impl::list_directory(std::function<seastar::future<> (seastar::directory_entry)>)
//@ bind {"canonical_signature": "seastar::subscription<seastar::directory_entry> (std::function<seastar::future<> (seastar::directory_entry)>)", "id": "clang:132731338de71344d96e0b5bddb6bf8c178f3d97186e71db4b09c05ece5cbc25", "owner": {"column": 43, "file": "include/seastar/core/file.hh", "line": 243, "offset": 10310}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(next) -> bool
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires callback_contract_217(next)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_38e9051dd6cafcab contract_132731338de71344d96e(type_3974de7c648a790b& self, type_ec05c965f280e08d next);

//@ target seastar::file_handle_impl::~file_handle_impl()
//@ bind {"canonical_signature": "void ()", "id": "clang:16d7fb1b143b3f174ee10c01673c108da16ac6a5d6694f13dd6c410b5e27cd40", "owner": {"column": 13, "file": "include/seastar/core/file.hh", "line": 205, "offset": 8361}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_16d7fb1b143b3f174ee1(type_6e20534ed0754229& self);

//@ target seastar::file_impl::allocate(unsigned long, unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long, unsigned long)", "id": "clang:17720481ace91179a37b1a5dd5749cd69639cd139fe03b3a221d165c71c98bcf", "owner": {"column": 22, "file": "include/seastar/core/file.hh", "line": 238, "offset": 9977}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_17720481ace91179a37b(type_3974de7c648a790b& self, type_433ad827b46c52dd position, type_433ad827b46c52dd length);

//@ target seastar::file::dma_read_bulk::(lambda at include/seastar/core/file.hh:649:68)::operator()(seastar::temporary_buffer<unsigned char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<unsigned char>) const", "id": "clang:18086b431455adb88fee35cbb6ce0032477229d499bc12c4c378c79cfbac7df3", "owner": {"column": 68, "file": "include/seastar/core/file.hh", "line": 649, "offset": 29382}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "dma_read_bulk(uint64_t, size_t, io_intent *)", "kind": "FunctionTemplate", "name": "dma_read_bulk", "usr": "c:@N@seastar@S@file@FT@>1#Tdma_read_bulk#l#l#*$@N@seastar@S@io_intent#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@temporary_buffer1t0.0#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_handle_state_valid(self) -> bool
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_18086b431455adb88fee(const type_6a58c936773cc4b7& self, type_ab99e68ad92ad5d7 t);

//@ target seastar::file::dma_read(unsigned long, type-parameter-0-0 *, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, type-parameter-0-0 *, unsigned long, seastar::io_intent *) noexcept", "id": "clang:198ecfd23e517d987a599e7327fef495f282f3c9537e28314c28c34e668e34b4", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 375, "offset": 15811}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/file.hh", "line": 373, "offset": 15769}, "end": {"column": 32, "file": "include/seastar/core/file.hh", "line": 373, "offset": 15786}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies aligned_buffer
//@ modifies intent
//@ ensures &result != nullptr
type_85e298c11cea490f contract_198ecfd23e517d987a59(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd aligned_pos, type_f3821c910e68c621 aligned_buffer, type_1ccd4ff48d738a8a aligned_len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::file::file(seastar::shared_ptr<seastar::file_impl>) noexcept
//@ bind {"canonical_signature": "void (seastar::shared_ptr<seastar::file_impl>) noexcept", "id": "clang:19944e659305a831b78fc440b7b480ef47f6d3a61a5bf730d321f7d552c0a4c8", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 275, "offset": 11701}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_file_handle_state_valid(impl) -> bool
//@ requires source_file_handle_state_valid(impl)
//@ ensures file_handle_state_valid(self)
//@ throws false
//@ modifies self
//@ ensures self == impl
void contract_19944e659305a831b78f(type_e462a81f8bacb6c1& self, type_fbeaed8669cf204d impl) noexcept;

//@ target seastar::file::dma_read_exactly::(lambda at include/seastar/core/file.hh:420:61)::operator()(seastar::temporary_buffer<unsigned char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<unsigned char>) const", "id": "clang:1bc10ff3dad83291d9119600804ca3a948d9033ebd3680490eef8def8bfc9d43", "owner": {"column": 61, "file": "include/seastar/core/file.hh", "line": 420, "offset": 17869}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "dma_read_exactly(uint64_t, size_t, io_intent *)", "kind": "FunctionTemplate", "name": "dma_read_exactly", "usr": "c:@N@seastar@S@file@FT@>1#Tdma_read_exactly#l#l#*$@N@seastar@S@io_intent#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@temporary_buffer1t0.0#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_handle_state_valid(self) -> bool
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_1bc10ff3dad83291d911(const type_4361d3d79d0db43e& self, type_ab99e68ad92ad5d7 t);

//@ target seastar::file_mapping::file_mapping(seastar::file_mapping &&) noexcept
//@ bind {"canonical_signature": "void (seastar::file_mapping &&) noexcept", "id": "clang:320f63438c674223f698f9a5d239575a2d659f48ded965bff53619addf6afe6a", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 148, "offset": 5677}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_file_handle_state_valid(other) -> bool
//@ requires source_file_handle_state_valid(other)
//@ ensures file_handle_state_valid(self)
//@ ensures self._addr == old(other._addr) && other._addr == nullptr && self._length == old(other._length) && other._length == 0
//@ throws false
//@ modifies self
//@ modifies other
void contract_320f63438c674223f698(type_ab4811415c4ae1e2& self, type_11841647cbf9cb91 other) noexcept;

//@ target seastar::file_mapping::file_mapping(void *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (void *, unsigned long) noexcept", "id": "clang:322ec41a794481dc5d42ae4fc895bf753f40119b72296b1a403ebab9528fed6d", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 137, "offset": 5341}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures file_handle_state_valid(self)
//@ ensures self._addr == addr && self._length == length
//@ throws false
//@ modifies self
//@ modifies addr
void contract_322ec41a794481dc5d42(type_ab4811415c4ae1e2& self, type_bbccd59c2eb9b737 addr, type_1ccd4ff48d738a8a length) noexcept;

//@ target seastar::file::dma_read::(lambda at include/seastar/core/file.hh:396:53)::operator()(seastar::temporary_buffer<unsigned char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<unsigned char>) const", "id": "clang:354ab014fa589892199ae7bd1f0de1cb9695d8dd625c1967e4a3023af7c8999b", "owner": {"column": 53, "file": "include/seastar/core/file.hh", "line": 396, "offset": 16846}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "dma_read(uint64_t, size_t, io_intent *)", "kind": "FunctionTemplate", "name": "dma_read", "usr": "c:@N@seastar@S@file@FT@>1#Tdma_read#l#l#*$@N@seastar@S@io_intent#>@N@seastar@ST>1#T@future1>@N@seastar@ST>1#T@temporary_buffer1t0.0#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_handle_state_valid(self) -> bool
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_354ab014fa589892199a(const type_5369ebe36171feef& self, type_ab99e68ad92ad5d7 t);

//@ target seastar::with_file(seastar::future<seastar::file>, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0, seastar::file &>::type>::type (seastar::future<seastar::file>, type-parameter-0-0) noexcept", "id": "clang:3a2913390429a33f2f2688450418aada499a01c2006fc5189b144b6da0245f59", "owner": {"column": 47, "file": "include/seastar/core/file.hh", "line": 701, "offset": 31404}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 16, "file": "include/seastar/core/file.hh", "line": 700, "offset": 31335}, "end": {"column": 37, "file": "include/seastar/core/file.hh", "line": 700, "offset": 31356}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt file_io_state_consistent(file_fut, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures file_io_state_consistent(file_fut, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_d8ae67b66378ea31 contract_3a2913390429a33f2f26(type_9e0817576868fb4b file_fut, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::file::file(const seastar::file &)
//@ bind {"canonical_signature": "void (const seastar::file &)", "id": "clang:3d7a044acd129496ebef26a9e62a34361592ad94f88eb574d4a4150132d0c7ff", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 291, "offset": 12354}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_file_handle_state_valid(x) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ requires source_file_handle_state_valid(x)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == x
void contract_3d7a044acd129496ebef(type_e462a81f8bacb6c1& self, type_74e3b7ce7760ca29 x);

//@ target seastar::file::memory_dma_alignment() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:41e03f890f62fc925e30bf9cf50f67001e9f1a714a57899ba8afd98b8660d1db", "owner": {"column": 14, "file": "include/seastar/core/file.hh", "line": 339, "offset": 14471}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_41e03f890f62fc925e30(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file_mapping::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:428348d9d49c50d615afc8e4dbc96c95b2e2cab1846227a6baed55454f7cab76", "owner": {"column": 12, "file": "include/seastar/core/file.hh", "line": 167, "offset": 6370}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._length
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_428348d9d49c50d615af(const type_ab4811415c4ae1e2& self) noexcept;

//@ target seastar::file_impl::write_dma(unsigned long, std::vector<iovec>, seastar::io_intent *)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, std::vector<iovec>, seastar::io_intent *)", "id": "clang:44c39e6ef2e07cb259216ff643aa55dfa82a3e35ca441cb76107d8151100dee4", "owner": {"column": 28, "file": "include/seastar/core/file.hh", "line": 224, "offset": 9047}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg2
//@ ensures &result != nullptr
type_85e298c11cea490f contract_44c39e6ef2e07cb25921(type_3974de7c648a790b& self, type_433ad827b46c52dd pos, type_8f9bb811b8368a7c iov, type_833b12ef15f54f1b arg2);

//@ target seastar::file::dma_read_exactly(unsigned long, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<type-parameter-0-0>> (unsigned long, unsigned long, seastar::io_intent *) noexcept", "id": "clang:47b9e752717a8ff634919edef248eb2c0997d4494d8e673ad2012583f82cbf71", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 419, "offset": 17726}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/file.hh", "line": 417, "offset": 17664}, "end": {"column": 32, "file": "include/seastar/core/file.hh", "line": 417, "offset": 17681}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
//@ ensures &result != nullptr
type_49de0992cc8fdf54 contract_47b9e752717a8ff63491(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd pos, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::cancelled_error::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:4ef276becf1eeb0ae29c65a71b705e740658dbae7e49cae7b6ff006c0fdb8e38", "owner": {"column": 25, "file": "include/seastar/core/file.hh", "line": 773, "offset": 34286}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ ensures result != nullptr
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_4ef276becf1eeb0ae29c(const type_6d1ff10cdbfb6163& self) noexcept;
//@ target seastar::with_file::(lambda at include/seastar/core/file.hh:704:57)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:5216e7279c60e9eb59ece1495dec5f6e48b4a681ba69872a5ef38f0e5607b5eb", "owner": {"column": 57, "file": "include/seastar/core/file.hh", "line": 704, "offset": 31618}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B0", "file", "$B0", "$B0"]}], "display_name": "with_file(future<file>, Func)", "kind": "FunctionTemplate", "name": "with_file", "usr": "c:@N@seastar@FT@>1#Twith_file#$@N@seastar@S@future>#$@N@seastar@S@file#t0.0#^seastar::futurize<std::invoke_result<type-parameter-0-0, seastar::file &>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_handle_state_valid(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_5216e7279c60e9eb59ec(const type_7b474edc5c57feed& self);

//@ target seastar::file::disk_write_max_length() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:5a6277cd793a78a99c76da30ca917a8868a70a9b58ceb05f5902954580aa8854", "owner": {"column": 12, "file": "include/seastar/core/file.hh", "line": 355, "offset": 15089}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_5a6277cd793a78a99c76(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file::disk_write_dma_alignment() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:674ada4dbce3e9da79e2ae8b946aa6e062a0d2d2b96cc13512e61bc01ce28503", "owner": {"column": 14, "file": "include/seastar/core/file.hh", "line": 320, "offset": 13713}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_674ada4dbce3e9da79e2(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file_impl::flush()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:781c3a2856f6997c41e07831c99392ca278891607082dabcccf1df79d024f296", "owner": {"column": 22, "file": "include/seastar/core/file.hh", "line": 229, "offset": 9431}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_781c3a2856f6997c41e0(type_3974de7c648a790b& self);

//@ target seastar::file::dma_write(unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept", "id": "clang:7925573ba2ecf3f313c594105e402606ffd054bfcabf4a03a6dc051aa28798df", "owner": {"column": 20, "file": "include/seastar/core/file.hh", "line": 468, "offset": 20288}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
//@ ensures &result != nullptr
type_85e298c11cea490f contract_7925573ba2ecf3f313c5(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd pos, type_8f9bb811b8368a7c iov, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::file::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:7d202925aa012a773fdffae8c963c1e7b81327142066f8aa4a56c96acae37303", "owner": {"column": 14, "file": "include/seastar/core/file.hh", "line": 285, "offset": 12141}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._file_impl != nullptr
bool contract_7d202925aa012a773fdf(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file::dma_write(unsigned long, const type-parameter-0-0 *, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, const type-parameter-0-0 *, unsigned long, seastar::io_intent *) noexcept", "id": "clang:822e05697a711af10eade0f74c70876105ee80304e2f7f6cc491b862d6958d72", "owner": {"column": 20, "file": "include/seastar/core/file.hh", "line": 452, "offset": 19460}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/file.hh", "line": 451, "offset": 19422}, "end": {"column": 32, "file": "include/seastar/core/file.hh", "line": 451, "offset": 19439}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
//@ ensures &result != nullptr
type_85e298c11cea490f contract_822e05697a711af10ead(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd pos, type_fb9cae5c96ac9b99 buffer, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::file::dma_read(unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept", "id": "clang:82b326a4721bc2b44331ca588bec8f68fce78cf3dcb30e086a98d5b395e45e1a", "owner": {"column": 20, "file": "include/seastar/core/file.hh", "line": 437, "offset": 18675}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
//@ ensures &result != nullptr
type_85e298c11cea490f contract_82b326a4721bc2b44331(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd pos, type_8f9bb811b8368a7c iov, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::file_impl::write_dma(unsigned long, const void *, unsigned long, seastar::io_intent *)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, const void *, unsigned long, seastar::io_intent *)", "id": "clang:872743445c6071108d1d4f0f4510458fef3b1c34b13ddabfc609bddec8c61235", "owner": {"column": 28, "file": "include/seastar/core/file.hh", "line": 223, "offset": 8947}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg3
//@ ensures &result != nullptr
type_85e298c11cea490f contract_872743445c6071108d1d(type_3974de7c648a790b& self, type_433ad827b46c52dd pos, type_f7f87915e479fb97 buffer, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b arg3);

//@ target seastar::file::disk_read_dma_alignment() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:87ea013003c0dce1aa1794a742cb19b892ca4d1597a1970d27ec195e475bdb12", "owner": {"column": 14, "file": "include/seastar/core/file.hh", "line": 313, "offset": 13465}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_87ea013003c0dce1aa17(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file_handle::file_handle(std::unique_ptr<seastar::file_handle_impl>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::file_handle_impl>)", "id": "clang:88d72b1e86eee40d478d4509660860b8ac2bb156ac8a17fa1b09a9145df09cb1", "owner": {"column": 14, "file": "include/seastar/core/file.hh", "line": 750, "offset": 33501}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_file_handle_state_valid(impl) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ requires source_file_handle_state_valid(impl)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == impl
void contract_88d72b1e86eee40d478d(type_1b97f52d0e03e154& self, type_fe104b73d6628897 impl);

//@ target seastar::file::operator=(const seastar::file &) noexcept
//@ bind {"canonical_signature": "seastar::file &(const seastar::file &) noexcept", "id": "clang:896c4d339236d63f390d0a3b48215cd3fe7ed921ba5fedc1b96bec5c010c8ba5", "owner": {"column": 11, "file": "include/seastar/core/file.hh", "line": 298, "offset": 12670}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures &result == &self && self == x
type_ecd4f8bc83f1a27c contract_896c4d339236d63f390d(type_e462a81f8bacb6c1& self, type_74e3b7ce7760ca29 x) noexcept;

//@ target seastar::file::operator=(seastar::file &&) noexcept
//@ bind {"canonical_signature": "seastar::file &(seastar::file &&) noexcept", "id": "clang:8e3d437b0540d9a2baf5b2b963b11f18c6bd0eabe69c75b29d33b5749e571e10", "owner": {"column": 11, "file": "include/seastar/core/file.hh", "line": 300, "offset": 12762}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies x
//@ ensures &result == &self && self == old(x)
type_ecd4f8bc83f1a27c contract_8e3d437b0540d9a2baf5(type_e462a81f8bacb6c1& self, type_b2de2b37e8f7b60d x) noexcept;

//@ target seastar::with_file_close_on_failure(seastar::future<seastar::file>, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0, seastar::file &>::type>::type (seastar::future<seastar::file>, type-parameter-0-0) noexcept", "id": "clang:9f181a8b0b258a1a06563e866d7a0e791c3f117637b58554c3fe550cc7d0d180", "owner": {"column": 47, "file": "include/seastar/core/file.hh", "line": 724, "offset": 32509}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 16, "file": "include/seastar/core/file.hh", "line": 723, "offset": 32440}, "end": {"column": 37, "file": "include/seastar/core/file.hh", "line": 723, "offset": 32461}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt io_completion_progress_216() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(file_fut, result) -> bool
//@ requires callback_contract_217(func)
//@ requires io_completion_progress_216()
//@ requires os_file_io_syscall_219()
//@ ensures file_io_state_consistent(file_fut, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_d8ae67b66378ea31 contract_9f181a8b0b258a1a0656(type_9e0817576868fb4b file_fut, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::file_impl::discard(unsigned long, unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long, unsigned long)", "id": "clang:9f7d8de1be53f16d76472e2d277f948df68f2e5a0f4dc8b3a51597e8bed0e973", "owner": {"column": 22, "file": "include/seastar/core/file.hh", "line": 233, "offset": 9639}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_9f7d8de1be53f16d7647(type_3974de7c648a790b& self, type_433ad827b46c52dd offset, type_433ad827b46c52dd length);

//@ target seastar::file::dma_read(unsigned long, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<type-parameter-0-0>> (unsigned long, unsigned long, seastar::io_intent *) noexcept", "id": "clang:a06b1b8e3d0b71df7b858b432a6bc19ad197dd54243ba723f9b49eb4c7187f79", "owner": {"column": 40, "file": "include/seastar/core/file.hh", "line": 395, "offset": 16719}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/file.hh", "line": 394, "offset": 16661}, "end": {"column": 32, "file": "include/seastar/core/file.hh", "line": 394, "offset": 16678}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
//@ ensures &result != nullptr
type_49de0992cc8fdf54 contract_a06b1b8e3d0b71df7b85(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd pos, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::file_impl::read_dma(unsigned long, std::vector<iovec>, seastar::io_intent *)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, std::vector<iovec>, seastar::io_intent *)", "id": "clang:a87a9b0b2baaa324733f3de7855157f6c159fdd35b18c255e1b7ba54fbbb0802", "owner": {"column": 28, "file": "include/seastar/core/file.hh", "line": 226, "offset": 9232}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg2
//@ ensures &result != nullptr
type_85e298c11cea490f contract_a87a9b0b2baaa324733f(type_3974de7c648a790b& self, type_433ad827b46c52dd pos, type_8f9bb811b8368a7c iov, type_833b12ef15f54f1b arg2);

//@ target seastar::file::dma_read_bulk(unsigned long, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<type-parameter-0-0>> (unsigned long, unsigned long, seastar::io_intent *) noexcept", "id": "clang:aa55d2c1e92550f87900e39ce43a48ff6f8f7e75584b45ac8c7bc6ad1dc42609", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 648, "offset": 29225}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/file.hh", "line": 646, "offset": 29163}, "end": {"column": 32, "file": "include/seastar/core/file.hh", "line": 646, "offset": 29180}}, "kind": "TemplateTypeParameter", "name": "CharType"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
//@ ensures &result != nullptr
type_49de0992cc8fdf54 contract_aa55d2c1e92550f87900(type_e462a81f8bacb6c1& self, type_433ad827b46c52dd offset, type_1ccd4ff48d738a8a range_size, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::file_impl::stat()
//@ bind {"canonical_signature": "seastar::future<stat> ()", "id": "clang:ba28de631e529730062f1945099079c11a48d67c075d5543d888d0ff9396a7c0", "owner": {"column": 33, "file": "include/seastar/core/file.hh", "line": 230, "offset": 9476}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_a6ac043a537d323f contract_ba28de631e529730062f(type_3974de7c648a790b& self);

//@ target seastar::file::file() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:bc92c546fd18bb69a8af53af79a134d37ed7bc79ffd727319c91e1513e2e6332", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 273, "offset": 11655}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures file_handle_state_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_bc92c546fd18bb69a8af(type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file_impl::truncate(unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long)", "id": "clang:c38cc2bf0707e7bbf63fda60bc10fc9dc266b367a772991f955ca8ad477855f8", "owner": {"column": 22, "file": "include/seastar/core/file.hh", "line": 232, "offset": 9587}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_c38cc2bf0707e7bbf63f(type_3974de7c648a790b& self, type_433ad827b46c52dd length);

//@ target seastar::file_mapping::file_mapping(const seastar::file_mapping &)
//@ bind {"canonical_signature": "void (const seastar::file_mapping &)", "id": "clang:c48ec9a19314ce27e7e710b32a79ad8a9faa2c138d53ed29a19bc9eb3429696a", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 145, "offset": 5569}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_c48ec9a19314ce27e7e7(type_ab4811415c4ae1e2& self, type_fc405bfb313bda8c arg0);

//@ target seastar::file_impl::dma_read_bulk(unsigned long, unsigned long, seastar::io_intent *)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<unsigned char>> (unsigned long, unsigned long, seastar::io_intent *)", "id": "clang:cde123054218a80763a3092f44512fb8a56589f155bf4e6645e7db43be797fff", "owner": {"column": 47, "file": "include/seastar/core/file.hh", "line": 227, "offset": 9342}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg2
//@ ensures &result != nullptr
type_6919a0c366a19f97 contract_cde123054218a80763a3(type_3974de7c648a790b& self, type_433ad827b46c52dd offset, type_1ccd4ff48d738a8a range_size, type_833b12ef15f54f1b arg2);

//@ target seastar::file_handle_impl::clone() const
//@ bind {"canonical_signature": "std::unique_ptr<seastar::file_handle_impl> () const", "id": "clang:d32e30de8613ea8bf1c4e70be89320079e815e60dae76d88a8f4dc35963075ff", "owner": {"column": 47, "file": "include/seastar/core/file.hh", "line": 206, "offset": 8438}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_fe104b73d6628897 contract_d32e30de8613ea8bf1c4(const type_6e20534ed0754229& self);

//@ target seastar::file::disk_overwrite_dma_alignment() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:d99d8384335484d43a4f1f2834d6801acfb960dfc6ffb14995fba8d5076d9ca1", "owner": {"column": 14, "file": "include/seastar/core/file.hh", "line": 332, "offset": 14226}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_433ad827b46c52dd contract_d99d8384335484d43a4f(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::with_file_close_on_failure::(lambda at include/seastar/core/file.hh:729:27)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:de3ca0892cbd85b4d8ea586fa3cb04dc306aa8f786664a36a520902580a0ce8c", "owner": {"column": 27, "file": "include/seastar/core/file.hh", "line": 729, "offset": 32806}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B0", "file", "$B0", "$B0"]}], "display_name": "with_file_close_on_failure(future<file>, Func)", "kind": "FunctionTemplate", "name": "with_file_close_on_failure", "usr": "c:@N@seastar@FT@>1#Twith_file_close_on_failure#$@N@seastar@S@future>#$@N@seastar@S@file#t0.0#^seastar::futurize<std::invoke_result<type-parameter-0-0, seastar::file &>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_handle_state_valid(self) -> bool
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_de3ca0892cbd85b4d8ea(const type_4c19bd6ec0b49faa& self);

//@ target seastar::file_impl::read_dma(unsigned long, void *, unsigned long, seastar::io_intent *)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, void *, unsigned long, seastar::io_intent *)", "id": "clang:e6094430faf8ef5f183c632deb99cbca199d132cfd41f506b44cbe2a074b5f49", "owner": {"column": 28, "file": "include/seastar/core/file.hh", "line": 225, "offset": 9139}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies buffer
//@ modifies arg3
//@ ensures &result != nullptr
type_85e298c11cea490f contract_e6094430faf8ef5f183c(type_3974de7c648a790b& self, type_433ad827b46c52dd pos, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b arg3);

//@ target seastar::file::file(seastar::file &&) noexcept
//@ bind {"canonical_signature": "void (seastar::file &&) noexcept", "id": "clang:eaa3511d456e326ece559caa30112277a42a711fac7d9d138671ff9a8b7e667d", "owner": {"column": 5, "file": "include/seastar/core/file.hh", "line": 293, "offset": 12418}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_file_handle_state_valid(x) -> bool
//@ requires source_file_handle_state_valid(x)
//@ ensures file_handle_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
//@ ensures self == old(x)
void contract_eaa3511d456e326ece55(type_e462a81f8bacb6c1& self, type_b2de2b37e8f7b60d x) noexcept;

//@ target seastar::file::disk_read_max_length() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:ebbb99efeff31d993f2be454c084fcbe5a53d02dc9355820feb20957fc2646d3", "owner": {"column": 12, "file": "include/seastar/core/file.hh", "line": 347, "offset": 14782}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_ebbb99efeff31d993f2b(const type_e462a81f8bacb6c1& self) noexcept;

//@ target seastar::file_mapping::operator=(seastar::file_mapping &&) noexcept
//@ bind {"canonical_signature": "seastar::file_mapping &(seastar::file_mapping &&) noexcept", "id": "clang:f6cccdf6bad2a972336522d2e94e545bc5e8731afc2ac56bac287d84d1e6bcbf", "owner": {"column": 19, "file": "include/seastar/core/file.hh", "line": 152, "offset": 5847}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies other
//@ ensures &result == &self && self == old(other)
type_1f9aaea999b9ef12 contract_f6cccdf6bad2a9723365(type_ab4811415c4ae1e2& self, type_11841647cbf9cb91 other) noexcept;

//@ target seastar::file_mapping::get() const noexcept
//@ bind {"canonical_signature": "void *() const noexcept", "id": "clang:fd18c2fd42500571d48252eb17293a183bc94925987afce791d6b4f328c29f08", "owner": {"column": 11, "file": "include/seastar/core/file.hh", "line": 164, "offset": 6265}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "cc16d1a4a599d1228795f42bb176762cc6488a2b832c8b4574b4fdad83d1ca68", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-dev": {"dependency_fingerprint": "3454e612aa1b0ed0b83f5c38bef0cfa87dca1bb0bde184485687a8c72618968b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++23-release": {"dependency_fingerprint": "e5a8fb478cd0b15e9823773353c29dc5e52f84d0a0be03d98b36b34ed6d2c8b8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-debug": {"dependency_fingerprint": "7a2f18e8f4ba9530b9455d8780712501a42166d9fc15a8118bd32084a677c65c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-dev": {"dependency_fingerprint": "54e6d7fa08515ce2308e6b4c7d567c31114762844cbb25d96d135b208560b757", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}, "c++26-release": {"dependency_fingerprint": "19d182283ad9347e13acc02e8e53dcfa9b4459578b8dd5b73cc41f26e5088ccc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6fd48ef4dcf3eed569b20626ef2398be775d254d810dcd68d8fba7db48b4dbae"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt file_io_state_consistent(self, result) -> bool
//@ requires file_handle_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ ensures file_handle_state_valid(self) && file_io_state_consistent(self, result)
//@ ensures result == self._addr
//@ throws false
//@ modifies nothing
type_bbccd59c2eb9b737 contract_fd18c2fd42500571d482(const type_ab4811415c4ae1e2& self) noexcept;
}
