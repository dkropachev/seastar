// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::optimized_optional<T>
struct type_16415596dc929853;
// symbolic C++ type: const T &
struct type_1f48c1a6649c43dd;
// symbolic C++ type: U &&
struct type_2060574fa62e1bd1;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: fmt::v11::formatter<seastar::optimized_optional<T>>
struct type_25408dff2a9be7d7;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: const T *
struct type_641ab19403d6701b;
// symbolic C++ type: optimized_optional<T> &&
struct type_71177cf916951868;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: fmt::format_context &
struct type_987e725911ee1aa0;
// symbolic C++ type: const seastar::optimized_optional<T> &
struct type_b5c73956281575f2;
// symbolic C++ type: std::optional<T> &&
struct type_c71c7895fdcdff37;
// symbolic C++ type: std::nullopt_t
struct type_cf4f2c7f935d7ec2;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: const optimized_optional<T> &
struct type_eb8871a783949f34;
// symbolic C++ type: optimized_optional<T> &
struct type_ecc458b0327f6e5e;
// symbolic C++ type: T &
struct type_f6921085750cc129;

//@ type {"cpp": "seastar::optimized_optional<seastar::abort_source::subscription>", "id": "c8d7c469de81f76e01eaea2e6855d49b3f54f61811b2f3271c6213e3c2af5f85", "location": {"column": 7, "file": "include/seastar/util/optimized_optional.hh", "line": 45, "offset": 1446}}
struct record_c8d7c469de81f76e01ea;

//@ target seastar::optimized_optional::optimized_optional<T>(seastar::optimized_optional<T> &&)
//@ bind {"canonical_signature": "void (seastar::optimized_optional<T> &&)", "id": "clang:0617f5801ac1bf51e3fc4f20fc8f5dd1c2d62cf911494f8345a6c24ce211cc01", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 58, "offset": 1902}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt other_engaged(arg0) -> bool
//@ requires true
//@ ensures engaged(self) == old(other_engaged(arg0))
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_0617f5801ac1bf51e3fc(type_16415596dc929853& self, type_71177cf916951868 arg0);

//@ target seastar::optimized_optional::optimized_optional<T>(std::optional<type-parameter-0-0> &&) noexcept
//@ bind {"canonical_signature": "void (std::optional<type-parameter-0-0> &&) noexcept", "id": "clang:15edc2d238fdf896158e378809af8e1a9993465c14c325753b9bdb10bd177231", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 52, "offset": 1709}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt obj_engaged(obj) -> bool
//@ requires true
//@ ensures engaged(self) == old(obj_engaged(obj))
//@ throws false
//@ modifies self
//@ modifies obj
void contract_15edc2d238fdf896158e(type_16415596dc929853& self, type_c71c7895fdcdff37 obj) noexcept;

//@ target seastar::optimized_optional::operator->() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *() noexcept", "id": "clang:238b02d4ac1b7cb46138507aae301b6ecdd63c72ab84ec79b9eecc1d4f2d8094", "owner": {"column": 8, "file": "include/seastar/util/optimized_optional.hh", "line": 77, "offset": 2490}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt refers_to_stored_object(self, result) -> bool
//@ requires engaged(self)
//@ ensures engaged(self)
//@ ensures refers_to_stored_object(self, result)
//@ throws false
//@ modifies nothing
type_20a548915dd456af contract_238b02d4ac1b7cb46138(type_16415596dc929853& self) noexcept;

//@ target seastar::optimized_optional::operator==(const seastar::optimized_optional<T> &) const
//@ bind {"canonical_signature": "bool (const seastar::optimized_optional<T> &) const", "id": "clang:27a04174e074c69f9bd7b292b4dcb09e8d0230b7e7b271d27d3f45c33cb17b03", "owner": {"column": 10, "file": "include/seastar/util/optimized_optional.hh", "line": 83, "offset": 2714}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt equal_opt(self, other) -> bool
//@ requires true
//@ ensures result == equal_opt(self, other)
//@ throws true
//@ modifies nothing
bool contract_27a04174e074c69f9bd7(const type_16415596dc929853& self, type_eb8871a783949f34 other);

//@ target seastar::optimized_optional::optimized_optional<T>(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept", "id": "clang:2ac5c5cbf42a3288b26e9db59017e838c8a50edad5acf237310963f9de644c37", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 51, "offset": 1638}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt obj_engaged(obj) -> bool
//@ requires true
//@ ensures engaged(self) == old(obj_engaged(obj))
//@ throws false
//@ modifies self
//@ modifies obj
void contract_2ac5c5cbf42a3288b26e(type_16415596dc929853& self, type_dc1ed78c45d9add3 obj) noexcept;

//@ target seastar::optimized_optional::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:36a9296bf74388d65a4ac2477fb4918553c4c0d2ed9f0f702883598e54e86fe4", "owner": {"column": 14, "file": "include/seastar/util/optimized_optional.hh", "line": 73, "offset": 2413}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt engaged(self) -> bool
//@ requires true
//@ ensures result == engaged(self)
//@ throws false
//@ modifies nothing
bool contract_36a9296bf74388d65a4a(const type_16415596dc929853& self) noexcept;

