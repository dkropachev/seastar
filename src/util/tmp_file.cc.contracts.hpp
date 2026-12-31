// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<void>
struct type_06ac888f7d20997f;
// symbolic C++ type: file_permissions
struct type_0745599af0ba85b2;
// symbolic C++ type: tmp_dir &
struct type_092a03454f45a59b;
// symbolic C++ type: seastar::make_tmp_dir(std::filesystem::path, file_permissions)::(lambda at src/util/tmp_file.cc:159:31)
struct type_0d7eaeff68586dcb;
// symbolic C++ type: tmp_file &
struct type_12a4e49048887ee4;
// symbolic C++ type: future<seastar::tmp_dir>
struct type_1788593cc4984e17;
// symbolic C++ type: future<seastar::tmp_file>
struct type_21e3ba3441618349;
// symbolic C++ type: seastar::future<seastar::tmp_dir>
struct type_26edbc335927107c;
// symbolic C++ type: seastar::tmp_file::open(fs::path, open_flags, file_open_options)::(lambda at src/util/tmp_file.cc:98:74)
struct type_29c20374073833f6;
// symbolic C++ type: file_open_options
struct type_29f0399a6ef9d0b8;
// symbolic C++ type: const fs::path &
struct type_2ea73dd0f1c798ca;
// symbolic C++ type: seastar::make_tmp_dir(std::filesystem::path, file_permissions)::(lambda at src/util/tmp_file.cc:159:31)::operator()(tmp_dir &)::(lambda at src/util/tmp_file.cc:160:76)
struct type_30b0c2227759bbb0;
// symbolic C++ type: seastar::tmp_dir
struct type_3b6fbd04ce70ccac;
// symbolic C++ type: file
struct type_3b9c358f36f0a31b;
// symbolic C++ type: std::filesystem::path
struct type_4a3d975f48aa5d24;
// symbolic C++ type: seastar::tmp_file::remove()::(lambda at src/util/tmp_file.cc:119:50)
struct type_526c205f7d4a6604;
// symbolic C++ type: future<tmp_file>
struct type_5409bac951fd8451;
// symbolic C++ type: seastar::tmp_file
struct type_617ad0a4dc878bf3;
// symbolic C++ type: tmp_file &&
struct type_790fdf5cd40e5308;
// symbolic C++ type: future<tmp_dir>
struct type_7941775f4e12c2ec;
// symbolic C++ type: open_flags
struct type_7c58b2f811625ce3;
// symbolic C++ type: seastar::tmp_dir::create(fs::path, file_permissions)::(lambda at src/util/tmp_file.cc:145:68)
struct type_7fc5eaf9290f74f6;
// symbolic C++ type: seastar::tmp_file::close()::(lambda at src/util/tmp_file.cc:110:31)
struct type_84a5960445bcbd1f;
// symbolic C++ type: seastar::make_tmp_file(fs::path, open_flags, file_open_options)::(lambda at src/util/tmp_file.cc:126:32)::operator()(tmp_file &)::(lambda at src/util/tmp_file.cc:127:82)
struct type_9779cba4fab4fc26;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::future<seastar::tmp_file>
struct type_ae4c7f1e8e54caf9;
// symbolic C++ type: fs::path
struct type_fbf3814759ad43c1;
// symbolic C++ type: seastar::make_tmp_file(fs::path, open_flags, file_open_options)::(lambda at src/util/tmp_file.cc:126:32)
struct type_fce38057c296cc1a;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:160:76)", "id": "ae473aa484bf98c3bd1cfa5fbba3083da02d07d32bc912bbadb1579f17438592", "location": {"column": 76, "file": "src/util/tmp_file.cc", "line": 160, "offset": 5014}}
struct record_ae473aa484bf98c3bd1c;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:159:31)", "id": "6aca5185959f6a39809aedd4f6aa4a129d92fa87e57deb25dc50513bc5df652b", "location": {"column": 31, "file": "src/util/tmp_file.cc", "line": 159, "offset": 4853}}
struct record_6aca5185959f6a39809a;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:145:68)", "id": "8d4daee900145012dfa96cec79ba1d402a754f9c258eb62f01045d9243c8e2a4", "location": {"column": 68, "file": "src/util/tmp_file.cc", "line": 145, "offset": 4418}}
struct record_8d4daee900145012dfa9;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:127:82)", "id": "f5a1b968628661f6c19b21acc75a3c6f5f3502d31f9149b438f4bd9c027d1847", "location": {"column": 82, "file": "src/util/tmp_file.cc", "line": 127, "offset": 3910}}
struct record_f5a1b968628661f6c19b;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:126:32)", "id": "ddd22576d1f6603981b4cb474b652b4910edf974abdb9d39e5e41c517feff801", "location": {"column": 32, "file": "src/util/tmp_file.cc", "line": 126, "offset": 3724}}
struct record_ddd22576d1f6603981b4;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:119:50)", "id": "dca3ad868bd68948780566b4cacf427062901ae1c793e46c24bb9929862a309b", "location": {"column": 50, "file": "src/util/tmp_file.cc", "line": 119, "offset": 3538}}
struct record_dca3ad868bd689487805;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:110:31)", "id": "705790dfb8f22b74a00256ca011dbdc8d66257770f31718b6e2c1cced24d52be", "location": {"column": 31, "file": "src/util/tmp_file.cc", "line": 110, "offset": 3337}}
struct record_705790dfb8f22b74a002;

