// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::unique_ptr<rpc::compressor>
struct type_0f8f4d286e21e8c2;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: Function &&
struct type_1e8ae285ff735659;
// symbolic C++ type: seastar::rpc::lz4_compressor
struct type_27dd6746ae3e9a76;
// symbolic C++ type: seastar::rpc::lz4_compressor::factory
struct type_360db336dcb46392;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: const std::variant<std::vector<temporary_buffer<char>>, temporary_buffer<char>> &
struct type_5fbbe1187ef163a9;
// symbolic C++ type: rcv_buf
struct type_610b44a3e8daf23a;
// symbolic C++ type: seastar::rpc::reusable_buffer
struct type_7721c7a7f2ea288c;
// symbolic C++ type: seastar::rpc::lz4_compressor::decompress(rcv_buf)::(lambda at src/rpc/lz4_compressor.cc:162:85)
struct type_77d46d9fe953ce59;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: Output
struct type_b2439bcb8dee14b6;
// symbolic C++ type: snd_buf
struct type_b4ab0996991c62f9;
// symbolic C++ type: seastar::rpc::lz4_compressor::compress(size_t, snd_buf)::(lambda at src/rpc/lz4_compressor.cc:133:81)
struct type_dc5cad6f597e429e;

//@ type {"cpp": "(lambda at src/rpc/lz4_compressor.cc:162:85)", "id": "edb88abca08a69cde75adc888cd892da3efb6fc57c4872c66079afec2647ddcd", "location": {"column": 85, "file": "src/rpc/lz4_compressor.cc", "line": 162, "offset": 5926}}
struct record_edb88abca08a69cde75a;

//@ type {"cpp": "(lambda at src/rpc/lz4_compressor.cc:133:81)", "id": "b22c027c03228ca3c63790431e386b675de453de8057434d315618c68b2626ac", "location": {"column": 81, "file": "src/rpc/lz4_compressor.cc", "line": 133, "offset": 4842}}
struct record_b22c027c03228ca3c637;

//@ type {"cpp": "seastar::rpc::reusable_buffer", "id": "7f63d4431e28d6d60b7d1252dfbc522135cdcad98eeca103912bf6dee0ab0526", "location": {"column": 7, "file": "src/rpc/lz4_compressor.cc", "line": 44, "offset": 1396}}
//@ antt buffer_capacity_matches(self) -> bool
//@ invariant self._size >= 0
//@ invariant buffer_capacity_matches(self)
//@ ghost owns(self)
struct record_7f63d4431e28d6d60b7d;

//@ target seastar::rpc::lz4_compressor::decompress::(lambda at src/rpc/lz4_compressor.cc:162:85)::operator()(char *) const
//@ bind {"canonical_signature": "unsigned int (char *) const", "id": "clang:16a4e13fd8d76b43be7525d3ed779c07aff517b26e2cf39e3c235f2d16db69b1", "owner": {"column": 85, "file": "src/rpc/lz4_compressor.cc", "line": 162, "offset": 5926}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt liblz4_ffi_contract_219() -> bool
//@ antt dst_has_decompressed_capacity(self, dst) -> bool
//@ antt lz4_decompress_safe_succeeded(self, dst, result) -> bool
//@ requires liblz4_ffi_contract_219()
//@ requires dst_has_decompressed_capacity(self, dst)
//@ ensures result > 0
//@ ensures lz4_decompress_safe_succeeded(self, dst, result)
//@ throws true
//@ modifies dst
unsigned int contract_16a4e13fd8d76b43be75(const type_77d46d9fe953ce59& self, type_95b6dac1fe486b61 dst);

