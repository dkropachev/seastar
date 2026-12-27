// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::http::default_retry_strategy
struct type_2331b9b24a6cc5c5;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::http::no_retry_strategy
struct type_c3811850d913976c;
// symbolic C++ type: future<bool>
struct type_dcd3d31da154d878;

//@ target seastar::http::default_retry_strategy::should_retry(std::__exception_ptr::exception_ptr, unsigned int) const
//@ bind {"canonical_signature": "seastar::future<bool> (std::__exception_ptr::exception_ptr, unsigned int) const", "id": "clang:3630b5050700a1e27f515e954648298475156a425813ea559c9aa2a655aa3504", "owner": {"column": 38, "file": "src/http/retry_strategy.cc", "line": 71, "offset": 1983}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "70c4a1f4dc5cca226781d24b584f1c8c2d9283b920f3586e59650b8233c154db", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "03cecd8c7b54a778adb6034e3019af21d15768b013c2908295afd4bb0d6bdc62"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt retry_bounded_by_max_retries(self, error, attempted_retries, result) -> bool
//@ requires true
//@ ensures retry_bounded_by_max_retries(self, error, attempted_retries, result)
//@ throws true
//@ modifies nothing
type_dcd3d31da154d878 contract_3630b5050700a1e27f51(const type_2331b9b24a6cc5c5& self, type_57beb24ed10e6c79 error, unsigned int attempted_retries);

//@ target seastar::http::default_retry_strategy::default_retry_strategy()
//@ bind {"canonical_signature": "void ()", "id": "clang:42d3a01ed76e62a7ff399f43064718dd9917d57f2fb29802e81d896de3b1f44e", "owner": {"column": 25, "file": "src/http/retry_strategy.cc", "line": 67, "offset": 1884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "70c4a1f4dc5cca226781d24b584f1c8c2d9283b920f3586e59650b8233c154db", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "03cecd8c7b54a778adb6034e3019af21d15768b013c2908295afd4bb0d6bdc62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._max_retries == 1
//@ throws false
//@ modifies self
void contract_42d3a01ed76e62a7ff39(type_2331b9b24a6cc5c5& self);

//@ target seastar::http::default_retry_strategy::default_retry_strategy(unsigned int)
//@ bind {"canonical_signature": "void (unsigned int)", "id": "clang:8e9ae5aea989348cae9116442ad7d1321f85c97a19eb0ac5745b8e3751ccdfd6", "owner": {"column": 25, "file": "src/http/retry_strategy.cc", "line": 63, "offset": 1778}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "70c4a1f4dc5cca226781d24b584f1c8c2d9283b920f3586e59650b8233c154db", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "03cecd8c7b54a778adb6034e3019af21d15768b013c2908295afd4bb0d6bdc62"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._max_retries == max_retries
//@ throws false
//@ modifies self
void contract_8e9ae5aea989348cae91(type_2331b9b24a6cc5c5& self, unsigned int max_retries);

//@ target seastar::http::no_retry_strategy::should_retry(std::__exception_ptr::exception_ptr, unsigned int) const
//@ bind {"canonical_signature": "seastar::future<bool> (std::__exception_ptr::exception_ptr, unsigned int) const", "id": "clang:e5f288998df133df8accd5261eba83ec70e4564df675b9a633005f4ab21ed630", "owner": {"column": 33, "file": "src/http/retry_strategy.cc", "line": 80, "offset": 2291}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "70c4a1f4dc5cca226781d24b584f1c8c2d9283b920f3586e59650b8233c154db", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "03cecd8c7b54a778adb6034e3019af21d15768b013c2908295afd4bb0d6bdc62"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt always_false_retry_future(result) -> bool
//@ requires true
//@ ensures always_false_retry_future(result)
//@ throws true
//@ modifies nothing
type_dcd3d31da154d878 contract_e5f288998df133df8acc(const type_c3811850d913976c& self, type_57beb24ed10e6c79 error, unsigned int arg1);

//@ target seastar::http::is_retryable_exception(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "bool (std::__exception_ptr::exception_ptr)", "id": "clang:f587684280b113357e1cc332bbc89af96043d3f1ab0b4b43ed230f39cbf21f9a", "owner": {"column": 13, "file": "src/http/retry_strategy.cc", "line": 27, "offset": 480}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "33cc9eacaca17bc33f9fdfcf9a3af1e791eae935372673ef74526234a920fe82", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d826e5d7da0031aae5a9aee9960e22721afebf10ce9a890a7f08057653a5ecf8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt transient_transport_or_parse_error(ex) -> bool
//@ requires true
//@ ensures result == transient_transport_or_parse_error(ex)
//@ throws false
//@ modifies nothing
bool contract_f587684280b113357e1c(type_57beb24ed10e6c79 ex);
}
