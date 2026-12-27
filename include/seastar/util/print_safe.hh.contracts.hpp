// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: Integral
struct type_d9452864d9aec894;

//@ target seastar::print_safe(const char *) noexcept
//@ bind {"canonical_signature": "void (const char *) noexcept", "id": "clang:5b8c0dd1bf2bca1a70e1da3d7bc937595808991004b4e56707eee8536fbe6e56", "owner": {"column": 6, "file": "include/seastar/util/print_safe.hh", "line": 62, "offset": 1553}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_async_signal_write_219() -> bool
//@ antt bytes_written_signal_safely(str) -> bool
//@ requires os_async_signal_write_219()
//@ ensures bytes_written_signal_safely(str)
//@ throws false
//@ modifies nothing
void contract_5b8c0dd1bf2bca1a70e1(type_387c7058f6e8c669 str) noexcept;

//@ target seastar::print_decimal_safe(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:6b56ac248144e99ab845f30472b9aec7bce51a65c935cec82ba0af182ef87e1b", "owner": {"column": 6, "file": "include/seastar/util/print_safe.hh", "line": 123, "offset": 3725}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/print_safe.hh", "line": 122, "offset": 3701}, "end": {"column": 27, "file": "include/seastar/util/print_safe.hh", "line": 122, "offset": 3718}}, "kind": "TemplateTypeParameter", "name": "Integral"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_async_signal_write_219() -> bool
//@ antt decimal_written_signal_safely(n) -> bool
//@ requires os_async_signal_write_219()
//@ ensures decimal_written_signal_safely(n)
//@ throws false
//@ modifies nothing
void contract_6b56ac248144e99ab845(type_d9452864d9aec894 n) noexcept;

//@ target seastar::convert_hex_safe(char *, unsigned long, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "char *(char *, unsigned long, type-parameter-0-0) noexcept", "id": "clang:6f26748153aa0d6c5667b1d3febc5491ea3941703450e8f13c727737cfcd80da", "owner": {"column": 7, "file": "include/seastar/util/print_safe.hh", "line": 71, "offset": 1916}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/print_safe.hh", "line": 69, "offset": 1838}, "end": {"column": 27, "file": "include/seastar/util/print_safe.hh", "line": 69, "offset": 1855}}, "kind": "TemplateTypeParameter", "name": "Integral"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/print_safe.hh", "line": 69, "offset": 1857}, "end": {"column": 47, "file": "include/seastar/util/print_safe.hh", "line": 69, "offset": 1875}}, "kind": "NonTypeTemplateParameter", "name": "Padding"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_buf(buf) -> bool
//@ antt os_async_signal_write_219() -> bool
//@ requires non_null_buf(buf)
//@ requires bufsz > 0
//@ requires os_async_signal_write_219()
//@ antt formatted_into_buf(buf, bufsz, result) -> bool
//@ ensures formatted_into_buf(buf, bufsz, result)
//@ throws false
//@ modifies buf[0]
type_95b6dac1fe486b61 contract_6f26748153aa0d6c5667(type_95b6dac1fe486b61 buf, type_1ccd4ff48d738a8a bufsz, type_d9452864d9aec894 n) noexcept;

//@ target seastar::convert_decimal_safe(char *, unsigned long, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "unsigned long (char *, unsigned long, type-parameter-0-0) noexcept", "id": "clang:7b3bff80469264d3a098816de45f0e7291aa884bf6ed3ec93809a6d34ac85f0a", "owner": {"column": 8, "file": "include/seastar/util/print_safe.hh", "line": 107, "offset": 3257}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/print_safe.hh", "line": 105, "offset": 3189}, "end": {"column": 27, "file": "include/seastar/util/print_safe.hh", "line": 105, "offset": 3206}}, "kind": "TemplateTypeParameter", "name": "Integral"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_buf(buf) -> bool
//@ antt os_async_signal_write_219() -> bool
//@ requires non_null_buf(buf)
//@ requires bufsz > 0
//@ requires os_async_signal_write_219()
//@ antt formatted_into_buf(buf, bufsz, result) -> bool
//@ ensures formatted_into_buf(buf, bufsz, result)
//@ throws false
//@ modifies buf[0]
type_1ccd4ff48d738a8a contract_7b3bff80469264d3a098(type_95b6dac1fe486b61 buf, type_1ccd4ff48d738a8a bufsz, type_d9452864d9aec894 n) noexcept;

//@ target seastar::print_zero_padded_hex_safe(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:9eff30c5f181d274fdb1ff684c0fdb5ecb5f4e54aaf1dfcfaad793075e6686b7", "owner": {"column": 6, "file": "include/seastar/util/print_safe.hh", "line": 96, "offset": 2828}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/print_safe.hh", "line": 94, "offset": 2762}, "end": {"column": 27, "file": "include/seastar/util/print_safe.hh", "line": 94, "offset": 2779}}, "kind": "TemplateTypeParameter", "name": "Integral"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_async_signal_write_219() -> bool
//@ antt hex_written_signal_safely(n) -> bool
//@ requires os_async_signal_write_219()
//@ ensures hex_written_signal_safely(n)
//@ throws false
//@ modifies nothing
void contract_9eff30c5f181d274fdb1(type_d9452864d9aec894 n) noexcept;

//@ target seastar::convert_zero_padded_hex_safe(char *, unsigned long, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (char *, unsigned long, type-parameter-0-0) noexcept", "id": "clang:b7c8b21d651f0086a32fc44ee563b41f9cbd449748cb4451747ca5501bb94b2d", "owner": {"column": 6, "file": "include/seastar/util/print_safe.hh", "line": 87, "offset": 2453}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/print_safe.hh", "line": 85, "offset": 2396}, "end": {"column": 27, "file": "include/seastar/util/print_safe.hh", "line": 85, "offset": 2413}}, "kind": "TemplateTypeParameter", "name": "Integral"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_buf(buf) -> bool
//@ antt os_async_signal_write_219() -> bool
//@ requires non_null_buf(buf)
//@ requires bufsz > 0
//@ requires os_async_signal_write_219()
//@ antt formatted_into_buf(buf, bufsz) -> bool
//@ ensures formatted_into_buf(buf, bufsz)
//@ throws false
//@ modifies buf[0]
void contract_b7c8b21d651f0086a32f(type_95b6dac1fe486b61 buf, type_1ccd4ff48d738a8a bufsz, type_d9452864d9aec894 n) noexcept;

//@ target seastar::print_safe(const char *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (const char *, unsigned long) noexcept", "id": "clang:be477133c475236c287ae6c08ef66f28d03371ec390d7a3e232a058decf9f7f4", "owner": {"column": 6, "file": "include/seastar/util/print_safe.hh", "line": 41, "offset": 1062}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "6e0076598070d1b04ec77209f194ebbecbb702baf11564ccde2241a22acf7325", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e6c3e5976700a3d629c4f16c0eeafa1663b775c1cfa344b40f97c664c32b57bc"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_async_signal_write_219() -> bool
//@ antt bytes_written_signal_safely(str) -> bool
//@ requires os_async_signal_write_219()
//@ ensures bytes_written_signal_safely(str)
//@ throws false
//@ modifies nothing
void contract_be477133c475236c287a(type_387c7058f6e8c669 str, type_1ccd4ff48d738a8a len) noexcept;
}
