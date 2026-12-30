// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: fsnotifier &
struct type_0ce1dec2779b8cc3;
// symbolic C++ type: seastar::experimental::fsnotifier::impl
struct type_110865c384aefc84;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::experimental::fsnotifier
struct type_251ccd7b01b95372;
// symbolic C++ type: flags
struct type_2934fb49d6b38ade;
// symbolic C++ type: fsnotifier &&
struct type_44f65bad43869c3f;
// symbolic C++ type: fsnotifier::watch &
struct type_5248d6aa3ea16e45;
// symbolic C++ type: fsnotifier::watch_token
struct type_65c0b4933387b651;
// symbolic C++ type: seastar::experimental::fsnotifier::create_watch(const sstring &, flags)::(lambda at src/core/fsnotify.cc:138:51)
struct type_75a968348599b38b;
// symbolic C++ type: watch &&
struct type_7e3a141db2b131d1;
// symbolic C++ type: seastar::experimental::fsnotifier::watch
struct type_80eb4418d1ecdd03;
// symbolic C++ type: seastar::experimental::fsnotifier::impl::wait()::(lambda at src/core/fsnotify.cc:73:19)
struct type_9a941c954a44dbd2;
// symbolic C++ type: shared_ptr<impl>
struct type_a5c1f338d48c0d8d;
// symbolic C++ type: future<fsnotifier::watch_token>
struct type_a95d6af5fb5d6b3c;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: seastar::experimental::fsnotifier::impl::my_poll_fd
struct type_abdd99b21b98f2c1;
// symbolic C++ type: seastar::experimental::fsnotifier::impl::shutdown()::(lambda at src/core/fsnotify.cc:103:54)
struct type_b92767816d581de2;
// symbolic C++ type: watch
struct type_baed831623943be3;
// symbolic C++ type: std::vector<event>
struct type_c734a9a7b881e755;
// symbolic C++ type: watch_token
struct type_e0bc05c199d19d92;
// symbolic C++ type: future<fsnotifier::watch>
struct type_e61da85dcca98544;
// symbolic C++ type: future<std::vector<fsnotifier::event>>
struct type_f86d215af4f719d1;

//@ type {"cpp": "(lambda at src/core/fsnotify.cc:138:51)", "id": "23046d8b151058429eaf39dc2a6e6d914325b257191a0d1f99b81307b140943e", "location": {"column": 51, "file": "src/core/fsnotify.cc", "line": 138, "offset": 4422}}
struct record_23046d8b151058429eaf;

//@ type {"cpp": "(lambda at src/core/fsnotify.cc:103:54)", "id": "b83f480113b109c97b1731d6ccf3895ea807789631fa1ae3a579c24fcbcd2893", "location": {"column": 54, "file": "src/core/fsnotify.cc", "line": 103, "offset": 3525}}
struct record_b83f480113b109c97b17;

//@ type {"cpp": "(lambda at src/core/fsnotify.cc:73:19)", "id": "d4c4a99baf74c198274e09fd2df82799a6bb49de269909c069cf99d546fa9dd2", "location": {"column": 19, "file": "src/core/fsnotify.cc", "line": 73, "offset": 2454}}
struct record_d4c4a99baf74c198274e;

//@ type {"cpp": "seastar::experimental::fsnotifier::impl::my_poll_fd", "id": "70f8d9700e2e8e029c38368c0967a76e27ef6fa3f2cbb035ccf62306b72db7a7", "location": {"column": 11, "file": "src/core/fsnotify.cc", "line": 30, "offset": 1037}}
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ invariant fsnotify_watch_state_valid(self)
//@ ghost owns(self)
struct record_70f8d9700e2e8e029c38;

//@ type {"cpp": "seastar::experimental::fsnotifier::impl", "id": "1211efd1008cb770df99b05bc47b8dd3a75ffa32cb30afdef836037e5813f35d", "location": {"column": 19, "file": "src/core/fsnotify.cc", "line": 29, "offset": 981}}
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ invariant fsnotify_watch_state_valid(self)
//@ ghost owns(self)
struct record_1211efd1008cb770df99;

