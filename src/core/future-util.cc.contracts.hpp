// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::sleep_abortable(typename Clock::duration)::(lambda at src/core/future-util.cc:82:45)
struct type_0445478d3ce57798;
// symbolic C++ type: seastar::parallel_for_each_state
struct type_0f679aec83e832e2;
// symbolic C++ type: seastar::sleep_abortable(typename Clock::duration, abort_source &)::sleeper::sleeper(typename Clock::duration, abort_source &)::(lambda at src/core/future-util.cc:103:40)
struct type_13ca40853c3220e6;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: future<> &&
struct type_1e79b64ba5e3c121;
// symbolic C++ type: seastar::sleep_abortable(typename Clock::duration, abort_source &)::(lambda at src/core/future-util.cc:128:24)
struct type_4816509906c33cfe;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::sleep_abortable(typename Clock::duration)::(lambda at src/core/future-util.cc:84:25)
struct type_896bf94de9a7601e;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: abort_source &
struct type_a0f3a240a5977b35;
// symbolic C++ type: seastar::sleep_abortable(typename Clock::duration, abort_source &)::sleeper
struct type_b9bef31a8931ecfb;
// symbolic C++ type: const std::optional<std::exception_ptr> &
struct type_bf664c6bd016d746;
// symbolic C++ type: typename Clock::duration
struct type_dadd7c5160741ab7;
// symbolic C++ type: seastar::sleep_abortable(typename Clock::duration, abort_source &)::sleeper::sleeper(typename Clock::duration, abort_source &)::(lambda at src/core/future-util.cc:102:23)
struct type_f6df895cd3e9ec84;

//@ type {"cpp": "(lambda at src/core/future-util.cc:128:24)", "id": "9725a85aea540dd29694850846c046f730fc9beccfcfaf951961a8287f23500d", "location": {"column": 24, "file": "src/core/future-util.cc", "line": 128, "offset": 4507}}
struct record_9725a85aea540dd29694;

//@ type {"cpp": "(lambda at src/core/future-util.cc:103:40)", "id": "0e15e2bc20514e9e55d7a6407ab84cfc8f4d3d00fc7d072346a27b8265c6a9c7", "location": {"column": 40, "file": "src/core/future-util.cc", "line": 103, "offset": 3407}}
struct record_0e15e2bc20514e9e55d7;

//@ type {"cpp": "(lambda at src/core/future-util.cc:102:23)", "id": "5cf19b91f620a6895640d99373d10f89ff62a76fdba95e2bc132d6705a309edf", "location": {"column": 23, "file": "src/core/future-util.cc", "line": 102, "offset": 3336}}
struct record_5cf19b91f620a6895640;

//@ type {"cpp": "(lambda at src/core/future-util.cc:84:25)", "id": "b452e49d9f75fa4a502bcbf4f29a2d9fa26226193b49a6600da7b5a81129574f", "location": {"column": 25, "file": "src/core/future-util.cc", "line": 84, "offset": 2718}}
struct record_b452e49d9f75fa4a502b;

//@ type {"cpp": "(lambda at src/core/future-util.cc:82:45)", "id": "b7dcf276cd3b33f88a0097b7215b26f75cd3f21d60b28b94b3482a8003a91de6", "location": {"column": 45, "file": "src/core/future-util.cc", "line": 82, "offset": 2658}}
struct record_b7dcf276cd3b33f88a00;

//@ type {"cpp": "sleeper", "id": "01923e62f29a2c60b54a15812217021d7ed7dfc8a78737c8ee910b01c942d184", "location": {"column": 12, "file": "src/core/future-util.cc", "line": 96, "offset": 3150}}
//@ antt future_util_state_valid(self) -> bool
//@ invariant future_util_state_valid(self)
//@ ghost owns(self)
struct record_01923e62f29a2c60b54a;

