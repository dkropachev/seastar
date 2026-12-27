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
//@ bind {"canonical_signature": "seastar::internal::crypto::crypto_provider &()", "id": "clang:34c86610f1ff862d6f3f9d50e9b66b76d9848e9dc51bbc67971e4fe528aeb803", "owner": {"column": 18, "file": "src/core/crypto.cc", "line": 29, "offset": 921}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt crypto_digest_consistent(result) -> bool
//@ requires true
//@ ensures crypto_digest_consistent(result)
//@ throws false
//@ modifies nothing
type_86fa2bf7abd8d254 contract_34c86610f1ff862d6f3f();

//@ target seastar::internal::crypto::set_provider(std::unique_ptr<seastar::internal::crypto::crypto_provider>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::internal::crypto::crypto_provider>)", "id": "clang:449353b3f39d63336a0675c78f073b2f78c334b78bc3d3ec106655f1b598c11b", "owner": {"column": 6, "file": "src/core/crypto.cc", "line": 33, "offset": 968}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "5322bcfad1bbb3535bda4678199b61583e01891dd7fbf33a8cecfb6b372aa4cf", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c012f6a91e02b03703ea37a6f6b54622696ff8efe0b9a52d3d1ca5a291b31391"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(p) -> bool
//@ requires true
//@ ensures crypto_digest_consistent(p)
//@ throws true
//@ modifies nothing
void contract_449353b3f39d63336a06(type_b924d86cbe3e26d0 p);

//@ target seastar::internal::crypto::make_md5_hasher()
//@ bind {"canonical_signature": "seastar::internal::crypto::md5_hasher ()", "id": "clang:dc29d13f7e94f359f58068290c8e4f9eb81c75a7e22083eaf0e8d56af570a928", "owner": {"column": 12, "file": "src/core/crypto.cc", "line": 38, "offset": 1119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c34882ba1294db54279920a70f63455d0a5b12937842e1ab6977d7e19bf43921", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e2e3715f7b606cf4631b7a65bc2e2b90fe1ade32ae049044b349986d6e7aec5b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_digest_consistent(result) -> bool
//@ requires true
//@ ensures crypto_digest_consistent(result)
//@ throws true
//@ modifies nothing
type_2741dc601ba60ee3 contract_dc29d13f7e94f359f580();
}
