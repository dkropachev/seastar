// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::httpd::param_matcher
struct type_28e86060873681e2;
// symbolic C++ type: parameters &
struct type_300d756dcabd4daf;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::httpd::str_matcher
struct type_d50fd9da2b02e7ea;

//@ target seastar::httpd::str_matcher::match(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)", "id": "clang:5e7eb5376e8cee3290adb2fffd15195e56f212e440dbaa33ddd5a38e105137d0", "owner": {"column": 21, "file": "src/http/matcher.cc", "line": 64, "offset": 1892}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "26548aa361987e53b1e3d8f78eebab27fcdb0e96173bf1ab6f474b7ba9d2d260", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++23-dev": {"dependency_fingerprint": "64cc07e32c8f1aa672519efe1cf1b2da55b715d470eca4810b881026d9a43e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++23-release": {"dependency_fingerprint": "2d42530d57a2ad075abc9a662242c044c3d0f9946e1b615da928ea998f50c2b2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++26-debug": {"dependency_fingerprint": "d87935ad57cd9e3794ab207274e5382a3631b6317566289b2d1ab91ad86b2673", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++26-dev": {"dependency_fingerprint": "c1958d9b8b38a7ff665c3913e951cee215d31079e8b06c5f96905f4ed0dbb79a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++26-release": {"dependency_fingerprint": "74d0e571eccfdf0c4b1ed7457beb4b31cfdf250ad191982f39cb2d7a51a5f923", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefix_segment_matched_or_npos(self, url, ind, result) -> bool
//@ requires true
//@ ensures prefix_segment_matched_or_npos(self, url, ind, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_5e7eb5376e8cee3290ad(type_d50fd9da2b02e7ea& self, type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, type_300d756dcabd4daf param);

//@ target seastar::httpd::param_matcher::match(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, seastar::httpd::parameters &)", "id": "clang:796241990d2c47be72547c7cf651b06f29c69bfe3e7816603eeedba54c07eaaa", "owner": {"column": 23, "file": "src/http/matcher.cc", "line": 48, "offset": 1439}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "26548aa361987e53b1e3d8f78eebab27fcdb0e96173bf1ab6f474b7ba9d2d260", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++23-dev": {"dependency_fingerprint": "64cc07e32c8f1aa672519efe1cf1b2da55b715d470eca4810b881026d9a43e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++23-release": {"dependency_fingerprint": "2d42530d57a2ad075abc9a662242c044c3d0f9946e1b615da928ea998f50c2b2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++26-debug": {"dependency_fingerprint": "d87935ad57cd9e3794ab207274e5382a3631b6317566289b2d1ab91ad86b2673", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++26-dev": {"dependency_fingerprint": "c1958d9b8b38a7ff665c3913e951cee215d31079e8b06c5f96905f4ed0dbb79a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}, "c++26-release": {"dependency_fingerprint": "74d0e571eccfdf0c4b1ed7457beb4b31cfdf250ad191982f39cb2d7a51a5f923", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "3c3264dc6d36c81c5413405ade37ce458798f4ff010d1bef46656ab2c4ec72d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_segment_matched_or_npos(self, url, ind, param, result) -> bool
//@ requires true
//@ ensures param_segment_matched_or_npos(self, url, ind, param, result)
//@ throws true
//@ modifies param
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_796241990d2c47be7254(type_28e86060873681e2& self, type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, type_300d756dcabd4daf param);

//@ target seastar::httpd::find_end_param(const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, bool)
//@ bind {"canonical_signature": "unsigned long (const seastar::basic_sstring<char, unsigned int, 15> &, unsigned long, bool)", "id": "clang:829b054781d88661452691940734100017257ae9a6052482e9c0fce1cc63c493", "owner": {"column": 15, "file": "src/http/matcher.cc", "line": 40, "offset": 1192}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b352587cfb14072f0a552826e102bf60b1922fc6725d46b80622e7b24161e339", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}, "c++23-dev": {"dependency_fingerprint": "f381fa240b8fd691261a38b6f65247b97f4a5b62283dda94f87bbd3e97aee137", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}, "c++23-release": {"dependency_fingerprint": "80481132aafe9826e417734def751195b9ea6bc2714767111908aac609f5cfef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}, "c++26-debug": {"dependency_fingerprint": "732fcde546931016b025ce6887c303d355c570f94a10ae98661d345d858a41e9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}, "c++26-dev": {"dependency_fingerprint": "2506e2d699bf7007b918ab02b722e7ba0e03a99c4315f00eb98ec9c499b33f6c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}, "c++26-release": {"dependency_fingerprint": "2a15e8a8759be4d3bf4fb69cdb599fe37ea6b1ebb5ebcdb991314da0d65f030c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa9c24b7ab50baf60a5382b65119992c974705a2414b760f4cf2f5ed448afc26"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_end_offset_bounded(url, ind, entire_path, result) -> bool
//@ requires true
//@ ensures param_end_offset_bounded(url, ind, entire_path, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_829b054781d886614526(type_ab24cb8636b93760 url, type_1ccd4ff48d738a8a ind, bool entire_path);
}
