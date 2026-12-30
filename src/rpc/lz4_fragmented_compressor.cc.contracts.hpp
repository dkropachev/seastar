// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor::decompress(rcv_buf)::(lambda at src/rpc/lz4_fragmented_compressor.cc:233:21)
struct type_06e2637bf1a9470c;
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor::compress(size_t, snd_buf)::(lambda at src/rpc/lz4_fragmented_compressor.cc:121:24)
struct type_0cb74e6cb7cd6552;
// symbolic C++ type: std::unique_ptr<rpc::compressor>
struct type_0f8f4d286e21e8c2;
// symbolic C++ type: LZ4_streamDecode_t *
struct type_16410c3ceccf1995;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor::factory
struct type_37120b52da6f33b0;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: rcv_buf
struct type_610b44a3e8daf23a;
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor::decompress(rcv_buf)::(lambda at src/rpc/lz4_fragmented_compressor.cc:260:24)
struct type_6c6bc1c3fe0e0fa0;
// symbolic C++ type: LZ4_stream_t *
struct type_7d5d82e6980d0721;
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor::compress(size_t, snd_buf)::(lambda at src/rpc/lz4_fragmented_compressor.cc:140:28)
struct type_8c186a3cb10a352f;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor
struct type_ab229ac722883c27;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::rpc::::decompression_stream_deleter
struct type_b28951777fc6dfdc;
// symbolic C++ type: seastar::rpc::lz4_fragmented_compressor::decompress(rcv_buf)::(lambda at src/rpc/lz4_fragmented_compressor.cc:304:21)
struct type_b37fa4c9bd54d7cb;
// symbolic C++ type: snd_buf
struct type_b4ab0996991c62f9;
// symbolic C++ type: seastar::rpc::::compression_stream_deleter
struct type_e39f2da5f8d3922d;

//@ type {"cpp": "(lambda at src/rpc/lz4_fragmented_compressor.cc:304:21)", "id": "424a909cf788edb44fbb174c374dd6e6fbb14c4b9c395723ea0db64e18bff037", "location": {"column": 21, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 304, "offset": 12355}}
struct record_424a909cf788edb44fbb;

//@ type {"cpp": "(lambda at src/rpc/lz4_fragmented_compressor.cc:260:24)", "id": "a00f01e329e593434885fec3b61cd626130c3249c26ffc2e4fe3c43c5c8a2b87", "location": {"column": 24, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 260, "offset": 10390}}
struct record_a00f01e329e593434885;

//@ type {"cpp": "(lambda at src/rpc/lz4_fragmented_compressor.cc:233:21)", "id": "276c433e026ab858a533379680d6feed77d75bf1002b2668e70eceea36f6d671", "location": {"column": 21, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 233, "offset": 9550}}
struct record_276c433e026ab858a533;

//@ type {"cpp": "(lambda at src/rpc/lz4_fragmented_compressor.cc:140:28)", "id": "2e136dfe258faa6a737fa590a785039c9c4837fdb37b017ea60863542ca2ff84", "location": {"column": 28, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 140, "offset": 5658}}
struct record_2e136dfe258faa6a737f;

//@ type {"cpp": "(lambda at src/rpc/lz4_fragmented_compressor.cc:121:24)", "id": "a55c6969d35c736741a073986001708259d694df6981a96cc34169d8054f740b", "location": {"column": 24, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 121, "offset": 4823}}
struct record_a55c6969d35c736741a0;

//@ type {"cpp": "seastar::rpc::(anonymous namespace)::decompression_stream_deleter", "id": "b107504cd5e57663f81144d52aa14c31390d95712f205e0077379baafcbca41f", "location": {"column": 8, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 74, "offset": 2712}}
struct record_b107504cd5e57663f811;

//@ type {"cpp": "seastar::rpc::(anonymous namespace)::compression_stream_deleter", "id": "eedcc3d7534f4028f600e5628f4c62b12940809342819ed78ba94b9d62f85c03", "location": {"column": 8, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 68, "offset": 2575}}
struct record_eedcc3d7534f4028f600;

