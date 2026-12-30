// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::parse_uname(const char *)::(lambda at src/core/uname.cc:96:20)
struct type_198127e2c91c312f;
// symbolic C++ type: std::initializer_list<const char *>
struct type_22f3262efba13291;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: uname_t
struct type_53d76c2330a777ef;
// symbolic C++ type: std::optional<int>
struct type_58aa0474478164db;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: const uname_t &
struct type_712d355a004417ea;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: std::csub_match
struct type_a925aa2612cfdc59;
// symbolic C++ type: seastar::internal::uname_t
struct type_aee2f2ea838adc36;
// symbolic C++ type: const std::optional<int> &
struct type_af5c146a2fb1dfd7;
// symbolic C++ type: seastar::internal::uname_t::whitelisted(std::initializer_list<const char *>)::(lambda at src/core/uname.cc:111:36)
struct type_f0c27d361f9f41ae;

//@ type {"cpp": "(lambda at src/core/uname.cc:111:36)", "id": "551e2378bbaa6d3c4645611fed0ffb1e194d254e97787cb7599e84f941c4048b", "location": {"column": 36, "file": "src/core/uname.cc", "line": 111, "offset": 3220}}
struct record_551e2378bbaa6d3c4645;

//@ type {"cpp": "(lambda at src/core/uname.cc:96:20)", "id": "0ff109226968cdc89bd5467291b52a648cf3565ef3a53a53b4231a6f9ec9cfe1", "location": {"column": 20, "file": "src/core/uname.cc", "line": 96, "offset": 2702}}
struct record_0ff109226968cdc89bd5;

//@ target seastar::internal::uname_t::component_count() const
//@ bind {"canonical_signature": "int () const", "id": "clang:137a0038ad296ab996fc05674bfd8370c8f69bdc1cb284eb345c2d5686e02aab", "owner": {"column": 14, "file": "src/core/uname.cc", "line": 37, "offset": 996}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
int contract_137a0038ad296ab996fc(const type_aee2f2ea838adc36& self);

//@ target seastar::internal::parse_uname::(lambda at src/core/uname.cc:96:20)::operator()(std::sub_match<const char *>) const
//@ bind {"canonical_signature": "std::optional<int> (std::sub_match<const char *>) const", "id": "clang:171cc1b97ca258cce8356b58d2eca59e1108f6a3cf9c3bbda088186170d40c37", "owner": {"column": 20, "file": "src/core/uname.cc", "line": 96, "offset": 2702}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3f7bf9000a7c60a836f72ed748197f6dcadea2345925941cf653f2353898292a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++23-dev": {"dependency_fingerprint": "aca3265c6ea1c5346383e6eb30108a432094a940d1716bf561df5c78b404fb81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++23-release": {"dependency_fingerprint": "1311cee004eeba99ccae43c20a8ebb3b389c64c5792d7bcdf2f9aa9e8fea2d94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-debug": {"dependency_fingerprint": "afece6ed5b34716643a1cf536fcbcd1645f867ef70b765dcb1dbc3df3e1f3994", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-dev": {"dependency_fingerprint": "df6b678ce4001fabb2c3bcce519242ccee9242027c4b4f980818cc9e413bd59c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-release": {"dependency_fingerprint": "5c7390e6a61bbe4c2b63e2ddeffef6571b86edcd76374c76a51e47de900b4909", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_uname_version_valid(self) -> bool
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_58aa0474478164db contract_171cc1b97ca258cce835(const type_198127e2c91c312f& self, type_a925aa2612cfdc59 sm);

