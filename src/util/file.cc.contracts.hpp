// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<std::filesystem::space_info>
struct type_01268e0043863f14;
// symbolic C++ type: seastar::sync_directory(std::string_view)::(lambda at src/util/file.cc:50:38)::operator()(file)::(lambda at src/util/file.cc:51:38)
struct type_036d0adeb678b8c9;
// symbolic C++ type: struct statvfs
struct type_05a5639c9615cf68;
// symbolic C++ type: file_permissions
struct type_0745599af0ba85b2;
// symbolic C++ type: access_flags
struct type_07571237690dbb73;
// symbolic C++ type: future<fs_type>
struct type_076f9cbc6611c1ad;
// symbolic C++ type: rename_flags
struct type_0b6822bc8eeda367;
// symbolic C++ type: future<std::vector<temporary_buffer<char>>>
struct type_22054176a0af9dec;
// symbolic C++ type: seastar::sync_directory(std::string_view)::(lambda at src/util/file.cc:50:38)
struct type_26be492556c0cfae;
// symbolic C++ type: seastar::recursive_remove_directory(fs::path)::(lambda at src/util/file.cc:200:51)::operator()(file)::(lambda at src/util/file.cc:201:43)
struct type_27c18275514c3c22;
// symbolic C++ type: seastar::util::read_entire_file(std::filesystem::path)::(lambda at src/util/file.cc:214:41)
struct type_3059a104a5b8ab55;
// symbolic C++ type: future<std::optional<struct group_details>>
struct type_33223fbe20f291cb;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: uid_t
struct type_369b0816e8d4454a;
// symbolic C++ type: file
struct type_3b9c358f36f0a31b;
// symbolic C++ type: seastar::do_recursive_remove_directory(const fs::path)::(lambda at src/util/file.cc:182:41)
struct type_3f310a5fdc89a18c;
// symbolic C++ type: gid_t
struct type_3fc61cfc4838bee1;
// symbolic C++ type: std::filesystem::path
struct type_4a3d975f48aa5d24;
// symbolic C++ type: seastar::do_recursive_touch_directory(std::string_view, std::string_view, file_permissions)::(lambda at src/util/file.cc:76:19)
struct type_699ce51513f60133;
// symbolic C++ type: futurize_t<std::invoke_result_t<seastar::future<void> (*&)(seastar::file &&, (lambda at src/util/file.cc:51:38) &&), seastar::file &&, (lambda at src/util/file.cc:51:38) &&>>
struct type_7ad5c68e91509fd4;
// symbolic C++ type: seastar::recursive_remove_directory(fs::path)::(lambda at src/util/file.cc:200:51)::operator()(file)::(lambda at src/util/file.cc:201:43)::operator()(file &)::(lambda at src/util/file.cc:202:72)::operator()()::(lambda at src/util/file.cc:203:44)
struct type_853ee2b096f71864;
// symbolic C++ type: seastar::fs_avail(std::string_view)::(lambda at src/util/file.cc:114:40)
struct type_88a664c57e945c20;
// symbolic C++ type: future<sstring>
struct type_8926c7518452d94b;
// symbolic C++ type: seastar::sync_directory(std::string_view)::(lambda at src/util/file.cc:50:38)::operator()(file)::(lambda at src/util/file.cc:51:38)::operator()(file &)::(lambda at src/util/file.cc:52:35)
struct type_91c4e692c6938a2d;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: future<uint64_t>
struct type_98144aca63b49392;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::util::read_entire_file_contiguous(std::filesystem::path)::(lambda at src/util/file.cc:220:41)
struct type_ae95cbdb4f63291a;
// symbolic C++ type: seastar::fs_free(std::string_view)::(lambda at src/util/file.cc:120:40)
struct type_b0a555c0743fb4eb;
// symbolic C++ type: const fs::path
struct type_b97078aedc34c266;
// symbolic C++ type: input_stream<char> &
struct type_bc67a0e5974f87f0;
// symbolic C++ type: future<stat_data>
struct type_c112e1129f541c0b;
// symbolic C++ type: directory_entry
struct type_c7e088616c7f9ab9;
// symbolic C++ type: future<unsigned long>
struct type_cadb80c1d30df727;
// symbolic C++ type: follow_symlink
struct type_d683ff5ea5befd12;
// symbolic C++ type: future<bool>
struct type_dcd3d31da154d878;
// symbolic C++ type: futurize_t<std::invoke_result_t<seastar::future<void> (*&)(seastar::file &&, (lambda at src/util/file.cc:201:43) &&), seastar::file &&, (lambda at src/util/file.cc:201:43) &&>>
struct type_dd7ace27c3590c29;
// symbolic C++ type: seastar::recursive_remove_directory(fs::path)::(lambda at src/util/file.cc:200:51)
struct type_df217b687a24e1c4;
// symbolic C++ type: seastar::do_recursive_touch_directory(std::string_view, std::string_view, file_permissions)::(lambda at src/util/file.cc:78:13)
struct type_e16d7e936b806163;
// symbolic C++ type: file &
struct type_ecd4f8bc83f1a27c;
// symbolic C++ type: fs::path
struct type_fbf3814759ad43c1;
// symbolic C++ type: seastar::recursive_remove_directory(fs::path)::(lambda at src/util/file.cc:200:51)::operator()(file)::(lambda at src/util/file.cc:201:43)::operator()(file &)::(lambda at src/util/file.cc:202:72)
struct type_fd70096de6bc77f7;