//@ target seastar::rpc::lz4_fragmented_compressor::compress::(lambda at src/rpc/lz4_fragmented_compressor.cc:140:28)::operator()(unsigned long) const
//@ bind {"canonical_signature": "const char *(unsigned long) const", "id": "clang:367041d4334562a76686fcb795e7d9337972f0255949a901643c82891a9c3d61", "owner": {"column": 28, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 140, "offset": 5658}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt remaining_src_bytes(self) -> integer
//@ antt linearized_chunk_ptr_valid(self, size, result) -> bool
//@ requires size < 98318
//@ requires size <= remaining_src_bytes(self)
//@ ensures linearized_chunk_ptr_valid(self, size, result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_367041d4334562a76686(const type_8c186a3cb10a352f& self, type_1ccd4ff48d738a8a size);

//@ target seastar::rpc::(anonymous)::decompression_stream_deleter::operator()(LZ4_streamDecode_u *) const noexcept
//@ bind {"canonical_signature": "void (LZ4_streamDecode_u *) const noexcept", "id": "clang:3f55040d5a18f6b38e8ad80963dd3540198f257ba8e32f47f65be3544ee62e2d", "owner": {"column": 10, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 75, "offset": 2752}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt liblz4_ffi_contract_219() -> bool
//@ antt lz4_decode_stream_freed(stream) -> bool
//@ requires liblz4_ffi_contract_219()
//@ ensures lz4_decode_stream_freed(stream)
//@ throws false
//@ modifies stream
//@ ensures self == old(self)
void contract_3f55040d5a18f6b38e8a(const type_b28951777fc6dfdc& self, type_16410c3ceccf1995 stream) noexcept;

//@ target seastar::rpc::lz4_fragmented_compressor::name() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:6a828d27ef5485c07820dd78779071c8c8265db2f0ad12de8a8dc7850be4d555", "owner": {"column": 36, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 36, "offset": 1256}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9ecca9c2520e0d4431d9b55d64418a62286030f8b3e223e0472738d37c7c125", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-dev": {"dependency_fingerprint": "f2c8f94ae44657beba300bd5b76c3ebdf40e25418f27e3d71b9cbd7f6f9e2ca1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-release": {"dependency_fingerprint": "e7ba9e1ecfa3d6752bcde749ae722f10e30c2dc6ca0cfb8ec6e6a0d6647ff819", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-debug": {"dependency_fingerprint": "b1ae4fd7d0d5f23b1717f2a422a4b1c30e9dd6d9c9c5f094142775422c409dab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-dev": {"dependency_fingerprint": "9b1859d382df8c3ea938431a4fbc9d3f547c44a3ebb86f2d4a73e1ad28109285", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-release": {"dependency_fingerprint": "f12dd9208ebb9b754cd41a4bf203dbaa113d1c75f01d394b360e7b28a1e4d025", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_lz4_fragmented_name(result) -> bool
//@ requires true
//@ ensures is_lz4_fragmented_name(result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_4f168b953a30da5c contract_6a828d27ef5485c07820(const type_ab229ac722883c27& self);