//@ target seastar::experimental::fsnotifier::shutdown()
//@ bind {"canonical_signature": "void ()", "id": "clang:057380edb6bc086a4fa013743706a494ef1ce8bee609a9f59869a94614d249fe", "owner": {"column": 18, "file": "src/core/fsnotify.cc", "line": 147, "offset": 4609}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._impl == &old(self._impl)
void contract_057380edb6bc086a4fa0(type_251ccd7b01b95372& self);

//@ target seastar::experimental::fsnotifier::impl::wait::(lambda at src/core/fsnotify.cc:73:19)::operator()(unsigned long) const
//@ bind {"canonical_signature": "std::vector<seastar::experimental::fsnotifier::event> (unsigned long) const", "id": "clang:08eece0e38dfb3397e3d7a8046094db72c99f6f919cb90ea020ca37527232264", "owner": {"column": 19, "file": "src/core/fsnotify.cc", "line": 73, "offset": 2454}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_c734a9a7b881e755 contract_08eece0e38dfb3397e3d(const type_9a941c954a44dbd2& self, type_1ccd4ff48d738a8a n);

//@ target seastar::experimental::fsnotifier::impl::impl()
//@ bind {"canonical_signature": "void ()", "id": "clang:097d9c25d2afdc8f3861354803aa0ae18f3e3b95e5ca073044879e548c709d26", "owner": {"column": 5, "file": "src/core/fsnotify.cc", "line": 42, "offset": 1303}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_097d9c25d2afdc8f3861(type_110865c384aefc84& self);

//@ target seastar::experimental::fsnotifier::fsnotifier(seastar::experimental::fsnotifier &&)
//@ bind {"canonical_signature": "void (seastar::experimental::fsnotifier &&)", "id": "clang:1e410048cbb7a49ecd0d5df99ed6c44761be05a1b61c12545c911f27237c4d5f", "owner": {"column": 13, "file": "src/core/fsnotify.cc", "line": 134, "offset": 4188}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_fsnotify_watch_state_valid(arg0) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ requires source_fsnotify_watch_state_valid(arg0)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
//@ ensures self == old(arg0)
void contract_1e410048cbb7a49ecd0d(type_251ccd7b01b95372& self, type_44f65bad43869c3f arg0);

//@ target seastar::experimental::fsnotifier::create_watch(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::experimental::fsnotifier::flags)
//@ bind {"canonical_signature": "seastar::future<seastar::experimental::fsnotifier::watch> (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::experimental::fsnotifier::flags)", "id": "clang:224a152a7e147b4fb2ebb775fc3aee03b3f9b484510e1fc43bbe10a3e2d9e878", "owner": {"column": 39, "file": "src/core/fsnotify.cc", "line": 137, "offset": 4322}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._impl != nullptr
type_e61da85dcca98544 contract_224a152a7e147b4fb2eb(type_251ccd7b01b95372& self, type_ab24cb8636b93760 path, type_2934fb49d6b38ade events);

//@ target seastar::experimental::fsnotifier::watch::~watch() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2a3d90b77b0ea22fb19d3a40165411a4a5c092469137f5f63d50467b936bf953", "owner": {"column": 20, "file": "src/core/fsnotify.cc", "line": 109, "offset": 3657}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "647a0e15b2ec04f390a0c6abf94525cb66f5ab92835c899d1830919d8575b333", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "35cd9f76b882242f2fddc58cc710801038cca2f611797b9d8024bc1d5a82e24a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "e222fecc136d229a3d94d8cecfbca6ef05630d1d4e4f0773809ad5c56e7db870", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "010cda8f8b08a4ce7e89d4f1c8b7821b31f7558df98f290b8c9f0dc57484019b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "562dfcf4ab5c5d5b4b9cb57ddab2ff04518c22dd3d232feb5025ec7c0d523197", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "b9423bc94adbcbee36860f6a5ec56dd83b89ae6cf0233c8d48783c92a7c43d7d", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._impl == &old(self._impl)
void contract_2a3d90b77b0ea22fb19d(type_80eb4418d1ecdd03& self) noexcept;

