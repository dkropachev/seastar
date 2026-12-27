// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: kernel_completion &
struct type_0d36a9385ea9d41a;
// symbolic C++ type: kernel_completion &&
struct type_50f9b82cd11fc580;
// symbolic C++ type: ssize_t
struct type_5d211299914f66d1;
// symbolic C++ type: seastar::kernel_completion
struct type_99d94d0944e28457;

//@ type {"cpp": "seastar::kernel_completion", "id": "642a1cfc2c724eb7567d0a2a839a3956a803aa87bf56bfa0004bcd9f9cfbd89b", "location": {"column": 7, "file": "include/seastar/core/internal/io_desc.hh", "line": 28, "offset": 842}}
//@ antt io_completion_desc_valid(self) -> bool
//@ invariant io_completion_desc_valid(self)
//@ ghost owns(self)
struct record_642a1cfc2c724eb7567d;

//@ target seastar::kernel_completion::operator=(seastar::kernel_completion &&)
//@ bind {"canonical_signature": "seastar::kernel_completion &(seastar::kernel_completion &&)", "id": "clang:87f174369719b29c0ceebeb54b757f42dc2db1dfcff42c9bc8ce81fa8b96cd5d", "owner": {"column": 25, "file": "include/seastar/core/internal/io_desc.hh", "line": 32, "offset": 988}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_state_consistent(self, result) -> bool
//@ requires io_completion_desc_valid(self)
//@ ensures io_completion_desc_valid(self) && io_completion_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_0d36a9385ea9d41a contract_87f174369719b29c0cee(type_99d94d0944e28457& self, type_50f9b82cd11fc580 arg0);

//@ target seastar::kernel_completion::complete_with(long)
//@ bind {"canonical_signature": "void (long)", "id": "clang:8a0a2f7e6d772bc013fb4108063d245dfdb9839434e66fe53f6790d9dbcbd587", "owner": {"column": 18, "file": "include/seastar/core/internal/io_desc.hh", "line": 35, "offset": 1092}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires io_completion_desc_valid(self)
//@ ensures io_completion_desc_valid(self)
//@ throws true
//@ modifies self
void contract_8a0a2f7e6d772bc013fb(type_99d94d0944e28457& self, type_5d211299914f66d1 res);

//@ target seastar::kernel_completion::kernel_completion(seastar::kernel_completion &&)
//@ bind {"canonical_signature": "void (seastar::kernel_completion &&)", "id": "clang:ae1fbf9fb8a2b938e7087e3971cf40a6b08770bed58942d743bd4b7471a8e653", "owner": {"column": 6, "file": "include/seastar/core/internal/io_desc.hh", "line": 31, "offset": 914}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_io_completion_desc_valid(arg0) -> bool
//@ requires source_io_completion_desc_valid(arg0)
//@ ensures io_completion_desc_valid(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_ae1fbf9fb8a2b938e708(type_99d94d0944e28457& self, type_50f9b82cd11fc580 arg0);

//@ target seastar::kernel_completion::~kernel_completion()
//@ bind {"canonical_signature": "void ()", "id": "clang:b141ced8a148fd1fbc8f0e5ed6613e1c852d180789c02f1bc178a718909853ce", "owner": {"column": 6, "file": "include/seastar/core/internal/io_desc.hh", "line": 33, "offset": 1035}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires io_completion_desc_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_b141ced8a148fd1fbc8f(type_99d94d0944e28457& self);

//@ target seastar::kernel_completion::kernel_completion()
//@ bind {"canonical_signature": "void ()", "id": "clang:ded062a67a25cf718df726d4c390d98da197df72e7bf9a5307cf177bc646e0f6", "owner": {"column": 6, "file": "include/seastar/core/internal/io_desc.hh", "line": 30, "offset": 878}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d40a251bb879e3ef4f3cdb67787928ae5006d72efebd2ee67bfa21670c12293d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20761a1ee845d2621543b81caa80f0147de7bbd39eeac7f6d09c88f83e0c15c5"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_completion_desc_valid(self)
//@ throws true
//@ modifies self
void contract_ded062a67a25cf718df7(type_99d94d0944e28457& self);
}