//@ type {"cpp": "(lambda at src/util/file.cc:220:41)", "id": "a0617376f7938ce32fb23d66daf30bcf92c68f6511e8aabadb2a9c9599830a2c", "location": {"column": 41, "file": "src/util/file.cc", "line": 220, "offset": 7553}}
struct record_a0617376f7938ce32fb2;

//@ type {"cpp": "(lambda at src/util/file.cc:214:41)", "id": "401b40ef9415bb3112aecddec347a6d5d4e7ecef07f1e4a2b8c9795290ba5f25", "location": {"column": 41, "file": "src/util/file.cc", "line": 214, "offset": 7359}}
struct record_401b40ef9415bb3112ae;

//@ type {"cpp": "(lambda at src/util/file.cc:203:44)", "id": "2e107d92bdb7af698d39dfbfee98b1aef2fc27e7022cb47445d326b4efe9aaea", "location": {"column": 44, "file": "src/util/file.cc", "line": 203, "offset": 7085}}
struct record_2e107d92bdb7af698d39;

//@ type {"cpp": "(lambda at src/util/file.cc:202:72)", "id": "b8f0a6442e5e1510f79c296218a3b6c099b7558a706f5045bdcde1d46d0e3dd9", "location": {"column": 72, "file": "src/util/file.cc", "line": 202, "offset": 7030}}
struct record_b8f0a6442e5e1510f79c;

//@ type {"cpp": "(lambda at src/util/file.cc:201:43)", "id": "327675ec96d5efac7f0aa568602ddcd5f9dd6ebbcd9e81a950bdce2839ce08b1", "location": {"column": 43, "file": "src/util/file.cc", "line": 201, "offset": 6909}}
struct record_327675ec96d5efac7f0a;

//@ type {"cpp": "(lambda at src/util/file.cc:200:51)", "id": "3ba66ae1659e3bc5be5f62862dc1d0029b753c4eddd7e09d220e9e5ad908eb8f", "location": {"column": 51, "file": "src/util/file.cc", "line": 200, "offset": 6818}}
struct record_3ba66ae1659e3bc5be5f;

//@ type {"cpp": "(lambda at src/util/file.cc:182:41)", "id": "de3c8085d1311bed84cbc827375fdf36582b0682fd27dac2c1c034a3f16e1d9d", "location": {"column": 41, "file": "src/util/file.cc", "line": 182, "offset": 6204}}
struct record_de3c8085d1311bed84cb;

//@ type {"cpp": "(lambda at src/util/file.cc:120:40)", "id": "93173874ed211852fffbfc3c6f9c5b036fa6659c6fb640440c3da82a0a18a53d", "location": {"column": 40, "file": "src/util/file.cc", "line": 120, "offset": 4171}}
struct record_93173874ed211852fffb;

//@ type {"cpp": "(lambda at src/util/file.cc:114:40)", "id": "edb6d117ad51c797e3ed43e30df5ce28f7a841bcf32142908e5f2c68acd6b430", "location": {"column": 40, "file": "src/util/file.cc", "line": 114, "offset": 3966}}
struct record_edb6d117ad51c797e3ed;

//@ type {"cpp": "(lambda at src/util/file.cc:78:13)", "id": "f12a0a4fbcd2d79e0041cbcc008e162f8fdea9bfe2d378c103943df94b92cdf1", "location": {"column": 13, "file": "src/util/file.cc", "line": 78, "offset": 2593}}
struct record_f12a0a4fbcd2d79e0041;

//@ type {"cpp": "(lambda at src/util/file.cc:76:19)", "id": "81747556174f230bc403bb16f515d18623a62804646053ad44f203d4d064e03d", "location": {"column": 19, "file": "src/util/file.cc", "line": 76, "offset": 2456}}
struct record_81747556174f230bc403;

