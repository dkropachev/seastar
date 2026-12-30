// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::metrics::relabel_config_regex
struct type_aa4c3e71931f2d5e;
// symbolic C++ type: const std::regex &
struct type_beaa7a5f173af5b9;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: relabel_config_regex &
struct type_fe07d393bd64e1d2;

//@ type {"cpp": "seastar::metrics::metric_family_config", "id": "19b778a170408744be16a0fcf28de2b1be81f1f65f1a52197e86ecd095b0b5e5", "location": {"column": 8, "file": "include/seastar/core/relabel_config.hh", "line": 125, "offset": 4387}}
//@ antt relabel_rule_pattern_valid(self) -> bool
//@ invariant relabel_rule_pattern_valid(self)
//@ ghost owns(self)
struct record_19b778a170408744be16;

//@ type {"cpp": "seastar::metrics::relabel_config_regex", "id": "fb2f80e5901951e68b47f084183dd605bf0b0375009e387bbf4bcbdcbea881bb", "location": {"column": 7, "file": "include/seastar/core/relabel_config.hh", "line": 36, "offset": 1034}}
//@ antt relabel_rule_pattern_valid(self) -> bool
//@ invariant relabel_rule_pattern_valid(self)
//@ ghost owns(self)
struct record_fb2f80e5901951e68b47;

//@ target seastar::metrics::relabel_config_regex::relabel_config_regex(const char *)
//@ bind {"canonical_signature": "void (const char *)", "id": "clang:0046e3111bf9900b4fcd30b9bc4293faf54ddb7a4b336244a584e19bad62755a", "owner": {"column": 5, "file": "include/seastar/core/relabel_config.hh", "line": 42, "offset": 1256}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == expr
void contract_0046e3111bf9900b4fcd(type_aa4c3e71931f2d5e& self, type_387c7058f6e8c669 expr);

//@ target seastar::metrics::relabel_config_regex::match(const std::basic_string<char> &) const noexcept
//@ bind {"canonical_signature": "bool (const std::basic_string<char> &) const noexcept", "id": "clang:5751301840ae962851f4c176380014fb4e4f8518b5c6f328830db0b5bb742b12", "owner": {"column": 10, "file": "include/seastar/core/relabel_config.hh", "line": 64, "offset": 1868}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt relabel_transform_consistent(self, result) -> bool
//@ requires relabel_rule_pattern_valid(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self) && relabel_transform_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._regex != nullptr
bool contract_5751301840ae962851f4(const type_aa4c3e71931f2d5e& self, type_ddaeb94057014449 str) noexcept;

//@ target seastar::metrics::relabel_config_regex::regex() const noexcept
//@ bind {"canonical_signature": "const std::basic_regex<char> &() const noexcept", "id": "clang:916ade02afd5005d13a01e0df5ee8d5ae47ef967c2d656f0ef35444d9f562ff0", "owner": {"column": 23, "file": "include/seastar/core/relabel_config.hh", "line": 46, "offset": 1444}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt relabel_transform_consistent(self, result) -> bool
//@ requires relabel_rule_pattern_valid(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self) && relabel_transform_consistent(self, result)
//@ ensures result == self._regex
//@ throws false
//@ modifies nothing
type_beaa7a5f173af5b9 contract_916ade02afd5005d13a0(const type_aa4c3e71931f2d5e& self) noexcept;

//@ target seastar::metrics::relabel_config_regex::operator=(const char *)
//@ bind {"canonical_signature": "seastar::metrics::relabel_config_regex &(const char *)", "id": "clang:9990ae9fd9b64a6d8be5320c25bde19e06e752c0f706d2a8e1662eacdf488654", "owner": {"column": 27, "file": "include/seastar/core/relabel_config.hh", "line": 50, "offset": 1525}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt relabel_transform_consistent(self, result) -> bool
//@ requires relabel_rule_pattern_valid(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self) && relabel_transform_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result == &self && self == expr
type_fe07d393bd64e1d2 contract_9990ae9fd9b64a6d8be5(type_aa4c3e71931f2d5e& self, type_387c7058f6e8c669 expr);

