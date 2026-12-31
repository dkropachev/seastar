// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::syscall_result_extra<Extra>
struct type_2457d25646caec39;
// symbolic C++ type: Extra
struct type_2e4aaf05df1cbfb3;
// symbolic C++ type: const fs::path &
struct type_2ea73dd0f1c798ca;
// symbolic C++ type: seastar::syscall_result<T>
struct type_3a8e77647fb21a50;
// symbolic C++ type: const Extra &
struct type_3de1e7bb9e490b5b;
// symbolic C++ type: std::error_code
struct type_46213064b71d2686;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: syscall_result<T>
struct type_7aadae042b00122f;
// symbolic C++ type: syscall_result_extra<Extra>
struct type_82f5fd817dde303b;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;

//@ type {"cpp": "seastar::syscall_result_extra<statvfs>", "id": "c73b1dd7d4e1f1eac71f81ccad1fd336a5297cd856a48fda63d3804b312768d0", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 70, "offset": 2403}}
//@ ghost owns(self)
struct record_c73b1dd7d4e1f1eac71f;

//@ type {"cpp": "seastar::syscall_result_extra<std::filesystem::space_info>", "id": "7189e03fc0014688206be054656d8f85707a1ea98282a4c5df54a58555070b09", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 70, "offset": 2403}}
//@ ghost owns(self)
struct record_7189e03fc0014688206b;

//@ type {"cpp": "seastar::syscall_result_extra<statfs>", "id": "df14ef0a7d4e46afe1a73356c967c9fd8497beaa3f6163832c572bfb25cbccfd", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 70, "offset": 2403}}
//@ ghost owns(self)
struct record_df14ef0a7d4e46afe1a7;

//@ type {"cpp": "seastar::syscall_result_extra<std::optional<seastar::group_details>>", "id": "d994d1fabbb5a52d59067fc27c6ee7045568288c4aac2b5d9452042ea2ed7cc4", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 70, "offset": 2403}}
//@ ghost owns(self)
struct record_d994d1fabbb5a52d5906;

//@ type {"cpp": "seastar::syscall_result<long>", "id": "3353a4f308d4aa1a2e46df510a3c0ed6352c0de179d6ac9b91fff2ce4f34392d", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 28, "offset": 866}}
//@ antt syscall_result_errno_valid(self) -> bool
//@ invariant syscall_result_errno_valid(self)
//@ ghost owns(self)
struct record_3353a4f308d4aa1a2e46;

//@ type {"cpp": "seastar::syscall_result_extra<unsigned long>", "id": "10a72efbd88e21ef8f96c11654d68acf92056138c0136a2d4174a10919d12b55", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 70, "offset": 2403}}
//@ antt syscall_result_errno_valid(self) -> bool
//@ invariant syscall_result_errno_valid(self)
//@ ghost owns(self)
struct record_10a72efbd88e21ef8f96;

//@ type {"cpp": "seastar::syscall_result<void *>", "id": "94a6f7514b56da11381d355c0102cee3f9903b90acae31ec6d5f8b7292614c8f", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 28, "offset": 866}}
//@ antt syscall_result_errno_valid(self) -> bool
//@ invariant syscall_result_errno_valid(self)
//@ ghost owns(self)
struct record_94a6f7514b56da11381d;

//@ type {"cpp": "seastar::syscall_result_extra<stat>", "id": "b7f57f7540298a97541031c1bee38f41c32ab56efcea36ddde1c763cfbd17809", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 70, "offset": 2403}}
//@ antt syscall_result_errno_valid(self) -> bool
//@ invariant syscall_result_errno_valid(self)
//@ ghost owns(self)
struct record_b7f57f7540298a975410;

//@ type {"cpp": "seastar::syscall_result<int>", "id": "008571327470ce507687c97c212a4a79fa5f0b0fadefd5980cac70bb284b20de", "location": {"column": 8, "file": "src/core/syscall_result.hh", "line": 28, "offset": 866}}
//@ antt syscall_result_errno_valid(self) -> bool
//@ invariant syscall_result_errno_valid(self)
//@ ghost owns(self)
struct record_008571327470ce507687;

