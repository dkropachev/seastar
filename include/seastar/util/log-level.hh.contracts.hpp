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
//@ bind {"canonical_signature": "const char *(fmt::parse_context<char> &)", "id": "clang:517a2ef3846e3b4e4ac978df17409fd9b85ae7a11aa5d670191d0a12d4a4c9af", "owner": {"column": 20, "file": "include/seastar/util/log-level.hh", "line": 53, "offset": 1414}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e66ab22f7e14a4634bcb8ff05bf79590314f95dbc28199ed35e45114e1a2af5a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt fmt_spec_parsed(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures fmt_spec_parsed(self, result)
//@ throws true
//@ modifies self
//@ modifies ctx
//@ ensures result == (ctx.begin())
type_ef9baedff2f457dd contract_517a2ef3846e3b4e4ac9(type_263ea9ef1cb63291& self, type_41b8b69c2e343099 ctx);
}