//@ target seastar::rpc::lz4_fragmented_compressor::compress(unsigned long, seastar::rpc::snd_buf)
//@ bind {"canonical_signature": "seastar::rpc::snd_buf (unsigned long, seastar::rpc::snd_buf)", "id": "clang:7c61f5b9d3388a9239c5d982c0566e6dd475fd65aed09c218d58ff8e5916e1ce", "owner": {"column": 36, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 82, "offset": 2894}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9ecca9c2520e0d4431d9b55d64418a62286030f8b3e223e0472738d37c7c125", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-dev": {"dependency_fingerprint": "f2c8f94ae44657beba300bd5b76c3ebdf40e25418f27e3d71b9cbd7f6f9e2ca1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-release": {"dependency_fingerprint": "e7ba9e1ecfa3d6752bcde749ae722f10e30c2dc6ca0cfb8ec6e6a0d6647ff819", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-debug": {"dependency_fingerprint": "b1ae4fd7d0d5f23b1717f2a422a4b1c30e9dd6d9c9c5f094142775422c409dab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-dev": {"dependency_fingerprint": "9b1859d382df8c3ea938431a4fbc9d3f547c44a3ebb86f2d4a73e1ad28109285", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-release": {"dependency_fingerprint": "f12dd9208ebb9b754cd41a4bf203dbaa113d1c75f01d394b360e7b28a1e4d025", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt snd_buf_fragments_sum_to_size(data) -> bool
//@ antt lz4_fragmented_wire_format_valid(result, head_space, data) -> bool
//@ requires liblz4_ffi_contract_219(self)
//@ requires snd_buf_fragments_sum_to_size(data)
//@ ensures result.size >= head_space + 4
//@ ensures lz4_fragmented_wire_format_valid(result, head_space, data)
//@ throws true
//@ modifies self
//@ modifies data
type_b4ab0996991c62f9 contract_7c61f5b9d3388a9239c5(type_ab229ac722883c27& self, type_1ccd4ff48d738a8a head_space, type_b4ab0996991c62f9 data);

//@ target seastar::rpc::lz4_fragmented_compressor::compress::(lambda at src/rpc/lz4_fragmented_compressor.cc:121:24)::operator()(unsigned long) const
//@ bind {"canonical_signature": "void (unsigned long) const", "id": "clang:8a8393fcb927fb496d6aa453845a65f094a34d18828b43a78bd8ed9d85a8e22a", "owner": {"column": 24, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 121, "offset": 4823}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt remaining_src_bytes(self) -> integer
//@ requires n <= remaining_src_bytes(self)
//@ ensures remaining_src_bytes(self) == old(remaining_src_bytes(self)) - n
//@ throws false
//@ modifies nothing
void contract_8a8393fcb927fb496d6a(const type_0cb74e6cb7cd6552& self, type_1ccd4ff48d738a8a n);

//@ target seastar::rpc::lz4_fragmented_compressor::factory::supported() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:a2a73056be52ee7bf654e9ac84e6461c879818542481b30fc95f6eeac1c86956", "owner": {"column": 52, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 40, "offset": 1359}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9ecca9c2520e0d4431d9b55d64418a62286030f8b3e223e0472738d37c7c125", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-dev": {"dependency_fingerprint": "f2c8f94ae44657beba300bd5b76c3ebdf40e25418f27e3d71b9cbd7f6f9e2ca1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-release": {"dependency_fingerprint": "e7ba9e1ecfa3d6752bcde749ae722f10e30c2dc6ca0cfb8ec6e6a0d6647ff819", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-debug": {"dependency_fingerprint": "b1ae4fd7d0d5f23b1717f2a422a4b1c30e9dd6d9c9c5f094142775422c409dab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-dev": {"dependency_fingerprint": "9b1859d382df8c3ea938431a4fbc9d3f547c44a3ebb86f2d4a73e1ad28109285", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-release": {"dependency_fingerprint": "f12dd9208ebb9b754cd41a4bf203dbaa113d1c75f01d394b360e7b28a1e4d025", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_lz4_fragmented_feature(result) -> bool
//@ requires true
//@ ensures is_lz4_fragmented_feature(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_ab24cb8636b93760 contract_a2a73056be52ee7bf654(const type_37120b52da6f33b0& self);

//@ target seastar::rpc::(anonymous)::compression_stream_deleter::operator()(LZ4_stream_u *) const noexcept
//@ bind {"canonical_signature": "void (LZ4_stream_u *) const noexcept", "id": "clang:be84b7d3525fcf105051d4f8cd7be49096b99ec6142d955cc373c48f79acf584", "owner": {"column": 10, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 69, "offset": 2613}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt liblz4_ffi_contract_219() -> bool
//@ antt lz4_stream_freed(stream) -> bool
//@ requires liblz4_ffi_contract_219()
//@ ensures lz4_stream_freed(stream)
//@ throws false
//@ modifies stream
//@ ensures self == old(self)
void contract_be84b7d3525fcf105051(const type_e39f2da5f8d3922d& self, type_7d5d82e6980d0721 stream) noexcept;

