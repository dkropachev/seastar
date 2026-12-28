// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: inet_address &
struct type_52ba361de13e9516;
// symbolic C++ type: seastar::net::inet_address
struct type_73d741def1bcbc36;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: inet_address &&
struct type_b7ab18a6ffb6b843;
// symbolic C++ type: family
struct type_d34a569ab7aaa54d;
// symbolic C++ type: const inet_address &
struct type_e69e4fea4acf818f;

//@ type {"cpp": "seastar::net::ipv6_address", "id": "b47151f57a3618ef64c020de5cf4041bb200990e4ebde338805ed5a4ac6e8de1", "location": {"column": 8, "file": "include/seastar/net/inet_address.hh", "line": 40, "offset": 1090}}
struct record_b47151f57a3618ef64c0;

//@ type {"cpp": "seastar::net::ipv4_address", "id": "6af427b8c1cedd0c45337ec7f1bfd3109cda60feb6aa2078ea9a19b688a9b584", "location": {"column": 8, "file": "include/seastar/net/inet_address.hh", "line": 39, "offset": 1069}}
struct record_6af427b8c1cedd0c4533;

//@ type {"cpp": "fmt::formatter<seastar::net::inet_address::family>", "id": "4d702ead941493a2500c45cacbcc3cc221a72302392fd405c568382d7d64e3c8", "location": {"column": 25, "file": "include/seastar/net/inet_address.hh", "line": 139, "offset": 3954}}
struct record_4d702ead941493a2500c;

//@ type {"cpp": "fmt::formatter<seastar::net::inet_address>", "id": "89822c8d643fcd8dee825b9dc71fffa49c5c10d585ede596c4bab5ab89fe414b", "location": {"column": 25, "file": "include/seastar/net/inet_address.hh", "line": 138, "offset": 3863}}
struct record_89822c8d643fcd8dee82;

//@ type {"cpp": "std::hash<seastar::net::inet_address>", "id": "6224d46074ed6441b62d20a684d26d379c28d871877ea7ae5b9180f720ded64f", "location": {"column": 8, "file": "include/seastar/net/inet_address.hh", "line": 133, "offset": 3734}}
struct record_6224d46074ed6441b62d;

//@ type {"cpp": "seastar::net::inet_address::(anonymous union at include/seastar/net/inet_address.hh:55:5)", "id": "7f378d37b4179a3866bc7a57df8bd934db68fa9b75604e8a469718489e798f65", "location": {"column": 5, "file": "include/seastar/net/inet_address.hh", "line": 55, "offset": 1367}}
struct record_7f378d37b4179a3866bc;

//@ type {"cpp": "seastar::net::unknown_host", "id": "e9e08b3e598e2157c4bd8a2d18183e7c2586a4332ab712c8bd19d2228904230a", "location": {"column": 7, "file": "include/seastar/net/inet_address.hh", "line": 42, "offset": 1111}}
struct record_e9e08b3e598e2157c4bd;

