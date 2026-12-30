// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: md5_hasher
struct type_2741dc601ba60ee3;
// symbolic C++ type: crypto_provider &
struct type_86fa2bf7abd8d254;
// symbolic C++ type: std::unique_ptr<crypto_provider>
struct type_b924d86cbe3e26d0;

//@ target seastar::internal::crypto::provider()
//@ bind {"canonical_signature": "seastar::internal::crypto::crypto_provider &()", "id": "clang:34c86610f1ff862d6f3f9d50e9b66b76d9848e9dc51bbc67971e4fe528aeb803", "owner": {"column": 18, "file": "src/core/crypto.cc", "line": 29, "offset": 921}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt crypto_digest_consistent(result) -> bool
//@ requires true
//@ ensures crypto_digest_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_86fa2bf7abd8d254 contract_34c86610f1ff862d6f3f();

//@ target seastar::internal::crypto::set_provider(std::unique_ptr<seastar::internal::crypto::crypto_provider>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::internal::crypto::crypto_provider>)", "id": "clang:449353b3f39d63336a0675c78f073b2f78c334b78bc3d3ec106655f1b598c11b", "owner": {"column": 6, "file": "src/core/crypto.cc", "line": 33, "offset": 968}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "18e478d17e550b02ca56a1297aa66dcef2d4195bbc59b09922646f9fbfdce62b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++23-release": {"dependency_fingerprint": "3077de6980c9be8f87aedbcefbe6a4da015373cc0d20270126ae8123c95b1f94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++26-debug": {"dependency_fingerprint": "c179ba604b808ca3105f7fdf6ae6f24e3c20df5cb72081940ce8aaec57d170c7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++26-dev": {"dependency_fingerprint": "6320e739194edd5c40fa7e2f016f73b9261f0c63e4c3ec1ace5cec6a930f08b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}, "c++26-release": {"dependency_fingerprint": "7062f983ea3dd1ef5c655b1d734a6d00df8e6a6980b9d847cad26ab7fc59e076", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(p) -> bool
//@ requires true
//@ ensures crypto_digest_consistent(p)
//@ throws true
//@ modifies nothing
//@ ensures &p == &old(p)
void contract_449353b3f39d63336a06(type_b924d86cbe3e26d0 p);

//@ target seastar::internal::crypto::make_md5_hasher()
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher ()", "id": "clang:dc29d13f7e94f359f58068290c8e4f9eb81c75a7e22083eaf0e8d56af570a928", "owner": {"column": 12, "file": "src/core/crypto.cc", "line": 38, "offset": 1119}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46a10f834e1d50ac6d86c078403edc458edb6648876f00d56e380fb3cac6b63a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}, "c++23-dev": {"dependency_fingerprint": "2ae3b44f556feb124d1e05361c088ce56e94df94bdd7c262e0ebc1f4e5318e29", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}, "c++23-release": {"dependency_fingerprint": "d78309d978290023c5eeaa48865b2cb0ddf054158d30e19cf7aed77f69ccb59f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}, "c++26-debug": {"dependency_fingerprint": "b05903e8bc64f40f06c4f3df0d313eea25f1ac10edc3fdd341a8168f3a39d412", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}, "c++26-dev": {"dependency_fingerprint": "305c18cf4a9c539f4b243c036a2d083f1c22131e4d302db905db43769c4248d2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}, "c++26-release": {"dependency_fingerprint": "0eb335ec10517c9b742d379c2e678376b14e633d01d49a6ef9234a38f734d0fd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(result) -> bool
//@ requires true
//@ ensures crypto_digest_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_2741dc601ba60ee3 contract_dc29d13f7e94f359f580();
}
