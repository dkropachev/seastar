// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::optional<duration>
struct type_3da6684013ef1ed4;
// symbolic C++ type: duration
struct type_caa79af4db67695c;
// symbolic C++ type: noncopyable_function<void ()> &&
struct type_d0b0145368f9bc3a;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;
// symbolic C++ type: timer<Clock> &&
struct type_f12e3b6b4b75b113;
// symbolic C++ type: seastar::timer<Clock>
struct type_fbb61fe463cb0a13;

//@ type {"cpp": "seastar::timer<steady_clock_type>", "id": "0150acb071d3ba2f29bcf823d53b263b451eaa177727756cb525b8f4948238ad", "location": {"column": 23, "file": "include/seastar/core/timer.hh", "line": 221, "offset": 9287}}
struct record_0150acb071d3ba2f29bc;

//@ target seastar::timer::timer<Clock>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2b04e73e08a44ae106be5d7056921719d47d849d8860d02d8bdafae6a3711d1a", "owner": {"column": 5, "file": "include/seastar/core/timer.hh", "line": 105, "offset": 3879}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_is_armed(self) -> bool
//@ antt timer_expired(self) -> bool
//@ requires true
//@ ensures !timer_is_armed(self)
//@ ensures self._armed == false && self._queued == false && self._expired == false
//@ ensures !timer_expired(self)
//@ throws false
//@ modifies self
void contract_2b04e73e08a44ae106be(type_fbb61fe463cb0a13& self) noexcept;

//@ target seastar::timer::arm_periodic(type-parameter-0-0::duration) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0::duration) noexcept", "id": "clang:2fed2d7433dcd6d45177abd76f874bf477db6e069f7ad3a864f98bc1c9f9eecf", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 184, "offset": 7976}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_is_armed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires cooperative_reactor_deadline_212()
//@ requires !timer_is_armed(self)
//@ ensures timer_is_armed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_2fed2d7433dcd6d45177(type_fbb61fe463cb0a13& self, type_caa79af4db67695c delta) noexcept;

//@ target seastar::timer::arm(type-parameter-0-0::duration) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0::duration) noexcept", "id": "clang:463ddf3f3109a7cf2d07ccf1e08e8ef1fce0742aa89017453b002967f77221d6", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 177, "offset": 7663}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_is_armed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires cooperative_reactor_deadline_212()
//@ requires !timer_is_armed(self)
//@ ensures timer_is_armed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_463ddf3f3109a7cf2d07(type_fbb61fe463cb0a13& self, type_caa79af4db67695c delta) noexcept;

//@ target seastar::timer::timer<Clock>(seastar::scheduling_group, seastar::noncopyable_function<void ()> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::scheduling_group, seastar::noncopyable_function<void ()> &&) noexcept", "id": "clang:60c2d0c9b50180a1ad1148a8f620d60d1ba591e3fce5d0f43a9c2c796a9876c6", "owner": {"column": 5, "file": "include/seastar/core/timer.hh", "line": 121, "offset": 4915}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(callback) -> bool
//@ antt timer_wheel_initialized(self) -> bool
//@ requires callback_contract_217(callback)
//@ ensures timer_wheel_initialized(self)
//@ throws false
//@ modifies self
//@ modifies callback
//@ ensures self._callback == sg
void contract_60c2d0c9b50180a1ad11(type_fbb61fe463cb0a13& self, type_d4ff23ae7cf91a39 sg, type_d0b0145368f9bc3a callback) noexcept;

//@ target seastar::timer::arm_state(type-parameter-0-0::time_point, std::optional<type-parameter-0-0::duration>) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0::time_point, std::optional<type-parameter-0-0::duration>) noexcept", "id": "clang:6a1257bcd9b08cc5ad7e02996f109c9664111aea5d2472cacab84c8d418004e3", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 95, "offset": 3561}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_is_armed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires cooperative_reactor_deadline_212()
//@ requires !timer_is_armed(self)
//@ ensures timer_is_armed(self)
//@ throws false
//@ modifies self
//@ ensures self._period == period && self._armed == true && self._expired == false && self._expiry == until && self._queued == true
void contract_6a1257bcd9b08cc5ad7e(type_fbb61fe463cb0a13& self, type_e073c602c13dfb19 until, type_3da6684013ef1ed4 period) noexcept;

//@ target seastar::timer::rearm(type-parameter-0-0::time_point, std::optional<type-parameter-0-0::duration>) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0::time_point, std::optional<type-parameter-0-0::duration>) noexcept", "id": "clang:8050ee624a5cc59163f19e8f716d4c68183c1ae66fff587dfddce799f846b0c3", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 163, "offset": 7147}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_is_armed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_is_armed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_8050ee624a5cc59163f1(type_fbb61fe463cb0a13& self, type_e073c602c13dfb19 until, type_3da6684013ef1ed4 period) noexcept;

//@ target seastar::timer::rearm_periodic(type-parameter-0-0::duration) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0::duration) noexcept", "id": "clang:96914e65862c0e80a90c3f51324e61a551f390fb6d52044cab6f10ed0a9810b9", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 192, "offset": 8363}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_is_armed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_is_armed(self)
//@ throws false
//@ modifies self
//@ ensures &self._armed == &old(self._armed)
void contract_96914e65862c0e80a90c(type_fbb61fe463cb0a13& self, type_caa79af4db67695c delta) noexcept;

