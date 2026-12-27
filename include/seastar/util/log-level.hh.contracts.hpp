// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: fmt::v11::formatter<seastar::log_level>
struct type_263ea9ef1cb63291;
// symbolic C++ type: format_parse_context &
struct type_41b8b69c2e343099;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;

//@ type {"cpp": "fmt::formatter<seastar::log_level>", "id": "a425bcb3d10ea965d731e93b3327732825a3de1047b3e316335c603146904f9d", "location": {"column": 13, "file": "include/seastar/util/log-level.hh", "line": 52, "offset": 1363}}
struct record_a425bcb3d10ea965d731;

//@ target fmt::v11::formatter::parse(fmt::parse_context<char> &)
//@ bind {"canonical_signature": "const char *(fmt::parse_context<char> &)", "id": "clang:517a2ef3846e3b4e4ac978df17409fd9b85ae7a11aa5d670191d0a12d4a4c9af", "owner": {"column": 20, "file": "include/seastar/util/log-level.hh", "line": 53, "offset": 1414}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "60d47a45577d9cc58026a37a15202213ea48ca41d660735c6873431551ba2feb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
//@ modifies ctx
type_ef9baedff2f457dd contract_517a2ef3846e3b4e4ac9(type_263ea9ef1cb63291& self, type_41b8b69c2e343099 ctx);
}
