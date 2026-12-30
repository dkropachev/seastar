// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: typename std::remove_reference<std::vector<seastar::temporary_buffer<char>, std::allocator<seastar::temporary_buffer<char>>> &>::type
struct type_0f47eb79b656baae;
// symbolic C++ type: future<std::vector<temporary_buffer<char>>>
struct type_22054176a0af9dec;
// symbolic C++ type: seastar::util::read_entire_stream(input_stream<char> &)::(lambda at src/util/short_streams.cc:33:44)
struct type_3822fc8c7d35c630;
// symbolic C++ type: seastar::util::read_entire_stream_contiguous(input_stream<char> &)::(lambda at src/util/short_streams.cc:47:41)
struct type_3e0f5e93dd9b354a;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: future<seastar::consumption_result<char>>
struct type_68d8140456349ed4;
// symbolic C++ type: std::vector<tmp_buf> &
struct type_737542ce50295424;
// symbolic C++ type: future<sstring>
struct type_8926c7518452d94b;
// symbolic C++ type: std::vector<temporary_buffer<char>>
struct type_8aca86d60f5eabfb;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::future<std::vector<seastar::temporary_buffer<char>>>
struct type_a5e1f470dba29f12;
// symbolic C++ type: seastar::basic_sstring<char, unsigned int, 15>
struct type_ad6a900c203bafc3;
// symbolic C++ type: input_stream<char> &
struct type_bc67a0e5974f87f0;
// symbolic C++ type: seastar::util::read_entire_stream(input_stream<char> &)::(lambda at src/util/short_streams.cc:33:44)::operator()(std::vector<tmp_buf> &)::(lambda at src/util/short_streams.cc:40:17)
struct type_d514ddc897c2bec0;
// symbolic C++ type: seastar::util::read_entire_stream(input_stream<char> &)::(lambda at src/util/short_streams.cc:33:44)::operator()(std::vector<tmp_buf> &)::(lambda at src/util/short_streams.cc:34:28)
struct type_f09009ed6a589eef;
// symbolic C++ type: tmp_buf
struct type_f25f027cc91c55f2;
// symbolic C++ type: seastar::util::skip_entire_stream(input_stream<char> &)::(lambda at src/util/short_streams.cc:63:24)
struct type_fa050ad3672dfc57;

//@ type {"cpp": "(lambda at src/util/short_streams.cc:63:24)", "id": "e2d8fe41d44bd68b0a9301d324ff9569710c049240a00c1c02ad5eb8a24fa783", "location": {"column": 24, "file": "src/util/short_streams.cc", "line": 63, "offset": 2215}}
struct record_e2d8fe41d44bd68b0a93;

//@ type {"cpp": "(lambda at src/util/short_streams.cc:47:41)", "id": "7ed5b057f74e309c38f0229fcbae942eadff793aa9c8492e891017b1b6ea6ac5", "location": {"column": 41, "file": "src/util/short_streams.cc", "line": 47, "offset": 1727}}
struct record_7ed5b057f74e309c38f0;

//@ type {"cpp": "(lambda at src/util/short_streams.cc:40:17)", "id": "66fadbf36601a03dca2430fb6be5baaf519df7756da684e69384234f2299d454", "location": {"column": 17, "file": "src/util/short_streams.cc", "line": 40, "offset": 1545}}
struct record_66fadbf36601a03dca24;

//@ type {"cpp": "(lambda at src/util/short_streams.cc:34:28)", "id": "78e4b556a1551f361de0026726e6a1edb105f403089ce22f5a8f299417087f9e", "location": {"column": 28, "file": "src/util/short_streams.cc", "line": 34, "offset": 1232}}
struct record_78e4b556a1551f361de0;

//@ type {"cpp": "(lambda at src/util/short_streams.cc:33:44)", "id": "c211bf78fa4ac83f7bd8e896cee315a1a485ff222d82f0509279e0845d9f013d", "location": {"column": 44, "file": "src/util/short_streams.cc", "line": 33, "offset": 1167}}
struct record_c211bf78fa4ac83f7bd8;

//@ target seastar::util::read_entire_stream(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::temporary_buffer<char>>> (seastar::input_stream<char> &)", "id": "clang:01238671519543ffb2f110828d14b64ebc9dcbb5e27835593dbc37bd9aa38963", "owner": {"column": 45, "file": "src/util/short_streams.cc", "line": 30, "offset": 972}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ff2fd5aef1fcc4f39015ae9782028685a7c779b6b3fcaa12d50826d3ace88959", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++23-dev": {"dependency_fingerprint": "3cf26b1881b11b8b182ce73fcb4aa16fc2ab015567ff7953d6f608d95bb27a56", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++23-release": {"dependency_fingerprint": "4ea36eb67b66109d49aa3755c895ef476e33f3bcc2d3abad7f1c26a93b399276", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-debug": {"dependency_fingerprint": "84e3c366c0818ea82e9281335def664b1f098db95ad328ac4c62eb0c4908ba73", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-dev": {"dependency_fingerprint": "61da7b389a23864fe78ac289455167e27fa7162769b776138e0c020ce4d76598", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-release": {"dependency_fingerprint": "264be29d4da23e55fedce161fdb01c20a14aa3f9532d54f3ce3420ba931022e7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_buffers_collected_future(inp, result) -> bool
//@ requires true
//@ ensures stream_buffers_collected_future(inp, result)
//@ throws true
//@ modifies inp
//@ ensures &result != nullptr
type_22054176a0af9dec contract_01238671519543ffb2f1(type_bc67a0e5974f87f0 inp);