//@ target seastar::timer::set_callback(seastar::scheduling_group, seastar::noncopyable_function<void ()> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::scheduling_group, seastar::noncopyable_function<void ()> &&) noexcept", "id": "clang:9f2ea237cb573de53e866f86b1c5e936009068bf41f563611634e8612cfc28eb", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 134, "offset": 5685}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt callback_contract_217(callback) -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_wheel_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires callback_contract_217(callback)
//@ requires on_owner_shard(self)
//@ ensures timer_wheel_invariant(self)
//@ throws false
//@ modifies self
//@ modifies callback
//@ ensures self._sg == sg && self._callback == callback
void contract_9f2ea237cb573de53e86(type_fbb61fe463cb0a13& self, type_d4ff23ae7cf91a39 sg, type_d0b0145368f9bc3a callback) noexcept;

//@ target seastar::timer::armed() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:a01f0f8b8b054950e1e1df83c8cc8eb3a2ed441379e309506aef6631a8fea6eb", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 201, "offset": 8624}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timer_is_armed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == timer_is_armed(self)
//@ ensures result == self._armed
//@ throws false
//@ modifies nothing
bool contract_a01f0f8b8b054950e1e1(const type_fbb61fe463cb0a13& self) noexcept;

//@ target seastar::timer::timer<Clock>(seastar::timer<Clock> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::timer<Clock> &&) noexcept", "id": "clang:b46ac33e5dd212fbe22db9e49451d93301c2b40a7837751d24993c3a4b802024", "owner": {"column": 5, "file": "include/seastar/core/timer.hh", "line": 111, "offset": 4360}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_on_owner_shard(t) -> bool
//@ antt timer_is_armed(self) -> bool
//@ antt timer_is_armed_other(t) -> bool
//@ requires timer_on_owner_shard(t)
//@ ensures timer_is_armed(self) == old(timer_is_armed_other(t))
//@ ensures !timer_is_armed_other(t)
//@ throws false
//@ modifies self
//@ modifies t
void contract_b46ac33e5dd212fbe22d(type_fbb61fe463cb0a13& self, type_f12e3b6b4b75b113 t) noexcept;

//@ target seastar::timer::get_timeout() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0::time_point () const noexcept", "id": "clang:b9f7641a4edb783986c6a87d1b4ca1c34da93e8cd3ebdfd367069dc9013846bd", "owner": {"column": 16, "file": "include/seastar/core/timer.hh", "line": 213, "offset": 9098}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timer_is_armed(self) -> bool
//@ antt timer_expiry_timepoint(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires timer_is_armed(self)
//@ ensures timer_expiry_timepoint(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._expiry)
type_e073c602c13dfb19 contract_b9f7641a4edb783986c6(const type_fbb61fe463cb0a13& self) noexcept;

//@ target seastar::timer::set_callback(seastar::noncopyable_function<void ()> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::noncopyable_function<void ()> &&) noexcept", "id": "clang:d58b3abf0503301e5e33587ffa8e5549f1e8eecba6b5efece7ffa3c142ad3bed", "owner": {"column": 10, "file": "include/seastar/core/timer.hh", "line": 141, "offset": 6002}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt callback_contract_217(callback) -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_wheel_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires callback_contract_217(callback)
//@ requires on_owner_shard(self)
//@ ensures timer_wheel_invariant(self)
//@ throws false
//@ modifies self
//@ modifies callback
//@ ensures &self == &old(self)
void contract_d58b3abf0503301e5e33(type_fbb61fe463cb0a13& self, type_d0b0145368f9bc3a callback) noexcept;

//@ target seastar::timer::timer<Clock>(seastar::noncopyable_function<void ()> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::noncopyable_function<void ()> &&) noexcept", "id": "clang:e074bc0fc115f42253f98ab4e23c4da6c556b1da247780e9f0813e3da323f5cb", "owner": {"column": 14, "file": "include/seastar/core/timer.hh", "line": 126, "offset": 5241}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5c1b87c5c9f9f1427382d200c08d36d5e728fe7a27f1d779e57ba2361f071048", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-dev": {"dependency_fingerprint": "eea07f319485bbe16a8c4bcf11607fe4efa276f3a6eb2e8838864850dbc7f4ae", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++23-release": {"dependency_fingerprint": "2f733c189a98df2fa626c476f76c1b4280690dac5041166093395eec6b4be556", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-debug": {"dependency_fingerprint": "ccb85435c8c60918fc339dbcbc5484afb362a5602c407ce51d28d2253f5c4b5e", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-dev": {"dependency_fingerprint": "0860258dcb99a307f220508babeb9beb196974d0565ad580929053071c2b6e02", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}, "c++26-release": {"dependency_fingerprint": "63b9d1c91beecd0e19bc376feb1597b48526b16743931d70baa5f0c76e799094", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "eb856a2652ebce97a9c1018367aa8bb39e58f64b41dc711b932295b9a2285d81"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer<Clock>", "kind": "ClassTemplate", "name": "timer", "usr": "c:@N@seastar@ST>1#T@timer"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(callback) -> bool
//@ antt timer_wheel_initialized(self) -> bool
//@ requires callback_contract_217(callback)
//@ ensures timer_wheel_initialized(self)
//@ throws false
//@ modifies self
//@ modifies callback
//@ ensures self == old(callback)
void contract_e074bc0fc115f42253f9(type_fbb61fe463cb0a13& self, type_d0b0145368f9bc3a callback) noexcept;
}
