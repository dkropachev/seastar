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
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &&, const void *)", "id": "clang:24ed02cd7b990fa16e269be7e21180ff889843137bde253cf4e91ad5016a5b93", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 31, "offset": 915}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c6b3dafc7561dfa0da450060af1cb85c95e2f9e0c4b307fb7e5ec2fb40245e9d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(os, result) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(os, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_24ed02cd7b990fa16e26(type_98646b20d14ea3c1 os, type_f7f87915e479fb97 ptr);

//@ target seastar::log(type-parameter-0-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&...)", "id": "clang:3c695aa44a2613cb74a985fe6ed8294dd866c8045c0e288de97f043c1180befb", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 60, "offset": 1717}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c6b3dafc7561dfa0da450060af1cb85c95e2f9e0c4b307fb7e5ec2fb40245e9d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/print.hh", "line": 58, "offset": 1697}, "end": {"column": 24, "file": "include/seastar/core/print.hh", "line": 58, "offset": 1710}}, "kind": "TemplateTypeParameter", "name": "A"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(a) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(a)
//@ throws true
//@ modifies nothing
void contract_3c695aa44a2613cb74a9(type_162f3ecd93d9336a a);

//@ target seastar::operator<<(std::basic_ostream<char> &, seastar::usecfmt_wrapper<std::chrono::time_point<type-parameter-0-0, std::chrono::duration<type-parameter-0-1, type-parameter-0-2>>>)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::usecfmt_wrapper<std::chrono::time_point<type-parameter-0-0, std::chrono::duration<type-parameter-0-1, type-parameter-0-2>>>)", "id": "clang:c713ea21cfb260af29c8213e91ccc51941c4b1a3ccc5420f560b27fec78a3367", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 51, "offset": 1300}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c6b3dafc7561dfa0da450060af1cb85c95e2f9e0c4b307fb7e5ec2fb40245e9d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1239}, "end": {"column": 25, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1253}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 27, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1255}, "end": {"column": 39, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1267}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 41, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1269}, "end": {"column": 56, "file": "include/seastar/core/print.hh", "line": 49, "offset": 1284}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(os, result) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(os, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_c713ea21cfb260af29c8(type_62ef9f4c47e26107 os, type_856ffe187cc62534 tp);

//@ target seastar::usecfmt(type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::usecfmt_wrapper<type-parameter-0-0> (type-parameter-0-0)", "id": "clang:dad9ccface77dd75b0f2583496d0aadbd1a5131c6c1749d4f38d127d5c171e43", "owner": {"column": 1, "file": "include/seastar/core/print.hh", "line": 45, "offset": 1182}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c6b3dafc7561dfa0da450060af1cb85c95e2f9e0c4b307fb7e5ec2fb40245e9d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "f6f9f2993c153412653cb88a602a2723ce71fe9806395c3f471145bcb9c8ff39"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/print.hh", "line": 42, "offset": 1128}, "end": {"column": 29, "file": "include/seastar/core/print.hh", "line": 42, "offset": 1146}}, "kind": "TemplateTypeParameter", "name": "TimePoint"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_stdio_write_219() -> bool
//@ antt print_output_consistent(tp, result) -> bool
//@ requires os_stdio_write_219()
//@ ensures print_output_consistent(tp, result)
//@ throws true
//@ modifies nothing
type_05781e74a2308c71 contract_dad9ccface77dd75b0f2(type_8051b91c6b484c2a tp);
}
