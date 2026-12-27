// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::filesystem_has_good_aio_support(sstring, bool)::(lambda at src/core/fsqual.cc:67:26)
struct type_00cf5c88443f913d;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: seastar::with_ctxsw_counting(Counter &, Func &&)::count_guard
struct type_4be8e5a534a5f90c;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: Counter &
struct type_97218cca9a499d7e;
// symbolic C++ type: Counter
struct type_a78cfdf4acfc2942;
// symbolic C++ type: typename std::invoke_result_t<Func>
struct type_cfbc856bb684a408;
// symbolic C++ type: seastar::filesystem_has_good_aio_support(sstring, bool)::(lambda at src/core/fsqual.cc:76:22)
struct type_df95669c95f39d15;
// symbolic C++ type: seastar::filesystem_has_good_aio_support(sstring, bool)::(lambda at src/core/fsqual.cc:81:36)
struct type_f053381d17119bdd;

//@ type {"cpp": "(lambda at src/core/fsqual.cc:81:36)", "id": "44abb486552fd7beb0b3e793b3482c1e34b19a558c924f129f60b41e710ab53b", "location": {"column": 36, "file": "src/core/fsqual.cc", "line": 81, "offset": 2662}}
struct record_44abb486552fd7beb0b3;

//@ type {"cpp": "(lambda at src/core/fsqual.cc:76:22)", "id": "dada4d38b824482ef00c48eeb986f11f6714fc47d6209f0b544c7b55f9f384f4", "location": {"column": 22, "file": "src/core/fsqual.cc", "line": 76, "offset": 2425}}
struct record_dada4d38b824482ef00c;

//@ type {"cpp": "(lambda at src/core/fsqual.cc:67:26)", "id": "405d34dfb50f45fd1e999590dbe083e31305d74529e6f2826d4229d90393cf9b", "location": {"column": 26, "file": "src/core/fsqual.cc", "line": 67, "offset": 2081}}
struct record_405d34dfb50f45fd1e99;

//@ type {"cpp": "count_guard", "id": "3163015b32a6ddcb97017d733222285537a4df4874d94a39ce7c4797e1d9a8a8", "location": {"column": 12, "file": "src/core/fsqual.cc", "line": 45, "offset": 1450}}
//@ antt fsqual_probe_state_valid(self) -> bool
//@ invariant fsqual_probe_state_valid(self)
//@ ghost owns(self)
struct record_3163015b32a6ddcb9701;

//@ target seastar::filesystem_has_good_aio_support::(lambda at src/core/fsqual.cc:81:36)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:17fd31d3558979b87c435735b3ceba02c7084b70948aed7d43a69fe9c9dd0b68", "owner": {"column": 36, "file": "src/core/fsqual.cc", "line": 81, "offset": 2662}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsqual_probe_state_valid(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires fsqual_probe_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws true
//@ modifies nothing
void contract_17fd31d3558979b87c43(const type_f053381d17119bdd& self);

//@ target seastar::with_ctxsw_counting::count_guard::~count_guard()
//@ bind {"canonical_signature": "void ()", "id": "clang:2ad754379671527242ae0df400bcf7469713ca6cae9eaa6b482a2676bba37b99", "owner": {"column": 9, "file": "src/core/fsqual.cc", "line": 50, "offset": 1599}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_ctxsw_counting(Counter &, Func &&)", "kind": "FunctionTemplate", "name": "with_ctxsw_counting", "usr": "c:@N@seastar@FT@>2#T#Twith_ctxsw_counting#&t0.0#&&t0.1#^std::invoke_result<type-parameter-0-1>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires fsqual_probe_state_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_2ad754379671527242ae(type_4be8e5a534a5f90c& self);

//@ target seastar::with_ctxsw_counting::count_guard::nvcsw()
//@ bind {"canonical_signature": "type-parameter-0-0 ()", "id": "clang:2b1fc7570074ceeaad21d5c718ea3c64e6ce9078bb0af13ae840fac452d9761b", "owner": {"column": 24, "file": "src/core/fsqual.cc", "line": 53, "offset": 1681}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "with_ctxsw_counting(Counter &, Func &&)", "kind": "FunctionTemplate", "name": "with_ctxsw_counting", "usr": "c:@N@seastar@FT@>2#T#Twith_ctxsw_counting#&t0.0#&&t0.1#^std::invoke_result<type-parameter-0-1>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt fsqual_result_consistent(result) -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_result_consistent(result)
//@ throws true
//@ modifies nothing
type_a78cfdf4acfc2942 contract_2b1fc7570074ceeaad21();