//@ target seastar::metrics::relabel_config_regex::str() const noexcept
//@ bind {"canonical_signature": "const std::basic_string<char> &() const noexcept", "id": "clang:a9622cf9e75d8cf76fe5442eefc7b844c63c5fde5ba36535aa990c4beae3df4b", "owner": {"column": 24, "file": "include/seastar/core/relabel_config.hh", "line": 43, "offset": 1366}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt relabel_transform_consistent(self, result) -> bool
//@ requires relabel_rule_pattern_valid(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self) && relabel_transform_consistent(self, result)
//@ ensures result == self._regex_str
//@ throws false
//@ modifies nothing
type_ddaeb94057014449 contract_a9622cf9e75d8cf76fe5(const type_aa4c3e71931f2d5e& self) noexcept;

//@ target seastar::metrics::relabel_config_regex::operator=(const std::basic_string<char> &)
//@ bind {"canonical_signature": "seastar::metrics::relabel_config_regex &(const std::basic_string<char> &)", "id": "clang:a962e5eb40489ffb414c9819a4cb6a546b0d9f4b19bf7f77b860956035d7da7a", "owner": {"column": 27, "file": "include/seastar/core/relabel_config.hh", "line": 55, "offset": 1650}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt relabel_transform_consistent(self, result) -> bool
//@ requires relabel_rule_pattern_valid(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self) && relabel_transform_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result == &self && self == expr
type_fe07d393bd64e1d2 contract_a962e5eb40489ffb414c(type_aa4c3e71931f2d5e& self, type_ddaeb94057014449 expr);

//@ target seastar::metrics::relabel_config_regex::relabel_config_regex()
//@ bind {"canonical_signature": "void ()", "id": "clang:dfd4bf74796c1902ae44439cf08545c4f1f5e6c0e8653595ca8463d902a1cedc", "owner": {"column": 5, "file": "include/seastar/core/relabel_config.hh", "line": 40, "offset": 1120}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_dfd4bf74796c1902ae44(type_aa4c3e71931f2d5e& self);

//@ target seastar::metrics::relabel_config_regex::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:f39d19c7039cd4e703aa65ffc6d36de87ae21ceedc75f1177b812fb6fa046890", "owner": {"column": 10, "file": "include/seastar/core/relabel_config.hh", "line": 60, "offset": 1792}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ antt relabel_transform_consistent(self, result) -> bool
//@ requires relabel_rule_pattern_valid(self)
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self) && relabel_transform_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._regex_str.empty())
bool contract_f39d19c7039cd4e703aa(const type_aa4c3e71931f2d5e& self) noexcept;

//@ target seastar::metrics::relabel_config_regex::relabel_config_regex(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:fdf6f4f8f00a254a3e1c7162718711d1cb1c46a029f8f2b0db6b286123ea1d4e", "owner": {"column": 5, "file": "include/seastar/core/relabel_config.hh", "line": 41, "offset": 1158}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b9a157202744efe6d3ca338cc2d7b777a34fc83e386065a3c8c059833ee5de20", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-dev": {"dependency_fingerprint": "8885454bdb6f8b6cbc78135a07917d747e4832856a6cf0395688ef9dc969e4b3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++23-release": {"dependency_fingerprint": "740efe28d275f2720d32e4ed9b660475256a6cf9e9e931de00b2e8d8c3bf6d52", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-debug": {"dependency_fingerprint": "071a56aeb629c1c0f79489c290e0d339e005efd3b2be4d1668c7c54e3b65db86", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-dev": {"dependency_fingerprint": "ae5995f075c9585291078b3fc35d655562924c747bd87f31af5438d222631812", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}, "c++26-release": {"dependency_fingerprint": "b233afa8eb2277e836ee404def785669438d60321f14ae28da6121b9226d0385", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "138910d0b6946911ef67f85b8e8a3fbec953615128d01e15036044db5dd57a45"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt yaml_cpp_ffi_219() -> bool
//@ requires yaml_cpp_ffi_219()
//@ ensures relabel_rule_pattern_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == expr
void contract_fdf6f4f8f00a254a3e1c(type_aa4c3e71931f2d5e& self, type_ddaeb94057014449 expr);
}