//@ target seastar::rpc::lz4_fragmented_compressor::decompress::(lambda at src/rpc/lz4_fragmented_compressor.cc:233:21)::operator()(char *, unsigned long) const
//@ bind {"canonical_signature": "const char *(char *, unsigned long) const", "id": "clang:d1c99a7c1fa957acd7e1d9726947de6629b76ac70f5197d01c6a279015284aeb", "owner": {"column": 21, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 233, "offset": 9550}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt remaining_src_bytes(self) -> integer
//@ antt dst_writable_bytes(dst, n) -> bool
//@ antt copied_contiguous_src(self, dst, n, result) -> bool
//@ requires n <= remaining_src_bytes(self)
//@ requires dst_writable_bytes(dst, n)
//@ ensures remaining_src_bytes(self) == old(remaining_src_bytes(self)) - n
//@ ensures copied_contiguous_src(self, dst, n, result)
//@ throws false
//@ modifies dst
type_387c7058f6e8c669 contract_d1c99a7c1fa957acd7e1(const type_06e2637bf1a9470c& self, type_95b6dac1fe486b61 dst, type_1ccd4ff48d738a8a n);

//@ target seastar::rpc::lz4_fragmented_compressor::factory::negotiate(seastar::basic_sstring<char, unsigned int, 15>, bool) const
//@ bind {"canonical_signature": "std::unique_ptr<seastar::rpc::compressor> (seastar::basic_sstring<char, unsigned int, 15>, bool) const", "id": "clang:d50fc2301284491ef445e28cce175ae43cb3ecb06df5ef632c18c4068988f460", "owner": {"column": 70, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 45, "offset": 1518}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9ecca9c2520e0d4431d9b55d64418a62286030f8b3e223e0472738d37c7c125", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-dev": {"dependency_fingerprint": "f2c8f94ae44657beba300bd5b76c3ebdf40e25418f27e3d71b9cbd7f6f9e2ca1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-release": {"dependency_fingerprint": "e7ba9e1ecfa3d6752bcde749ae722f10e30c2dc6ca0cfb8ec6e6a0d6647ff819", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-debug": {"dependency_fingerprint": "b1ae4fd7d0d5f23b1717f2a422a4b1c30e9dd6d9c9c5f094142775422c409dab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-dev": {"dependency_fingerprint": "9b1859d382df8c3ea938431a4fbc9d3f547c44a3ebb86f2d4a73e1ad28109285", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-release": {"dependency_fingerprint": "f12dd9208ebb9b754cd41a4bf203dbaa113d1c75f01d394b360e7b28a1e4d025", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt matches_lz4_fragmented_feature(feature) -> bool
//@ antt compressor_ptr_non_null(result) -> bool
//@ requires true
//@ ensures compressor_ptr_non_null(result) == matches_lz4_fragmented_feature(feature)
//@ throws true
//@ modifies nothing
type_0f8f4d286e21e8c2 contract_d50fc2301284491ef445(const type_37120b52da6f33b0& self, type_4f168b953a30da5c feature, bool is_server);

//@ target seastar::rpc::lz4_fragmented_compressor::decompress::(lambda at src/rpc/lz4_fragmented_compressor.cc:260:24)::operator()() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:e8db9df9e0dbf8d02c586a7fcc5451a0f6e5cbbd40989b455b73215764c4a8a4", "owner": {"column": 24, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 260, "offset": 10390}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt remaining_src_bytes(self) -> integer
//@ antt decoded_le32_header(self, result) -> bool
//@ requires remaining_src_bytes(self) >= 4
//@ ensures remaining_src_bytes(self) == old(remaining_src_bytes(self)) - 4
//@ ensures decoded_le32_header(self, result)
//@ throws false
//@ modifies nothing
unsigned int contract_e8db9df9e0dbf8d02c58(const type_6c6bc1c3fe0e0fa0& self);

