// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: std::initializer_list<const rpc::compressor::factory *>
struct type_9fb3ce07f5963187;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: const rpc::compressor::factory *
struct type_e7a9f1aee322b57e;
// symbolic C++ type: std::unique_ptr<compressor>
struct type_ee4fe355d49b102e;
// symbolic C++ type: seastar::rpc::multi_algo_compressor_factory
struct type_faea6d7b58c16944;

//@ type {"cpp": "seastar::rpc::multi_algo_compressor_factory", "id": "36a2780e840bfd20be4754013b99380c1aebc72c89bc1add1f07842a487a7f31", "location": {"column": 7, "file": "include/seastar/rpc/multi_algo_compressor_factory.hh", "line": 35, "offset": 1206}}
//@ antt factories_non_null(self) -> bool
//@ antt features_joined_from_factories(self) -> bool
//@ invariant factories_non_null(self)
//@ invariant features_joined_from_factories(self)
//@ ghost owns(self)
struct record_36a2780e840bfd20be47;

//@ target seastar::rpc::multi_algo_compressor_factory::supported() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:5c399e9acf209ca9769670d182a07b47aa53b3cd02a4f021926e2bb040dfe67e", "owner": {"column": 20, "file": "include/seastar/rpc/multi_algo_compressor_factory.hh", "line": 45, "offset": 1886}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ae59764be7236a5c25068452c968232c762594732f9bc32e1e0cc8b2c6cf6e53", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-dev": {"dependency_fingerprint": "487b9303e9c094ba5ded2a7b02d909946d755d5f57ca4401a88f2d766d5cb06c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-release": {"dependency_fingerprint": "0e7c005a43a47e5bdcd23b29133cf37a36f0b06d4b02cb2cf068f50ef81eb3d0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-debug": {"dependency_fingerprint": "14eb466b0ee3cb69902cfddbf17948ba7b4f92fbfe6e23254bdb9b04d3b2cca0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-dev": {"dependency_fingerprint": "1fbf3f739572196f1212eaa0a67e1931163f077160d1f0cffaf88215d782b801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-release": {"dependency_fingerprint": "a4eecaa173e73d8c3ae9984d91a2478790d61a8bd682281d85969b087a574714", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._features
//@ throws false
//@ modifies nothing
type_ab24cb8636b93760 contract_5c399e9acf209ca97696(const type_faea6d7b58c16944& self);

//@ target seastar::rpc::multi_algo_compressor_factory::multi_algo_compressor_factory(std::initializer_list<const seastar::rpc::compressor::factory *>)
//@ bind {"canonical_signature": "void (std::initializer_list<const seastar::rpc::compressor::factory *>)", "id": "clang:a8556e5de8ec670b6186fcce7f63f50036187086fcbae139bc8877d9a8183492", "owner": {"column": 5, "file": "include/seastar/rpc/multi_algo_compressor_factory.hh", "line": 41, "offset": 1460}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ae59764be7236a5c25068452c968232c762594732f9bc32e1e0cc8b2c6cf6e53", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-dev": {"dependency_fingerprint": "487b9303e9c094ba5ded2a7b02d909946d755d5f57ca4401a88f2d766d5cb06c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-release": {"dependency_fingerprint": "0e7c005a43a47e5bdcd23b29133cf37a36f0b06d4b02cb2cf068f50ef81eb3d0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-debug": {"dependency_fingerprint": "14eb466b0ee3cb69902cfddbf17948ba7b4f92fbfe6e23254bdb9b04d3b2cca0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-dev": {"dependency_fingerprint": "1fbf3f739572196f1212eaa0a67e1931163f077160d1f0cffaf88215d782b801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-release": {"dependency_fingerprint": "a4eecaa173e73d8c3ae9984d91a2478790d61a8bd682281d85969b087a574714", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_factories_non_null(factories) -> bool
//@ requires all_factories_non_null(factories)
//@ ensures factories_non_null(self)
//@ ensures features_joined_from_factories(self)
//@ throws true
//@ modifies self._factories
//@ modifies self._features
//@ ensures self == factories
void contract_a8556e5de8ec670b6186(type_faea6d7b58c16944& self, type_9fb3ce07f5963187 factories);

