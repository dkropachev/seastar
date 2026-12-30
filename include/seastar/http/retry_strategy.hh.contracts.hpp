// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::http::retry_strategy
struct type_6db4ce5f525110bc;
// symbolic C++ type: future<bool>
struct type_dcd3d31da154d878;

//@ type {"cpp": "seastar::http::no_retry_strategy", "id": "03346447c755246bd8e7982462d461c4653f763546357ff4ec6156a2ee341eb7", "location": {"column": 7, "file": "include/seastar/http/retry_strategy.hh", "line": 32, "offset": 811}}
//@ ghost owns(self)
struct record_03346447c755246bd8e7;

//@ type {"cpp": "seastar::http::default_retry_strategy", "id": "11063897edc93c748c455e949934a387f3de04b4b99379179167b7ca34d81289", "location": {"column": 7, "file": "include/seastar/http/retry_strategy.hh", "line": 22, "offset": 520}}
//@ ghost owns(self)
struct record_11063897edc93c748c45;

//@ type {"cpp": "seastar::http::retry_strategy", "id": "cdbf1844d1e8028c85560b731aee0ee7420565fb983e0269f41b3328f2bbbe68", "location": {"column": 7, "file": "include/seastar/http/retry_strategy.hh", "line": 15, "offset": 238}}
//@ ghost owns(self)
struct record_cdbf1844d1e8028c8556;

//@ target seastar::http::retry_strategy::~retry_strategy()
//@ bind {"canonical_signature": "void ()", "id": "clang:71cf8aa3fde94db04afd90c1ab9b9473383df567b50a942a7b18d9de2fb6c1ad", "owner": {"column": 13, "file": "include/seastar/http/retry_strategy.hh", "line": 17, "offset": 275}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6106d988934c8db82fc5d090b0296749a837fcfae5554f8d64df1484fdbcab58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++23-dev": {"dependency_fingerprint": "dbcc9717a35881e12e7021f73bfa273426fad0c81ae3c146af83beac3adef8e7", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++23-release": {"dependency_fingerprint": "c77ca84f23ed8c186b1b870b39738c81eff452ca5e5134dd55bb5e294965dda5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++26-debug": {"dependency_fingerprint": "e332a862ec95c0a4ee653c25b8187b731303e8555e6566cd7a35bfb910df7193", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++26-dev": {"dependency_fingerprint": "934bf55927e640666d3bb4f5ff4d5daa1b69195c82d9c5f6de28b15c9b1e3d76", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++26-release": {"dependency_fingerprint": "a474bb689c8edd81cb2472bbb698feb70094b7890f3a9c0cb8256fe7c6b8e0bc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ antt retry_strategy_destroyed(self) -> bool
//@ requires true
//@ ensures retry_strategy_destroyed(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_71cf8aa3fde94db04afd(type_6db4ce5f525110bc& self);

//@ target seastar::http::retry_strategy::should_retry(std::__exception_ptr::exception_ptr, unsigned int) const
//@ bind {"canonical_signature": "seastar::future<bool> (std::__exception_ptr::exception_ptr, unsigned int) const", "id": "clang:d946ef4f43da4dab0384ca9e21d30b05f3a4aba3da4fb054d579b65494ff35dc", "owner": {"column": 26, "file": "include/seastar/http/retry_strategy.hh", "line": 19, "offset": 432}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "6106d988934c8db82fc5d090b0296749a837fcfae5554f8d64df1484fdbcab58", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++23-dev": {"dependency_fingerprint": "dbcc9717a35881e12e7021f73bfa273426fad0c81ae3c146af83beac3adef8e7", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++23-release": {"dependency_fingerprint": "c77ca84f23ed8c186b1b870b39738c81eff452ca5e5134dd55bb5e294965dda5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++26-debug": {"dependency_fingerprint": "e332a862ec95c0a4ee653c25b8187b731303e8555e6566cd7a35bfb910df7193", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++26-dev": {"dependency_fingerprint": "934bf55927e640666d3bb4f5ff4d5daa1b69195c82d9c5f6de28b15c9b1e3d76", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}, "c++26-release": {"dependency_fingerprint": "a474bb689c8edd81cb2472bbb698feb70094b7890f3a9c0cb8256fe7c6b8e0bc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retry_decision_future(self, error, attempted_retries, result) -> bool
//@ requires true
//@ ensures retry_decision_future(self, error, attempted_retries, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_dcd3d31da154d878 contract_d946ef4f43da4dab0384(const type_6db4ce5f525110bc& self, type_57beb24ed10e6c79 error, unsigned int attempted_retries);
}