//@ target seastar::rpc::lz4_fragmented_compressor::decompress(seastar::rpc::rcv_buf)
//@ bind {"canonical_signature": "seastar::rpc::rcv_buf (seastar::rpc::rcv_buf)", "id": "clang:f4497757f7b9bd02feab9a0ce3089f3a94dd7c74d43ae942943f65d916c7230d", "owner": {"column": 36, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 216, "offset": 8868}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a9ecca9c2520e0d4431d9b55d64418a62286030f8b3e223e0472738d37c7c125", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-dev": {"dependency_fingerprint": "f2c8f94ae44657beba300bd5b76c3ebdf40e25418f27e3d71b9cbd7f6f9e2ca1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++23-release": {"dependency_fingerprint": "e7ba9e1ecfa3d6752bcde749ae722f10e30c2dc6ca0cfb8ec6e6a0d6647ff819", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-debug": {"dependency_fingerprint": "b1ae4fd7d0d5f23b1717f2a422a4b1c30e9dd6d9c9c5f094142775422c409dab", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-dev": {"dependency_fingerprint": "9b1859d382df8c3ea938431a4fbc9d3f547c44a3ebb86f2d4a73e1ad28109285", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}, "c++26-release": {"dependency_fingerprint": "f12dd9208ebb9b754cd41a4bf203dbaa113d1c75f01d394b360e7b28a1e4d025", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a9b340a4e3c86da2abcf783367fd7cbe903abab41820e00fda7bb6f3277d0469"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lz4_fragmented_decompressed_valid(data, result) -> bool
//@ requires liblz4_ffi_contract_219(self)
//@ ensures old(data.size) < 4 ==> result.size == 0
//@ ensures old(data.size) >= 4 ==> lz4_fragmented_decompressed_valid(data, result)
//@ throws true
//@ modifies self
//@ modifies data
type_610b44a3e8daf23a contract_f4497757f7b9bd02feab(type_ab229ac722883c27& self, type_610b44a3e8daf23a data);

//@ target seastar::rpc::lz4_fragmented_compressor::decompress::(lambda at src/rpc/lz4_fragmented_compressor.cc:304:21)::operator()(unsigned long) const
//@ bind {"canonical_signature": "char *(unsigned long) const", "id": "clang:f785ac1689d7c5e8c6b20011737e043b729664099cce7028f8024e4650b9e86c", "owner": {"column": 21, "file": "src/rpc/lz4_fragmented_compressor.cc", "line": 304, "offset": 12355}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a1143988f294fa228a8f0a334a6c524e48ba1e5c59b37f3098a660c603304d80", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-dev": {"dependency_fingerprint": "1252689f89e71e0fa89cceb512dc1b79fe729eb6b33243344cbcd690cd86a772", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++23-release": {"dependency_fingerprint": "7a3630be60a8161be4b88c902c193fde136363d5316df7a092285eeb81e90710", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-debug": {"dependency_fingerprint": "9df00784e59658e234f9b7977fa4ef4f5a6244e62e5f6f110efc53ffce8e6587", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-dev": {"dependency_fingerprint": "acac2475c1e68fe4088fc8e0e3453675850b5781c31577e20a15e34ec5321449", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}, "c++26-release": {"dependency_fingerprint": "02358d0b89ac1bfa7673dd2804d27f49e5a21b9802c3d3842b662b59906e45e6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "6251d93bd3131d28a810e8dc2a339d38da0bcd589b82163a512f0276a4abd74d"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dest_slice_writable(result, size) -> bool
//@ requires size <= 65536
//@ ensures dest_slice_writable(result, size)
//@ throws true
//@ modifies nothing
type_95b6dac1fe486b61 contract_f785ac1689d7c5e8c6b2(const type_b37fa4c9bd54d7cb& self, type_1ccd4ff48d738a8a size);
}