//@ target seastar::rpc::lz4_compressor::decompress(seastar::rpc::rcv_buf)
//@ bind {"canonical_signature": "seastar::rpc::rcv_buf (seastar::rpc::rcv_buf)", "id": "clang:1e22f9363e6dfdfacbeea628ce63f95a79bf4c6d471e3018ad6855559c4d4c30", "owner": {"column": 25, "file": "src/rpc/lz4_compressor.cc", "line": 148, "offset": 5365}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a8b276c867fbc0bcdf934f0864539168aa4f7ca8627d366f70df9bc95bbee26a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-dev": {"dependency_fingerprint": "d7d7a970d39aaeb3df954fb06a5d95a78fd32d0470c74f661c118b3e93e6a67b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-release": {"dependency_fingerprint": "29a4273681ea01eb2cac779349e80097bd6e6a2400c95cb3744ea76964b5a47a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-debug": {"dependency_fingerprint": "5b032a0af091f19f1a126681ac2c4f8c1e7708ee2739c2f320cf9e5e41687832", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-dev": {"dependency_fingerprint": "63719d70e98424f577ac06cb7924a6b7bff7404d5a87b247b49c64f53ec5819c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-release": {"dependency_fingerprint": "af79b619ed562c4dd18dde253c7fec4269345f075827f011e483aaa4a37b3ec1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lz4_decompressed_matches_header_size(data, result) -> bool
//@ requires liblz4_ffi_contract_219(self)
//@ ensures old(data.size) < 4 ==> result.size == 0
//@ ensures old(data.size) >= 4 ==> result.size > 0 && lz4_decompressed_matches_header_size(data, result)
//@ throws true
//@ modifies self
//@ modifies data
type_610b44a3e8daf23a contract_1e22f9363e6dfdfacbee(type_27dd6746ae3e9a76& self, type_610b44a3e8daf23a data);

//@ target seastar::rpc::lz4_compressor::name() const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const", "id": "clang:55d0a285e638619bc5543f1433fd55c465ec5328b285961b1aa9b49ae71098f3", "owner": {"column": 25, "file": "src/rpc/lz4_compressor.cc", "line": 30, "offset": 938}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a8b276c867fbc0bcdf934f0864539168aa4f7ca8627d366f70df9bc95bbee26a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-dev": {"dependency_fingerprint": "d7d7a970d39aaeb3df954fb06a5d95a78fd32d0470c74f661c118b3e93e6a67b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-release": {"dependency_fingerprint": "29a4273681ea01eb2cac779349e80097bd6e6a2400c95cb3744ea76964b5a47a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-debug": {"dependency_fingerprint": "5b032a0af091f19f1a126681ac2c4f8c1e7708ee2739c2f320cf9e5e41687832", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-dev": {"dependency_fingerprint": "63719d70e98424f577ac06cb7924a6b7bff7404d5a87b247b49c64f53ec5819c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-release": {"dependency_fingerprint": "af79b619ed562c4dd18dde253c7fec4269345f075827f011e483aaa4a37b3ec1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_lz4_name(result) -> bool
//@ requires true
//@ ensures is_lz4_name(result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_4f168b953a30da5c contract_55d0a285e638619bc554(const type_27dd6746ae3e9a76& self);

//@ target seastar::rpc::reusable_buffer::prepare(const std::variant<std::vector<seastar::temporary_buffer<char>>, seastar::temporary_buffer<char>> &, unsigned long)
//@ bind {"canonical_signature": "const char *(const std::variant<std::vector<seastar::temporary_buffer<char>>, seastar::temporary_buffer<char>> &, unsigned long)", "id": "clang:5c44a8bdb6988da3bf13e4d6afc187409d978fe3c79b38122f92ab6d40a58bd1", "owner": {"column": 17, "file": "src/rpc/lz4_compressor.cc", "line": 62, "offset": 2039}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt input_total_size_eq(input, size) -> bool
//@ antt single_fragment(input) -> bool
//@ antt contiguous_bytes_match(input, size, result) -> bool
//@ requires input_total_size_eq(input, size)
//@ ensures contiguous_bytes_match(input, size, result)
//@ ensures single_fragment(input) || self._size >= size
//@ ensures buffer_capacity_matches(self)
//@ throws true
//@ modifies self._data
//@ modifies self._size
type_387c7058f6e8c669 contract_5c44a8bdb6988da3bf13(type_7721c7a7f2ea288c& self, type_5fbbe1187ef163a9 input, type_1ccd4ff48d738a8a size);

