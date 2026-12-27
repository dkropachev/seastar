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
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::temporary_buffer<char>>> (seastar::input_stream<char> &)", "id": "clang:01238671519543ffb2f110828d14b64ebc9dcbb5e27835593dbc37bd9aa38963", "owner": {"column": 45, "file": "src/util/short_streams.cc", "line": 30, "offset": 972}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52036bcc7adeae19788d3a7d6675bd26cf0973d4397f217d45213b6240ace3bf", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_buffers_collected_future(inp, result) -> bool
//@ requires true
//@ ensures stream_buffers_collected_future(inp, result)
//@ throws true
//@ modifies inp
type_22054176a0af9dec contract_01238671519543ffb2f1(type_bc67a0e5974f87f0 inp);

//@ target seastar::util::read_entire_stream::(lambda at src/util/short_streams.cc:33:44)::operator()(std::vector<seastar::temporary_buffer<char>> &) const
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::temporary_buffer<char>>> (std::vector<seastar::temporary_buffer<char>> &) const", "id": "clang:0a275548f8f2f23013ca1f077ed43c17d557b23e8da14d291ed5fe525d902c97", "owner": {"column": 44, "file": "src/util/short_streams.cc", "line": 33, "offset": 1167}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies bufs
type_a5e1f470dba29f12 contract_0a275548f8f2f23013ca(const type_3822fc8c7d35c630& self, type_737542ce50295424 bufs);

//@ target seastar::util::skip_entire_stream(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::input_stream<char> &)", "id": "clang:321722bda76f2ba94bc9696b95d4ec5b3ad8d31d2a6bc413f33456aef00e1919", "owner": {"column": 10, "file": "src/util/short_streams.cc", "line": 62, "offset": 2146}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52036bcc7adeae19788d3a7d6675bd26cf0973d4397f217d45213b6240ace3bf", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_drained_to_eof_future(inp, result) -> bool
//@ requires true
//@ ensures stream_drained_to_eof_future(inp, result)
//@ throws true
//@ modifies inp
type_985ccee9f848aaa0 contract_321722bda76f2ba94bc9(type_bc67a0e5974f87f0 inp);

//@ target seastar::util::read_entire_stream_contiguous(seastar::input_stream<char> &)
//@ bind {"canonical_signature": "seastar::future<seastar::basic_sstring<char, unsigned int, 15>> (seastar::input_stream<char> &)", "id": "clang:3f9e39e1b03ee219b918264869ee1f5f4609d5ce4e60b27849ccbc7bdcfc3a2c", "owner": {"column": 17, "file": "src/util/short_streams.cc", "line": 46, "offset": 1630}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "52036bcc7adeae19788d3a7d6675bd26cf0973d4397f217d45213b6240ace3bf", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5935db6515dabe5c59bce86063689edc73ea34c50cb7c0d8f3165651740ab1ce"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_contiguous_sstring_future(inp, result) -> bool
//@ requires true
//@ ensures stream_contiguous_sstring_future(inp, result)
//@ throws true
//@ modifies inp
type_8926c7518452d94b contract_3f9e39e1b03ee219b918(type_bc67a0e5974f87f0 inp);

//@ target seastar::util::read_entire_stream::(lambda at src/util/short_streams.cc:33:44)::operator()::(lambda at src/util/short_streams.cc:34:28)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>) const", "id": "clang:6236987069cdb7c758cbbe9f3e1a34050605d2e70f7d6def2a08b2dfd21ce708", "owner": {"column": 28, "file": "src/util/short_streams.cc", "line": 34, "offset": 1232}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
type_68d8140456349ed4 contract_6236987069cdb7c758cb(const type_f09009ed6a589eef& self, type_f25f027cc91c55f2 buf);

//@ target seastar::util::skip_entire_stream::(lambda at src/util/short_streams.cc:63:24)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "seastar::future<seastar::consumption_result<char>> (seastar::temporary_buffer<char>) const", "id": "clang:67e004f30fe1709b321480ad26be59ee7bf3a7c74bfd779643ffd3ef4bea458b", "owner": {"column": 24, "file": "src/util/short_streams.cc", "line": 63, "offset": 2215}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
type_68d8140456349ed4 contract_67e004f30fe1709b3214(const type_fa050ad3672dfc57& self, type_5d82556cecb7d450 tmp);

//@ target seastar::util::read_entire_stream::(lambda at src/util/short_streams.cc:33:44)::operator()::(lambda at src/util/short_streams.cc:40:17)::operator()() const
//@ bind {"canonical_signature": "std::vector<seastar::temporary_buffer<char>> () const", "id": "clang:9b6191d75be720853eb7864fb8a4d20ccc608de832b6f8c9d6d2734507177762", "owner": {"column": 17, "file": "src/util/short_streams.cc", "line": 40, "offset": 1545}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
type_0f47eb79b656baae contract_9b6191d75be720853eb7(const type_d514ddc897c2bec0& self);

//@ target seastar::util::read_entire_stream_contiguous::(lambda at src/util/short_streams.cc:47:41)::operator()(std::vector<seastar::temporary_buffer<char>>) const
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> (std::vector<seastar::temporary_buffer<char>>) const", "id": "clang:f7df3ecca6ffb33cbdfbef219c283c4c2ec4b927d4eab8a798ab5287d7adeee3", "owner": {"column": 41, "file": "src/util/short_streams.cc", "line": 47, "offset": 1727}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "4a0c12886ca4172eadcb3cb1a576d75e060c97ed89ac210f4b84e37ee518c056", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b0083dd0f72862f22b933a1a675f7fe7591db4488b30ff5f363687392ed4f58e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt stream_chunk_consumed(self, result) -> bool
//@ requires true
//@ ensures stream_chunk_consumed(self, result)
//@ throws true
//@ modifies nothing
type_ad6a900c203bafc3 contract_f7df3ecca6ffb33cbdfb(const type_3e0f5e93dd9b354a& self, type_8aca86d60f5eabfb bufs);
}
