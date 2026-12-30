// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: match_rule &
struct type_07e430daa89de9f7;
// symbolic C++ type: parameters &
struct type_300d756dcabd4daf;
// symbolic C++ type: matcher *
struct type_530adf8544299264;
// symbolic C++ type: seastar::httpd::match_rule
struct type_53e9b29f81d19e8d;
// symbolic C++ type: handler_base *
struct type_85f085ca536e12c6;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;

//@ type {"cpp": "seastar::httpd::match_rule", "id": "6a19a05430721ddae3639834c1464e73a0113af1c4440c9d52c7afad8d519bf3", "location": {"column": 7, "file": "include/seastar/http/matchrules.hh", "line": 42, "offset": 1270}}
//@ antt match_rule_matchers_valid(self) -> bool
//@ invariant match_rule_matchers_valid(self)
//@ ghost owns(self)
struct record_6a19a05430721ddae363;

//@ target seastar::httpd::match_rule::add_str(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "seastar::httpd::match_rule &(const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:4c4d7ebdc27909d9178d51af5707cd7123e3a0ba4c8a8dc1a0729fda46e37005", "owner": {"column": 17, "file": "include/seastar/http/matchrules.hh", "line": 98, "offset": 2802}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1194a1ecb8eb035d69920e8edf865bbda1087d07ad8deed63fb8ecb6d3e653bc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-dev": {"dependency_fingerprint": "3985e324a6eef246cb116cd0b9ec9317b9c306ca4c5a5c5e9bf6a822d0fb1256", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-release": {"dependency_fingerprint": "c074e7444e0547444d462a2d46b16bb430d417415783f41501cd2f6d6f22e6f6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-debug": {"dependency_fingerprint": "163b6d3f2dc4a7bc6c9262dffcff5e631ec43462a84326f8f6166216660f59f3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-dev": {"dependency_fingerprint": "93312acd32f59974219067b1cc11ba9978dab330adc84379f09c623a7d7d9cbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-release": {"dependency_fingerprint": "ba006aa56936498c9a677332274a4a9b3054ac3c9e70df0f7801ef8544c1ac33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt str_matcher_appended(self, str) -> bool
//@ requires true
//@ ensures str_matcher_appended(self, str)
//@ throws true
//@ modifies self
//@ ensures &result == &self
type_07e430daa89de9f7 contract_4c4d7ebdc27909d9178d(type_53e9b29f81d19e8d& self, type_ab24cb8636b93760 str);

//@ target seastar::httpd::match_rule::get(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::parameters &)
//@ bind {"canonical_signature": "seastar::httpd::handler_base *(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::httpd::parameters &)", "id": "clang:69bd4334c2d731f0bdb9af29c44152f600101ef90f6a4102ff706a5a071ae369", "owner": {"column": 19, "file": "include/seastar/http/matchrules.hh", "line": 69, "offset": 2018}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1194a1ecb8eb035d69920e8edf865bbda1087d07ad8deed63fb8ecb6d3e653bc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-dev": {"dependency_fingerprint": "3985e324a6eef246cb116cd0b9ec9317b9c306ca4c5a5c5e9bf6a822d0fb1256", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-release": {"dependency_fingerprint": "c074e7444e0547444d462a2d46b16bb430d417415783f41501cd2f6d6f22e6f6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-debug": {"dependency_fingerprint": "163b6d3f2dc4a7bc6c9262dffcff5e631ec43462a84326f8f6166216660f59f3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-dev": {"dependency_fingerprint": "93312acd32f59974219067b1cc11ba9978dab330adc84379f09c623a7d7d9cbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-release": {"dependency_fingerprint": "ba006aa56936498c9a677332274a4a9b3054ac3c9e70df0f7801ef8544c1ac33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt matched_handler_or_null(self, url, params, result) -> bool
//@ requires match_rule_matchers_valid(self)
//@ ensures matched_handler_or_null(self, url, params, result)
//@ throws true
//@ modifies self
//@ modifies params
//@ ensures &result != nullptr && &self._match_list != nullptr
type_85f085ca536e12c6 contract_69bd4334c2d731f0bdb9(type_53e9b29f81d19e8d& self, type_ab24cb8636b93760 url, type_300d756dcabd4daf params);

//@ target seastar::httpd::match_rule::add_param(const seastar::basic_sstring<char, unsigned int, 15> &, bool)
//@ bind {"canonical_signature": "seastar::httpd::match_rule &(const seastar::basic_sstring<char, unsigned int, 15> &, bool)", "id": "clang:c4cf712249d4ad7455d5587e967e12b24de6985e00f49227981252e57e297248", "owner": {"column": 17, "file": "include/seastar/http/matchrules.hh", "line": 110, "offset": 3144}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1194a1ecb8eb035d69920e8edf865bbda1087d07ad8deed63fb8ecb6d3e653bc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-dev": {"dependency_fingerprint": "3985e324a6eef246cb116cd0b9ec9317b9c306ca4c5a5c5e9bf6a822d0fb1256", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-release": {"dependency_fingerprint": "c074e7444e0547444d462a2d46b16bb430d417415783f41501cd2f6d6f22e6f6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-debug": {"dependency_fingerprint": "163b6d3f2dc4a7bc6c9262dffcff5e631ec43462a84326f8f6166216660f59f3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-dev": {"dependency_fingerprint": "93312acd32f59974219067b1cc11ba9978dab330adc84379f09c623a7d7d9cbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-release": {"dependency_fingerprint": "ba006aa56936498c9a677332274a4a9b3054ac3c9e70df0f7801ef8544c1ac33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt param_matcher_appended(self, str, fullpath) -> bool
//@ requires true
//@ ensures param_matcher_appended(self, str, fullpath)
//@ throws true
//@ modifies self
//@ ensures &result == &self
type_07e430daa89de9f7 contract_c4cf712249d4ad7455d5(type_53e9b29f81d19e8d& self, type_ab24cb8636b93760 str, bool fullpath);