//@ target seastar::sleep_abortable::(lambda at src/core/future-util.cc:82:45)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:08644202a1bdcd3a1f006e71e08b899845c0883f7d9fb26daa5bdc80eb4cd40f", "owner": {"column": 45, "file": "src/core/future-util.cc", "line": 82, "offset": 2658}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a7c3cfb340b267f0465bc1290b8019aa46f70282259f46be6937a41b17d727d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-dev": {"dependency_fingerprint": "1c2847ef2678b54288dc90d8c0992946cb1c8c6feed6f7f8ed58ebc4a874a2b5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-release": {"dependency_fingerprint": "0d6f9f153925554357cb0e87cf8839421e00baf1248d63a28ab4907fec01a1a0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-debug": {"dependency_fingerprint": "ccdac03bcff9fb49e217ea14fb1d104fbd6bab240e00888204f9b1f54d0c1561", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-dev": {"dependency_fingerprint": "611ef93f1615c04d079963ba74b4b8ad2e55f438984d5a99cbcc67b96cced819", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-release": {"dependency_fingerprint": "e1253b257be64e597d1f276ff55590394df3f63dba1a09e5ec38f9a55da17cd3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep_abortable(typename Clock::duration)", "kind": "FunctionTemplate", "name": "sleep_abortable", "usr": "c:@N@seastar@FT@>1#Tsleep_abortable#^type-parameter-0-0:::duration#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt future_util_execution_consistent(self, result) -> bool
//@ requires future_util_state_valid(self)
//@ ensures future_util_state_valid(self) && future_util_execution_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_08644202a1bdcd3a1f00(const type_0445478d3ce57798& self);

//@ target seastar::sleep_abortable::sleeper::sleeper::(lambda at src/core/future-util.cc:103:40)::operator()(const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept
//@ bind {"canonical_signature": "auto (const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept", "id": "clang:0dedcd8b553d994700eb92f73d5bc2ea82c3782df94311dec7bd3234d8b0dbe9", "owner": {"column": 40, "file": "src/core/future-util.cc", "line": 103, "offset": 3407}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a7c3cfb340b267f0465bc1290b8019aa46f70282259f46be6937a41b17d727d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-dev": {"dependency_fingerprint": "1c2847ef2678b54288dc90d8c0992946cb1c8c6feed6f7f8ed58ebc4a874a2b5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-release": {"dependency_fingerprint": "0d6f9f153925554357cb0e87cf8839421e00baf1248d63a28ab4907fec01a1a0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-debug": {"dependency_fingerprint": "ccdac03bcff9fb49e217ea14fb1d104fbd6bab240e00888204f9b1f54d0c1561", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-dev": {"dependency_fingerprint": "611ef93f1615c04d079963ba74b4b8ad2e55f438984d5a99cbcc67b96cced819", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-release": {"dependency_fingerprint": "e1253b257be64e597d1f276ff55590394df3f63dba1a09e5ec38f9a55da17cd3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep_abortable(typename Clock::duration, abort_source &)", "kind": "FunctionTemplate", "name": "sleep_abortable", "usr": "c:@N@seastar@FT@>1#Tsleep_abortable#^type-parameter-0-0:::duration#&$@N@seastar@S@abort_source#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt future_util_execution_consistent(self, result) -> bool
//@ requires future_util_state_valid(self)
//@ ensures future_util_state_valid(self) && future_util_execution_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_0dedcd8b553d994700eb(const type_13ca40853c3220e6& self, type_bf664c6bd016d746 opt_ex) noexcept;

//@ target seastar::parallel_for_each_state::parallel_for_each_state(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:28d6997bc7705f902d86ae8e4a342a4f50cfe48cd4403b066355e82753607f96", "owner": {"column": 26, "file": "src/core/future-util.cc", "line": 27, "offset": 927}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e31e4e8b28c65163e5842471228e513a2faf5d47e6e7942c4aa81bf50a8b0174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-dev": {"dependency_fingerprint": "fcdae700770331a2e38cb4795b4eb4a3bb9e393974d05f622fa3fb541a4f224d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-release": {"dependency_fingerprint": "58823871657473d3ec53870748694a8282dda99738acdcefaf84d09f87de4fa6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-debug": {"dependency_fingerprint": "114f778614c4c7c296e90a436ec785ae71c1f5f8a61fa523a7eef27d0df75fe7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-dev": {"dependency_fingerprint": "eadf8fc106b77082f752aa4baf44f0870d540b39d6ea1c6fb7d3894ba3920fa6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-release": {"dependency_fingerprint": "bd3e75a415d2e9f228608baf974fb068b5bbd45323dc8180216e7252c1f91112", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ requires true
//@ ensures future_util_state_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == n
void contract_28d6997bc7705f902d86(type_0f679aec83e832e2& self, type_1ccd4ff48d738a8a n);