//@ target seastar::filesystem_has_good_aio_support::(lambda at src/core/fsqual.cc:76:22)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:34cbc2819567c6a4941014d583e1e7671c31d99d14f68ffbecf13684cae8a21e", "owner": {"column": 22, "file": "src/core/fsqual.cc", "line": 76, "offset": 2425}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsqual_probe_state_valid(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires fsqual_probe_state_valid(self)
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws false
//@ modifies nothing
void contract_34cbc2819567c6a49410(const type_df95669c95f39d15& self) noexcept;

//@ target seastar::filesystem_has_good_aio_support::(lambda at src/core/fsqual.cc:67:26)::operator()() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:472f9ff0a7c44b5b32deb9e1159ffbfc2caa5ce7da5273de2a638d367b951dec", "owner": {"column": 26, "file": "src/core/fsqual.cc", "line": 67, "offset": 2081}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fsqual_probe_state_valid(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires fsqual_probe_state_valid(self)
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws false
//@ modifies nothing
void contract_472f9ff0a7c44b5b32de(const type_00cf5c88443f913d& self) noexcept;

//@ target seastar::filesystem_has_good_aio_support(seastar::basic_sstring<char, unsigned int, 15>, bool)
//@ bind {"canonical_signature": "bool (seastar::basic_sstring<char, unsigned int, 15>, bool)", "id": "clang:ea94b2a472afbb54665b49ae90b9a66d8dba1f37de81c89c77e2a3fad1f1955e", "owner": {"column": 6, "file": "src/core/fsqual.cc", "line": 63, "offset": 1877}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e85d4dc3c9ba88c19b26be4836c9828e4636c58284550e9766b51078b4e2e7f2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "e5ac0313abced415ba6b481d091d8ee221ae37714509e9d51c354cccf9b60c69"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt fsqual_result_consistent(directory, result) -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_result_consistent(directory, result)
//@ throws true
//@ modifies nothing
bool contract_ea94b2a472afbb54665b(type_4f168b953a30da5c directory, bool verbose);

//@ target seastar::with_ctxsw_counting::count_guard::count_guard(type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &)", "id": "clang:eb67d35152fa6de8f3673d29025812fe3100ddb65e88f57442883d178e7ec6ac", "owner": {"column": 9, "file": "src/core/fsqual.cc", "line": 47, "offset": 1498}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_ctxsw_counting(Counter &, Func &&)", "kind": "FunctionTemplate", "name": "with_ctxsw_counting", "usr": "c:@N@seastar@FT@>2#T#Twith_ctxsw_counting#&t0.0#&&t0.1#^std::invoke_result<type-parameter-0-1>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_probe_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies counter
void contract_eb67d35152fa6de8f367(type_4be8e5a534a5f90c& self, type_97218cca9a499d7e counter);

//@ target seastar::with_ctxsw_counting(type-parameter-0-0 &, type-parameter-0-1 &&)
//@ bind {"canonical_signature": "std::invoke_result<type-parameter-0-1>::type (type-parameter-0-0 &, type-parameter-0-1 &&)", "id": "clang:f5eb1cf9c8876e00087ff29f59c0c17c4b40afcbbb9500782f3d54cb19edac95", "owner": {"column": 1, "file": "src/core/fsqual.cc", "line": 44, "offset": 1386}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19e273e371e1f711e196be2531d517c25bec5a6aea5da1d0a72a51e1757fedd3", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "fa1f475f4163248d29f1b2dcd859df81f95aa3e43b2b58fd8de884b2800a794f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/core/fsqual.cc", "line": 42, "offset": 1317}, "end": {"column": 27, "file": "src/core/fsqual.cc", "line": 42, "offset": 1333}}, "kind": "TemplateTypeParameter", "name": "Counter"}, {"extent": {"begin": {"column": 29, "file": "src/core/fsqual.cc", "line": 42, "offset": 1335}, "end": {"column": 42, "file": "src/core/fsqual.cc", "line": 42, "offset": 1348}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt fsqual_result_consistent(counter, result) -> bool
//@ requires callback_contract_217(func)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures fsqual_result_consistent(counter, result)
//@ throws true
//@ modifies counter
//@ modifies func
type_cfbc856bb684a408 contract_f5eb1cf9c8876e00087f(type_97218cca9a499d7e counter, type_4201cba68c0c3f34 func);
}
