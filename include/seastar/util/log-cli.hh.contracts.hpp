// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const program_options::string_map &
struct type_6242b5a2df935880;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: OutputIter
struct type_9b747a80e9457dc5;
// symbolic C++ type: seastar::log_cli::parse_logger_levels(const program_options::string_map &, OutputIter)::(lambda at include/seastar/util/log-cli.hh:115:49)
struct type_b1e4af248f3a3b60;

//@ type {"cpp": "(lambda at include/seastar/util/log-cli.hh:115:49)", "id": "50b27158db74d354afd16ee2cc270fa630a7ff6788e10aa30ecdbde2c47e307b", "location": {"column": 49, "file": "include/seastar/util/log-cli.hh", "line": 115, "offset": 3657}}
struct record_50b27158db74d354afd1;

//@ type {"cpp": "seastar::log_cli::options", "id": "fa0324796eeecb5ab249224ff489d7276e3b9dc267c474f04fc6b79335013dc1", "location": {"column": 8, "file": "include/seastar/util/log-cli.hh", "line": 51, "offset": 1353}}
struct record_fa0324796eeecb5ab249;

//@ target seastar::log_cli::parse_logger_levels::(lambda at include/seastar/util/log-cli.hh:115:49)::operator()(type-parameter-1-0 &&) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&) const", "id": "clang:4d6c160facd06ee2d6bee668467fbb95dad41bd8479f7f68633bde06ef47a1f8", "owner": {"column": 49, "file": "include/seastar/util/log-cli.hh", "line": 115, "offset": 3657}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a364dfba9f11386554bfd78202678b46ea3c7720f2b1712854730286bf0caa3", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++23-dev": {"dependency_fingerprint": "4960e7d7df7dfc03b4d787c4c8bf905d32ca97fad0a105bbe57372efe58b4670", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++23-release": {"dependency_fingerprint": "83206f52bed97c9da45634fb91273a897562037782eb6ecb9616fff1c22017f5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++26-debug": {"dependency_fingerprint": "94e994d07e6c46170fd88410e79f8d2e9c45012795337bf3c5644e0b76e5db62", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++26-dev": {"dependency_fingerprint": "907d0ee5dccde8dd298a525ae9ce01f2379cf518454646f7f6bcd33cba67bfae", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++26-release": {"dependency_fingerprint": "f940456dada297cba2af9adb47ae3e57813d5b5ef078330558bc8060641b9f46", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "parse_logger_levels(const program_options::string_map &, OutputIter)", "kind": "FunctionTemplate", "name": "parse_logger_levels", "usr": "c:@N@seastar@N@log_cli@FT@>1#Tparse_logger_levels#&1$@N@seastar@N@program_options@S@string_map#t0.0#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219(self) -> bool
//@ antt log_format_written(self, result) -> bool
//@ requires os_logging_ffi_219(self)
//@ ensures log_format_written(self, result)
//@ throws true
//@ modifies pair
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_4d6c160facd06ee2d6be(const type_b1e4af248f3a3b60& self, type_7ca62bf08eed9b77 pair);

//@ target seastar::log_cli::parse_logger_levels(const seastar::program_options::string_map &, type-parameter-0-0)
//@ bind {"canonical_signature": "void (const seastar::program_options::string_map &, type-parameter-0-0)", "id": "clang:d2145bf0398aaf5eec2c11baa720a3401d8bcd177cf8622b7a002cb785dca66f", "owner": {"column": 6, "file": "include/seastar/util/log-cli.hh", "line": 114, "offset": 3528}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6a364dfba9f11386554bfd78202678b46ea3c7720f2b1712854730286bf0caa3", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++23-dev": {"dependency_fingerprint": "4960e7d7df7dfc03b4d787c4c8bf905d32ca97fad0a105bbe57372efe58b4670", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++23-release": {"dependency_fingerprint": "83206f52bed97c9da45634fb91273a897562037782eb6ecb9616fff1c22017f5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++26-debug": {"dependency_fingerprint": "94e994d07e6c46170fd88410e79f8d2e9c45012795337bf3c5644e0b76e5db62", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++26-dev": {"dependency_fingerprint": "907d0ee5dccde8dd298a525ae9ce01f2379cf518454646f7f6bcd33cba67bfae", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}, "c++26-release": {"dependency_fingerprint": "f940456dada297cba2af9adb47ae3e57813d5b5ef078330558bc8060641b9f46", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "915f46a7d901e0b4b795e77a9783cacdcfcc991a46cd0f25e0d4f812bacd8e28"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/log-cli.hh", "line": 113, "offset": 3505}, "end": {"column": 27, "file": "include/seastar/util/log-cli.hh", "line": 113, "offset": 3521}}, "kind": "TemplateTypeParameter", "name": "OutputIter"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_logging_ffi_219() -> bool
//@ antt logger_levels_parsed(levels) -> bool
//@ requires os_logging_ffi_219()
//@ ensures logger_levels_parsed(levels)
//@ throws true
//@ modifies nothing
//@ ensures &levels == &old(levels)
void contract_d2145bf0398aaf5eec2c(type_6242b5a2df935880 levels, type_9b747a80e9457dc5 out);
}
