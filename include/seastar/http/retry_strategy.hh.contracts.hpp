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
//@ bind {"canonical_signature": "void ()", "id": "clang:71cf8aa3fde94db04afd90c1ab9b9473383df567b50a942a7b18d9de2fb6c1ad", "owner": {"column": 13, "file": "include/seastar/http/retry_strategy.hh", "line": 17, "offset": 275}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "70c4a1f4dc5cca226781d24b584f1c8c2d9283b920f3586e59650b8233c154db", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retry_strategy_destroyed(self) -> bool
//@ requires true
//@ ensures retry_strategy_destroyed(self)
//@ throws false
//@ modifies self
void contract_71cf8aa3fde94db04afd(type_6db4ce5f525110bc& self);

//@ target seastar::http::retry_strategy::should_retry(std::__exception_ptr::exception_ptr, unsigned int) const
//@ bind {"canonical_signature": "seastar::future<bool> (std::__exception_ptr::exception_ptr, unsigned int) const", "id": "clang:d946ef4f43da4dab0384ca9e21d30b05f3a4aba3da4fb054d579b65494ff35dc", "owner": {"column": 26, "file": "include/seastar/http/retry_strategy.hh", "line": 19, "offset": 432}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "70c4a1f4dc5cca226781d24b584f1c8c2d9283b920f3586e59650b8233c154db", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bf7c4dcc12bfb011e481d5659581761b1c55f7ba74aa7339584fa86aec62052b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retry_decision_future(self, error, attempted_retries, result) -> bool
//@ requires true
//@ ensures retry_decision_future(self, error, attempted_retries, result)
//@ throws true
//@ modifies nothing
type_dcd3d31da154d878 contract_d946ef4f43da4dab0384(const type_6db4ce5f525110bc& self, type_57beb24ed10e6c79 error, unsigned int attempted_retries);
}