//@ type {"cpp": "(lambda at src/util/tmp_file.cc:98:74)", "id": "18046e30a2dc34a8f572c194c838e56e009111be96d2ce238a34ba3e3f0f4dae", "location": {"column": 74, "file": "src/util/tmp_file.cc", "line": 98, "offset": 3016}}
struct record_18046e30a2dc34a8f572;

//@ target seastar::tmp_dir::~tmp_dir() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:04c6a5124a67ba8d8a0a35761f1949097d927f8526dcb76fd885ab243f5a6629", "owner": {"column": 10, "file": "src/util/tmp_file.cc", "line": 133, "offset": 4011}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_dir_handle_released(self) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_dir_handle_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_04c6a5124a67ba8d8a0a(type_3b6fbd04ce70ccac& self) noexcept;

//@ target seastar::set_default_tmpdir(std::filesystem::path)
//@ bind {"canonical_signature": "void (std::filesystem::path)", "id": "clang:113afecd683cbf5f144956a9a2a90af54a4a114c1af595d4c6039929c85a0d17", "owner": {"column": 6, "file": "src/util/tmp_file.cc", "line": 72, "offset": 2232}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219() -> bool
//@ antt default_tmpdir_path_assigned(path) -> bool
//@ requires os_tmpfile_syscall_219()
//@ ensures default_tmpdir_path_assigned(path)
//@ throws true
//@ modifies nothing
//@ ensures &path == &old(path)
void contract_113afecd683cbf5f1449(type_fbf3814759ad43c1 path);

//@ target seastar::tmp_dir::remove() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:1904390ccf17b9d2e4ff9b29ec31100e2d5cec60c025f83639077fcdaadf7d08", "owner": {"column": 19, "file": "src/util/tmp_file.cc", "line": 151, "offset": 4562}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_path_unlinked_future(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_path_unlinked_future(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._path != nullptr
type_985ccee9f848aaa0 contract_1904390ccf17b9d2e4ff(type_3b6fbd04ce70ccac& self) noexcept;

//@ target seastar::tmp_file::tmp_file(seastar::tmp_file &&) noexcept
//@ bind {"canonical_signature": "void (seastar::tmp_file &&) noexcept", "id": "clang:27d3529425915bdfa911bd07bcbdc6ad14b751273d6c0fafceb13e78c1809325", "owner": {"column": 11, "file": "src/util/tmp_file.cc", "line": 76, "offset": 2324}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219() -> bool
//@ antt tmp_file_initialized(self) -> bool
//@ requires os_tmpfile_syscall_219()
//@ ensures tmp_file_initialized(self)
//@ throws false
//@ modifies self
//@ modifies x
//@ ensures self == old(x)
void contract_27d3529425915bdfa911(type_617ad0a4dc878bf3& self, type_790fdf5cd40e5308 x) noexcept;