//@ type {"cpp": "(lambda at src/util/file.cc:52:35)", "id": "e79ad6cfa74ce952b03670845ada254058c4a925803cae1ac7f50aac8a1d6b89", "location": {"column": 35, "file": "src/util/file.cc", "line": 52, "offset": 1597}}
struct record_e79ad6cfa74ce952b036;

//@ type {"cpp": "(lambda at src/util/file.cc:51:38)", "id": "f3fe90361f8a33636c333301d86c284bc89d556b579d08d9a57840535e3bee79", "location": {"column": 38, "file": "src/util/file.cc", "line": 51, "offset": 1548}}
struct record_f3fe90361f8a33636c33;

//@ type {"cpp": "(lambda at src/util/file.cc:50:38)", "id": "1294b9128d4f7a7d7fd6bd98b190eb1d34b9458788520d6a37547dde20ea2ad4", "location": {"column": 38, "file": "src/util/file.cc", "line": 50, "offset": 1497}}
struct record_1294b9128d4f7a7d7fd6;

//@ type {"cpp": "work_entry", "id": "098edbc4ae3a82df84fb2cbaefcdb9d502b199c02dd4553d20b016af16009841", "location": {"column": 12, "file": "src/util/file.cc", "line": 166, "offset": 5637}}
struct record_098edbc4ae3a82df84fb;

//@ target seastar::sync_directory::(lambda at src/util/file.cc:50:38)::operator()(seastar::file) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::file) const", "id": "clang:082e461193f7901c89522507706b29ccfaeb9d702ee5f3009dfe2b4870afffac", "owner": {"column": 38, "file": "src/util/file.cc", "line": 50, "offset": 1497}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_7ad5c68e91509fd4 contract_082e461193f7901c8952(const type_26be492556c0cfae& self, type_3b9c358f36f0a31b f);

//@ target seastar::recursive_remove_directory::(lambda at src/util/file.cc:200:51)::operator()::(lambda at src/util/file.cc:201:43)::operator()(seastar::file &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::file &)", "id": "clang:1059756a015d8f5d3c416ade7ae832e9c9bac9af27d9be4137c859cc365a08ca", "owner": {"column": 43, "file": "src/util/file.cc", "line": 201, "offset": 6909}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ modifies parent
//@ ensures &result != nullptr
type_359703216daf0222 contract_1059756a015d8f5d3c41(type_27c18275514c3c22& self, type_ecd4f8bc83f1a27c parent);

//@ target seastar::recursive_remove_directory(std::filesystem::path) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::filesystem::path) noexcept", "id": "clang:16bc974e1e7a2d8b5a66ed91d1612ebeee74fb4b098ca4292e0c17008c709ba5", "owner": {"column": 10, "file": "src/util/file.cc", "line": 193, "offset": 6572}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e7579363376bc2d9fbe70a847dd18555600388f4f7bae27f66a9ba58ccaccc23", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++23-dev": {"dependency_fingerprint": "470716be1f0a0bdb582d0300312ca3f178f0a2f9b4cebe85c95f7ac3a8ccb56c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++23-release": {"dependency_fingerprint": "df2583f197557712381de308c426a32140044a6bb06ff37e1297427d2352cfcd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-debug": {"dependency_fingerprint": "e008593a07d0a90be79ae14fd29e995d534c8409e52954a41ec78c474b968046", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-dev": {"dependency_fingerprint": "55c017193c293fd473dc9d93e678c153259ce883f0cf49aa46a60d1e8d464082", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-release": {"dependency_fingerprint": "6863b2b6c80f5b3aac306754b3d2a31af3f747bd3d3db7769ecbd3c0f637d495", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt directory_tree_removed_future(path, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures directory_tree_removed_future(path, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_16bc974e1e7a2d8b5a66(type_fbf3814759ad43c1 path) noexcept;

//@ target seastar::chown(std::basic_string_view<char>, unsigned int, unsigned int)
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, unsigned int, unsigned int)", "id": "clang:1997b899f4fa8866ddb7f97bbae67efbe4f77e970d1d044ba8af4bc7836936a2", "owner": {"column": 10, "file": "src/util/file.cc", "line": 141, "offset": 4833}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_ownership_updated_future(filepath, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_ownership_updated_future(filepath, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_1997b899f4fa8866ddb7(type_944a8c1d9b091ec2 filepath, type_369b0816e8d4454a owner, type_3fc61cfc4838bee1 group);