//@ target seastar::experimental::fsnotifier::watch::release()
//@ bind {"canonical_signature": "int ()", "id": "clang:40b7a28363d8842344cb8a52734025cdc044500e1477c62dcb1f359b61e3b948", "owner": {"column": 44, "file": "src/core/fsnotify.cc", "line": 118, "offset": 3906}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._token)
type_65c0b4933387b651 contract_40b7a28363d8842344cb(type_80eb4418d1ecdd03& self);

//@ target seastar::experimental::fsnotifier::wait() const
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::experimental::fsnotifier::event>> () const", "id": "clang:585a26d30537a3ff6d5c7aee7db94384dd12c4046f05e15fae0e0c1672e26dc6", "owner": {"column": 52, "file": "src/core/fsnotify.cc", "line": 143, "offset": 4548}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._impl == old(self._impl) && &result != nullptr
type_f86d215af4f719d1 contract_585a26d30537a3ff6d5c(const type_251ccd7b01b95372& self);

//@ target seastar::experimental::fsnotifier::impl::active() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:6cd25aa1de68af01d2ae5567904163dd76ef75e8cb847cf76ed6fb8a2464a10a", "owner": {"column": 10, "file": "src/core/fsnotify.cc", "line": 49, "offset": 1560}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._fd != nullptr
bool contract_6cd25aa1de68af01d2ae(const type_110865c384aefc84& self);

//@ target seastar::experimental::fsnotifier::impl::shutdown::(lambda at src/core/fsnotify.cc:103:54)::operator()(int) const
//@ bind {"canonical_signature": "void (int) const", "id": "clang:6cff35946afa1187a80c273d298d0c9aace23b2b3ed387dac3e49c8f74fd69b4", "owner": {"column": 54, "file": "src/core/fsnotify.cc", "line": 103, "offset": 3525}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_6cff35946afa1187a80c(const type_b92767816d581de2& self, type_e0bc05c199d19d92 t);

//@ target seastar::experimental::fsnotifier::active() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:77273872bee0475040218f0f48c2968f43abbb908d4cde5b0095f5d848344ff5", "owner": {"column": 18, "file": "src/core/fsnotify.cc", "line": 151, "offset": 4665}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures (result == true || result == false) && &self._impl != nullptr
bool contract_77273872bee047504021(const type_251ccd7b01b95372& self);

//@ target seastar::experimental::fsnotifier::impl::my_poll_fd::operator int() const
//@ bind {"canonical_signature": "int () const", "id": "clang:7aeabaa77a832b3bd75844fc53375a4d5d037be00ac7f66aee2876e69b41f16d", "owner": {"column": 9, "file": "src/core/fsnotify.cc", "line": 35, "offset": 1167}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
int contract_7aeabaa77a832b3bd758(const type_abdd99b21b98f2c1& self);

//@ target seastar::experimental::fsnotifier::impl::remove_watch(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:8bd101b98d8dc21d1469d7c7e9fd1d5a65cac6b36161179cd52f4453e049f8a6", "owner": {"column": 24, "file": "src/core/fsnotify.cc", "line": 54, "offset": 1636}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._fd == &old(self._fd)
void contract_8bd101b98d8dc21d1469(type_110865c384aefc84& self, type_e0bc05c199d19d92 token);

//@ target seastar::experimental::fsnotifier::operator=(seastar::experimental::fsnotifier &&)
//@ bind {"canonical_signature": "seastar::experimental::fsnotifier &(seastar::experimental::fsnotifier &&)", "id": "clang:926815c7eac678b6b486fc9bb79c248021b288e8217c93c074c86a4e30f7dfaa", "owner": {"column": 25, "file": "src/core/fsnotify.cc", "line": 135, "offset": 4248}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
//@ ensures &result == &self && self == old(arg0)
type_0ce1dec2779b8cc3 contract_926815c7eac678b6b486(type_251ccd7b01b95372& self, type_44f65bad43869c3f arg0);