//@ target seastar::tmp_file::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:44df6e1528351c6c5ae25e6c639dfe37e30813842c13e3b9d7ee1d1269536a14", "owner": {"column": 20, "file": "src/util/tmp_file.cc", "line": 106, "offset": 3222}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_file_closed_future(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_file_closed_future(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._file != nullptr
type_985ccee9f848aaa0 contract_44df6e1528351c6c5ae2(type_617ad0a4dc878bf3& self) noexcept;

//@ target seastar::make_tmp_dir(std::filesystem::path, seastar::file_permissions) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::tmp_dir> (std::filesystem::path, seastar::file_permissions) noexcept", "id": "clang:533b80702e63daed55dd5817169a1b331605ed4e6385011c539341411341b3b1", "owner": {"column": 17, "file": "src/util/tmp_file.cc", "line": 158, "offset": 4725}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219() -> bool
//@ antt created_tmp_dir_future(path_template, result) -> bool
//@ requires os_tmpfile_syscall_219()
//@ ensures created_tmp_dir_future(path_template, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_7941775f4e12c2ec contract_533b80702e63daed55dd(type_4a3d975f48aa5d24 path_template, type_0745599af0ba85b2 create_permissions) noexcept;

//@ target seastar::make_tmp_file(std::filesystem::path, seastar::open_flags, seastar::file_open_options) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::tmp_file> (std::filesystem::path, seastar::open_flags, seastar::file_open_options) noexcept", "id": "clang:6391040d41052609e858f8b313db79e0fcc646a0b00b424b8059543d4752e4ca", "owner": {"column": 1, "file": "src/util/tmp_file.cc", "line": 125, "offset": 3598}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219() -> bool
//@ antt opened_tmp_file_future(path_template, result) -> bool
//@ requires os_tmpfile_syscall_219()
//@ ensures opened_tmp_file_future(path_template, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_5409bac951fd8451 contract_6391040d41052609e858(type_fbf3814759ad43c1 path_template, type_7c58b2f811625ce3 oflags, type_29f0399a6ef9d0b8 options) noexcept;

//@ target seastar::make_tmp_file::(lambda at src/util/tmp_file.cc:126:32)::operator()::(lambda at src/util/tmp_file.cc:127:82)::operator()() const
//@ bind {"canonical_signature": "seastar::future<seastar::tmp_file> () const", "id": "clang:7c7668203e98e3d922833128729245487209b6629a7a6cc80bb3338e9fe05a3c", "owner": {"column": 82, "file": "src/util/tmp_file.cc", "line": 127, "offset": 3910}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_21e3ba3441618349 contract_7c7668203e98e3d92283(const type_9779cba4fab4fc26& self);

//@ target seastar::make_tmp_file::(lambda at src/util/tmp_file.cc:126:32)::operator()(seastar::tmp_file &)
//@ bind {"canonical_signature": "seastar::future<seastar::tmp_file> (seastar::tmp_file &)", "id": "clang:7f3eecc35ec8d343d90f11297ba81144b3e2928c827df34cce740985a1d9d86f", "owner": {"column": 32, "file": "src/util/tmp_file.cc", "line": 126, "offset": 3724}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ modifies t
//@ ensures &result != nullptr
type_ae4c7f1e8e54caf9 contract_7f3eecc35ec8d343d90f(type_fce38057c296cc1a& self, type_12a4e49048887ee4 t);

//@ target seastar::tmp_file::open::(lambda at src/util/tmp_file.cc:98:74)::operator()(seastar::file)
//@ bind {"canonical_signature": "seastar::future<> (seastar::file)", "id": "clang:8ecd7f092f9c9f460493307139ca142ae1fbdc6b06fc20971185fad3f58fd99a", "owner": {"column": 74, "file": "src/util/tmp_file.cc", "line": 98, "offset": 3016}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures self._file == f && self._is_open == true
type_06ac888f7d20997f contract_8ecd7f092f9c9f460493(type_29c20374073833f6& self, type_3b9c358f36f0a31b f);