//@ target seastar::file_stat(std::basic_string_view<char>, seastar::bool_class<seastar::follow_symlink_tag>) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::stat_data> (std::basic_string_view<char>, seastar::bool_class<seastar::follow_symlink_tag>) noexcept", "id": "clang:1c5b0cb212f32740ec254ff7afa41b5b44683709cb6ef5cb266e6c60967bd6bd", "owner": {"column": 19, "file": "src/util/file.cc", "line": 129, "offset": 4431}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_stat_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_stat_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_c112e1129f541c0b contract_1c5b0cb212f32740ec25(type_944a8c1d9b091ec2 name, type_d683ff5ea5befd12 follow) noexcept;

//@ target seastar::fs_free::(lambda at src/util/file.cc:120:40)::operator()(statvfs) const
//@ bind {"canonical_signature": "seastar::future<unsigned long> (statvfs) const", "id": "clang:1da50bd6531ae06706cbf1463b77e4148c17d9b56be3e10ec149daf69a36d4fb", "owner": {"column": 40, "file": "src/util/file.cc", "line": 120, "offset": 4171}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_cadb80c1d30df727 contract_1da50bd6531ae06706cb(const type_b0a555c0743fb4eb& self, type_05a5639c9615cf68 st);

//@ target seastar::chmod(std::basic_string_view<char>, seastar::file_permissions) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, seastar::file_permissions) noexcept", "id": "clang:295bdc84b8a18ae03edaa3774e8fcdf4a49ca3d0f0289d73cf7cc5e43294a627", "owner": {"column": 10, "file": "src/util/file.cc", "line": 161, "offset": 5429}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_permissions_updated_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_permissions_updated_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_295bdc84b8a18ae03eda(type_944a8c1d9b091ec2 name, type_0745599af0ba85b2 permissions) noexcept;

//@ target seastar::file_system_space(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<std::filesystem::space_info> (std::basic_string_view<char>) noexcept", "id": "clang:2d17377d265f6f1ca35e9b10d813a13edf80f2e1015fca2d2b847948174ccaea", "owner": {"column": 37, "file": "src/util/file.cc", "line": 125, "offset": 4313}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt fs_space_info_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures fs_space_info_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_01268e0043863f14 contract_2d17377d265f6f1ca35e(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::do_recursive_remove_directory(const std::filesystem::path) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::filesystem::path) noexcept", "id": "clang:3191bc7fdd5e541402483bc9d6f56b51425ba22c45c9855222abffbd9ff49756", "owner": {"column": 17, "file": "src/util/file.cc", "line": 165, "offset": 5564}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt directory_tree_removed_future(path, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures directory_tree_removed_future(path, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_3191bc7fdd5e54140248(type_b97078aedc34c266 path) noexcept;

//@ target seastar::sync_directory::(lambda at src/util/file.cc:50:38)::operator()::(lambda at src/util/file.cc:51:38)::operator()(seastar::file &) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::file &) const", "id": "clang:32b10679a83c55e874e1965112950eb9d545deb71d7e0007094352e71f8f8d92", "owner": {"column": 38, "file": "src/util/file.cc", "line": 51, "offset": 1548}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies f
//@ ensures &result != nullptr
type_359703216daf0222 contract_32b10679a83c55e874e1(const type_036d0adeb678b8c9& self, type_ecd4f8bc83f1a27c f);

//@ target seastar::do_recursive_touch_directory::(lambda at src/util/file.cc:76:19)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:3b272774467c16e010ebf90ff7db0c8f8a2221d54c4ee16099d65d4a112bfcfa", "owner": {"column": 19, "file": "src/util/file.cc", "line": 76, "offset": 2456}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_3b272774467c16e010eb(const type_699ce51513f60133& self);

//@ target seastar::sync_directory::(lambda at src/util/file.cc:50:38)::operator()::(lambda at src/util/file.cc:51:38)::operator()::(lambda at src/util/file.cc:52:35)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:3e3b6a09ee4dad992a0c00c48687871fbc76d5401ad7d67b87155d79fb7164fa", "owner": {"column": 35, "file": "src/util/file.cc", "line": 52, "offset": 1597}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_3e3b6a09ee4dad992a0c(type_91c4e692c6938a2d& self);

//@ target seastar::remove_file(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>) noexcept", "id": "clang:44a7b5a259e8781d1819d1d9f016b9aeb6a4efc9e76e4c730c03f7fa00ad5d9e", "owner": {"column": 10, "file": "src/util/file.cc", "line": 101, "offset": 3476}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_removed_future(pathname, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_removed_future(pathname, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_44a7b5a259e8781d1819(type_944a8c1d9b091ec2 pathname) noexcept;