//@ target seastar::httpd::match_rule::~match_rule() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c9c3ec1a5121b70c2c9e0d7b8ed50e787218768cf504f8ed9adf7206a18be1ca", "owner": {"column": 5, "file": "include/seastar/http/matchrules.hh", "line": 47, "offset": 1351}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1194a1ecb8eb035d69920e8edf865bbda1087d07ad8deed63fb8ecb6d3e653bc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-dev": {"dependency_fingerprint": "3985e324a6eef246cb116cd0b9ec9317b9c306ca4c5a5c5e9bf6a822d0fb1256", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-release": {"dependency_fingerprint": "c074e7444e0547444d462a2d46b16bb430d417415783f41501cd2f6d6f22e6f6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-debug": {"dependency_fingerprint": "163b6d3f2dc4a7bc6c9262dffcff5e631ec43462a84326f8f6166216660f59f3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-dev": {"dependency_fingerprint": "93312acd32f59974219067b1cc11ba9978dab330adc84379f09c623a7d7d9cbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-release": {"dependency_fingerprint": "ba006aa56936498c9a677332274a4a9b3054ac3c9e70df0f7801ef8544c1ac33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt match_rule_children_freed(self) -> bool
//@ requires true
//@ ensures match_rule_children_freed(self)
//@ throws false
//@ modifies self
//@ ensures &self._match_list == &old(self._match_list)
void contract_c9c3ec1a5121b70c2c9e(type_53e9b29f81d19e8d& self) noexcept;

//@ target seastar::httpd::match_rule::add_matcher(seastar::httpd::matcher *)
//@ bind {"canonical_signature": "seastar::httpd::match_rule &(seastar::httpd::matcher *)", "id": "clang:d194de71641116afa1ce1b7628fcd5b82ef9d573126244ad82148093d50d606c", "owner": {"column": 17, "file": "include/seastar/http/matchrules.hh", "line": 88, "offset": 2578}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1194a1ecb8eb035d69920e8edf865bbda1087d07ad8deed63fb8ecb6d3e653bc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-dev": {"dependency_fingerprint": "3985e324a6eef246cb116cd0b9ec9317b9c306ca4c5a5c5e9bf6a822d0fb1256", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-release": {"dependency_fingerprint": "c074e7444e0547444d462a2d46b16bb430d417415783f41501cd2f6d6f22e6f6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-debug": {"dependency_fingerprint": "163b6d3f2dc4a7bc6c9262dffcff5e631ec43462a84326f8f6166216660f59f3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-dev": {"dependency_fingerprint": "93312acd32f59974219067b1cc11ba9978dab330adc84379f09c623a7d7d9cbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-release": {"dependency_fingerprint": "ba006aa56936498c9a677332274a4a9b3054ac3c9e70df0f7801ef8544c1ac33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_matcher(match) -> bool
//@ antt matcher_appended_to_rule(self, match) -> bool
//@ requires non_null_matcher(match)
//@ ensures matcher_appended_to_rule(self, match)
//@ throws true
//@ modifies self
//@ ensures &result == &self
type_07e430daa89de9f7 contract_d194de71641116afa1ce(type_53e9b29f81d19e8d& self, type_530adf8544299264 match);

//@ target seastar::httpd::match_rule::match_rule(seastar::httpd::handler_base *)
//@ bind {"canonical_signature": "void (seastar::httpd::handler_base *)", "id": "clang:fced5896982debec4754c766a8052be6940224504f87cf2eeb5646629dc590f4", "owner": {"column": 14, "file": "include/seastar/http/matchrules.hh", "line": 58, "offset": 1603}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "1194a1ecb8eb035d69920e8edf865bbda1087d07ad8deed63fb8ecb6d3e653bc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-dev": {"dependency_fingerprint": "3985e324a6eef246cb116cd0b9ec9317b9c306ca4c5a5c5e9bf6a822d0fb1256", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++23-release": {"dependency_fingerprint": "c074e7444e0547444d462a2d46b16bb430d417415783f41501cd2f6d6f22e6f6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-debug": {"dependency_fingerprint": "163b6d3f2dc4a7bc6c9262dffcff5e631ec43462a84326f8f6166216660f59f3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-dev": {"dependency_fingerprint": "93312acd32f59974219067b1cc11ba9978dab330adc84379f09c623a7d7d9cbc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}, "c++26-release": {"dependency_fingerprint": "ba006aa56936498c9a677332274a4a9b3054ac3c9e70df0f7801ef8544c1ac33", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5a42f6c126a21af1728220e3961c2a00a24426e2270678a1f3a1f5a6e6370d6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt handler_contract_217(handler) -> bool
//@ requires handler_contract_217(handler)
//@ ensures self._handler == handler
//@ throws false
//@ modifies self
void contract_fced5896982debec4754(type_53e9b29f81d19e8d& self, type_85f085ca536e12c6 handler);
}