//@ target seastar::net::inet_address::in_family() const noexcept
//@ bind {"canonical_signature": "seastar::net::inet_address::family () const noexcept", "id": "clang:07c2ce21050ef60ae291d967e5d13ec7de79f326c74781b377134ce42ed56b14", "owner": {"column": 12, "file": "include/seastar/net/inet_address.hh", "line": 87, "offset": 2530}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_payload_consistent(self, result) -> bool
//@ requires true
//@ ensures inet_addr_payload_consistent(self, result)
//@ throws false
//@ modifies nothing
type_d34a569ab7aaa54d contract_07c2ce21050ef60ae291(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::inet_address(seastar::net::inet_address &&) noexcept
//@ bind {"canonical_signature": "void (seastar::net::inet_address &&) noexcept", "id": "clang:8d1aa96263c63a975c01fca44acbe65d0583e9ac08b306c429a45515138ce53d", "owner": {"column": 5, "file": "include/seastar/net/inet_address.hh", "line": 74, "offset": 2038}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inet_addr_payload_consistent(self, arg0) -> bool
//@ requires true
//@ ensures inet_addr_payload_consistent(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_8d1aa96263c63a975c01(type_73d741def1bcbc36& self, type_b7ab18a6ffb6b843 arg0) noexcept;

//@ target seastar::net::inet_address::is_ipv6() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:98d92f78f3b4e6339fb855bec0a5976337439fa37d9b377abb01344d3efb6e63", "owner": {"column": 10, "file": "include/seastar/net/inet_address.hh", "line": 91, "offset": 2602}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt ipv6_address_wire_consistent(self, result) -> bool
//@ requires true
//@ ensures ipv6_address_wire_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_98d92f78f3b4e6339fb8(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::is_ipv4() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:c625dddf75059932e8d8dfe5463c9c6a02a794ca269eaa4a7cca0ae4e99254bd", "owner": {"column": 10, "file": "include/seastar/net/inet_address.hh", "line": 94, "offset": 2688}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_payload_consistent(self, result) -> bool
//@ requires true
//@ ensures inet_addr_payload_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_c625dddf75059932e8d8(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::scope() const noexcept
//@ bind {"canonical_signature": "unsigned int () const noexcept", "id": "clang:c80b9b92a37e28517cf4cc0fc576cf9eb6439e84dcb79a6077059a3893227957", "owner": {"column": 14, "file": "include/seastar/net/inet_address.hh", "line": 101, "offset": 2853}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt inet_addr_payload_consistent(self, result) -> bool
//@ requires true
//@ ensures inet_addr_payload_consistent(self, result)
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_c80b9b92a37e28517cf4(const type_73d741def1bcbc36& self) noexcept;

//@ target seastar::net::inet_address::inet_address(const seastar::net::inet_address &) noexcept
//@ bind {"canonical_signature": "void (const seastar::net::inet_address &) noexcept", "id": "clang:e50e6b96d769763c89aad85fa4c95d2295660a06e1122e208e378b04918bdeb6", "owner": {"column": 5, "file": "include/seastar/net/inet_address.hh", "line": 75, "offset": 2091}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inet_addr_payload_consistent(self) -> bool
//@ requires true
//@ ensures inet_addr_payload_consistent(self)
//@ throws false
//@ modifies self
void contract_e50e6b96d769763c89aa(type_73d741def1bcbc36& self, type_e69e4fea4acf818f arg0) noexcept;

//@ target seastar::net::inet_address::operator=(const seastar::net::inet_address &) noexcept
//@ bind {"canonical_signature": "seastar::net::inet_address &(const seastar::net::inet_address &) noexcept", "id": "clang:edd3c1ae3f897ed5f22e3af2fa05bef90bf76a5e5aa5deaa42a41d34e56f9cbd", "owner": {"column": 19, "file": "include/seastar/net/inet_address.hh", "line": 84, "offset": 2410}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1dc9203a9e06a245bf866aae997c32ddc4829f4c9c0aec65c076ef37d00b4ba9", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-dev": {"dependency_fingerprint": "c44baf13cc745d5352011509f67be6803ea77d86acf0863bb9c6ab613f73ce84", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++23-release": {"dependency_fingerprint": "2437cedd7946eafdb57cb897a477b50c192bcf7f576a938b9c9c93a48f6937fa", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-debug": {"dependency_fingerprint": "fd42f360d5d609a51de8d75fbe0bc6d4a6f12cd665d037bf73b99fd929f23c87", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-dev": {"dependency_fingerprint": "e618a4d983dd81a628281b5acf8c7a29bb0bb9c626fa47caad86fec25145f1ed", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}, "c++26-release": {"dependency_fingerprint": "021d5d1a06aa424226d8fba2e8b0201250a941f80fc9ba46c4065d07c1d183f1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf1e6e4bdfad1d5013f97c18cda5d7b5e275d30be4975071430a91e7c778e490"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt inet_addr_payload_consistent(self, result) -> bool
//@ requires true
//@ ensures inet_addr_payload_consistent(self, result)
//@ throws false
//@ modifies self
type_52ba361de13e9516 contract_edd3c1ae3f897ed5f22e(type_73d741def1bcbc36& self, type_e69e4fea4acf818f arg0) noexcept;
}