//@ target seastar::file_size(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (std::basic_string_view<char>) noexcept", "id": "clang:45e0e23e0e530289743462db71ab03888c85986753c73673dc12cfcf5186838c", "owner": {"column": 18, "file": "src/util/file.cc", "line": 145, "offset": 4965}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_size_bytes_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_size_bytes_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_98144aca63b49392 contract_45e0e23e0e5302897434(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::getgrnam(std::basic_string_view<char>)
//@ bind {"canonical_signature": "seastar::future<std::optional<seastar::group_details>> (std::basic_string_view<char>)", "id": "clang:4c823d32c2acb07b8bd3f120686e6a56ec093370448b1cd5079dc2fc07746aa9", "owner": {"column": 45, "file": "src/util/file.cc", "line": 137, "offset": 4751}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt group_details_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures group_details_future(name, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_33223fbe20f291cb contract_4c823d32c2acb07b8bd3(type_944a8c1d9b091ec2 name);

//@ target seastar::file_exists(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<bool> (std::basic_string_view<char>) noexcept", "id": "clang:4dcc536d92890feaca02f74853277f7ab2a8f839785a44c5a871cea69ed0f09e", "owner": {"column": 14, "file": "src/util/file.cc", "line": 153, "offset": 5198}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_existence_checked_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_existence_checked_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_dcd3d31da154d878 contract_4dcc536d92890feaca02(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::recursive_remove_directory::(lambda at src/util/file.cc:200:51)::operator()::(lambda at src/util/file.cc:201:43)::operator()::(lambda at src/util/file.cc:202:72)::operator()::(lambda at src/util/file.cc:203:44)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:55240887c3cf63c9706baaf3c4163cc8ca82f6554127b5ffe658deec6ff482dc", "owner": {"column": 44, "file": "src/util/file.cc", "line": 203, "offset": 7085}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_55240887c3cf63c9706b(type_853ee2b096f71864& self);

//@ target seastar::sync_directory(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>) noexcept", "id": "clang:55fc8c9393d084e4086a346cbf8c7c404504f5efdf647ce6ae37a14a51eb9406", "owner": {"column": 10, "file": "src/util/file.cc", "line": 49, "offset": 1411}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt directory_synced_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures directory_synced_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_55fc8c9393d084e4086a(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::rename_file(std::basic_string_view<char>, std::basic_string_view<char>, seastar::rename_flags) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, std::basic_string_view<char>, seastar::rename_flags) noexcept", "id": "clang:5e5918e3b8072b3d72dc1a69ffc1b3e0de4261e464cd20fd91bcfb720c88d9df", "owner": {"column": 10, "file": "src/util/file.cc", "line": 105, "offset": 3581}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_renamed_future(old_pathname, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_renamed_future(old_pathname, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_5e5918e3b8072b3d72dc(type_944a8c1d9b091ec2 old_pathname, type_944a8c1d9b091ec2 new_pathname, type_0b6822bc8eeda367 flags) noexcept;

//@ target seastar::fs_free(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (std::basic_string_view<char>) noexcept", "id": "clang:68b1fc4df72292a9c9ab21b5efb76fe0a41e02f11ca2eaf218b4c01fb44dd7cb", "owner": {"column": 18, "file": "src/util/file.cc", "line": 119, "offset": 4090}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt fs_free_bytes_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures fs_free_bytes_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_98144aca63b49392 contract_68b1fc4df72292a9c9ab(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::recursive_remove_directory::(lambda at src/util/file.cc:200:51)::operator()(seastar::file)
//@ bind {"canonical_signature": "seastar::future<> (seastar::file)", "id": "clang:6cbee5c049f35916ff26e75d1d3e4e8ff303ba31bc0357938f7941da6aa4f5b5", "owner": {"column": 51, "file": "src/util/file.cc", "line": 200, "offset": 6818}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_dd7ace27c3590c29 contract_6cbee5c049f35916ff26(type_df217b687a24e1c4& self, type_3b9c358f36f0a31b parent);

//@ target seastar::do_recursive_touch_directory::(lambda at src/util/file.cc:78:13)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:6dfab0eb43868ce5be1a7e52a61e5d22f177f934b660fa346ecb3167680460ad", "owner": {"column": 13, "file": "src/util/file.cc", "line": 78, "offset": 2593}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_359703216daf0222 contract_6dfab0eb43868ce5be1a(const type_e16d7e936b806163& self);

