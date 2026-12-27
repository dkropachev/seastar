// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::app_template
struct type_b316c9f76cf77e1b;
// symbolic C++ type: seastar::app_template::config
struct type_bd57048fde35bbb9;
// symbolic C++ type: alien::instance &
struct type_f2e474fff92e1168;

//@ type {"cpp": "seastar::app_template::positional_option", "id": "f999e93aa5f70780b74dbc3f7e3ab7d178b6dcdacebef59728a8c339ea7804d1", "location": {"column": 12, "file": "include/seastar/core/app-template.hh", "line": 142, "offset": 6107}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_f999e93aa5f70780b74d;

//@ type {"cpp": "seastar::app_template::config", "id": "12cfe998efc06ecc357f6202b1096a811c106bf0a2e0fac621781d20f89789d8", "location": {"column": 12, "file": "include/seastar/core/app-template.hh", "line": 53, "offset": 1633}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_12cfe998efc06ecc357f;

//@ type {"cpp": "seastar::app_template::seastar_options", "id": "8b3ec79cdfc9be970466c6a5648d23cbc2ccd798654093102ea9e360a1b6a017", "location": {"column": 12, "file": "include/seastar/core/app-template.hh", "line": 90, "offset": 3676}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_8b3ec79cdfc9be970466;

//@ type {"cpp": "seastar::app_template", "id": "50b46a4273da4a6fc372d592bc52e48973df23ae26e75a39d96e2250678784ff", "location": {"column": 7, "file": "include/seastar/core/app-template.hh", "line": 51, "offset": 1599}}
//@ antt app_template_options_valid(self) -> bool
//@ invariant app_template_options_valid(self)
//@ ghost owns(self)
struct record_50b46a4273da4a6fc372;

//@ target seastar::app_template::~app_template()
//@ bind {"canonical_signature": "void ()", "id": "clang:6e329fa664b8d4cc70272fd119ee246ae1f55867aca227d6aff89cf8ea0a7e10", "owner": {"column": 5, "file": "include/seastar/core/app-template.hh", "line": 151, "offset": 6390}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "ff4113a85995d69a3958d39758ca02c22e2cd5f60e23039febe7293d3ad366bb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires app_template_options_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_6e329fa664b8d4cc7027(type_b316c9f76cf77e1b& self);

//@ target seastar::app_template::config::config()
//@ bind {"canonical_signature": "void ()", "id": "clang:af1bd3675511d5f24ff03e654b45a5be9cbb171fac9423134e2beadee09ca71d", "owner": {"column": 9, "file": "include/seastar/core/app-template.hh", "line": 86, "offset": 3607}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "24fd681bd53c4bbd977914c567fc3deb12b73213f1c702af192590489fcb076e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ requires boost_program_options_ffi_219()
//@ ensures app_template_options_valid(self)
//@ throws false
//@ modifies self
void contract_af1bd3675511d5f24ff0(type_bd57048fde35bbb9& self);

//@ target seastar::app_template::alien()
//@ bind {"canonical_signature": "seastar::alien::instance &()", "id": "clang:b8c1f1e73a97fbb72cd1d2114317be5989541f31bd13a5f0e98ece0dd0a0730d", "owner": {"column": 22, "file": "include/seastar/core/app-template.hh", "line": 166, "offset": 7135}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "24fd681bd53c4bbd977914c567fc3deb12b73213f1c702af192590489fcb076e", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "6c825f75d7265b446ef77f97601d90b5b0b4828075092fcdc880cc62f045cf69"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt boost_program_options_ffi_219() -> bool
//@ antt app_template_runtime_consistent(self, result) -> bool
//@ requires app_template_options_valid(self)
//@ requires boost_program_options_ffi_219()
//@ ensures app_template_options_valid(self) && app_template_runtime_consistent(self, result)
//@ throws false
//@ modifies self
type_f2e474fff92e1168 contract_b8c1f1e73a97fbb72cd1(type_b316c9f76cf77e1b& self);
}
