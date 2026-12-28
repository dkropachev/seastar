// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::timed_out_error
struct type_c7cd09e7a79ad595;
// symbolic C++ type: timed_out_error
struct type_e651e795c33577a9;

//@ type {"cpp": "seastar::default_timeout_exception_factory", "id": "9a97007467e863952c000adec347b42ddba8b384fb996499833e1c68064b38f3", "location": {"column": 8, "file": "include/seastar/core/timed_out_error.hh", "line": 37, "offset": 1016}}
struct record_9a97007467e863952c00;

//@ type {"cpp": "seastar::timed_out_error", "id": "37926083e00b2ec3b5097d44baf9c7c2a61539dfe7c72c82152f524248aa64fe", "location": {"column": 7, "file": "include/seastar/core/timed_out_error.hh", "line": 30, "offset": 874}}
struct record_37926083e00b2ec3b509;

//@ target seastar::default_timeout_exception_factory::timeout()
//@ bind {"canonical_signature": "seastar::timed_out_error ()", "id": "clang:9bc57a4395b008cfde10a1e781244ebe30eba5b4eac82364961421144c5873a2", "owner": {"column": 17, "file": "include/seastar/core/timed_out_error.hh", "line": 38, "offset": 1068}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d31d7300be0b0130be3ec07aa10f44c37c2534f3d759c3d58ddedb298bae9a15", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++23-dev": {"dependency_fingerprint": "40dc0b81039ab73b70e3a3b339117e62c9156ef33813068bfbff3e62620b5b6f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++23-release": {"dependency_fingerprint": "cbee3eec728549317260457fc41029f0be586ef1bd9cb7cb34eb3594d1901ee9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++26-debug": {"dependency_fingerprint": "f5a8c64c36e33afe983fac784b87d9ebdb8fc647a58ee1878fdf79397d0a789c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++26-dev": {"dependency_fingerprint": "4cfd0cf09e72c1a9ced58c0eba0b4867d86a90ad9c280d79ca65d71f501b89d0", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++26-release": {"dependency_fingerprint": "4c91a78ca2645beeec3c4f30b528389baaf6f2f2baeacd4013edc093e8da6a27", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_clock_reading_consistent(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_clock_reading_consistent(result)
//@ throws true
//@ modifies nothing
type_e651e795c33577a9 contract_9bc57a4395b008cfde10();

//@ target seastar::timed_out_error::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:e53e2a125357a918f7c74a4e874f1441370bd3f13073bf937855437a246078f5", "owner": {"column": 25, "file": "include/seastar/core/timed_out_error.hh", "line": 32, "offset": 948}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "d31d7300be0b0130be3ec07aa10f44c37c2534f3d759c3d58ddedb298bae9a15", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++23-dev": {"dependency_fingerprint": "40dc0b81039ab73b70e3a3b339117e62c9156ef33813068bfbff3e62620b5b6f", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++23-release": {"dependency_fingerprint": "cbee3eec728549317260457fc41029f0be586ef1bd9cb7cb34eb3594d1901ee9", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++26-debug": {"dependency_fingerprint": "f5a8c64c36e33afe983fac784b87d9ebdb8fc647a58ee1878fdf79397d0a789c", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++26-dev": {"dependency_fingerprint": "4cfd0cf09e72c1a9ced58c0eba0b4867d86a90ad9c280d79ca65d71f501b89d0", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}, "c++26-release": {"dependency_fingerprint": "4c91a78ca2645beeec3c4f30b528389baaf6f2f2baeacd4013edc093e8da6a27", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "874cbf4f3b1bda8a83169ac36d2403ec6cd8c080fff8392c6e0130ea3560b58a"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_cstr(result) -> bool
//@ requires true
//@ ensures non_null_cstr(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_e53e2a125357a918f7c7(const type_c7cd09e7a79ad595& self) noexcept;
}
