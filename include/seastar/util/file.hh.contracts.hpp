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
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0, seastar::input_stream<char> &>::type>::type (const std::filesystem::path &, type-parameter-0-0, seastar::file_open_options, seastar::file_input_stream_options)", "id": "clang:c5c5b5a6348a0da12b17cb6d559e100065752cfa3c71d23eb52c6c1e80218f89", "owner": {"column": 83, "file": "include/seastar/util/file.hh", "line": 65, "offset": 2083}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "470716be1f0a0bdb582d0300312ca3f178f0a2f9b4cebe85c95f7ac3a8ccb56c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7f1f6075c98002c0b4c0e5a311b9d28bc29ea0da9e2671dc7c9a2c44ea23c0bf"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/file.hh", "line": 63, "offset": 1935}, "end": {"column": 24, "file": "include/seastar/util/file.hh", "line": 63, "offset": 1948}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt os_filesystem_syscall_219() -> bool
//@ antt file_input_stream_processed_and_closed(path, result) -> bool
//@ requires callback_contract_217(func)
//@ requires os_filesystem_syscall_219()
//@ ensures file_input_stream_processed_and_closed(path, result)
//@ throws true
//@ modifies nothing
type_f331b5d87378ad40 contract_c5c5b5a6348a0da12b17(type_22a6ccb915dbb614 path, type_ebf8a72359821bd9 func, type_29f0399a6ef9d0b8 file_opts, type_61cfd20117a43b63 input_stream_opts);
}