//@ target seastar::wrap_syscall(int, const type-parameter-0-0 &)
//@ bind {"canonical_signature": "seastar::syscall_result_extra<type-parameter-0-0> (int, const type-parameter-0-0 &)", "id": "clang:0b109f49945b5660bc63b47816231d514fb97b0e718959268d19ee5da5440d11", "owner": {"column": 1, "file": "src/core/syscall_result.hh", "line": 84, "offset": 2777}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/syscall_result.hh", "line": 82, "offset": 2733}, "end": {"column": 25, "file": "src/core/syscall_result.hh", "line": 82, "offset": 2747}}, "kind": "TemplateTypeParameter", "name": "Extra"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(arg0_result, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_checked(arg0_result, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_82f5fd817dde303b contract_0b109f49945b5660bc63(int arg0_result, type_3de1e7bb9e490b5b extra);

//@ target seastar::wrap_syscall(type-parameter-0-0)
//@ bind {"canonical_signature": "seastar::syscall_result<type-parameter-0-0> (type-parameter-0-0)", "id": "clang:0f4c46215931c73d506b4968427556053f694b12d7507d9ff45c4d8bacd9bc85", "owner": {"column": 1, "file": "src/core/syscall_result.hh", "line": 78, "offset": 2639}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/syscall_result.hh", "line": 76, "offset": 2609}, "end": {"column": 21, "file": "src/core/syscall_result.hh", "line": 76, "offset": 2619}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(arg0_result, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_checked(arg0_result, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_7aadae042b00122f contract_0f4c46215931c73d506b(type_e632b7095b0bf32c arg0_result);

//@ target seastar::syscall_result::make_fs_exception_ptr(const seastar::basic_sstring<char, unsigned int, 15> &, const std::filesystem::path &, const std::filesystem::path &) const
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr (const seastar::basic_sstring<char, unsigned int, 15> &, const std::filesystem::path &, const std::filesystem::path &) const", "id": "clang:3f33bcd30a33f40eaaec74207734f8ed052d44fc58c70ae3c87123ae9a7f7eab", "owner": {"column": 24, "file": "src/core/syscall_result.hh", "line": 58, "offset": 1933}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_result_errno_valid(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(self, result) -> bool
//@ requires syscall_result_errno_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self) && syscall_result_checked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_57beb24ed10e6c79 contract_3f33bcd30a33f40eaaec(const type_3a8e77647fb21a50& self, type_ab24cb8636b93760 reason, type_2ea73dd0f1c798ca path1, type_2ea73dd0f1c798ca path2);

//@ target seastar::syscall_result::syscall_result<T>(type-parameter-0-0, int)
//@ bind {"canonical_signature": "void (type-parameter-0-0, int)", "id": "clang:40189dffc761c4880a7dba502f0f4d35f1212cfb8122d2e742873f0264bc1483", "owner": {"column": 5, "file": "src/core/syscall_result.hh", "line": 31, "offset": 916}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_errno_valid(self) -> bool
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self)
//@ ensures self.error == error
//@ throws true
//@ modifies self
void contract_40189dffc761c4880a7d(type_3a8e77647fb21a50& self, type_e632b7095b0bf32c arg0_result, int error);

//@ target seastar::syscall_result::failed() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:6eda9389977d51d049015e6e5b3a06d1256fedd409bca9c4851363b6a65e315b", "owner": {"column": 10, "file": "src/core/syscall_result.hh", "line": 34, "offset": 1012}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_result_errno_valid(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(self, result) -> bool
//@ requires syscall_result_errno_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self) && syscall_result_checked(self, result)
//@ throws false
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_6eda9389977d51d04901(const type_3a8e77647fb21a50& self) noexcept;

//@ target seastar::syscall_result_extra::syscall_result_extra<Extra>(int, int, type-parameter-0-0)
//@ bind {"canonical_signature": "void (int, int, type-parameter-0-0)", "id": "clang:97b3de42b386f351fe2a3f9fbc31a0ac45f94e813294ee4f9c4ec5555772261a", "owner": {"column": 5, "file": "src/core/syscall_result.hh", "line": 72, "offset": 2476}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result_extra<Extra>", "kind": "ClassTemplate", "name": "syscall_result_extra", "usr": "c:@N@seastar@ST>1#T@syscall_result_extra"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_errno_valid(self) -> bool
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_97b3de42b386f351fe2a(type_2457d25646caec39& self, int arg0_result, int error, type_2e4aaf05df1cbfb3 e);

