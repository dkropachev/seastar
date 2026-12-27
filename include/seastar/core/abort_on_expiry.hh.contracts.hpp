// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::abort_source &
struct type_2be717ae06f16f1f;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::abort_on_expiry<Clock>::abort_on_expiry<Clock>(time_point)::(lambda at include/seastar/core/abort_on_expiry.hh:46:47)
struct type_a746235753c32adf;
// symbolic C++ type: seastar::abort_on_expiry<Clock>
struct type_a9efcd8f7e9784a5;
// symbolic C++ type: abort_on_expiry<Clock> &&
struct type_bfd0348f6d9125a1;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;

//@ type {"cpp": "(lambda at include/seastar/core/abort_on_expiry.hh:46:47)", "id": "d3a975e5136132e0f40ee7462201b1eb5de95b76c28ba5ce17784b2956125b3d", "location": {"column": 47, "file": "include/seastar/core/abort_on_expiry.hh", "line": 46, "offset": 1516}}
struct record_d3a975e5136132e0f40e;

//@ target seastar::abort_on_expiry::abort_on_expiry<Clock>::(lambda at include/seastar/core/abort_on_expiry.hh:46:47)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:35b499b2b3f915630ce8fb972be4e6e346f72a14505d91b6b69da287f2a506d9", "owner": {"column": 47, "file": "include/seastar/core/abort_on_expiry.hh", "line": 46, "offset": 1516}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abort_expiry_handle_valid(self) -> bool
//@ antt abort_expiry_signal_consistent(self, result) -> bool
//@ requires abort_expiry_handle_valid(self)
//@ ensures abort_expiry_handle_valid(self) && abort_expiry_signal_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_35b499b2b3f915630ce8(const type_a746235753c32adf& self);

//@ target seastar::abort_on_expiry::abort_on_expiry<Clock>(type-parameter-0-0::time_point)
//@ bind {"canonical_signature": "void (type-parameter-0-0::time_point)", "id": "clang:644a03e1fc7c3e0b60b2488ead96df32a38b9dbb37ec0a09cb215a927146edc9", "owner": {"column": 5, "file": "include/seastar/core/abort_on_expiry.hh", "line": 46, "offset": 1474}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abort_expiry_handle_valid(self) -> bool
//@ requires true
//@ ensures abort_expiry_handle_valid(self)
//@ throws true
//@ modifies self
void contract_644a03e1fc7c3e0b60b2(type_a9efcd8f7e9784a5& self, type_e073c602c13dfb19 timeout);

//@ target seastar::abort_on_expiry::abort_on_expiry<Clock>(seastar::abort_on_expiry<Clock> &&)
//@ bind {"canonical_signature": "void (seastar::abort_on_expiry<Clock> &&)", "id": "clang:8b297354ef0b4b04d9231e460b54b6e92ba69e2e976180dae88eb67ee780b074", "owner": {"column": 5, "file": "include/seastar/core/abort_on_expiry.hh", "line": 51, "offset": 1619}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_abort_expiry_handle_valid(arg0) -> bool
//@ antt abort_expiry_handle_valid(self) -> bool
//@ requires source_abort_expiry_handle_valid(arg0)
//@ ensures abort_expiry_handle_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_8b297354ef0b4b04d923(type_a9efcd8f7e9784a5& self, type_bfd0348f6d9125a1 arg0);

//@ target seastar::abort_on_expiry::abort_source()
//@ bind {"canonical_signature": "seastar::abort_source &()", "id": "clang:98981f165c2c93293616bd2fa0083d0e6995077476647d60674d56b9bbdc1643", "owner": {"column": 28, "file": "include/seastar/core/abort_on_expiry.hh", "line": 54, "offset": 1750}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "a8ed54dc0f2d4d7994a425ce67022404900c331172ade648be48c16bab33b161", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4e654d642fda42374b9d05e8689e80065dbb3e90dded2604e5b709b7f189733a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "abort_on_expiry<Clock>", "kind": "ClassTemplate", "name": "abort_on_expiry", "usr": "c:@N@seastar@ST>1#T@abort_on_expiry"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt abort_expiry_handle_valid(self) -> bool
//@ antt abort_expiry_signal_consistent(self, result) -> bool
//@ requires abort_expiry_handle_valid(self)
//@ ensures abort_expiry_handle_valid(self) && abort_expiry_signal_consistent(self, result)
//@ throws false
//@ modifies self
type_2be717ae06f16f1f contract_98981f165c2c93293616(type_a9efcd8f7e9784a5& self);
}