//@ target seastar::rpc::lz4_compressor::compress(unsigned long, seastar::rpc::snd_buf)
//@ bind {"canonical_signature": "seastar::rpc::snd_buf (unsigned long, seastar::rpc::snd_buf)", "id": "clang:652b0a945072605a5e39cf030ac2aac93654f0d1b6f068e0d65ea3704db9e1f2", "owner": {"column": 25, "file": "src/rpc/lz4_compressor.cc", "line": 130, "offset": 4634}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a8b276c867fbc0bcdf934f0864539168aa4f7ca8627d366f70df9bc95bbee26a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-dev": {"dependency_fingerprint": "d7d7a970d39aaeb3df954fb06a5d95a78fd32d0470c74f661c118b3e93e6a67b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-release": {"dependency_fingerprint": "29a4273681ea01eb2cac779349e80097bd6e6a2400c95cb3744ea76964b5a47a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-debug": {"dependency_fingerprint": "5b032a0af091f19f1a126681ac2c4f8c1e7708ee2739c2f320cf9e5e41687832", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-dev": {"dependency_fingerprint": "63719d70e98424f577ac06cb7924a6b7bff7404d5a87b247b49c64f53ec5819c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-release": {"dependency_fingerprint": "af79b619ed562c4dd18dde253c7fec4269345f075827f011e483aaa4a37b3ec1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lz4_compress_bound(data) -> integer
//@ antt lz4_frame_header_encodes_raw_size(result, head_space, data) -> bool
//@ requires liblz4_ffi_contract_219(self)
//@ requires data.size <= 2113929216
//@ requires head_space + 4 + lz4_compress_bound(data) <= 4294967295
//@ ensures result.size > head_space + 4
//@ ensures result.size <= head_space + 4 + old(lz4_compress_bound(data))
//@ ensures lz4_frame_header_encodes_raw_size(result, head_space, data)
//@ throws true
//@ modifies self
//@ modifies data
type_b4ab0996991c62f9 contract_652b0a945072605a5e39(type_27dd6746ae3e9a76& self, type_1ccd4ff48d738a8a head_space, type_b4ab0996991c62f9 data);

//@ target seastar::rpc::lz4_compressor::factory::supported() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:86bfc1e496b2f17f3303833ef9ed224514cabaa6c6833a6d2d955672c4fb08ea", "owner": {"column": 41, "file": "src/rpc/lz4_compressor.cc", "line": 34, "offset": 1030}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a8b276c867fbc0bcdf934f0864539168aa4f7ca8627d366f70df9bc95bbee26a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-dev": {"dependency_fingerprint": "d7d7a970d39aaeb3df954fb06a5d95a78fd32d0470c74f661c118b3e93e6a67b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-release": {"dependency_fingerprint": "29a4273681ea01eb2cac779349e80097bd6e6a2400c95cb3744ea76964b5a47a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-debug": {"dependency_fingerprint": "5b032a0af091f19f1a126681ac2c4f8c1e7708ee2739c2f320cf9e5e41687832", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-dev": {"dependency_fingerprint": "63719d70e98424f577ac06cb7924a6b7bff7404d5a87b247b49c64f53ec5819c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-release": {"dependency_fingerprint": "af79b619ed562c4dd18dde253c7fec4269345f075827f011e483aaa4a37b3ec1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_lz4_feature(result) -> bool
//@ requires true
//@ ensures is_lz4_feature(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_ab24cb8636b93760 contract_86bfc1e496b2f17f3303(const type_360db336dcb46392& self);