//@ target seastar::internal::cmp(const std::optional<int> &, const std::optional<int> &)
//@ bind {"canonical_signature": "int (const std::optional<int> &, const std::optional<int> &)", "id": "clang:17b25858e35d909bad257bf5dca1c9e0d36f081ba7146d11bd3fbef7cb161e4e", "owner": {"column": 12, "file": "src/core/uname.cc", "line": 55, "offset": 1351}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3f7bf9000a7c60a836f72ed748197f6dcadea2345925941cf653f2353898292a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++23-dev": {"dependency_fingerprint": "aca3265c6ea1c5346383e6eb30108a432094a940d1716bf561df5c78b404fb81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++23-release": {"dependency_fingerprint": "1311cee004eeba99ccae43c20a8ebb3b389c64c5792d7bcdf2f9aa9e8fea2d94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-debug": {"dependency_fingerprint": "afece6ed5b34716643a1cf536fcbcd1645f867ef70b765dcb1dbc3df3e1f3994", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-dev": {"dependency_fingerprint": "df6b678ce4001fabb2c3bcce519242ccee9242027c4b4f980818cc9e413bd59c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-release": {"dependency_fingerprint": "5c7390e6a61bbe4c2b63e2ddeffef6571b86edcd76374c76a51e47de900b4909", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(u1, result) -> bool
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_query_consistent(u1, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
int contract_17b25858e35d909bad25(type_af5c146a2fb1dfd7 u1, type_af5c146a2fb1dfd7 u2);

//@ target seastar::internal::operator<<(std::basic_ostream<char> &, const seastar::internal::uname_t &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::internal::uname_t &)", "id": "clang:5a581ff2d79351578ae9f1691d38d086bbf4f6ef4c56f707b9f85cbda115291c", "owner": {"column": 15, "file": "src/core/uname.cc", "line": 116, "offset": 3327}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(os, result) -> bool
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_query_consistent(os, result)
//@ throws true
//@ modifies os
//@ ensures result == (os)
type_62ef9f4c47e26107 contract_5a581ff2d79351578ae9(type_62ef9f4c47e26107 os, type_712d355a004417ea u);

//@ target seastar::internal::uname_t::same_as_or_descendant_of(const seastar::internal::uname_t &) const
//@ bind {"canonical_signature": "bool (const seastar::internal::uname_t &) const", "id": "clang:7bee434ee707c99dff5886d52c802c8dd9785210beacc22e4bdc52a9ba6b828f", "owner": {"column": 15, "file": "src/core/uname.cc", "line": 59, "offset": 1483}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_7bee434ee707c99dff58(const type_aee2f2ea838adc36& self, type_712d355a004417ea x);

//@ target seastar::internal::uname_t::has_distro_extra(std::basic_string<char>) const
//@ bind {"canonical_signature": "bool (std::basic_string<char>) const", "id": "clang:7cb5b26378b84e9e7871a203d85ee76dad9815f46617a1ea18e08cefb8f4563a", "owner": {"column": 15, "file": "src/core/uname.cc", "line": 50, "offset": 1192}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_7cb5b26378b84e9e7871(const type_aee2f2ea838adc36& self, type_71fc1fac5cd5e6f9 extra);

//@ target seastar::internal::uname_t::whitelisted(std::initializer_list<const char *>) const
//@ bind {"canonical_signature": "bool (std::initializer_list<const char *>) const", "id": "clang:b37d864d9f00d2559b94693cf52f7e6ce43f13f19d6fb8dc9e001ce61089a00e", "owner": {"column": 15, "file": "src/core/uname.cc", "line": 110, "offset": 3126}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_b37d864d9f00d2559b94(const type_aee2f2ea838adc36& self, type_22f3262efba13291 wl);

//@ target seastar::internal::uname_t::whitelisted::(lambda at src/core/uname.cc:111:36)::operator()(const char *) const
//@ bind {"canonical_signature": "bool (const char *) const", "id": "clang:c9dc07a9b0f5375d74f05d6953858780121a195cb120ff564082ca2340c0f73d", "owner": {"column": 36, "file": "src/core/uname.cc", "line": 111, "offset": 3220}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "3f7bf9000a7c60a836f72ed748197f6dcadea2345925941cf653f2353898292a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++23-dev": {"dependency_fingerprint": "aca3265c6ea1c5346383e6eb30108a432094a940d1716bf561df5c78b404fb81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++23-release": {"dependency_fingerprint": "1311cee004eeba99ccae43c20a8ebb3b389c64c5792d7bcdf2f9aa9e8fea2d94", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-debug": {"dependency_fingerprint": "afece6ed5b34716643a1cf536fcbcd1645f867ef70b765dcb1dbc3df3e1f3994", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-dev": {"dependency_fingerprint": "df6b678ce4001fabb2c3bcce519242ccee9242027c4b4f980818cc9e413bd59c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}, "c++26-release": {"dependency_fingerprint": "5c7390e6a61bbe4c2b63e2ddeffef6571b86edcd76374c76a51e47de900b4909", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "25acab6a7d3f27616bd2c4e94a155bdbcf40aa324031f758c644b53a32592bbb"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_uname_version_valid(self) -> bool
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(self, result) -> bool
//@ requires kernel_uname_version_valid(self)
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_version_valid(self) && kernel_uname_query_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_c9dc07a9b0f5375d74f0(const type_f0c27d361f9f41ae& self, type_387c7058f6e8c669 v);

//@ target seastar::internal::parse_uname(const char *)
//@ bind {"canonical_signature": "seastar::internal::uname_t (const char *)", "id": "clang:cbc3b6a1b327ca49070b2da243d0a2444db21eb7d0c8aa86c736c382c6bc985b", "owner": {"column": 9, "file": "src/core/uname.cc", "line": 92, "offset": 2509}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(u, result) -> bool
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_query_consistent(u, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_53d76c2330a777ef contract_cbc3b6a1b327ca49070b(type_387c7058f6e8c669 u);

//@ target seastar::internal::kernel_uname()
//@ bind {"canonical_signature": "seastar::internal::uname_t ()", "id": "clang:d4a55a8e667a40326057cadc9cd3cf0040aa9f3f084e213e205d10604f3a2aa8", "owner": {"column": 9, "file": "src/core/uname.cc", "line": 135, "offset": 3744}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ee1bedd8961ce13da2b47355d9f59db5aac2dbb0a5ff75742db9e3510a31969b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-dev": {"dependency_fingerprint": "e92986f04de876746eb36fbfb82de74ef2d1d3a4b676479eff8bff6576cf6449", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++23-release": {"dependency_fingerprint": "efd68986c5e6b6b936270a3c366f028b0d78c629e05c2f81882489a94cd8d2dd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-debug": {"dependency_fingerprint": "2d5fe2e12d82add1bb0d7f972ed0cadb06600af7da59b2ba2b3cd011b52998be", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-dev": {"dependency_fingerprint": "5d12c3643f93d7ca53b140def906c97aec9b2eb138523714719389d57fd038e9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}, "c++26-release": {"dependency_fingerprint": "a2ba26186674537159a7783681a8d0d8290cdd6a6021bf3fc9d6d58286e89ad6", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0ddab93384aaa567917c5432958be4e0f43437833445ddbbcc4074c5b2e42e91"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_uname_syscall_219() -> bool
//@ antt kernel_uname_query_consistent(result) -> bool
//@ requires os_uname_syscall_219()
//@ ensures kernel_uname_query_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_53d76c2330a777ef contract_d4a55a8e667a40326057();
}
