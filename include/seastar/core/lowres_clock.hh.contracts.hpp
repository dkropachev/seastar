// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::time_t
struct type_0bd2d0d481bc31ee;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "seastar::lowres_system_clock", "id": "1c98692c59689c1b6d45ca6b9b758b7a01d8a7a8cf59f832c392a7117e873207", "location": {"column": 7, "file": "include/seastar/core/lowres_clock.hh", "line": 85, "offset": 2517}}
struct record_1c98692c59689c1b6d45;

//@ type {"cpp": "seastar::lowres_clock", "id": "8b6e1733142e5740eaa9958003136fc03d177cba251d8cf7b4b4b382a169d90f", "location": {"column": 7, "file": "include/seastar/core/lowres_clock.hh", "line": 51, "offset": 1415}}
struct record_8b6e1733142e5740eaa9;

//@ type {"cpp": "seastar::timer<lowres_clock>", "id": "a5d3a020a5d02bc2b9c652f15901ab930fa284a25b3cdfca4bf7aa41a58c82cb", "location": {"column": 23, "file": "include/seastar/core/lowres_clock.hh", "line": 117, "offset": 3625}}
struct record_a5d3a020a5d02bc2b9c6;

//@ target seastar::lowres_clock::now() noexcept
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> () noexcept", "id": "clang:1353e0365e9d31f54af800cd94f557fab028fd44c139c570f1299f2b431a1b0c", "owner": {"column": 23, "file": "include/seastar/core/lowres_clock.hh", "line": 69, "offset": 2075}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5b239c923b0948b72e9b441bcc638ca7487e12db5dddf375e4092a2c28a899b7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-dev": {"dependency_fingerprint": "6ac1741dc77a0065e0689e2d8e7a5a65fe6937ceb8983a853af656b2363fd284", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-release": {"dependency_fingerprint": "44df00b3ea575bf65edc4a3e5fcd1374b09df0f3371201b58bd797017df88415", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-debug": {"dependency_fingerprint": "a6a5b101678ef607e36cb70fe2e2c2a01bb1f912ca57c1fc13531d35dd085fb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-dev": {"dependency_fingerprint": "574a1f491626697613c561906fd74ad5d7299625e0f246d47197719b12c8179e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-release": {"dependency_fingerprint": "bd8c233dc85625ca40e866af72363357f86508131e9ecbb3eb48d762c2d1d1cb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires true
//@ ensures timer_clock_reading_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_e073c602c13dfb19 contract_1353e0365e9d31f54af8() noexcept;

//@ target seastar::lowres_system_clock::from_time_t(long) noexcept
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::lowres_system_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> (long) noexcept", "id": "clang:24087cde803cffa63321ffbc4d5502306cabca003fdae3032d87ef7f71bf9797", "owner": {"column": 23, "file": "include/seastar/core/lowres_clock.hh", "line": 112, "offset": 3465}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5b239c923b0948b72e9b441bcc638ca7487e12db5dddf375e4092a2c28a899b7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-dev": {"dependency_fingerprint": "6ac1741dc77a0065e0689e2d8e7a5a65fe6937ceb8983a853af656b2363fd284", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-release": {"dependency_fingerprint": "44df00b3ea575bf65edc4a3e5fcd1374b09df0f3371201b58bd797017df88415", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-debug": {"dependency_fingerprint": "a6a5b101678ef607e36cb70fe2e2c2a01bb1f912ca57c1fc13531d35dd085fb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-dev": {"dependency_fingerprint": "574a1f491626697613c561906fd74ad5d7299625e0f246d47197719b12c8179e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-release": {"dependency_fingerprint": "bd8c233dc85625ca40e866af72363357f86508131e9ecbb3eb48d762c2d1d1cb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_clock_reading_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_e073c602c13dfb19 contract_24087cde803cffa63321(type_0bd2d0d481bc31ee t) noexcept;

//@ target seastar::lowres_system_clock::now() noexcept
//@ bind {"canonical_signature": "std::chrono::time_point<seastar::lowres_system_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>> () noexcept", "id": "clang:68e436ae3d8a0c1ad386927b40f2f84e262fe54f1997b6715ef6384071a3a382", "owner": {"column": 23, "file": "include/seastar/core/lowres_clock.hh", "line": 104, "offset": 3238}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5b239c923b0948b72e9b441bcc638ca7487e12db5dddf375e4092a2c28a899b7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-dev": {"dependency_fingerprint": "6ac1741dc77a0065e0689e2d8e7a5a65fe6937ceb8983a853af656b2363fd284", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-release": {"dependency_fingerprint": "44df00b3ea575bf65edc4a3e5fcd1374b09df0f3371201b58bd797017df88415", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-debug": {"dependency_fingerprint": "a6a5b101678ef607e36cb70fe2e2c2a01bb1f912ca57c1fc13531d35dd085fb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-dev": {"dependency_fingerprint": "574a1f491626697613c561906fd74ad5d7299625e0f246d47197719b12c8179e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-release": {"dependency_fingerprint": "bd8c233dc85625ca40e866af72363357f86508131e9ecbb3eb48d762c2d1d1cb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires true
//@ ensures timer_clock_reading_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_e073c602c13dfb19 contract_68e436ae3d8a0c1ad386() noexcept;

//@ target seastar::lowres_system_clock::to_time_t(std::chrono::time_point<seastar::lowres_system_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>) noexcept
//@ bind {"canonical_signature": "long (std::chrono::time_point<seastar::lowres_system_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>) noexcept", "id": "clang:74af10556f4a11a594cc3dea5aa5dc1abfb067397def168ffe403eb1cd4af58d", "owner": {"column": 24, "file": "include/seastar/core/lowres_clock.hh", "line": 108, "offset": 3306}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5b239c923b0948b72e9b441bcc638ca7487e12db5dddf375e4092a2c28a899b7", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-dev": {"dependency_fingerprint": "6ac1741dc77a0065e0689e2d8e7a5a65fe6937ceb8983a853af656b2363fd284", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++23-release": {"dependency_fingerprint": "44df00b3ea575bf65edc4a3e5fcd1374b09df0f3371201b58bd797017df88415", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-debug": {"dependency_fingerprint": "a6a5b101678ef607e36cb70fe2e2c2a01bb1f912ca57c1fc13531d35dd085fb7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-dev": {"dependency_fingerprint": "574a1f491626697613c561906fd74ad5d7299625e0f246d47197719b12c8179e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}, "c++26-release": {"dependency_fingerprint": "bd8c233dc85625ca40e866af72363357f86508131e9ecbb3eb48d762c2d1d1cb", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4719ac2e1403d73221294f299052115c36c172a28131e139751659f13a5bf4da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_clock_reading_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_0bd2d0d481bc31ee contract_74af10556f4a11a594cc(type_e073c602c13dfb19 t) noexcept;
}