//@ target seastar::syscall_result::ec() const
//@ bind {"canonical_signature": "std::error_code () const", "id": "clang:c7095f3957507570f30fc7072d9f7f825cb10c7d03dc9d8da93e6eef9a7ca84c", "owner": {"column": 21, "file": "src/core/syscall_result.hh", "line": 62, "offset": 2149}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_result_errno_valid(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(self, result) -> bool
//@ requires syscall_result_errno_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self) && syscall_result_checked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_46213064b71d2686 contract_c7095f3957507570f30f(const type_3a8e77647fb21a50& self);

//@ target seastar::syscall_result::throw_if_error() const
//@ bind {"canonical_signature": "void () const", "id": "clang:d5b153f9727c9f0ba2a6c312496c325ea8f228e38793fbd34fff47c7f27ed18b", "owner": {"column": 10, "file": "src/core/syscall_result.hh", "line": 38, "offset": 1089}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_result_errno_valid(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires syscall_result_errno_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self)
void contract_d5b153f9727c9f0ba2a6(const type_3a8e77647fb21a50& self);

//@ target seastar::syscall_result::make_system_error_ptr() const noexcept
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr () const noexcept", "id": "clang:dee06058b407ed17eb295d4369f97358948776da84cdcdd28790bdde49eb255a", "owner": {"column": 24, "file": "src/core/syscall_result.hh", "line": 50, "offset": 1610}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_result_errno_valid(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(self, result) -> bool
//@ requires syscall_result_errno_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self) && syscall_result_checked(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_57beb24ed10e6c79 contract_dee06058b407ed17eb29(const type_3a8e77647fb21a50& self) noexcept;

//@ target seastar::syscall_result::make_fs_exception_ptr(const seastar::basic_sstring<char, unsigned int, 15> &, const std::filesystem::path &) const
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr (const seastar::basic_sstring<char, unsigned int, 15> &, const std::filesystem::path &) const", "id": "clang:ead6cebf38f1448056d952dea52cf493bbdab7171f2b2371ed89f1c149096310", "owner": {"column": 24, "file": "src/core/syscall_result.hh", "line": 54, "offset": 1746}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7cb2ed5a7b96ff40f0463cce3091478b1dfe894f58524a79d9981e7bdc30671a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-dev": {"dependency_fingerprint": "eb5027d1e5ece6f1ae2391cd86bc2cb52722f7e4d080df6b5296bfc6b583a983", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++23-release": {"dependency_fingerprint": "f0e555e3118162a047c8c5bf93284604d66cdc2d3b94233366238511b9e32ddf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-debug": {"dependency_fingerprint": "599898422560ff37ac7ce9cdd3c67569292eb4c8cd1fa5a506b19f9963540815", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-dev": {"dependency_fingerprint": "2767d02b182d788815d3ac98b0c6c2100be6e88f524a48268448c6cb423042fc", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}, "c++26-release": {"dependency_fingerprint": "34b69ff97bd6bf3fe9e03b0d7695e043f475d9297d970f3c7658ec81e4adaf57", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "32692b2ac21a767c7e9eb0369f7b863a23792d512f1bd973b63e31fe255acfab"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "syscall_result<T>", "kind": "ClassTemplate", "name": "syscall_result", "usr": "c:@N@seastar@ST>1#T@syscall_result"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt syscall_result_errno_valid(self) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ antt syscall_result_checked(self, result) -> bool
//@ requires syscall_result_errno_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures syscall_result_errno_valid(self) && syscall_result_checked(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_57beb24ed10e6c79 contract_ead6cebf38f1448056d9(const type_3a8e77647fb21a50& self, type_ab24cb8636b93760 reason, type_2ea73dd0f1c798ca path);
}