//@ target seastar::optimized_optional::optimized_optional<T>(const seastar::optimized_optional<T> &)
//@ bind {"canonical_signature": "void (const seastar::optimized_optional<T> &)", "id": "clang:4f2f1a031f11555ec859d71d32cb8b7ddd04ee93593ad19930cb4c473b5e2c18", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 57, "offset": 1841}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt other_engaged(arg0) -> bool
//@ requires true
//@ ensures engaged(self) == old(other_engaged(arg0))
//@ throws true
//@ modifies self
void contract_4f2f1a031f11555ec859(type_16415596dc929853& self, type_eb8871a783949f34 arg0);

//@ target seastar::optimized_optional::operator=(seastar::optimized_optional<T> &&)
//@ bind {"canonical_signature": "seastar::optimized_optional<T> &(seastar::optimized_optional<T> &&)", "id": "clang:50de3200bd72d27873352da714106840614b8fa336d8364cf9c3ae462cdfe013", "owner": {"column": 25, "file": "include/seastar/util/optimized_optional.hh", "line": 71, "offset": 2356}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt other_engaged(arg0) -> bool
//@ requires true
//@ ensures engaged(self) == old(other_engaged(arg0))
//@ throws true
//@ modifies self
//@ modifies arg0
type_ecc458b0327f6e5e contract_50de3200bd72d2787335(type_16415596dc929853& self, type_71177cf916951868 arg0);

//@ target seastar::optimized_optional::operator*() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const noexcept", "id": "clang:52967486560bd5b7bdb2fb032d8272be1381d8ccd0cb59547d6aa6c061cce8bf", "owner": {"column": 14, "file": "include/seastar/util/optimized_optional.hh", "line": 81, "offset": 2657}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt refers_to_stored_object(self, result) -> bool
//@ requires engaged(self)
//@ ensures engaged(self)
//@ ensures refers_to_stored_object(self, result)
//@ throws false
//@ modifies nothing
type_1f48c1a6649c43dd contract_52967486560bd5b7bdb2(const type_16415596dc929853& self) noexcept;

//@ target seastar::optimized_optional::optimized_optional<T>(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &)", "id": "clang:788902d711b9b8586d5a255d5dae60f440c5727d5a75f33ebfc4c9de391edd5f", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 50, "offset": 1582}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt obj_engaged(obj) -> bool
//@ requires true
//@ ensures engaged(self) == old(obj_engaged(obj))
//@ throws true
//@ modifies self
void contract_788902d711b9b8586d5a(type_16415596dc929853& self, type_1f48c1a6649c43dd obj);

//@ target seastar::optimized_optional::optimized_optional<T>()
//@ bind {"canonical_signature": "void ()", "id": "clang:8a5496741f84299fcc5bd8932e5b1af29e8f15b84af31da4cce883a7e70a0513", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 48, "offset": 1494}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ requires true
//@ ensures !engaged(self)
//@ throws true
//@ modifies self
void contract_8a5496741f84299fcc5b(type_16415596dc929853& self);

//@ target seastar::optimized_optional::optimized_optional<T>(std::nullopt_t) noexcept
//@ bind {"canonical_signature": "void (std::nullopt_t) noexcept", "id": "clang:96852483498d672a2c821f84277a8e24be9396fd0d59ef683c33f5bccf266810", "owner": {"column": 5, "file": "include/seastar/util/optimized_optional.hh", "line": 49, "offset": 1530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ requires true
//@ ensures !engaged(self)
//@ throws false
//@ modifies self
void contract_96852483498d672a2c82(type_16415596dc929853& self, type_cf4f2c7f935d7ec2 arg0) noexcept;

//@ target seastar::optimized_optional::operator=(type-parameter-1-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::optimized_optional<T> &(type-parameter-1-0 &&) noexcept", "id": "clang:ad7aa56137d52964c2cbe088d7d97a361b657e98468343b3cf2ae1ce73876cbc", "owner": {"column": 25, "file": "include/seastar/util/optimized_optional.hh", "line": 66, "offset": 2162}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/util/optimized_optional.hh", "line": 64, "offset": 2080}, "end": {"column": 24, "file": "include/seastar/util/optimized_optional.hh", "line": 64, "offset": 2090}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt obj_engaged(obj) -> bool
//@ requires true
//@ ensures engaged(self) == old(obj_engaged(obj))
//@ throws false
//@ modifies self
//@ modifies obj
type_ecc458b0327f6e5e contract_ad7aa56137d52964c2cb(type_16415596dc929853& self, type_2060574fa62e1bd1 obj) noexcept;

//@ target seastar::optimized_optional::operator*() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:af0af41408fbcf773a5ac57f7af91079d55bc1919c7b33d97227cec72822d7e5", "owner": {"column": 8, "file": "include/seastar/util/optimized_optional.hh", "line": 80, "offset": 2603}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt refers_to_stored_object(self, result) -> bool
//@ requires engaged(self)
//@ ensures engaged(self)
//@ ensures refers_to_stored_object(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_af0af41408fbcf773a5a(type_16415596dc929853& self) noexcept;

