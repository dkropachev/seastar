// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::filesystem_has_good_aio_support(sstring, bool)::(lambda at src/core/fsqual.cc:67:26)
struct type_00cf5c88443f913d;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: seastar::with_ctxsw_counting(Counter &, Func &&)::count_guard
struct type_4be8e5a534a5f90c;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: Counter &
struct type_97218cca9a499d7e;
// symbolic C++ type: Counter
struct type_a78cfdf4acfc2942;
// symbolic C++ type: typename std::invoke_result_t<Func>
struct type_cfbc856bb684a408;
// symbolic C++ type: seastar::filesystem_has_good_aio_support(sstring, bool)::(lambda at src/core/fsqual.cc:76:22)
struct type_df95669c95f39d15;
// symbolic C++ type: seastar::filesystem_has_good_aio_support(sstring, bool)::(lambda at src/core/fsqual.cc:81:36)
struct type_f053381d17119bdd;

//@ type {"cpp": "(lambda at src/core/fsqual.cc:81:36)", "id": "44abb486552fd7beb0b3e793b3482c1e34b19a558c924f129f60b41e710ab53b", "location": {"column": 36, "file": "src/core/fsqual.cc", "line": 81, "offset": 2662}}
struct record_44abb486552fd7beb0b3;

//@ type {"cpp": "(lambda at src/core/fsqual.cc:76:22)", "id": "dada4d38b824482ef00c48eeb986f11f6714fc47d6209f0b544c7b55f9f384f4", "location": {"column": 22, "file": "src/core/fsqual.cc", "line": 76, "offset": 2425}}
struct record_dada4d38b824482ef00c;

//@ type {"cpp": "(lambda at src/core/fsqual.cc:67:26)", "id": "405d34dfb50f45fd1e999590dbe083e31305d74529e6f2826d4229d90393cf9b", "location": {"column": 26, "file": "src/core/fsqual.cc", "line": 67, "offset": 2081}}
struct record_405d34dfb50f45fd1e99;

//@ type {"cpp": "count_guard", "id": "3163015b32a6ddcb97017d733222285537a4df4874d94a39ce7c4797e1d9a8a8", "location": {"column": 12, "file": "src/core/fsqual.cc", "line": 45, "offset": 1450}}
//@ antt fsqual_probe_state_valid(self) -> bool
//@ invariant fsqual_probe_state_valid(self)
//@ ghost owns(self)
struct record_3163015b32a6ddcb9701;

//@ target seastar::filesystem_has_good_aio_support::(lambda at src/core/fsqual.cc:81:36)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:17fd31d3558979b87c435735b3ceba02c7084b70948aed7d43a69fe9c9dd0b68", "owner": {"column": 36, "file": "src/core/fsqual.cc", "line": 81, "offset": 2662}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsqual_probe_state_valid(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires fsqual_probe_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_17fd31d3558979b87c43(const type_f053381d17119bdd& self);

//@ target seastar::with_ctxsw_counting::count_guard::~count_guard()
//@ bind {"canonical_signature": "void ()", "id": "clang:2ad754379671527242ae0df400bcf7469713ca6cae9eaa6b482a2676bba37b99", "owner": {"column": 9, "file": "src/core/fsqual.cc", "line": 50, "offset": 1599}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_ctxsw_counting(Counter &, Func &&)", "kind": "FunctionTemplate", "name": "with_ctxsw_counting", "usr": "c:@N@seastar@FT@>2#T#Twith_ctxsw_counting#&t0.0#&&t0.1#^std::invoke_result<type-parameter-0-1>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fsqual_probe_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_2ad754379671527242ae(type_4be8e5a534a5f90c& self);

//@ target seastar::with_ctxsw_counting::count_guard::nvcsw()
//@ bind {"canonical_signature": "type-parameter-0-0 ()", "id": "clang:2b1fc7570074ceeaad21d5c718ea3c64e6ce9078bb0af13ae840fac452d9761b", "owner": {"column": 24, "file": "src/core/fsqual.cc", "line": 53, "offset": 1681}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "with_ctxsw_counting(Counter &, Func &&)", "kind": "FunctionTemplate", "name": "with_ctxsw_counting", "usr": "c:@N@seastar@FT@>2#T#Twith_ctxsw_counting#&t0.0#&&t0.1#^std::invoke_result<type-parameter-0-1>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt fsqual_result_consistent(result) -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_result_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a78cfdf4acfc2942 contract_2b1fc7570074ceeaad21();

//@ target seastar::filesystem_has_good_aio_support::(lambda at src/core/fsqual.cc:76:22)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:34cbc2819567c6a4941014d583e1e7671c31d99d14f68ffbecf13684cae8a21e", "owner": {"column": 22, "file": "src/core/fsqual.cc", "line": 76, "offset": 2425}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsqual_probe_state_valid(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires fsqual_probe_state_valid(self)
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_34cbc2819567c6a49410(const type_df95669c95f39d15& self) noexcept;

