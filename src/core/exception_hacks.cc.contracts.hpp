// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: dl_iterate_fn
struct type_2a505fe0349bf5ac;
// symbolic C++ type: seastar::log_level
struct type_356f5d9bba090286;
// symbolic C++ type: int (*)(struct dl_phdr_info *, size_t, void *)
struct type_43e6387d33a71f0e;
// symbolic C++ type: seastar::init_phdr_cache()::(lambda at src/core/exception_hacks.cc:115:27)
struct type_8bbda488b681a2a4;
// symbolic C++ type: struct dl_phdr_info *
struct type_90150a22ac1da1d0;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: struct ::_Unwind_Exception *
struct type_c738f7b77b6e4b95;

//@ type {"cpp": "(lambda at src/core/exception_hacks.cc:115:27)", "id": "c1d9caa530e083beaaaf609d88d5eb92403acc895a5857222f40840ace1a0716", "location": {"column": 27, "file": "src/core/exception_hacks.cc", "line": 115, "offset": 5210}}
struct record_c1d9caa530e083beaaaf;

//@ target seastar::init_phdr_cache()
//@ bind {"canonical_signature": "void ()", "id": "clang:21168f0fda88e5d88bad46168e4e61710856b8c55f6870eccc86638cb534c3b4", "owner": {"column": 6, "file": "src/core/exception_hacks.cc", "line": 107, "offset": 4864}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a1d29ee7c1043af37412d20605f02d825f340ff7356dc702282857306d80f616", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "23c7fe74cd716db920b42852ced6a67c6a75b9f3c3097ecc474d8fa2bbdace55"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent() -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent()
//@ throws true
//@ modifies nothing
void contract_21168f0fda88e5d88bad();

//@ target seastar::log_exception_trace(seastar::log_level) noexcept
//@ bind {"canonical_signature": "void (seastar::log_level) noexcept", "id": "clang:43902f32d80e7967bb00c1e2c0e6a3329fd8acc5f460a20de446dcab3830881f", "owner": {"column": 6, "file": "src/core/exception_hacks.cc", "line": 128, "offset": 5536}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "60d47a45577d9cc58026a37a15202213ea48ca41d660735c6873431551ba2feb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "32725ee144c5756d350529e9621977e848677929d1ff491d591ae449b9c06a70"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(level) -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(level)
//@ throws false
//@ modifies nothing
void contract_43902f32d80e7967bb00(type_356f5d9bba090286 level) noexcept;

//@ target seastar::dl_iterate_phdr_org()
//@ bind {"canonical_signature": "int (*())(int (*)(dl_phdr_info *, unsigned long, void *), void *)", "id": "clang:4c3cfbaaac310743d2fbee999a53d5c42b9949430ed182be68dac8739b29d03d", "owner": {"column": 22, "file": "src/core/exception_hacks.cc", "line": 71, "offset": 3195}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(result) -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(result)
//@ throws true
//@ modifies nothing
type_2a505fe0349bf5ac contract_4c3cfbaaac310743d2fb();

//@ target (anonymous)::_Unwind_RaiseException(_Unwind_Exception *)
//@ bind {"canonical_signature": "int (_Unwind_Exception *)", "id": "clang:83d263677d29fb78e36536ab87d8407a1cba6a20029155afe3bc0f4308beae8d", "owner": {"column": 5, "file": "src/core/exception_hacks.cc", "line": 172, "offset": 7116}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(h, result) -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(h, result)
//@ throws true
//@ modifies h
int contract_83d263677d29fb78e365(type_c738f7b77b6e4b95 h);

//@ target seastar::init_phdr_cache::(lambda at src/core/exception_hacks.cc:115:27)::operator()(dl_phdr_info *, unsigned long, void *) const
//@ bind {"canonical_signature": "int (dl_phdr_info *, unsigned long, void *) const", "id": "clang:84ce7bf26f7fc0bcfae03366c254aa9b6a05e67801ad02baaddc20b88cb5dde6", "owner": {"column": 27, "file": "src/core/exception_hacks.cc", "line": 115, "offset": 5210}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt phdr_unwinder_cache_valid(self) -> bool
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(self, result) -> bool
//@ requires phdr_unwinder_cache_valid(self)
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_cache_valid(self) && phdr_unwinder_consistent(self, result)
//@ throws true
//@ modifies info
//@ modifies data
int contract_84ce7bf26f7fc0bcfae0(const type_8bbda488b681a2a4& self, type_90150a22ac1da1d0 info, type_1ccd4ff48d738a8a size, type_bbccd59c2eb9b737 data);

//@ target (anonymous)::dl_iterate_phdr(int (*)(dl_phdr_info *, unsigned long, void *), void *)
//@ bind {"canonical_signature": "int (int (*)(dl_phdr_info *, unsigned long, void *), void *)", "id": "clang:8717de93c40f3f415b3dfb1c4df3e145ffd5c8c812377bf3f5bfb5d4fd542e89", "owner": {"column": 5, "file": "src/core/exception_hacks.cc", "line": 146, "offset": 5998}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0780df4842ce2d6058ebe47068b814f371d9be062abb9c646ae06c89735eba67", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d61e5c31a1c5103b3d4be4777f5de4ae1b2c3e8ff6b01bf94b3e167ea376e9d5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(callback) -> bool
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent(callback, result) -> bool
//@ requires callback_contract_217(callback)
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent(callback, result)
//@ throws true
//@ modifies data
int contract_8717de93c40f3f415b3d(type_43e6387d33a71f0e callback, type_bbccd59c2eb9b737 data);

//@ target seastar::internal::increase_thrown_exceptions_counter() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f7ef0595b172a4285b3f2cfd7c24143bbad55c168d0b41e6842a55aa177c8369", "owner": {"column": 16, "file": "src/core/exception_hacks.cc", "line": 121, "offset": 5360}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "1c8e7034b072f37e369aa0669867869c00b9d7366da18e7689569421587564af"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt dl_iterate_phdr_unwinder_219() -> bool
//@ antt phdr_unwinder_consistent() -> bool
//@ requires dl_iterate_phdr_unwinder_219()
//@ ensures phdr_unwinder_consistent()
//@ throws false
//@ modifies nothing
void contract_f7ef0595b172a4285b3f() noexcept;
}