//@ target seastar::tmp_dir::create(std::filesystem::path, seastar::file_permissions) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::filesystem::path, seastar::file_permissions) noexcept", "id": "clang:9194b3953a9e6391e97c4cc6a1e51103cf34cc625a0423183c219c49930e9b63", "owner": {"column": 19, "file": "src/util/tmp_file.cc", "line": 137, "offset": 4078}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_dir_created_exclusively_future(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_dir_created_exclusively_future(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._path != nullptr
type_985ccee9f848aaa0 contract_9194b3953a9e6391e97c(type_3b6fbd04ce70ccac& self, type_fbf3814759ad43c1 path_template, type_0745599af0ba85b2 create_permissions) noexcept;

//@ target seastar::tmp_dir::create::(lambda at src/util/tmp_file.cc:145:68)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b87c5948729965c19f9c38ad8ee0cac64e1f50f81dc7513fbda9d9e08ca95fb2", "owner": {"column": 68, "file": "src/util/tmp_file.cc", "line": 145, "offset": 4418}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._path != nullptr
type_06ac888f7d20997f contract_b87c5948729965c19f9c(type_7fc5eaf9290f74f6& self);

//@ target seastar::generate_tmp_name(const std::filesystem::path &)
//@ bind {"canonical_signature": "std::filesystem::path (const std::filesystem::path &)", "id": "clang:c68171e9aa0e79934dd6789ab70f6bc69ee19ed48ac39f94d3e29dc3cd049140", "owner": {"column": 1, "file": "src/util/tmp_file.cc", "line": 38, "offset": 1108}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219() -> bool
//@ antt unique_tmp_path_generated(path_template, result) -> bool
//@ requires os_tmpfile_syscall_219()
//@ ensures unique_tmp_path_generated(path_template, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_fbf3814759ad43c1 contract_c68171e9aa0e79934dd6(type_2ea73dd0f1c798ca path_template);

//@ target seastar::tmp_file::~tmp_file() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c711499dcf7bd2fd6d16621f6fb88b6939281ff6db916d5fe42d652922cca813", "owner": {"column": 11, "file": "src/util/tmp_file.cc", "line": 83, "offset": 2472}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_file_handle_released(self) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_file_handle_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_c711499dcf7bd2fd6d16(type_617ad0a4dc878bf3& self) noexcept;

//@ target seastar::tmp_file::close::(lambda at src/util/tmp_file.cc:110:31)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:cadade7e30ae934ac633afd89c1dacf6c0b97d72feefd6b5886f6fa512222723", "owner": {"column": 31, "file": "src/util/tmp_file.cc", "line": 110, "offset": 3337}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self)
//@ throws true
//@ modifies nothing
//@ ensures self._is_open == false
void contract_cadade7e30ae934ac633(const type_84a5960445bcbd1f& self);

//@ target seastar::tmp_file::remove() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:cbb94b666f2eacb785ce553394158cb06f79ba9f788e117e218137fbcd311e6b", "owner": {"column": 20, "file": "src/util/tmp_file.cc", "line": 115, "offset": 3402}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_path_unlinked_future(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_path_unlinked_future(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr && &self._path != nullptr
type_985ccee9f848aaa0 contract_cbb94b666f2eacb785ce(type_617ad0a4dc878bf3& self) noexcept;

//@ target seastar::tmp_file::remove::(lambda at src/util/tmp_file.cc:119:50)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:d39bef4c9a08c0617e46e37f04fa1c87143b1f44d827260720654c00480c075e", "owner": {"column": 50, "file": "src/util/tmp_file.cc", "line": 119, "offset": 3538}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self)
//@ throws true
//@ modifies nothing
//@ ensures &self._path == &old(self._path)
void contract_d39bef4c9a08c0617e46(const type_526c205f7d4a6604& self);