//@ target seastar::rpc::multi_algo_compressor_factory::negotiate(seastar::basic_sstring<char, unsigned int, 15>, bool) const
//@ bind {"canonical_signature": "std::unique_ptr<seastar::rpc::compressor> (seastar::basic_sstring<char, unsigned int, 15>, bool) const", "id": "clang:b4dbea41bfd07f0d303a8279232da084affb1810d115bb660eb29225610ab269", "owner": {"column": 33, "file": "include/seastar/rpc/multi_algo_compressor_factory.hh", "line": 49, "offset": 2015}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ae59764be7236a5c25068452c968232c762594732f9bc32e1e0cc8b2c6cf6e53", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-dev": {"dependency_fingerprint": "487b9303e9c094ba5ded2a7b02d909946d755d5f57ca4401a88f2d766d5cb06c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-release": {"dependency_fingerprint": "0e7c005a43a47e5bdcd23b29133cf37a36f0b06d4b02cb2cf068f50ef81eb3d0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-debug": {"dependency_fingerprint": "14eb466b0ee3cb69902cfddbf17948ba7b4f92fbfe6e23254bdb9b04d3b2cca0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-dev": {"dependency_fingerprint": "1fbf3f739572196f1212eaa0a67e1931163f077160d1f0cffaf88215d782b801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-release": {"dependency_fingerprint": "a4eecaa173e73d8c3ae9984d91a2478790d61a8bd682281d85969b087a574714", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt negotiated_common_compressor(self, feature, is_server, result) -> bool
//@ requires factories_non_null(self)
//@ ensures negotiated_common_compressor(self, feature, is_server, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_ee4fe355d49b102e contract_b4dbea41bfd07f0d303a(const type_faea6d7b58c16944& self, type_4f168b953a30da5c feature, bool is_server);

//@ target seastar::rpc::multi_algo_compressor_factory::multi_algo_compressor_factory(const seastar::rpc::compressor::factory *)
//@ bind {"canonical_signature": "void (const seastar::rpc::compressor::factory *)", "id": "clang:fc47679287201fb4e60f00da9f4c294c39960f49bbc074ceb4e05ab8679ee668", "owner": {"column": 5, "file": "include/seastar/rpc/multi_algo_compressor_factory.hh", "line": 43, "offset": 1671}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ae59764be7236a5c25068452c968232c762594732f9bc32e1e0cc8b2c6cf6e53", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-dev": {"dependency_fingerprint": "487b9303e9c094ba5ded2a7b02d909946d755d5f57ca4401a88f2d766d5cb06c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++23-release": {"dependency_fingerprint": "0e7c005a43a47e5bdcd23b29133cf37a36f0b06d4b02cb2cf068f50ef81eb3d0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-debug": {"dependency_fingerprint": "14eb466b0ee3cb69902cfddbf17948ba7b4f92fbfe6e23254bdb9b04d3b2cca0", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-dev": {"dependency_fingerprint": "1fbf3f739572196f1212eaa0a67e1931163f077160d1f0cffaf88215d782b801", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}, "c++26-release": {"dependency_fingerprint": "a4eecaa173e73d8c3ae9984d91a2478790d61a8bd682281d85969b087a574714", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "d8289961b52240699e2a6bd40e589498da37823209dd62953adb41a7977b2b47"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt factory_ptr_non_null(factory) -> bool
//@ requires factory_ptr_non_null(factory)
//@ ensures factories_non_null(self)
//@ ensures features_joined_from_factories(self)
//@ throws true
//@ modifies self._factories
//@ modifies self._features
//@ ensures self == factory
void contract_fc47679287201fb4e60f(type_faea6d7b58c16944& self, type_e7a9f1aee322b57e factory);
}
