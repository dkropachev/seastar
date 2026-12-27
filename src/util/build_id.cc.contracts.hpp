// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: dl_phdr_info *
struct type_73b2543ef20e4b18;
// symbolic C++ type: const Elf64_Nhdr *
struct type_9beb8cdc7fb473f9;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::internal::build_id
struct type_fbe0145e7a88fe49;

//@ type {"cpp": "seastar::internal::build_id", "id": "9d1f678d3bec4d72135e26d8175ed22cb591679e5ff8aca8d49a61a6bdb576d1", "location": {"column": 8, "file": "src/util/build_id.cc", "line": 108, "offset": 3033}}
struct record_9d1f678d3bec4d72135e;

//@ target seastar::internal::get_nt_build_id(dl_phdr_info *)
//@ bind {"canonical_signature": "const Elf64_Nhdr *(dl_phdr_info *)", "id": "clang:4cba7526ecc91f3444a2c46f0109c4bb6f6343b8bb5698e42e828e5247960f26", "owner": {"column": 26, "file": "src/util/build_id.cc", "line": 43, "offset": 1217}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt valid_phdr_info(info) -> bool
//@ antt elf_build_id_note_located(info, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ requires valid_phdr_info(info)
//@ ensures elf_build_id_note_located(info, result)
//@ throws true
//@ modifies nothing
type_9beb8cdc7fb473f9 contract_4cba7526ecc91f3444a2(type_73b2543ef20e4b18 info);

//@ target seastar::internal::build_id::get() const
//@ bind {"canonical_signature": "const char *() const", "id": "clang:8397205721305abe41c7918040450aa411146769bc732bfed6bc0c2ba6877dd8", "owner": {"column": 17, "file": "src/util/build_id.cc", "line": 117, "offset": 3219}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt linker_unwinder_abi_219(self) -> bool
//@ antt build_id_cstr_returned(self, result) -> bool
//@ requires linker_unwinder_abi_219(self)
//@ ensures build_id_cstr_returned(self, result)
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_8397205721305abe41c7(const type_fbe0145e7a88fe49& self);

//@ target seastar::internal::get_build_id()
//@ bind {"canonical_signature": "const char *()", "id": "clang:b00c594d1a4abdf053efcd971db03fb07a4beb9e073ae5b13f8db0225b4987e4", "owner": {"column": 13, "file": "src/util/build_id.cc", "line": 132, "offset": 3396}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9cbd742fe600da80b8ed7bfdf5291270dcfc10149e09947a1d0afedd91ef829e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "313b5b7741142a4e6978b0ba58ba8d7dc1a9f404542026003f404976d28f001f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt process_build_id_returned(result) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures process_build_id_returned(result)
//@ throws true
//@ modifies nothing
type_387c7058f6e8c669 contract_b00c594d1a4abdf053ef();

//@ target seastar::internal::callback(dl_phdr_info *, unsigned long, void *)
//@ bind {"canonical_signature": "int (dl_phdr_info *, unsigned long, void *)", "id": "clang:c9157fe871971e751164f713194243b02c1991d4d544e9c8badf3b41b5aa14cb", "owner": {"column": 12, "file": "src/util/build_id.cc", "line": 73, "offset": 2004}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt valid_phdr_info(info) -> bool
//@ antt phdr_build_id_scanned(info, result) -> bool
//@ requires linker_unwinder_abi_219()
//@ requires valid_phdr_info(info)
//@ ensures phdr_build_id_scanned(info, result)
//@ throws true
//@ modifies nothing
int contract_c9157fe871971e751164(type_73b2543ef20e4b18 info, type_1ccd4ff48d738a8a size, type_bbccd59c2eb9b737 data);

//@ target seastar::internal::build_id::build_id()
//@ bind {"canonical_signature": "void ()", "id": "clang:f23e727ab9a21fdd92be4a42c1ffd650813c5ccaf083dfaea2304e30bc88f7da", "owner": {"column": 5, "file": "src/util/build_id.cc", "line": 111, "offset": 3081}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f66291e335f28e0b14518185f513d8e4865dec9b2cff217f9a8d10b32080e316", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "abe8b4559ebe3f8503cbe77dcaf9a348864687ba7a718de63abc6fd4e0a847a3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt linker_unwinder_abi_219() -> bool
//@ antt build_id_loaded(self) -> bool
//@ requires linker_unwinder_abi_219()
//@ ensures build_id_loaded(self)
//@ throws true
//@ modifies self
void contract_f23e727ab9a21fdd92be(type_fbe0145e7a88fe49& self);
}