//@ target seastar::rpc::reusable_buffer::with_reserved(unsigned long, type-parameter-0-1 &&)
//@ bind {"canonical_signature": "type-parameter-0-0 (unsigned long, type-parameter-0-1 &&)", "id": "clang:947c65ad0d8261039c0d50420e8a1a07aa7043d81b182c7a300b245ea71c697e", "owner": {"column": 12, "file": "src/rpc/lz4_compressor.cc", "line": 84, "offset": 3136}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "src/rpc/lz4_compressor.cc", "line": 80, "offset": 2910}, "end": {"column": 29, "file": "src/rpc/lz4_compressor.cc", "line": 80, "offset": 2925}}, "kind": "TemplateTypeParameter", "name": "Output"}, {"extent": {"begin": {"column": 31, "file": "src/rpc/lz4_compressor.cc", "line": 80, "offset": 2927}, "end": {"column": 48, "file": "src/rpc/lz4_compressor.cc", "line": 80, "offset": 2944}}, "kind": "TemplateTypeParameter", "name": "Function"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(fn) -> bool
//@ antt callback_writes_within_bound(fn, max_size) -> bool
//@ antt output_contains_written_bytes(result, max_size) -> bool
//@ requires callback_contract_217(fn)
//@ requires callback_writes_within_bound(fn, max_size)
//@ ensures max_size > 131072 ==> self._size >= max_size
//@ ensures output_contains_written_bytes(result, max_size)
//@ ensures buffer_capacity_matches(self)
//@ throws true
//@ modifies self._data
//@ modifies self._size
//@ modifies fn
type_b2439bcb8dee14b6 contract_947c65ad0d8261039c0d(type_7721c7a7f2ea288c& self, type_1ccd4ff48d738a8a max_size, type_1e8ae285ff735659 fn);

//@ target seastar::rpc::lz4_compressor::compress::(lambda at src/rpc/lz4_compressor.cc:133:81)::operator()(char *) const
//@ bind {"canonical_signature": "unsigned long (char *) const", "id": "clang:9490f8733a981d90379548689034f57391a8d9162290f47a6b4d12d3eeb654cb", "owner": {"column": 81, "file": "src/rpc/lz4_compressor.cc", "line": 133, "offset": 4842}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt liblz4_ffi_contract_219() -> bool
//@ antt dst_has_compress_bound_capacity(self, dst) -> bool
//@ antt lz4_compress_default_wrote_frame(self, dst, result) -> bool
//@ requires liblz4_ffi_contract_219()
//@ requires dst_has_compress_bound_capacity(self, dst)
//@ ensures result > 4
//@ ensures lz4_compress_default_wrote_frame(self, dst, result)
//@ throws true
//@ modifies dst
type_1ccd4ff48d738a8a contract_9490f8733a981d903795(const type_dc5cad6f597e429e& self, type_95b6dac1fe486b61 dst);

//@ target seastar::rpc::reusable_buffer::reserve(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:a73590bd69af03061fe9dcbbc92d6505c06f492304e00bb756abbbc138fc48b1", "owner": {"column": 10, "file": "src/rpc/lz4_compressor.cc", "line": 51, "offset": 1630}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires n >= 0
//@ ensures self._size >= n
//@ ensures old(self._size) >= n ==> self._size == old(self._size)
//@ ensures old(self._size) < n ==> self._size == n
//@ ensures buffer_capacity_matches(self)
//@ throws true
//@ modifies self._data
//@ modifies self._size
void contract_a73590bd69af03061fe9(type_7721c7a7f2ea288c& self, type_1ccd4ff48d738a8a n);

//@ target seastar::rpc::after_buffer_use() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cf88e035f7552619d1a2f959edbc8021ce1f061a4fff7c162c7e86b94ed56023", "owner": {"column": 13, "file": "src/rpc/lz4_compressor.cc", "line": 122, "offset": 4387}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tl_buffer_use_count() -> integer
//@ antt tl_reusable_buffers_cleared() -> bool
//@ requires tl_buffer_use_count() >= 0
//@ ensures old(tl_buffer_use_count()) == 100000 ==> (tl_buffer_use_count() == 0 && tl_reusable_buffers_cleared())
//@ ensures old(tl_buffer_use_count()) != 100000 ==> tl_buffer_use_count() == old(tl_buffer_use_count()) + 1
//@ throws false
//@ modifies nothing
void contract_cf88e035f7552619d1a2() noexcept;

