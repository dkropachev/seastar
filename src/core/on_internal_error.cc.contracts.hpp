// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: logger &
struct type_148286d944283e77;
// symbolic C++ type: const Message &
struct type_5530b3fe3eb12889;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;

//@ target seastar::on_internal_error_noexcept(seastar::logger &, std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (seastar::logger &, std::basic_string_view<char>) noexcept", "id": "clang:304e71802a6b113f66477a82453690901622094582552b6a3f0cfdfb64694ad7", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 72, "offset": 2113}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1b85cb9b1563c3ea72409bfb556328abb4db1564fe655b8273e4919586212b9e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws false
//@ modifies logger
void contract_304e71802a6b113f6647(type_148286d944283e77 logger, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::internal::increase_internal_errors_counter() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4af1facbb60057aa30af75297975932641c1089f56e59ba5c9348613634a1f50", "owner": {"column": 6, "file": "src/core/on_internal_error.cc", "line": 43, "offset": 1276}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "3a200384a98c237bb066083e55c900e18c7628307cc9e39a9b639fa24b66fbf1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f1e6d8346e873adb694af909b9ceb63d3e7e01773dc80de1172a2e61f58d7e2a"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent() -> bool
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent()
//@ throws false
//@ modifies nothing
void contract_4af1facbb60057aa30af() noexcept;

//@ target seastar::set_abort_on_internal_error(bool) noexcept
//@ bind {"canonical_signature": "bool (bool) noexcept", "id": "clang:7e1b1cdf02fcb24262a0c98889774eee178b23d622618899f54067e5e6eef1b2", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 37, "offset": 1086}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1b85cb9b1563c3ea72409bfb556328abb4db1564fe655b8273e4919586212b9e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(do_abort, result) -> bool
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(do_abort, result)
//@ throws false
//@ modifies nothing
bool contract_7e1b1cdf02fcb24262a0(bool do_abort) noexcept;

//@ target seastar::on_internal_error(seastar::logger &, std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (seastar::logger &, std::__exception_ptr::exception_ptr)", "id": "clang:80750a56c63f31639120a3a19576a3ebb9b59a36dc8a12ec61e18d323a85cab9", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 63, "offset": 1849}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1b85cb9b1563c3ea72409bfb556328abb4db1564fe655b8273e4919586212b9e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws true
//@ modifies logger
void contract_80750a56c63f31639120(type_148286d944283e77 logger, type_57beb24ed10e6c79 ex);

//@ target log_error_and_backtrace(seastar::logger &, const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (seastar::logger &, const type-parameter-0-0 &) noexcept", "id": "clang:87477439ad1c89bd108f2e8a913b983cf6193a7154c606dc2785d063bc2c0e83", "owner": {"column": 13, "file": "src/core/on_internal_error.cc", "line": 49, "offset": 1390}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "66a477f2d7d69f7f0e4edf7f9ba768594fdc736ec927bd6f6f24fa59b5b6b63a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "a87ef7e1d5aaf0459d50e0928e7dd1ee78e6263845e8b988245c3c4b35245063"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/on_internal_error.cc", "line": 48, "offset": 1360}, "end": {"column": 27, "file": "src/core/on_internal_error.cc", "line": 48, "offset": 1376}}, "kind": "TemplateTypeParameter", "name": "Message"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws false
//@ modifies logger
void contract_87477439ad1c89bd108f(type_148286d944283e77 logger, type_5530b3fe3eb12889 msg) noexcept;

//@ target seastar::on_fatal_internal_error(seastar::logger &, std::basic_string_view<char>) noexcept
//@ bind {"canonical_signature": "void (seastar::logger &, std::basic_string_view<char>) noexcept", "id": "clang:b3d25f32236e891407f126e18877404e790f36f1cbcf380596298467c0fe0f3b", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 79, "offset": 2313}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1b85cb9b1563c3ea72409bfb556328abb4db1564fe655b8273e4919586212b9e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws false
//@ modifies logger
void contract_b3d25f32236e891407f1(type_148286d944283e77 logger, type_944a8c1d9b091ec2 msg) noexcept;

//@ target seastar::on_internal_error(seastar::logger &, std::basic_string_view<char>)
//@ bind {"canonical_signature": "void (seastar::logger &, std::basic_string_view<char>)", "id": "clang:b73d2cfa5d7a967c7ca65e90e9f49bf81fbbbf0d0722b5c70ca8925d93278b28", "owner": {"column": 15, "file": "src/core/on_internal_error.cc", "line": 54, "offset": 1586}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "1b85cb9b1563c3ea72409bfb556328abb4db1564fe655b8273e4919586212b9e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "982835f5962d635a7ad67f8b409416e66b3a0e16b15728c1d2338ed51349e2cb"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_or_abort_boundary_218() -> bool
//@ antt libc_abort_or_throw_219() -> bool
//@ antt internal_error_handling_consistent(logger) -> bool
//@ requires oom_or_abort_boundary_218()
//@ requires libc_abort_or_throw_219()
//@ ensures internal_error_handling_consistent(logger)
//@ throws true
//@ modifies logger
void contract_b73d2cfa5d7a967c7ca6(type_148286d944283e77 logger, type_944a8c1d9b091ec2 msg);
}
