// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const std::filesystem::path &
struct type_22a6ccb915dbb614;
// symbolic C++ type: file_open_options
struct type_29f0399a6ef9d0b8;
// symbolic C++ type: file_input_stream_options
struct type_61cfd20117a43b63;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: typename futurize<typename std::invoke_result_t<Func, input_stream<char> &>>::type
struct type_f331b5d87378ad40;

//@ target seastar::util::with_file_input_stream(const std::filesystem::path &, type-parameter-0-0, seastar::file_open_options, seastar::file_input_stream_options)
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0, seastar::input_stream<char> &>::type>::type (const std::filesystem::path &, type-parameter-0-0, seastar::file_open_options, seastar::file_input_stream_options)", "id": "clang:c5c5b5a6348a0da12b17cb6d559e100065752cfa3c71d23eb52c6c1e80218f89", "owner": {"column": 83, "file": "include/seastar/util/file.hh", "line": 65, "offset": 2083}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "e7579363376bc2d9fbe70a847dd18555600388f4f7bae27f66a9ba58ccaccc23", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}, "c++23-dev": {"dependency_fingerprint": "470716be1f0a0bdb582d0300312ca3f178f0a2f9b4cebe85c95f7ac3a8ccb56c", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}, "c++23-release": {"dependency_fingerprint": "df2583f197557712381de308c426a32140044a6bb06ff37e1297427d2352cfcd", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}, "c++26-debug": {"dependency_fingerprint": "e008593a07d0a90be79ae14fd29e995d534c8409e52954a41ec78c474b968046", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}, "c++26-dev": {"dependency_fingerprint": "55c017193c293fd473dc9d93e678c153259ce883f0cf49aa46a60d1e8d464082", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}, "c++26-release": {"dependency_fingerprint": "6863b2b6c80f5b3aac306754b3d2a31af3f747bd3d3db7769ecbd3c0f637d495", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/file.hh", "line": 63, "offset": 1935}, "end": {"column": 24, "file": "include/seastar/util/file.hh", "line": 63, "offset": 1948}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_input_stream_processed_and_closed(path, result) -> bool
//@ requires callback_contract_217(func)
//@ requires os_filesystem_syscall_219()
//@ ensures file_input_stream_processed_and_closed(path, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_f331b5d87378ad40 contract_c5c5b5a6348a0da12b17(type_22a6ccb915dbb614 path, type_ebf8a72359821bd9 func, type_29f0399a6ef9d0b8 file_opts, type_61cfd20117a43b63 input_stream_opts);
}
