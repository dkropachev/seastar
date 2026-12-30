// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: usecfmt_wrapper<TimePoint>
struct type_05781e74a2308c71;
// symbolic C++ type: A &&...
struct type_162f3ecd93d9336a;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: TimePoint
struct type_8051b91c6b484c2a;
// symbolic C++ type: usecfmt_wrapper<std::chrono::time_point<Clock, std::chrono::duration<Rep, Period>>>
struct type_856ffe187cc62534;
// symbolic C++ type: std::ostream &&
struct type_98646b20d14ea3c1;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ target operator<<(std::basic_ostream<char> &&, const void *)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &&, const void *)", "id": "clang:24ed02cd7b990fa16e269be7e21180ff889843137bde253cf4e91ad5016a5b93", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 31, "offset": 915}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7ebe1bba3fa52ef7ef1accb6e1928728522ff46b4b80cac0c8ec051723e08000", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-dev": {"dependency_fingerprint": "3e427364e1e5a04c5a949a3213e93aa9af54bf927a50b24d9f0d39bc2e3fe12d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-release": {"dependency_fingerprint": "1a30cb6f7b4de9bce010deff9c0515b4e5988a5731d7e99636d99fa54470b358", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-debug": {"dependency_fingerprint": "c3a2fb5fb24f061949c721a2a0ab717de88d2a407798f52a2c4c55b7ace2829a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-dev": {"dependency_fingerprint": "2086a432b9dae642cad2b928bf64bcf822bfe9def541cddcafc7df8452215b57", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-release": {"dependency_fingerprint": "cbfd98a4e6d4705b80320294d59ab73b3a4489b858cbda7e81cb7c6b24b402b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(os, result) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(os, result)
//@ throws true
//@ modifies os
//@ ensures &result != nullptr
type_62ef9f4c47e26107 contract_24ed02cd7b990fa16e26(type_98646b20d14ea3c1 os, type_f7f87915e479fb97 ptr);

//@ target seastar::log(type-parameter-0-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&...)", "id": "clang:3c695aa44a2613cb74a985fe6ed8294dd866c8045c0e288de97f043c1180befb", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 60, "offset": 1717}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7ebe1bba3fa52ef7ef1accb6e1928728522ff46b4b80cac0c8ec051723e08000", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-dev": {"dependency_fingerprint": "3e427364e1e5a04c5a949a3213e93aa9af54bf927a50b24d9f0d39bc2e3fe12d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-release": {"dependency_fingerprint": "1a30cb6f7b4de9bce010deff9c0515b4e5988a5731d7e99636d99fa54470b358", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-debug": {"dependency_fingerprint": "c3a2fb5fb24f061949c721a2a0ab717de88d2a407798f52a2c4c55b7ace2829a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-dev": {"dependency_fingerprint": "2086a432b9dae642cad2b928bf64bcf822bfe9def541cddcafc7df8452215b57", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-release": {"dependency_fingerprint": "cbfd98a4e6d4705b80320294d59ab73b3a4489b858cbda7e81cb7c6b24b402b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/print.hh", "line": 58, "offset": 1697}, "end": {"column": 24, "file": "include/seastar/core/print.hh", "line": 58, "offset": 1710}}, "kind": "TemplateTypeParameter", "name": "A"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(a) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(a)
//@ throws true
//@ modifies nothing
//@ ensures &a == &old(a)
void contract_3c695aa44a2613cb74a9(type_162f3ecd93d9336a a);

//@ target seastar::operator<<(std::basic_ostream<char> &, seastar::usecfmt_wrapper<std::chrono::time_point<type-parameter-0-0, std::chrono::duration<type-parameter-0-1, type-parameter-0-2>>>)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::usecfmt_wrapper<std::chrono::time_point<type-parameter-0-0, std::chrono::duration<type-parameter-0-1, type-parameter-0-2>>>)", "id": "clang:c713ea21cfb260af29c8213e91ccc51941c4b1a3ccc5420f560b27fec78a3367", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 51, "offset": 1300}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7ebe1bba3fa52ef7ef1accb6e1928728522ff46b4b80cac0c8ec051723e08000", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-dev": {"dependency_fingerprint": "3e427364e1e5a04c5a949a3213e93aa9af54bf927a50b24d9f0d39bc2e3fe12d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-release": {"dependency_fingerprint": "1a30cb6f7b4de9bce010deff9c0515b4e5988a5731d7e99636d99fa54470b358", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-debug": {"dependency_fingerprint": "c3a2fb5fb24f061949c721a2a0ab717de88d2a407798f52a2c4c55b7ace2829a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-dev": {"dependency_fingerprint": "2086a432b9dae642cad2b928bf64bcf822bfe9def541cddcafc7df8452215b57", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-release": {"dependency_fingerprint": "cbfd98a4e6d4705b80320294d59ab73b3a4489b858cbda7e81cb7c6b24b402b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1239}, "end": {"column": 25, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1253}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 27, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1255}, "end": {"column": 39, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1267}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 41, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1269}, "end": {"column": 56, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1284}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(os, result) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(os, result)
//@ throws true
//@ modifies os
//@ ensures result == (os)
type_62ef9f4c47e26107 contract_c713ea21cfb260af29c8(type_62ef9f4c47e26107 os, type_856ffe187cc62534 tp);

//@ target seastar::usecfmt(type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::usecfmt_wrapper<type-parameter-0-0> (type-parameter-0-0)", "id": "clang:dad9ccface77dd75b0f2583496d0aadbd1a5131c6c1749d4f38d127d5c171e43", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 45, "offset": 1182}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7ebe1bba3fa52ef7ef1accb6e1928728522ff46b4b80cac0c8ec051723e08000", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-dev": {"dependency_fingerprint": "3e427364e1e5a04c5a949a3213e93aa9af54bf927a50b24d9f0d39bc2e3fe12d", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++23-release": {"dependency_fingerprint": "1a30cb6f7b4de9bce010deff9c0515b4e5988a5731d7e99636d99fa54470b358", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-debug": {"dependency_fingerprint": "c3a2fb5fb24f061949c721a2a0ab717de88d2a407798f52a2c4c55b7ace2829a", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-dev": {"dependency_fingerprint": "2086a432b9dae642cad2b928bf64bcf822bfe9def541cddcafc7df8452215b57", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}, "c++26-release": {"dependency_fingerprint": "cbfd98a4e6d4705b80320294d59ab73b3a4489b858cbda7e81cb7c6b24b402b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/print.hh", "line": 42, "offset": 1128}, "end": {"column": 29, "file": "include/seastar/core/print.hh", "line": 42, "offset": 1146}}, "kind": "TemplateTypeParameter", "name": "TimePoint"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(tp, result) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(tp, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_05781e74a2308c71 contract_dad9ccface77dd75b0f2(type_8051b91c6b484c2a tp);
}
