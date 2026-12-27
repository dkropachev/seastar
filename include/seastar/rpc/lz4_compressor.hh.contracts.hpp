// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::rpc::lz4_compressor
struct type_27dd6746ae3e9a76;

//@ type {"cpp": "seastar::rpc::lz4_compressor::factory", "id": "4917bc126f0547b58c7f0f57fd3252bb1ebe3a1fdd0a420f1c0cf672b9fb55a4", "location": {"column": 15, "file": "include/seastar/rpc/lz4_compressor.hh", "line": 32, "offset": 976}}
//@ ghost owns(self)
struct record_4917bc126f0547b58c7f;

//@ type {"cpp": "seastar::rpc::lz4_compressor", "id": "e53b042f121e98e4ec922db4792b8fde7f96bcea16113d80ce35e1bd9541f30d", "location": {"column": 11, "file": "include/seastar/rpc/lz4_compressor.hh", "line": 30, "offset": 913}}
//@ antt liblz4_ffi_contract_219(self) -> bool
//@ ghost owns(self)
struct record_e53b042f121e98e4ec92;

//@ target seastar::rpc::lz4_compressor::~lz4_compressor() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a6d332e02297f141d954d3263fe2396fffdc80f78daa5a595277d06e0fdf3c2f", "owner": {"column": 9, "file": "include/seastar/rpc/lz4_compressor.hh", "line": 39, "offset": 1296}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "45d2647be6d67130009a4bfd56ab0a3669c2b8315a55aa33c919ba78ed0a5a9a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies self
void contract_a6d332e02297f141d954(type_27dd6746ae3e9a76& self) noexcept;
}
