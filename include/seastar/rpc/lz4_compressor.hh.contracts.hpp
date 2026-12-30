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
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a6d332e02297f141d954d3263fe2396fffdc80f78daa5a595277d06e0fdf3c2f", "owner": {"column": 9, "file": "include/seastar/rpc/lz4_compressor.hh", "line": 39, "offset": 1296}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a8b276c867fbc0bcdf934f0864539168aa4f7ca8627d366f70df9bc95bbee26a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}, "c++23-dev": {"dependency_fingerprint": "d7d7a970d39aaeb3df954fb06a5d95a78fd32d0470c74f661c118b3e93e6a67b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}, "c++23-release": {"dependency_fingerprint": "29a4273681ea01eb2cac779349e80097bd6e6a2400c95cb3744ea76964b5a47a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}, "c++26-debug": {"dependency_fingerprint": "5b032a0af091f19f1a126681ac2c4f8c1e7708ee2739c2f320cf9e5e41687832", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}, "c++26-dev": {"dependency_fingerprint": "63719d70e98424f577ac06cb7924a6b7bff7404d5a87b247b49c64f53ec5819c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}, "c++26-release": {"dependency_fingerprint": "af79b619ed562c4dd18dde253c7fec4269345f075827f011e483aaa4a37b3ec1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7cb18857ed69dbda7ede1f70ae5557e46aa535c2b226931f0a026850622d7fcc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lz4_compressor_destroyed(self) -> bool
//@ requires true
//@ ensures lz4_compressor_destroyed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_a6d332e02297f141d954(type_27dd6746ae3e9a76& self) noexcept;
}