//@ target seastar::tmp_file::open(std::filesystem::path, seastar::open_flags, seastar::file_open_options) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::filesystem::path, seastar::open_flags, seastar::file_open_options) noexcept", "id": "clang:dfd4dab701ad86c29a736857bbf825493c2638158694cbf9127847cb40332837", "owner": {"column": 20, "file": "src/util/tmp_file.cc", "line": 88, "offset": 2573}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_file_opened_exclusively_future(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_file_opened_exclusively_future(self, result)
//@ throws false
//@ modifies self
//@ ensures self._is_open == true
type_985ccee9f848aaa0 contract_dfd4dab701ad86c29a73(type_617ad0a4dc878bf3& self, type_fbf3814759ad43c1 path_template, type_7c58b2f811625ce3 oflags, type_29f0399a6ef9d0b8 options) noexcept;

//@ target seastar::default_tmpdir()
//@ bind {"canonical_signature": "const std::filesystem::path &()", "id": "clang:e5e49fabea7a2e3951a4357e2c62086860f7bc3196554bf4bc095ec87afde26a", "owner": {"column": 17, "file": "src/util/tmp_file.cc", "line": 64, "offset": 2032}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "0e763e91abd08b2750a174ae9f6682bbe7eff8cfb974162576e49bca70ac3063"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219() -> bool
//@ antt default_tmpdir_returned(result) -> bool
//@ requires os_tmpfile_syscall_219()
//@ ensures default_tmpdir_returned(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_2ea73dd0f1c798ca contract_e5e49fabea7a2e3951a4();

//@ target seastar::make_tmp_dir::(lambda at src/util/tmp_file.cc:159:31)::operator()::(lambda at src/util/tmp_file.cc:160:76)::operator()()
//@ bind {"canonical_signature": "seastar::future<seastar::tmp_dir> ()", "id": "clang:f4943350da57b731d86494a21854f2cd989a854e6c14eeec9315e5e47563bebe", "owner": {"column": 76, "file": "src/util/tmp_file.cc", "line": 160, "offset": 5014}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_1788593cc4984e17 contract_f4943350da57b731d864(type_30b0c2227759bbb0& self);

//@ target seastar::make_tmp_dir::(lambda at src/util/tmp_file.cc:159:31)::operator()(seastar::tmp_dir &)
//@ bind {"canonical_signature": "seastar::future<seastar::tmp_dir> (seastar::tmp_dir &)", "id": "clang:fd22e19d273c5a7926b32586ef9ccb502e6d2890affba871f33726acf45af5aa", "owner": {"column": 31, "file": "src/util/tmp_file.cc", "line": 159, "offset": 4853}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0a42d8d1d6f43a6cc9a1a07816443ce7e0a60f6dbf1f4d8314bb47a140957884", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-dev": {"dependency_fingerprint": "d4d518530f25c515e5dc2cf6d732b64329d60be26beba74aa422cc0c3127a640", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++23-release": {"dependency_fingerprint": "fcdff76a38479da5c5653d1d47354f873f0c28c74204470dd4c1ec401c6b2c8b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-debug": {"dependency_fingerprint": "268d9af445c9cc702c7269d4232b7a32bffcd471c2bf709299f8749e66f74a5c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-dev": {"dependency_fingerprint": "be9ea6c9e7c1f21ba14f72a6edab3713131a0adf65c03449ccf28c4aa8e4bc54", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}, "c++26-release": {"dependency_fingerprint": "be2509b0a75d5f7cb176721027764d130f63b265cf211984f5df960800a84311", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9ee054af14edf3da45d5acb99e375267f93d5bd90a1533f3b8f72880e97699c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_tmpfile_syscall_219(self) -> bool
//@ antt tmp_resource_continuation_scheduled(self, result) -> bool
//@ requires os_tmpfile_syscall_219(self)
//@ ensures tmp_resource_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ modifies t
//@ ensures &result != nullptr
type_26edbc335927107c contract_fd22e19d273c5a7926b3(type_0d7eaeff68586dcb& self, type_092a03454f45a59b t);
}