//@ target seastar::recursive_remove_directory::(lambda at src/util/file.cc:200:51)::operator()::(lambda at src/util/file.cc:201:43)::operator()::(lambda at src/util/file.cc:202:72)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:808501bbb7328ec1e5796b12ee5b0c01b50a69f13049d5d67c2af179588713f4", "owner": {"column": 72, "file": "src/util/file.cc", "line": 202, "offset": 7030}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_359703216daf0222 contract_808501bbb7328ec1e579(const type_fd70096de6bc77f7& self);

//@ target seastar::file_accessible(std::basic_string_view<char>, seastar::access_flags) noexcept
//@ bind {"canonical_signature": "seastar::future<bool> (std::basic_string_view<char>, seastar::access_flags) noexcept", "id": "clang:93071fc47185ca7b74e38985d7e037d4d138454e2ef4933e4e5ddb181a27f36d", "owner": {"column": 14, "file": "src/util/file.cc", "line": 149, "offset": 5062}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_access_checked_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_access_checked_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_dcd3d31da154d878 contract_93071fc47185ca7b74e3(type_944a8c1d9b091ec2 name, type_07571237690dbb73 flags) noexcept;

//@ target seastar::make_directory(std::basic_string_view<char>, seastar::file_permissions) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, seastar::file_permissions) noexcept", "id": "clang:9328cfa37af49d5ab7ce5c5c9c80404fddf8d9dfed603943ee7d28ee20ae927a", "owner": {"column": 10, "file": "src/util/file.cc", "line": 41, "offset": 1117}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt directory_created_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures directory_created_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_9328cfa37af49d5ab7ce(type_944a8c1d9b091ec2 name, type_0745599af0ba85b2 permissions) noexcept;

//@ target seastar::file_stat(seastar::file &, std::basic_string_view<char>, seastar::bool_class<seastar::follow_symlink_tag>) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::stat_data> (seastar::file &, std::basic_string_view<char>, seastar::bool_class<seastar::follow_symlink_tag>) noexcept", "id": "clang:a2eea5de0e7564c6258056081917f3d11e5f4f5cbba27e49777d71da2f755f31", "owner": {"column": 19, "file": "src/util/file.cc", "line": 133, "offset": 4564}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_stat_future(directory, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_stat_future(directory, result)
//@ throws false
//@ modifies directory
//@ ensures &result != nullptr
type_c112e1129f541c0b contract_a2eea5de0e7564c62580(type_ecd4f8bc83f1a27c directory, type_944a8c1d9b091ec2 name, type_d683ff5ea5befd12 follow) noexcept;

//@ target seastar::file_system_at(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::fs_type> (std::basic_string_view<char>) noexcept", "id": "clang:a91c62cada9915b69a05cae2b868395530ece7b0936401fcff0d4c26d2b28b78", "owner": {"column": 17, "file": "src/util/file.cc", "line": 109, "offset": 3773}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt fs_type_queried_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures fs_type_queried_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_076f9cbc6611c1ad contract_a91c62cada9915b69a05(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::fs_avail::(lambda at src/util/file.cc:114:40)::operator()(statvfs) const
//@ bind {"canonical_signature": "seastar::future<unsigned long> (statvfs) const", "id": "clang:b73d7a3697cb5c753fd926c127f2d6b2c6f1fecc94f1b78c00ae5c7aeef3ffe4", "owner": {"column": 40, "file": "src/util/file.cc", "line": 114, "offset": 3966}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_cadb80c1d30df727 contract_b73d7a3697cb5c753fd9(const type_88a664c57e945c20& self, type_05a5639c9615cf68 st);