//@ target seastar::experimental::fsnotifier::watch::watch(seastar::experimental::fsnotifier::watch &&) noexcept
//@ bind {"canonical_signature": "void (seastar::experimental::fsnotifier::watch &&) noexcept", "id": "clang:9a753a57b0aa5984f083f2cf0b7187d4afcba83e96f2668e85704f05e7ad1a12", "owner": {"column": 20, "file": "src/core/fsnotify.cc", "line": 115, "offset": 3750}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_fsnotify_watch_state_valid(arg0) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ requires source_fsnotify_watch_state_valid(arg0)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
//@ ensures self == old(arg0)
void contract_9a753a57b0aa5984f083(type_80eb4418d1ecdd03& self, type_7e3a141db2b131d1 arg0) noexcept;

//@ target seastar::experimental::fsnotifier::create_watch::(lambda at src/core/fsnotify.cc:138:51)::operator()(int) const
//@ bind {"canonical_signature": "seastar::experimental::fsnotifier::watch (int) const", "id": "clang:9b8e7986e2f318debea4df203b20cce9d9f557410420868f74cdfb9e8e86f766", "owner": {"column": 51, "file": "src/core/fsnotify.cc", "line": 138, "offset": 4422}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsnotify_watch_state_valid(self) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._impl != nullptr
type_baed831623943be3 contract_9b8e7986e2f318debea4(const type_75a968348599b38b& self, type_e0bc05c199d19d92 token);

//@ target seastar::experimental::fsnotifier::watch::operator=(seastar::experimental::fsnotifier::watch &&) noexcept
//@ bind {"canonical_signature": "seastar::experimental::fsnotifier::watch &(seastar::experimental::fsnotifier::watch &&) noexcept", "id": "clang:9c8e05d55e9905e2866a9aadcdac287974072c6aedf3f65eee1c4f3193d9dea7", "owner": {"column": 39, "file": "src/core/fsnotify.cc", "line": 116, "offset": 3823}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies arg0
//@ ensures &result == &self && self == old(arg0)
type_5248d6aa3ea16e45 contract_9c8e05d55e9905e2866a(type_80eb4418d1ecdd03& self, type_7e3a141db2b131d1 arg0) noexcept;

//@ target seastar::experimental::fsnotifier::fsnotifier()
//@ bind {"canonical_signature": "void ()", "id": "clang:af3b1733b84f767a7cf36adcbcfdb82ab659d9a30d62b27d19c15c1cbea99349", "owner": {"column": 13, "file": "src/core/fsnotify.cc", "line": 128, "offset": 4088}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_af3b1733b84f767a7cf3(type_251ccd7b01b95372& self);

//@ target seastar::experimental::fsnotifier::impl::create_watch(const seastar::basic_sstring<char, unsigned int, 15> &, seastar::experimental::fsnotifier::flags)
//@ bind {"canonical_signature": "seastar::future<int> (const seastar::basic_sstring<char, unsigned int, 15> &, seastar::experimental::fsnotifier::flags)", "id": "clang:b9f84a2425340ff3d8fb9ca899a1bc54073106637cee2af35c2d229a690096d3", "owner": {"column": 51, "file": "src/core/fsnotify.cc", "line": 62, "offset": 1944}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._fd != nullptr
type_a95d6af5fb5d6b3c contract_b9f84a2425340ff3d8fb(type_110865c384aefc84& self, type_ab24cb8636b93760 path, type_2934fb49d6b38ade events);

//@ target seastar::experimental::fsnotifier::~fsnotifier() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cd05bb5a76eca1b4a2392843499d837de431bb7b2345e02a5c6061399f4f2c6c", "owner": {"column": 13, "file": "src/core/fsnotify.cc", "line": 132, "offset": 4150}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "647a0e15b2ec04f390a0c6abf94525cb66f5ab92835c899d1830919d8575b333", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "35cd9f76b882242f2fddc58cc710801038cca2f611797b9d8024bc1d5a82e24a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "e222fecc136d229a3d94d8cecfbca6ef05630d1d4e4f0773809ad5c56e7db870", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "010cda8f8b08a4ce7e89d4f1c8b7821b31f7558df98f290b8c9f0dc57484019b", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "562dfcf4ab5c5d5b4b9cb57ddab2ff04518c22dd3d232feb5025ec7c0d523197", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "b9423bc94adbcbee36860f6a5ec56dd83b89ae6cf0233c8d48783c92a7c43d7d", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_cd05bb5a76eca1b4a239(type_251ccd7b01b95372& self) noexcept;