//@ target seastar::optimized_optional::operator!=(const seastar::optimized_optional<T> &) const
//@ bind {"canonical_signature": "bool (const seastar::optimized_optional<T> &) const", "id": "clang:b3cd67b64b8f1cd858d1f8a2ff7de0870f39adc2db321f5f1a59d850cf4cfd64", "owner": {"column": 10, "file": "include/seastar/util/optimized_optional.hh", "line": 86, "offset": 2822}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt equal_opt(self, other) -> bool
//@ requires true
//@ ensures result == !equal_opt(self, other)
//@ throws true
//@ modifies nothing
bool contract_b3cd67b64b8f1cd858d1(const type_16415596dc929853& self, type_eb8871a783949f34 other);

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::optimized_optional<T> &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::optimized_optional<T> &)", "id": "clang:c9d09126e190093f5299515ef70baeb9965735a1d4431bafc3c9c372922d4bdd", "owner": {"column": 26, "file": "include/seastar/util/optimized_optional.hh", "line": 89, "offset": 2946}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt streamed_optional(out, opt, result) -> bool
//@ requires true
//@ ensures streamed_optional(out, opt, result)
//@ throws true
//@ modifies out
type_62ef9f4c47e26107 contract_c9d09126e190093f5299(type_62ef9f4c47e26107 out, type_eb8871a783949f34 opt);

//@ target fmt::v11::formatter::format(const seastar::optimized_optional<type-parameter-0-0> &, fmt::context &) const
//@ bind {"canonical_signature": "auto (const seastar::optimized_optional<type-parameter-0-0> &, fmt::context &) const", "id": "clang:d3320347cc668715306bd42ea39610de232309003a5f35f2a7e938bea21931db", "owner": {"column": 10, "file": "include/seastar/util/optimized_optional.hh", "line": 101, "offset": 3231}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "formatter<seastar::optimized_optional<T>>", "kind": "ClassTemplatePartialSpecialization", "name": "formatter", "usr": "c:@N@fmt@N@v11@SP>1#T@formatter>#>@N@seastar@ST>1#T@optimized_optional1t0.0#C#v"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt formatted_optional(opt, ctx, result) -> bool
//@ requires true
//@ ensures formatted_optional(opt, ctx, result)
//@ throws true
//@ modifies ctx
type_929260ad9b9ea9fe contract_d3320347cc668715306b(const type_25408dff2a9be7d7& self, type_b5c73956281575f2 opt, type_987e725911ee1aa0 ctx);

//@ target seastar::optimized_optional::operator=(std::nullopt_t) noexcept
//@ bind {"canonical_signature": "seastar::optimized_optional<T> &(std::nullopt_t) noexcept", "id": "clang:d50d9d14569ef1dbaeddaa0738e7c10f2e149cfc38e7695bfc8b5ce9bd070826", "owner": {"column": 25, "file": "include/seastar/util/optimized_optional.hh", "line": 60, "offset": 1979}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ requires true
//@ ensures !engaged(self)
//@ throws false
//@ modifies self
type_ecc458b0327f6e5e contract_d50d9d14569ef1dbaedd(type_16415596dc929853& self, type_cf4f2c7f935d7ec2 arg0) noexcept;

//@ target seastar::optimized_optional::operator=(const seastar::optimized_optional<T> &)
//@ bind {"canonical_signature": "seastar::optimized_optional<T> &(const seastar::optimized_optional<T> &)", "id": "clang:e7326e907682b41e622849525899dd6393ed55cadd390c907103672fa278fe4d", "owner": {"column": 25, "file": "include/seastar/util/optimized_optional.hh", "line": 70, "offset": 2284}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt other_engaged(arg0) -> bool
//@ requires true
//@ ensures engaged(self) == old(other_engaged(arg0))
//@ throws true
//@ modifies self
type_ecc458b0327f6e5e contract_e7326e907682b41e6228(type_16415596dc929853& self, type_eb8871a783949f34 arg0);

//@ target seastar::optimized_optional::operator->() const noexcept
//@ bind {"canonical_signature": "const type-parameter-0-0 *() const noexcept", "id": "clang:f2d3d937b2a5334e6befd6798c2002474ac8b428996371389fea02977791ed4c", "owner": {"column": 14, "file": "include/seastar/util/optimized_optional.hh", "line": 78, "offset": 2546}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8fc94c9e3ee9f530bb712a79c2dc4a7b46c409dd500f7409c926279431f4ac45", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "533d6a93534bcde71abc4f62ceae43d68f1f6622ca90ebf250a6c09e1c981530"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "optimized_optional<T>", "kind": "ClassTemplate", "name": "optimized_optional", "usr": "c:@N@seastar@ST>1#T@optimized_optional"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt engaged(self) -> bool
//@ antt refers_to_stored_object(self, result) -> bool
//@ requires engaged(self)
//@ ensures engaged(self)
//@ ensures refers_to_stored_object(self, result)
//@ throws false
//@ modifies nothing
type_641ab19403d6701b contract_f2d3d937b2a5334e6bef(const type_16415596dc929853& self) noexcept;
}