//@ target seastar::rpc::lz4_compressor::factory::negotiate(seastar::basic_sstring<char, unsigned int, 15>, bool) const
//@ bind {"canonical_signature": "std::unique_ptr<seastar::rpc::compressor> (seastar::basic_sstring<char, unsigned int, 15>, bool) const", "id": "clang:d2dbadc95d7105079b6b59023409653d8948475caea0f36acaaddf0acf5e9e56", "owner": {"column": 59, "file": "src/rpc/lz4_compressor.cc", "line": 39, "offset": 1167}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a8b276c867fbc0bcdf934f0864539168aa4f7ca8627d366f70df9bc95bbee26a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-dev": {"dependency_fingerprint": "d7d7a970d39aaeb3df954fb06a5d95a78fd32d0470c74f661c118b3e93e6a67b", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++23-release": {"dependency_fingerprint": "29a4273681ea01eb2cac779349e80097bd6e6a2400c95cb3744ea76964b5a47a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-debug": {"dependency_fingerprint": "5b032a0af091f19f1a126681ac2c4f8c1e7708ee2739c2f320cf9e5e41687832", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-dev": {"dependency_fingerprint": "63719d70e98424f577ac06cb7924a6b7bff7404d5a87b247b49c64f53ec5819c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}, "c++26-release": {"dependency_fingerprint": "af79b619ed562c4dd18dde253c7fec4269345f075827f011e483aaa4a37b3ec1", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "262db81011f8409834692c29720637f9f1fbd2bf31fc6b4ef68d5c0a3c0d49f4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt matches_lz4_feature(feature) -> bool
//@ antt compressor_ptr_non_null(result) -> bool
//@ requires true
//@ ensures compressor_ptr_non_null(result) == matches_lz4_feature(feature)
//@ throws true
//@ modifies nothing
type_0f8f4d286e21e8c2 contract_d2dbadc95d7105079b6b(const type_360db336dcb46392& self, type_4f168b953a30da5c feature, bool is_server);

//@ target seastar::rpc::reusable_buffer::clear() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:db836590a60b6d76d513fb96ab83f71c8ab9a12cb1d49941ab12d163f50e26c7", "owner": {"column": 10, "file": "src/rpc/lz4_compressor.cc", "line": 111, "offset": 4058}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "dd3eeb61d149c0ef5d3bfb09bb3105e65379dc2c05998ce31ec1d42973df6f2e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-dev": {"dependency_fingerprint": "13d20ffa0816035d163a22697f4c54cd8b73cc299efbfecdb29e47dffde88ce3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++23-release": {"dependency_fingerprint": "9a9b9ea8885db1f7ed657c836a3beb4073e125977c7b00c543813616ab5007d1", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-debug": {"dependency_fingerprint": "187137e5485ce64dd4097c4cb3a2fefcf9cc511fde0d782f43879d44a1276a3a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-dev": {"dependency_fingerprint": "d3de700d2499776c8375d764fc48eb4bc71da1b8cd4d6fa612ea886502cc6cd6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}, "c++26-release": {"dependency_fingerprint": "3691b2b60d2d9ce524605f48031bc0798127ecebcd4c86c787bd810403c8d271", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "120efab773ec4591e0391039f85899eabbd0059e2d183b6104df57c35805bf29"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._size == 0
//@ ensures buffer_capacity_matches(self)
//@ throws false
//@ modifies self._data
//@ modifies self._size
void contract_db836590a60b6d76d513(type_7721c7a7f2ea288c& self) noexcept;
}