//@ target seastar::experimental::fsnotifier::impl::wait()
//@ bind {"canonical_signature": "seastar::future<std::vector<seastar::experimental::fsnotifier::event>> ()", "id": "clang:cf9a807169cf2a27754454c22326e5b214185050a7d00e41356de4e0f4e775ab", "owner": {"column": 58, "file": "src/core/fsnotify.cc", "line": 69, "offset": 2220}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_inotify_syscall_219() -> bool
//@ antt fsnotify_event_consistent(self, result) -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self) && fsnotify_event_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._fd != nullptr
type_f86d215af4f719d1 contract_cf9a807169cf2a277544(type_110865c384aefc84& self);

//@ target seastar::experimental::fsnotifier::impl::shutdown()
//@ bind {"canonical_signature": "void ()", "id": "clang:e5a3835dacaf38f9a052efdaa6560283318de4ec17288deca7e32777229a8b32", "owner": {"column": 24, "file": "src/core/fsnotify.cc", "line": 96, "offset": 3148}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "46db5477e434ae688e02673b5040595ddc5330c93c49aed484c8f33daa868bfc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-dev": {"dependency_fingerprint": "49bc08f571c16e6af753331a95f532a3920cf831f12fed291734b1116f7461f5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++23-release": {"dependency_fingerprint": "70de450fef53775f8759f4b7ebda17f14aec03ef50732c752dd6d3a634f294d2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-debug": {"dependency_fingerprint": "6ce61efe61324d4a5ec289c623429e84e2033441738cc083330d0dfdb5ae5977", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-dev": {"dependency_fingerprint": "050f3fa277bf8a458f48951d42a95af0c9f2f5dfe04d63239390bb1a62752389", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}, "c++26-release": {"dependency_fingerprint": "ae152e3377774158bccf999d9c447a7eeac6114bc004690e9e293032c1acff30", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "236a773d06c7ef92d1f852f6a7934331fe7da1708c39256cce255a22a07a8ba8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ requires fsnotify_watch_state_valid(self)
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_e5a3835dacaf38f9a052(type_110865c384aefc84& self);

//@ target seastar::experimental::fsnotifier::watch::watch(seastar::shared_ptr<seastar::experimental::fsnotifier::impl>, int)
//@ bind {"canonical_signature": "void (seastar::shared_ptr<seastar::experimental::fsnotifier::impl>, int)", "id": "clang:fd2f831ffb45c842be3305f377db20b53375f237425921fb4664572ffa76744f", "owner": {"column": 20, "file": "src/core/fsnotify.cc", "line": 123, "offset": 3975}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "51d0334891bce4087ec43a9c11f08c212194cbe796dcd6e3947c16e886031bad", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-dev": {"dependency_fingerprint": "6f95df9b7f2c8abfdea69cad665179e320ef71dce9f67529e6006dd81a7f1b7f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++23-release": {"dependency_fingerprint": "087f8c18d62a38900b373740d4112fe252dbe1db598bf7895bac9d06fbc2e02d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-debug": {"dependency_fingerprint": "26de7f715700a195539cc4fc954a388115ec8bd143a2ae2ecc989bdad50a2546", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-dev": {"dependency_fingerprint": "47c449d14520107f80d7497c1699179d63572e45c7b442a005e917d200b6662b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}, "c++26-release": {"dependency_fingerprint": "890fadc3cc245fc13f44f234b6b6143e37f0eb606afd3d9ba749af147615b332", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "1cf07862cd77694137b970a8e6cf365838b37c63ec57d0bc0c9bd5a79d2f12a4"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_inotify_syscall_219() -> bool
//@ requires os_inotify_syscall_219()
//@ ensures fsnotify_watch_state_valid(self)
//@ ensures self._token == token
//@ throws true
//@ modifies self
void contract_fd2f831ffb45c842be33(type_80eb4418d1ecdd03& self, type_a5c1f338d48c0d8d impl, type_e0bc05c199d19d92 token);
}