//@ target seastar::util::read_entire_file(std::filesystem::path)
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::temporary_buffer<char>>> (std::filesystem::path)", "id": "clang:c278b4a6ff5fb57f2bf01d1365ebb9dcbed0b758d74269518b96e8211e6b4caf", "owner": {"column": 45, "file": "src/util/file.cc", "line": 213, "offset": 7272}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e7579363376bc2d9fbe70a847dd18555600388f4f7bae27f66a9ba58ccaccc23", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++23-dev": {"dependency_fingerprint": "470716be1f0a0bdb582d0300312ca3f178f0a2f9b4cebe85c95f7ac3a8ccb56c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++23-release": {"dependency_fingerprint": "df2583f197557712381de308c426a32140044a6bb06ff37e1297427d2352cfcd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-debug": {"dependency_fingerprint": "e008593a07d0a90be79ae14fd29e995d534c8409e52954a41ec78c474b968046", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-dev": {"dependency_fingerprint": "55c017193c293fd473dc9d93e678c153259ce883f0cf49aa46a60d1e8d464082", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-release": {"dependency_fingerprint": "6863b2b6c80f5b3aac306754b3d2a31af3f747bd3d3db7769ecbd3c0f637d495", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_buffers_read_future(path, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_buffers_read_future(path, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_22054176a0af9dec contract_c278b4a6ff5fb57f2bf0(type_4a3d975f48aa5d24 path);

//@ target seastar::recursive_touch_directory(std::basic_string_view<char>, seastar::file_permissions) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, seastar::file_permissions) noexcept", "id": "clang:c3756a0c6eb91582fcc20eb887561a156773cb1ad5c0247d034f0acdb2c6a5ee", "owner": {"column": 10, "file": "src/util/file.cc", "line": 91, "offset": 3023}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt recursive_directory_ensured_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures recursive_directory_ensured_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_c3756a0c6eb91582fcc2(type_944a8c1d9b091ec2 name, type_0745599af0ba85b2 permissions) noexcept;

//@ target seastar::do_recursive_remove_directory::(lambda at src/util/file.cc:182:41)::operator()(seastar::directory_entry) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::directory_entry) const", "id": "clang:ca9046ad17e79e5531acbcc79ac6eb3d67ceefe92407088d9713dbd447acaf09", "owner": {"column": 41, "file": "src/util/file.cc", "line": 182, "offset": 6204}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_ca9046ad17e79e5531ac(const type_3f310a5fdc89a18c& self, type_c7e088616c7f9ab9 de);

//@ target seastar::touch_directory(std::basic_string_view<char>, seastar::file_permissions) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, seastar::file_permissions) noexcept", "id": "clang:cb85e082141edd5ee79633792baa97b57a5c6524adc0ebb036b92a33ea4eeb4d", "owner": {"column": 10, "file": "src/util/file.cc", "line": 45, "offset": 1263}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt directory_ensured_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures directory_ensured_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_cb85e082141edd5ee796(type_944a8c1d9b091ec2 name, type_0745599af0ba85b2 permissions) noexcept;

//@ target seastar::link_file(std::basic_string_view<char>, std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, std::basic_string_view<char>) noexcept", "id": "clang:d6594158f263ff07bb0554d0e3d944b3c34aa17fa0a51d663209b481bc00e558", "owner": {"column": 10, "file": "src/util/file.cc", "line": 157, "offset": 5295}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt hard_link_created_future(oldpath, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures hard_link_created_future(oldpath, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_d6594158f263ff07bb05(type_944a8c1d9b091ec2 oldpath, type_944a8c1d9b091ec2 newpath) noexcept;

//@ target seastar::util::read_entire_file_contiguous(std::filesystem::path)
//@ bind {"canonical_signature": "seastar::future<seastar::basic_sstring<char, unsigned int, 15>> (std::filesystem::path)", "id": "clang:de214d637bdc680682d03885aa7d6042133dc84671c1cf7e2d799a26dc491533", "owner": {"column": 17, "file": "src/util/file.cc", "line": 219, "offset": 7455}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e7579363376bc2d9fbe70a847dd18555600388f4f7bae27f66a9ba58ccaccc23", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++23-dev": {"dependency_fingerprint": "470716be1f0a0bdb582d0300312ca3f178f0a2f9b4cebe85c95f7ac3a8ccb56c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++23-release": {"dependency_fingerprint": "df2583f197557712381de308c426a32140044a6bb06ff37e1297427d2352cfcd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-debug": {"dependency_fingerprint": "e008593a07d0a90be79ae14fd29e995d534c8409e52954a41ec78c474b968046", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-dev": {"dependency_fingerprint": "55c017193c293fd473dc9d93e678c153259ce883f0cf49aa46a60d1e8d464082", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}, "c++26-release": {"dependency_fingerprint": "6863b2b6c80f5b3aac306754b3d2a31af3f747bd3d3db7769ecbd3c0f637d495", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "31314d207de2ef24343e9a18157624d334eea61dc499b901bedc6c45a0f516b0"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_contents_read_future(path, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures file_contents_read_future(path, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_8926c7518452d94b contract_de214d637bdc680682d0(type_4a3d975f48aa5d24 path);

//@ target seastar::do_recursive_touch_directory(std::basic_string_view<char>, std::basic_string_view<char>, seastar::file_permissions)
//@ bind {"canonical_signature": "seastar::future<> (std::basic_string_view<char>, std::basic_string_view<char>, seastar::file_permissions)", "id": "clang:e52fda1b63d4410e48d6876760ca8f59aa7621c022c3d0f9176b6d5c7aae6092", "owner": {"column": 17, "file": "src/util/file.cc", "line": 59, "offset": 1704}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt recursive_directory_ensured_future(base_view, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures recursive_directory_ensured_future(base_view, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_e52fda1b63d4410e48d6(type_944a8c1d9b091ec2 base_view, type_944a8c1d9b091ec2 name, type_0745599af0ba85b2 permissions);

//@ target seastar::util::read_entire_file_contiguous::(lambda at src/util/file.cc:220:41)::operator()(seastar::input_stream<char> &) const
//@ bind {"canonical_signature": "seastar::future<seastar::basic_sstring<char, unsigned int, 15>> (seastar::input_stream<char> &) const", "id": "clang:e758a5df09d274f8db5a1909afd28865c1e2f79099ea807bea2a2d9d8b7c3025", "owner": {"column": 41, "file": "src/util/file.cc", "line": 220, "offset": 7553}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies in
//@ ensures &result != nullptr
type_8926c7518452d94b contract_e758a5df09d274f8db5a(const type_ae95cbdb4f63291a& self, type_bc67a0e5974f87f0 in);

//@ target seastar::fs_avail(std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (std::basic_string_view<char>) noexcept", "id": "clang:f1f05b7fe090c05fccc09e5b91a9fc6f798f096761e10ae4b9e22a626de1101f", "owner": {"column": 18, "file": "src/util/file.cc", "line": 113, "offset": 3884}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "c2b69df04bdd32b21c69f5812b420c5322602f771eb833762d41ce92c22f4afa", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-dev": {"dependency_fingerprint": "ba64d24cbd8cf75de38f7b2bd6e5933e32feda6646a0bd0ecb74f432620aeebd", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++23-release": {"dependency_fingerprint": "111da87fd061372f59ed79835af7a39ee5aaf5823e5f2904bdfc126c9ba5970e", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-debug": {"dependency_fingerprint": "992add61888c7f1dd2710f0a683181a193302a32c800464f45b129d076454a03", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-dev": {"dependency_fingerprint": "f28d8d8c8bfe95f80cd1f5f0dca04481a4f4658fb1391c9f388eb0c38f2a40dc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}, "c++26-release": {"dependency_fingerprint": "19d46755ed863899d56968fb3b4b004b5e76a65898fab47ab627653343ac0f01", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ecbd0b85aa45d8e6dcc5c2a8e4315cb1f0db8adeb3d7c646bc29e522bc39b760"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219() -> bool
//@ antt fs_avail_bytes_future(name, result) -> bool
//@ requires os_filesystem_syscall_219()
//@ ensures fs_avail_bytes_future(name, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_98144aca63b49392 contract_f1f05b7fe090c05fccc0(type_944a8c1d9b091ec2 name) noexcept;

//@ target seastar::util::read_entire_file::(lambda at src/util/file.cc:214:41)::operator()(seastar::input_stream<char> &) const
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::temporary_buffer<char>>> (seastar::input_stream<char> &) const", "id": "clang:f83dafec39760794629c4c2e7f7c87c914c70673f9ecab2f0fa4176e0cfeffee", "owner": {"column": 41, "file": "src/util/file.cc", "line": 214, "offset": 7359}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "82b92a817da4c81ef8094e2a244ad98f5b52bb55fe5e95409d78c37bb2038e25", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-dev": {"dependency_fingerprint": "9f41b53fdc495c4811ddabd66826b6ce3f19c77bbdb71cede0793bfb3588ef81", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++23-release": {"dependency_fingerprint": "e7c8bf73aedc5383af3d37ffcad1633eb437e55ff9230e61d56480f36b821547", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-debug": {"dependency_fingerprint": "123efafa740e40b21cc2972d7366cc26ee7efb47091f3dc4ee443b345c735d7e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-dev": {"dependency_fingerprint": "02351506e56f26ce727d0240b6db027014d8b76139d4d962c845dc65b2d1c15b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}, "c++26-release": {"dependency_fingerprint": "c8dce54618539f0d82c6ae03276e6b133e521e54969480381c742b2a118feac0", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8910eb8ab2eed661690eeebda68f7b9a9d7637d0678206c39a1214ae6f829e09"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_filesystem_syscall_219(self) -> bool
//@ antt async_file_continuation_scheduled(self, result) -> bool
//@ requires os_filesystem_syscall_219(self)
//@ ensures async_file_continuation_scheduled(self, result)
//@ throws true
//@ modifies in
//@ ensures &result != nullptr
type_22054176a0af9dec contract_f83dafec39760794629c(const type_3059a104a5b8ab55& self, type_bc67a0e5974f87f0 in);
}