//@ target seastar::util::read_entire_stream::(lambda at src/util/short_streams.cc:33:44)::operator()(std::vector<seastar::temporary_buffer<char>> &) const
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::temporary_buffer<char>>> (std::vector<seastar::temporary_buffer<char>> &) const", "id": "clang:0a275548f8f2f23013ca1f077ed43c17d557b23e8da14d291ed5fe525d902c97", "owner": {"column": 44, "file": "src/util/short_streams.cc", "line": 33, "offset": 1167}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "229ee6e3e39a4ef731ac8aa06c0a8b880709ab28159cd84b30e9d29f0cfad1d8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-release": {"dependency_fingerprint": "eeb29116b15fdd6073ec8bc2f3dbe3755ca445e4e0827e70133b52fc2fae3477", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-debug": {"dependency_fingerprint": "92e0f5b337bd360ccc085162ca030205692e61c8e3bafc82c9a411f41f84775a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-dev": {"dependency_fingerprint": "c5d039adf09ced17e63361e70f7d5b9ea42b0908f3521304c0776e5eec64184b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-release": {"dependency_fingerprint": "e33ad48b5d91a590b0d84b2242ab3e71ed14f3dbeb14ba005ebc2fb1543876bd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies bufs
//@ ensures &result != nullptr
type_a5e1f470dba29f12 contract_0a275548f8f2f23013ca(const type_3822fc8c7d35c630& self, type_737542ce50295424 bufs);

//@ target seastar::util::skip_entire_stream(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::input_stream<char> &)", "id": "clang:321722bda76f2ba94bc9696b95d4ec5b3ad8d31d2a6bc413f33456aef00e1919", "owner": {"column": 10, "file": "src/util/short_streams.cc", "line": 62, "offset": 2146}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ff2fd5aef1fcc4f39015ae9782028685a7c779b6b3fcaa12d50826d3ace88959", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++23-dev": {"dependency_fingerprint": "3cf26b1881b11b8b182ce73fcb4aa16fc2ab015567ff7953d6f608d95bb27a56", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++23-release": {"dependency_fingerprint": "4ea36eb67b66109d49aa3755c895ef476e33f3bcc2d3abad7f1c26a93b399276", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-debug": {"dependency_fingerprint": "84e3c366c0818ea82e9281335def664b1f098db95ad328ac4c62eb0c4908ba73", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-dev": {"dependency_fingerprint": "61da7b389a23864fe78ac289455167e27fa7162769b776138e0c020ce4d76598", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-release": {"dependency_fingerprint": "264be29d4da23e55fedce161fdb01c20a14aa3f9532d54f3ce3420ba931022e7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_drained_to_eof_future(inp, result) -> bool
//@ requires true
//@ ensures stream_drained_to_eof_future(inp, result)
//@ throws true
//@ modifies inp
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_321722bda76f2ba94bc9(type_bc67a0e5974f87f0 inp);

//@ target seastar::util::read_entire_stream_contiguous(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<seastar::basic_sstring<char, unsigned int, 15>> (seastar::input_stream<char> &)", "id": "clang:3f9e39e1b03ee219b918264869ee1f5f4609d5ce4e60b27849ccbc7bdcfc3a2c", "owner": {"column": 17, "file": "src/util/short_streams.cc", "line": 46, "offset": 1630}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ff2fd5aef1fcc4f39015ae9782028685a7c779b6b3fcaa12d50826d3ace88959", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++23-dev": {"dependency_fingerprint": "3cf26b1881b11b8b182ce73fcb4aa16fc2ab015567ff7953d6f608d95bb27a56", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++23-release": {"dependency_fingerprint": "4ea36eb67b66109d49aa3755c895ef476e33f3bcc2d3abad7f1c26a93b399276", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-debug": {"dependency_fingerprint": "84e3c366c0818ea82e9281335def664b1f098db95ad328ac4c62eb0c4908ba73", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-dev": {"dependency_fingerprint": "61da7b389a23864fe78ac289455167e27fa7162769b776138e0c020ce4d76598", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}, "c++26-release": {"dependency_fingerprint": "264be29d4da23e55fedce161fdb01c20a14aa3f9532d54f3ce3420ba931022e7", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_contiguous_sstring_future(inp, result) -> bool
//@ requires true
//@ ensures stream_contiguous_sstring_future(inp, result)
//@ throws true
//@ modifies inp
//@ ensures &result != nullptr
type_8926c7518452d94b contract_3f9e39e1b03ee219b918(type_bc67a0e5974f87f0 inp);

//@ target seastar::util::read_entire_stream::(lambda at src/util/short_streams.cc:33:44)::operator()::(lambda at src/util/short_streams.cc:34:28)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>) const", "id": "clang:6236987069cdb7c758cbbe9f3e1a34050605d2e70f7d6def2a08b2dfd21ce708", "owner": {"column": 28, "file": "src/util/short_streams.cc", "line": 34, "offset": 1232}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "229ee6e3e39a4ef731ac8aa06c0a8b880709ab28159cd84b30e9d29f0cfad1d8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-release": {"dependency_fingerprint": "eeb29116b15fdd6073ec8bc2f3dbe3755ca445e4e0827e70133b52fc2fae3477", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-debug": {"dependency_fingerprint": "92e0f5b337bd360ccc085162ca030205692e61c8e3bafc82c9a411f41f84775a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-dev": {"dependency_fingerprint": "c5d039adf09ced17e63361e70f7d5b9ea42b0908f3521304c0776e5eec64184b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-release": {"dependency_fingerprint": "e33ad48b5d91a590b0d84b2242ab3e71ed14f3dbeb14ba005ebc2fb1543876bd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_68d8140456349ed4 contract_6236987069cdb7c758cb(const type_f09009ed6a589eef& self, type_f25f027cc91c55f2 buf);

//@ target seastar::util::skip_entire_stream::(lambda at src/util/short_streams.cc:63:24)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>) const", "id": "clang:67e004f30fe1709b321480ad26be59ee7bf3a7c74bfd779643ffd3ef4bea458b", "owner": {"column": 24, "file": "src/util/short_streams.cc", "line": 63, "offset": 2215}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "229ee6e3e39a4ef731ac8aa06c0a8b880709ab28159cd84b30e9d29f0cfad1d8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-release": {"dependency_fingerprint": "eeb29116b15fdd6073ec8bc2f3dbe3755ca445e4e0827e70133b52fc2fae3477", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-debug": {"dependency_fingerprint": "92e0f5b337bd360ccc085162ca030205692e61c8e3bafc82c9a411f41f84775a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-dev": {"dependency_fingerprint": "c5d039adf09ced17e63361e70f7d5b9ea42b0908f3521304c0776e5eec64184b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-release": {"dependency_fingerprint": "e33ad48b5d91a590b0d84b2242ab3e71ed14f3dbeb14ba005ebc2fb1543876bd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_68d8140456349ed4 contract_67e004f30fe1709b3214(const type_fa050ad3672dfc57& self, type_5d82556cecb7d450 tmp);

//@ target seastar::util::read_entire_stream::(lambda at src/util/short_streams.cc:33:44)::operator()::(lambda at src/util/short_streams.cc:40:17)::operator()() const
//@ bind {"canonical_signature": "std::vector<seastar::temporary_buffer<char>> () const", "id": "clang:9b6191d75be720853eb7864fb8a4d20ccc608de832b6f8c9d6d2734507177762", "owner": {"column": 17, "file": "src/util/short_streams.cc", "line": 40, "offset": 1545}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "229ee6e3e39a4ef731ac8aa06c0a8b880709ab28159cd84b30e9d29f0cfad1d8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-release": {"dependency_fingerprint": "eeb29116b15fdd6073ec8bc2f3dbe3755ca445e4e0827e70133b52fc2fae3477", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-debug": {"dependency_fingerprint": "92e0f5b337bd360ccc085162ca030205692e61c8e3bafc82c9a411f41f84775a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-dev": {"dependency_fingerprint": "c5d039adf09ced17e63361e70f7d5b9ea42b0908f3521304c0776e5eec64184b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-release": {"dependency_fingerprint": "e33ad48b5d91a590b0d84b2242ab3e71ed14f3dbeb14ba005ebc2fb1543876bd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_0f47eb79b656baae contract_9b6191d75be720853eb7(const type_d514ddc897c2bec0& self);

//@ target seastar::util::read_entire_stream_contiguous::(lambda at src/util/short_streams.cc:47:41)::operator()(std::vector<seastar::temporary_buffer<char>>) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::vector<seastar::temporary_buffer<char>>) const", "id": "clang:f7df3ecca6ffb33cbdfbef219c283c4c2ec4b927d4eab8a798ab5287d7adeee3", "owner": {"column": 41, "file": "src/util/short_streams.cc", "line": 47, "offset": 1727}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "229ee6e3e39a4ef731ac8aa06c0a8b880709ab28159cd84b30e9d29f0cfad1d8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++23-release": {"dependency_fingerprint": "eeb29116b15fdd6073ec8bc2f3dbe3755ca445e4e0827e70133b52fc2fae3477", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-debug": {"dependency_fingerprint": "92e0f5b337bd360ccc085162ca030205692e61c8e3bafc82c9a411f41f84775a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-dev": {"dependency_fingerprint": "c5d039adf09ced17e63361e70f7d5b9ea42b0908f3521304c0776e5eec64184b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}, "c++26-release": {"dependency_fingerprint": "e33ad48b5d91a590b0d84b2242ab3e71ed14f3dbeb14ba005ebc2fb1543876bd", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_ad6a900c203bafc3 contract_f7df3ecca6ffb33cbdfb(const type_3e0f5e93dd9b354a& self, type_8aca86d60f5eabfb bufs);
}
