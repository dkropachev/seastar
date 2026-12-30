// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::case_insensitive_hash
struct type_0c4f938df93859f8;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: seastar::internal::case_insensitive_cmp
struct type_6f60df92f8785598;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: seastar::internal::string_view_hash
struct type_a341cfb22a678705;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::internal::case_insensitive_cmp::operator()(const sstring &, const sstring &)::(lambda at include/seastar/util/string_utils.hh:60:17)
struct type_f499efae0a964abe;

//@ type {"cpp": "(lambda at include/seastar/util/string_utils.hh:60:17)", "id": "2350554a45a4f2d867af5dd2ebad9a0e15b635cb30d6146b7fde484ccfe0afd6", "location": {"column": 17, "file": "include/seastar/util/string_utils.hh", "line": 60, "offset": 1761}}
struct record_2350554a45a4f2d867af;

//@ type {"cpp": "seastar::internal::case_insensitive_hash", "id": "bd22bc7e7960bcd7c3b8cae8db47ba485eb82e81638756e13fe687aa6071a517", "location": {"column": 8, "file": "include/seastar/util/string_utils.hh", "line": 64, "offset": 1840}}
struct record_bd22bc7e7960bcd7c3b8;

//@ type {"cpp": "seastar::internal::case_insensitive_cmp", "id": "c2ecac62924a43e5e82becf5839c8609a65ee69ce9918a7a73a30e875c277494", "location": {"column": 8, "file": "include/seastar/util/string_utils.hh", "line": 57, "offset": 1586}}
struct record_c2ecac62924a43e5e82b;

//@ type {"cpp": "seastar::internal::string_view_hash", "id": "be436e00675d5afbe1dd1d8562dcc2f4faf3f97d7c1c824ceea823edddaabe47", "location": {"column": 8, "file": "include/seastar/util/string_utils.hh", "line": 44, "offset": 1212}}
struct record_be436e00675d5afbe1dd;

//@ target seastar::internal::string_view_hash::operator()(std::basic_string_view<char>) const
//@ bind {"canonical_signature": "unsigned long (std::basic_string_view<char>) const", "id": "clang:06d4d440cf4777ec9ad6a78099246f987109e878cdfeba2345371eb6e5815807", "owner": {"column": 12, "file": "include/seastar/util/string_utils.hh", "line": 49, "offset": 1379}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt string_hash_computed(self, result) -> bool
//@ requires true
//@ ensures string_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_06d4d440cf4777ec9ad6(const type_a341cfb22a678705& self, type_944a8c1d9b091ec2 txt);

//@ target seastar::internal::string_view_hash::operator()(const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:5a6cc035215a4ced79f801d5e3aabd8f4b619ba1e97413b7018cc8c6bc26988b", "owner": {"column": 12, "file": "include/seastar/util/string_utils.hh", "line": 52, "offset": 1488}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt string_hash_computed(self, result) -> bool
//@ requires true
//@ ensures string_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_5a6cc035215a4ced79f8(const type_a341cfb22a678705& self, type_ab24cb8636b93760 txt);

//@ target seastar::internal::case_insensitive_hash::operator()(seastar::basic_sstring<char, unsigned int, 15>) const
//@ bind {"canonical_signature": "unsigned long (seastar::basic_sstring<char, unsigned int, 15>) const", "id": "clang:73d334f444a7dd0038e025861926008bc8154bb93a7b284ddb2b5a7e065d3d7a", "owner": {"column": 12, "file": "include/seastar/util/string_utils.hh", "line": 65, "offset": 1875}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt string_hash_computed(self, result) -> bool
//@ requires true
//@ ensures string_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_73d334f444a7dd0038e0(const type_0c4f938df93859f8& self, type_4f168b953a30da5c s);

//@ target seastar::internal::case_insensitive_cmp::operator()(const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &) const
//@ bind {"canonical_signature": "bool (const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &) const", "id": "clang:8c806cf3147527d7a1bf2b3492a74456c97d2b7945e4fa57a753da415765b032", "owner": {"column": 10, "file": "include/seastar/util/string_utils.hh", "line": 58, "offset": 1618}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt case_insensitive_equal(self, result) -> bool
//@ requires true
//@ ensures case_insensitive_equal(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_8c806cf3147527d7a1bf(const type_6f60df92f8785598& self, type_ab24cb8636b93760 s1, type_ab24cb8636b93760 s2);

//@ target seastar::internal::string_view_hash::operator()(const char *) const
//@ bind {"canonical_signature": "unsigned long (const char *) const", "id": "clang:90a01c12408c34bad711ce19f781960d705b0ccfd69969c6fb01e8e7c80672af", "owner": {"column": 12, "file": "include/seastar/util/string_utils.hh", "line": 46, "offset": 1275}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt string_hash_computed(self, result) -> bool
//@ requires true
//@ ensures string_hash_computed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_90a01c12408c34bad711(const type_a341cfb22a678705& self, type_387c7058f6e8c669 txt);

//@ target seastar::internal::case_insensitive_cmp::operator()::(lambda at include/seastar/util/string_utils.hh:60:17)::operator()(char, char) const
//@ bind {"canonical_signature": "bool (char, char) const", "id": "clang:cd9b33ef4a4ecb3a03ddfc44ce3d31e6e33d65c9bfa382f24f2229aea0615880", "owner": {"column": 17, "file": "include/seastar/util/string_utils.hh", "line": 60, "offset": 1761}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "959f5f62ce72559563d47d30c2476e31f06919aad9aededef9f4f8ad08967a58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-dev": {"dependency_fingerprint": "4ac4859adf991dd6d6303578f2cffd4c42d36acf21920a3d12152c1dbe13efb5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++23-release": {"dependency_fingerprint": "0db6bab2758c7c32f8f8eed6c96278fbbbcd5523e9898744a3b6bb44f9c827e7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-debug": {"dependency_fingerprint": "2e5d34778a7cf7151f7242cf69c40933bf5aff6f8862bf6b1b4ec4d1543dedaf", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-dev": {"dependency_fingerprint": "347fc82f8484cd76f04c5a790fefe0e532d11e54053fd865a70d26a3b2ee613e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}, "c++26-release": {"dependency_fingerprint": "f91b0a5c867de8b1d864c658292e431c6f66e86efd686ad19c8fe2d10c48ebce", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7552d68e0ca4097b93c5c20e52623ebbd00af6ce9d76f8662d1fe67be75c0209"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt case_insensitive_equal(self, result) -> bool
//@ requires true
//@ ensures case_insensitive_equal(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_cd9b33ef4a4ecb3a03dd(const type_f499efae0a964abe& self, char a, char b);
}