//@ target seastar::filesystem_has_good_aio_support::(lambda at src/core/fsqual.cc:67:26)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:472f9ff0a7c44b5b32deb9e1159ffbfc2caa5ce7da5273de2a638d367b951dec", "owner": {"column": 26, "file": "src/core/fsqual.cc", "line": 67, "offset": 2081}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsqual_probe_state_valid(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires fsqual_probe_state_valid(self)
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_472f9ff0a7c44b5b32de(const type_00cf5c88443f913d& self) noexcept;

//@ target seastar::filesystem_has_good_aio_support(seastar::basic_sstring<char, unsigned int, 15>, bool)
//@ bind {"canonical_signature": "bool (seastar::basic_sstring<char, unsigned int, 15>, bool)", "id": "clang:ea94b2a472afbb54665b49ae90b9a66d8dba1f37de81c89c77e2a3fad1f1955e", "owner": {"column": 6, "file": "src/core/fsqual.cc", "line": 63, "offset": 1877}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f0741fed592fbd70fd2c753a8f9ced281d7eb19fb82aa1026e6e6c26566d63a4", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}, "c++23-dev": {"dependency_fingerprint": "201ce602e82068c8474dce609aa543461529827b5a5e3990936ec6d024648f0a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}, "c++23-release": {"dependency_fingerprint": "955e2dc1eb5ac84286c0b5f6caf01fc0020f927e6fcc76cde1d4bbeae68ba95d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}, "c++26-debug": {"dependency_fingerprint": "239a8dc268bd65db99e394ff2df7429fbfe6f0fefa5ea1e50186f7591c933322", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}, "c++26-dev": {"dependency_fingerprint": "086b672fa7f908030bf4148f9cf59c5786e177d0bfd66b0fb5c49aa9b3fea2de", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}, "c++26-release": {"dependency_fingerprint": "0f1e46e13ef4ae7d5b19a8e07d22674070b96baf1ef3c65e01135394aa79483b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt fsqual_result_consistent(directory, result) -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_result_consistent(directory, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_ea94b2a472afbb54665b(type_4f168b953a30da5c directory, bool verbose);

//@ target seastar::with_ctxsw_counting::count_guard::count_guard(type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &)", "id": "clang:eb67d35152fa6de8f3673d29025812fe3100ddb65e88f57442883d178e7ec6ac", "owner": {"column": 9, "file": "src/core/fsqual.cc", "line": 47, "offset": 1498}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_ctxsw_counting(Counter &, Func &&)", "kind": "FunctionTemplate", "name": "with_ctxsw_counting", "usr": "c:@N@seastar@FT@>2#T#Twith_ctxsw_counting#&t0.0#&&t0.1#^std::invoke_result<type-parameter-0-1>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies counter
//@ ensures self == counter
void contract_eb67d35152fa6de8f367(type_4be8e5a534a5f90c& self, type_97218cca9a499d7e counter);

//@ target seastar::with_ctxsw_counting(type-parameter-0-0 &, type-parameter-0-1 &&)
//@ bind {"canonical_signature": "std::invoke_result<type-parameter-0-1>::type (type-parameter-0-0 &, type-parameter-0-1 &&)", "id": "clang:f5eb1cf9c8876e00087ff29f59c0c17c4b40afcbbb9500782f3d54cb19edac95", "owner": {"column": 1, "file": "src/core/fsqual.cc", "line": 44, "offset": 1386}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "acc0af41584cd1755278e562b2ae71bee3825641bdf7a271c0964dcdb17979af", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++23-release": {"dependency_fingerprint": "6df8e08695a534ac5797f2dd3872b8bbfee76a897da383578d1c3ae20b7ea324", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-debug": {"dependency_fingerprint": "22542c591eeb2311211020862d809f6a8eb36919a71c842983a1d73c102cc90e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-dev": {"dependency_fingerprint": "d310ff020eed011f210da2f3a336308cfe3809c1bf35ae309af5c7bbede4542c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}, "c++26-release": {"dependency_fingerprint": "2731c941b6a3d12e9feaa53ef7da454fbe7de49bc26fc628bc20f01571b362ed", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/fsqual.cc", "line": 42, "offset": 1317}, "end": {"column": 27, "file": "src/core/fsqual.cc", "line": 42, "offset": 1333}}, "kind": "TemplateTypeParameter", "name": "Counter"}, {"extent": {"begin": {"column": 29, "file": "src/core/fsqual.cc", "line": 42, "offset": 1335}, "end": {"column": 42, "file": "src/core/fsqual.cc", "line": 42, "offset": 1348}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt fsqual_result_consistent(counter, result) -> bool
//@ requires callback_contract_217(func)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_result_consistent(counter, result)
//@ throws true
//@ modifies counter
//@ modifies func
//@ ensures &result != nullptr
type_cfbc856bb684a408 contract_f5eb1cf9c8876e00087f(type_97218cca9a499d7e counter, type_4201cba68c0c3f34 func);
}