//@ target seastar::sleep_abortable(type-parameter-0-0::duration, seastar::abort_source &)
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0::duration, seastar::abort_source &)", "id": "clang:2dcf2b19ecdb025405787572091a7fb64f3016e566977c4a3e8ecf1c75e7f23b", "owner": {"column": 10, "file": "src/core/future-util.cc", "line": 95, "offset": 3073}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b22de5d50e955e34d81238b0d996a405404dcc6d2a652d95213d8df048b740e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++23-dev": {"dependency_fingerprint": "56c3db06e129d1d3b5ba6d37b60e1b3477b1986d582144fa6202975af9645462", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++23-release": {"dependency_fingerprint": "aa6d2928d7b9df02b2fadbb35db01b36b8fd5afd88805adbaabea46efa03871d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++26-debug": {"dependency_fingerprint": "052388c81f618d69aaa6439c07511a43b021f34f037ef863282ee839cae8b198", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++26-dev": {"dependency_fingerprint": "824b714d39bdce2a5bf10f735af78bd6b3a548db6a3a7d75c95728d4d926d26f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++26-release": {"dependency_fingerprint": "62be8787a87c40fe292f1a890fb43c73c5603bd3d5874b9c878262d5e16bab2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/future-util.cc", "line": 94, "offset": 3048}, "end": {"column": 25, "file": "src/core/future-util.cc", "line": 94, "offset": 3062}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_execution_consistent(dur, result) -> bool
//@ requires true
//@ ensures future_util_execution_consistent(dur, result)
//@ throws true
//@ modifies as
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_2dcf2b19ecdb02540578(type_dadd7c5160741ab7 dur, type_a0f3a240a5977b35 as);

//@ target seastar::sleep_abortable::(lambda at src/core/future-util.cc:84:25)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "auto (std::__exception_ptr::exception_ptr) const", "id": "clang:4ecb457feeac145da1957f0316e892efb1cb77a89ab273177337b01ce76aa979", "owner": {"column": 25, "file": "src/core/future-util.cc", "line": 84, "offset": 2718}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a7c3cfb340b267f0465bc1290b8019aa46f70282259f46be6937a41b17d727d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-dev": {"dependency_fingerprint": "1c2847ef2678b54288dc90d8c0992946cb1c8c6feed6f7f8ed58ebc4a874a2b5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-release": {"dependency_fingerprint": "0d6f9f153925554357cb0e87cf8839421e00baf1248d63a28ab4907fec01a1a0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-debug": {"dependency_fingerprint": "ccdac03bcff9fb49e217ea14fb1d104fbd6bab240e00888204f9b1f54d0c1561", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-dev": {"dependency_fingerprint": "611ef93f1615c04d079963ba74b4b8ad2e55f438984d5a99cbcc67b96cced819", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-release": {"dependency_fingerprint": "e1253b257be64e597d1f276ff55590394df3f63dba1a09e5ec38f9a55da17cd3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep_abortable(typename Clock::duration)", "kind": "FunctionTemplate", "name": "sleep_abortable", "usr": "c:@N@seastar@FT@>1#Tsleep_abortable#^type-parameter-0-0:::duration#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt future_util_execution_consistent(self, result) -> bool
//@ requires future_util_state_valid(self)
//@ ensures future_util_state_valid(self) && future_util_execution_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_4ecb457feeac145da195(const type_896bf94de9a7601e& self, type_57beb24ed10e6c79 ep);

//@ target seastar::sleep_abortable(type-parameter-0-0::duration)
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0::duration)", "id": "clang:54da3a84ef84d8f485f70ceb1b7a04dff97ff0aa6fc0766e85a832792b24bbef", "owner": {"column": 10, "file": "src/core/future-util.cc", "line": 81, "offset": 2566}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b22de5d50e955e34d81238b0d996a405404dcc6d2a652d95213d8df048b740e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++23-dev": {"dependency_fingerprint": "56c3db06e129d1d3b5ba6d37b60e1b3477b1986d582144fa6202975af9645462", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++23-release": {"dependency_fingerprint": "aa6d2928d7b9df02b2fadbb35db01b36b8fd5afd88805adbaabea46efa03871d", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++26-debug": {"dependency_fingerprint": "052388c81f618d69aaa6439c07511a43b021f34f037ef863282ee839cae8b198", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++26-dev": {"dependency_fingerprint": "824b714d39bdce2a5bf10f735af78bd6b3a548db6a3a7d75c95728d4d926d26f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}, "c++26-release": {"dependency_fingerprint": "62be8787a87c40fe292f1a890fb43c73c5603bd3d5874b9c878262d5e16bab2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "06c0cfbec42f3ef33e77525c6278a75524c7717351d3c2e70b49b686f605f6cd"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/future-util.cc", "line": 80, "offset": 2541}, "end": {"column": 25, "file": "src/core/future-util.cc", "line": 80, "offset": 2555}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_execution_consistent(dur, result) -> bool
//@ requires true
//@ ensures future_util_execution_consistent(dur, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_54da3a84ef84d8f485f7(type_dadd7c5160741ab7 dur);

//@ target seastar::sleep_abortable::sleeper::sleeper(type-parameter-0-0::duration, seastar::abort_source &)
//@ bind {"canonical_signature": "void (type-parameter-0-0::duration, seastar::abort_source &)", "id": "clang:8f7eb8e1d7506350a63885bf2bf6dfde692e2331c01fe4cf464e58eb7c7b4af6", "owner": {"column": 9, "file": "src/core/future-util.cc", "line": 101, "offset": 3258}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a7c3cfb340b267f0465bc1290b8019aa46f70282259f46be6937a41b17d727d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-dev": {"dependency_fingerprint": "1c2847ef2678b54288dc90d8c0992946cb1c8c6feed6f7f8ed58ebc4a874a2b5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-release": {"dependency_fingerprint": "0d6f9f153925554357cb0e87cf8839421e00baf1248d63a28ab4907fec01a1a0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-debug": {"dependency_fingerprint": "ccdac03bcff9fb49e217ea14fb1d104fbd6bab240e00888204f9b1f54d0c1561", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-dev": {"dependency_fingerprint": "611ef93f1615c04d079963ba74b4b8ad2e55f438984d5a99cbcc67b96cced819", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-release": {"dependency_fingerprint": "e1253b257be64e597d1f276ff55590394df3f63dba1a09e5ec38f9a55da17cd3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep_abortable(typename Clock::duration, abort_source &)", "kind": "FunctionTemplate", "name": "sleep_abortable", "usr": "c:@N@seastar@FT@>1#Tsleep_abortable#^type-parameter-0-0:::duration#&$@N@seastar@S@abort_source#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures future_util_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies as
//@ ensures &self != nullptr
void contract_8f7eb8e1d7506350a638(type_b9bef31a8931ecfb& self, type_dadd7c5160741ab7 dur, type_a0f3a240a5977b35 as);

//@ target seastar::parallel_for_each_state::wait_for_one() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:94f94a4a8b1f831b85821511d14429a028d54f2bed1f36e420ed0860cc060712", "owner": {"column": 31, "file": "src/core/future-util.cc", "line": 41, "offset": 1250}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e31e4e8b28c65163e5842471228e513a2faf5d47e6e7942c4aa81bf50a8b0174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-dev": {"dependency_fingerprint": "fcdae700770331a2e38cb4795b4eb4a3bb9e393974d05f622fa3fb541a4f224d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-release": {"dependency_fingerprint": "58823871657473d3ec53870748694a8282dda99738acdcefaf84d09f87de4fa6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-debug": {"dependency_fingerprint": "114f778614c4c7c296e90a436ec785ae71c1f5f8a61fa523a7eef27d0df75fe7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-dev": {"dependency_fingerprint": "eadf8fc106b77082f752aa4baf44f0870d540b39d6ea1c6fb7d3894ba3920fa6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-release": {"dependency_fingerprint": "bd3e75a415d2e9f228608baf974fb068b5bbd45323dc8180216e7252c1f91112", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt scheduler_wakeup_progress_216(self) -> bool
//@ requires future_util_state_valid(self)
//@ requires scheduler_wakeup_progress_216(self)
//@ ensures future_util_state_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self._incomplete == &old(self._incomplete)
void contract_94f94a4a8b1f831b8582(type_0f679aec83e832e2& self) noexcept;

//@ target seastar::parallel_for_each_state::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:9d546baf6c8db270582d5c812d376f858591b8c6e7b1fe7c884df9e2b002e010", "owner": {"column": 31, "file": "src/core/future-util.cc", "line": 72, "offset": 2380}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e31e4e8b28c65163e5842471228e513a2faf5d47e6e7942c4aa81bf50a8b0174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-dev": {"dependency_fingerprint": "fcdae700770331a2e38cb4795b4eb4a3bb9e393974d05f622fa3fb541a4f224d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-release": {"dependency_fingerprint": "58823871657473d3ec53870748694a8282dda99738acdcefaf84d09f87de4fa6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-debug": {"dependency_fingerprint": "114f778614c4c7c296e90a436ec785ae71c1f5f8a61fa523a7eef27d0df75fe7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-dev": {"dependency_fingerprint": "eadf8fc106b77082f752aa4baf44f0870d540b39d6ea1c6fb7d3894ba3920fa6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-release": {"dependency_fingerprint": "bd3e75a415d2e9f228608baf974fb068b5bbd45323dc8180216e7252c1f91112", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt scheduler_wakeup_progress_216(self) -> bool
//@ requires future_util_state_valid(self)
//@ requires scheduler_wakeup_progress_216(self)
//@ ensures future_util_state_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self._state == &old(self._state)
void contract_9d546baf6c8db270582d(type_0f679aec83e832e2& self) noexcept;

//@ target seastar::sleep_abortable::sleeper::sleeper::(lambda at src/core/future-util.cc:102:23)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:e6d9bb2ac9262043bf5e5e905e5b2679d7ddf1ef834acc26ac977093c1fe79b5", "owner": {"column": 23, "file": "src/core/future-util.cc", "line": 102, "offset": 3336}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a7c3cfb340b267f0465bc1290b8019aa46f70282259f46be6937a41b17d727d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-dev": {"dependency_fingerprint": "1c2847ef2678b54288dc90d8c0992946cb1c8c6feed6f7f8ed58ebc4a874a2b5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-release": {"dependency_fingerprint": "0d6f9f153925554357cb0e87cf8839421e00baf1248d63a28ab4907fec01a1a0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-debug": {"dependency_fingerprint": "ccdac03bcff9fb49e217ea14fb1d104fbd6bab240e00888204f9b1f54d0c1561", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-dev": {"dependency_fingerprint": "611ef93f1615c04d079963ba74b4b8ad2e55f438984d5a99cbcc67b96cced819", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-release": {"dependency_fingerprint": "e1253b257be64e597d1f276ff55590394df3f63dba1a09e5ec38f9a55da17cd3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep_abortable(typename Clock::duration, abort_source &)", "kind": "FunctionTemplate", "name": "sleep_abortable", "usr": "c:@N@seastar@FT@>1#Tsleep_abortable#^type-parameter-0-0:::duration#&$@N@seastar@S@abort_source#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt future_util_execution_consistent(self, result) -> bool
//@ requires future_util_state_valid(self)
//@ ensures future_util_state_valid(self) && future_util_execution_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_e6d9bb2ac9262043bf5e(const type_f6df895cd3e9ec84& self);

//@ target seastar::sleep_abortable::(lambda at src/core/future-util.cc:128:24)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:e79706774da37f2db43cc5894a45b677333d1994a087108ca127dabdfe3eeb3c", "owner": {"column": 24, "file": "src/core/future-util.cc", "line": 128, "offset": 4507}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a7c3cfb340b267f0465bc1290b8019aa46f70282259f46be6937a41b17d727d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-dev": {"dependency_fingerprint": "1c2847ef2678b54288dc90d8c0992946cb1c8c6feed6f7f8ed58ebc4a874a2b5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++23-release": {"dependency_fingerprint": "0d6f9f153925554357cb0e87cf8839421e00baf1248d63a28ab4907fec01a1a0", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-debug": {"dependency_fingerprint": "ccdac03bcff9fb49e217ea14fb1d104fbd6bab240e00888204f9b1f54d0c1561", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-dev": {"dependency_fingerprint": "611ef93f1615c04d079963ba74b4b8ad2e55f438984d5a99cbcc67b96cced819", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}, "c++26-release": {"dependency_fingerprint": "e1253b257be64e597d1f276ff55590394df3f63dba1a09e5ec38f9a55da17cd3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8c0eb9e97074e806a2684e89a3d6c1017b619b0d26df8119ef9449f12635d20e"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep_abortable(typename Clock::duration, abort_source &)", "kind": "FunctionTemplate", "name": "sleep_abortable", "usr": "c:@N@seastar@FT@>1#Tsleep_abortable#^type-parameter-0-0:::duration#&$@N@seastar@S@abort_source#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt future_util_execution_consistent(self, result) -> bool
//@ requires future_util_state_valid(self)
//@ ensures future_util_state_valid(self) && future_util_execution_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_e79706774da37f2db43c(const type_4816509906c33cfe& self);

//@ target seastar::parallel_for_each_state::get_future()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:f4b97897f19b5fd4af60a66fa34a66bc50e51e3ce2ddb7d5cdceef3e2196018e", "owner": {"column": 35, "file": "src/core/future-util.cc", "line": 31, "offset": 1028}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e31e4e8b28c65163e5842471228e513a2faf5d47e6e7942c4aa81bf50a8b0174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-dev": {"dependency_fingerprint": "fcdae700770331a2e38cb4795b4eb4a3bb9e393974d05f622fa3fb541a4f224d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-release": {"dependency_fingerprint": "58823871657473d3ec53870748694a8282dda99738acdcefaf84d09f87de4fa6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-debug": {"dependency_fingerprint": "114f778614c4c7c296e90a436ec785ae71c1f5f8a61fa523a7eef27d0df75fe7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-dev": {"dependency_fingerprint": "eadf8fc106b77082f752aa4baf44f0870d540b39d6ea1c6fb7d3894ba3920fa6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-release": {"dependency_fingerprint": "bd3e75a415d2e9f228608baf974fb068b5bbd45323dc8180216e7252c1f91112", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt scheduler_wakeup_progress_216(self) -> bool
//@ antt future_util_execution_consistent(self, result) -> bool
//@ requires future_util_state_valid(self)
//@ requires scheduler_wakeup_progress_216(self)
//@ ensures future_util_state_valid(self) && future_util_execution_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._result != nullptr
type_985ccee9f848aaa0 contract_f4b97897f19b5fd4af60(type_0f679aec83e832e2& self);

//@ target seastar::parallel_for_each_state::add_future(seastar::future<> &&)
//@ bind {"canonical_signature": "void (seastar::future<> &&)", "id": "clang:faf07721be0316786a021f0d6d964f59328323a7200799d4ff25350e3793a6a5", "owner": {"column": 31, "file": "src/core/future-util.cc", "line": 37, "offset": 1149}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e31e4e8b28c65163e5842471228e513a2faf5d47e6e7942c4aa81bf50a8b0174", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-dev": {"dependency_fingerprint": "fcdae700770331a2e38cb4795b4eb4a3bb9e393974d05f622fa3fb541a4f224d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++23-release": {"dependency_fingerprint": "58823871657473d3ec53870748694a8282dda99738acdcefaf84d09f87de4fa6", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-debug": {"dependency_fingerprint": "114f778614c4c7c296e90a436ec785ae71c1f5f8a61fa523a7eef27d0df75fe7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-dev": {"dependency_fingerprint": "eadf8fc106b77082f752aa4baf44f0870d540b39d6ea1c6fb7d3894ba3920fa6", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}, "c++26-release": {"dependency_fingerprint": "bd3e75a415d2e9f228608baf974fb068b5bbd45323dc8180216e7252c1f91112", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "5cb12f6cfdfcf4c6a3cd365b7cd01a7a53a579c8b746a5bcbc80dbfc9737424a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt future_util_state_valid(self) -> bool
//@ antt scheduler_wakeup_progress_216(self) -> bool
//@ requires future_util_state_valid(self)
//@ requires scheduler_wakeup_progress_216(self)
//@ ensures future_util_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies f
//@ ensures &self._incomplete == &old(self._incomplete)
void contract_faf07721be0316786a02(type_0f679aec83e832e2& self, type_1e79b64ba5e3c121 f);
}
