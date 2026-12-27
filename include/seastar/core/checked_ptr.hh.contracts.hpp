// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::hash<seastar::checked_ptr<T>>
struct type_13b7575a80023578;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: pointer
struct type_1cdf95bd12e993d5;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: const element_type &
struct type_52eb3d760e8a1df5;
// symbolic C++ type: std::nullptr_t
struct type_8dac8f174340550b;
// symbolic C++ type: element_type &
struct type_911756c335d8df27;
// symbolic C++ type: Ptr &&
struct type_9714b74ac926daea;
// symbolic C++ type: const checked_ptr<Ptr, NullDerefAction> &
struct type_9c2ec81ae59b600c;
// symbolic C++ type: seastar::default_null_deref_action
struct type_bf1a20b6503e7bd7;
// symbolic C++ type: const Ptr &
struct type_cda6bd47729e1cd7;
// symbolic C++ type: seastar::checked_ptr<Ptr, NullDerefAction>
struct type_d4df1f6df755ef76;
// symbolic C++ type: const seastar::checked_ptr<T> &
struct type_d8a87d2f169666ba;
// symbolic C++ type: typename std::pointer_traits<std::remove_const_t<T>>::element_type *
struct type_d9ecdd59428398e8;
// symbolic C++ type: Ptr &
struct type_e15c31d47a4bdf92;
// symbolic C++ type: T &
struct type_f6921085750cc129;

//@ type {"cpp": "seastar::default_null_deref_action", "id": "b861afb1b6e5a12ebee459e678eaddaa83c934dd079bf8eae59f8af15e000d39", "location": {"column": 8, "file": "include/seastar/core/checked_ptr.hh", "line": 41, "offset": 1226}}
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ invariant checked_ptr_guard_consistent(self)
//@ ghost owns(self)
struct record_b861afb1b6e5a12ebee4;

//@ type {"cpp": "seastar::checked_ptr_is_null_exception", "id": "0e9fca970bfaa0da72fbc80a4ca8fabd9c22ee706ebabfffaf426ac53da6ff05", "location": {"column": 7, "file": "include/seastar/core/checked_ptr.hh", "line": 34, "offset": 1011}}
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ invariant checked_ptr_guard_consistent(self)
//@ ghost owns(self)
struct record_0e9fca970bfaa0da72fb;

//@ target seastar::checked_ptr::check() const
//@ bind {"canonical_signature": "void () const", "id": "clang:34073dad7bb6230d10cf17ad5b5c5e629d4014d918d6b2ca5f2fbdb133fca77a", "owner": {"column": 10, "file": "include/seastar/core/checked_ptr.hh", "line": 110, "offset": 3423}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self)
//@ throws true
//@ modifies nothing
void contract_34073dad7bb6230d10cf(const type_d4df1f6df755ef76& self);

//@ target seastar::checked_ptr::operator*()
//@ bind {"canonical_signature": "std::pointer_traits<type-parameter-0-0>::element_type &()", "id": "clang:36a6ebedaad3b200920957831991a2de190425b6112c8ff8af80dce322a72499", "owner": {"column": 19, "file": "include/seastar/core/checked_ptr.hh", "line": 156, "offset": 5069}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_911756c335d8df27 contract_36a6ebedaad3b2009209(type_d4df1f6df755ef76& self);

//@ target seastar::checked_ptr::operator bool() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:3c427445c83c36a856b9bafbe1072aafb4cc5246e89632596dfa60eb8ce83a4b", "owner": {"column": 14, "file": "include/seastar/core/checked_ptr.hh", "line": 168, "offset": 5389}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_3c427445c83c36a856b9(const type_d4df1f6df755ef76& self);

//@ target seastar::checked_ptr::operator!=(const seastar::checked_ptr<Ptr, NullDerefAction> &) const
//@ bind {"canonical_signature": "bool (const seastar::checked_ptr<Ptr, NullDerefAction> &) const", "id": "clang:4b25ddfc3184a663e381c64880852994ac87f63313d2758585177052371a7ff4", "owner": {"column": 10, "file": "include/seastar/core/checked_ptr.hh", "line": 171, "offset": 5527}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_4b25ddfc3184a663e381(const type_d4df1f6df755ef76& self, type_9c2ec81ae59b600c other);

//@ target seastar::checked_ptr::checked_ptr<Ptr, NullDerefAction>()
//@ bind {"canonical_signature": "void () noexcept(noexcept(Ptr(nullptr)))", "id": "clang:4d3dac87441d644c18aa06f1e41d45244ac5b0e77814703481696a13c6976db2", "owner": {"column": 5, "file": "include/seastar/core/checked_ptr.hh", "line": 117, "offset": 3522}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ requires true
//@ ensures checked_ptr_guard_consistent(self)
//@ throws true
//@ modifies self
void contract_4d3dac87441d644c18aa(type_d4df1f6df755ef76& self);

//@ target seastar::checked_ptr::operator->() const
//@ bind {"canonical_signature": "const type-parameter-0-0 &() const", "id": "clang:63dfd3f7e896abdedddd3eb6ab85f24a7a5077bb558da9e81848a9314e7b8a10", "owner": {"column": 16, "file": "include/seastar/core/checked_ptr.hh", "line": 135, "offset": 4473}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_cda6bd47729e1cd7 contract_63dfd3f7e896abdedddd(const type_d4df1f6df755ef76& self);

//@ target seastar::checked_ptr::checked_ptr<Ptr, NullDerefAction>(const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (const type-parameter-0-0 &) noexcept(std::is_nothrow_copy_constructible_v<Ptr>)", "id": "clang:66768a95f44208f51b3f9eb069e00b5a0aa2a379f08c9fe462495df6e07428aa", "owner": {"column": 5, "file": "include/seastar/core/checked_ptr.hh", "line": 120, "offset": 3825}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ requires true
//@ ensures checked_ptr_guard_consistent(self)
//@ throws true
//@ modifies self
void contract_66768a95f44208f51b3f(type_d4df1f6df755ef76& self, type_cda6bd47729e1cd7 p);

//@ target seastar::checked_ptr::checked_ptr<Ptr, NullDerefAction>(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept(std::is_nothrow_move_constructible_v<Ptr>)", "id": "clang:75020c9a8dc0e4b3a9b03c325283becd3e4bca6ff94882fee0394f67d1041b8f", "owner": {"column": 5, "file": "include/seastar/core/checked_ptr.hh", "line": 119, "offset": 3720}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ requires true
//@ ensures checked_ptr_guard_consistent(self)
//@ throws true
//@ modifies self
//@ modifies ptr
void contract_75020c9a8dc0e4b3a9b0(type_d4df1f6df755ef76& self, type_9714b74ac926daea ptr);

//@ target seastar::checked_ptr::hash() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:77804ec4be7540b7430d26072084a82b6cda6da745fdf8daa79dd88e253fbad0", "owner": {"column": 12, "file": "include/seastar/core/checked_ptr.hh", "line": 175, "offset": 5741}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_77804ec4be7540b7430d(const type_d4df1f6df755ef76& self);

//@ target seastar::checked_ptr::get() const
//@ bind {"canonical_signature": "std::pointer_traits<type-parameter-0-0>::element_type *() const", "id": "clang:895368c9fa23a372acce351c625bcd8000397aaf917fabd0313cabdc6d1d52de", "owner": {"column": 13, "file": "include/seastar/core/checked_ptr.hh", "line": 128, "offset": 4264}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1cdf95bd12e993d5 contract_895368c9fa23a372acce(const type_d4df1f6df755ef76& self);

//@ target std::hash::operator()(const seastar::checked_ptr<type-parameter-0-0, seastar::default_null_deref_action> &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::checked_ptr<type-parameter-0-0, seastar::default_null_deref_action> &) const", "id": "clang:a24e7ca9e65091ce572c806cc478fed8391f48fd08319b629ec62105efc937c5", "owner": {"column": 12, "file": "include/seastar/core/checked_ptr.hh", "line": 191, "offset": 6216}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "hash<seastar::checked_ptr<T>>", "kind": "ClassTemplatePartialSpecialization", "name": "hash", "usr": "c:@N@std@SP>1#T@hash>#>@N@seastar@ST>2#T#T@checked_ptr2t0.0$@N@seastar@S@default_null_deref_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_a24e7ca9e65091ce572c(const type_13b7575a80023578& self, type_d8a87d2f169666ba p);

//@ target seastar::checked_ptr::operator*() const
//@ bind {"canonical_signature": "const std::pointer_traits<type-parameter-0-0>::element_type &() const", "id": "clang:cd6b16e25317625515c81ffa2dcd8702ec9a7e1853956b7e4a4fe8bef5c44d55", "owner": {"column": 25, "file": "include/seastar/core/checked_ptr.hh", "line": 149, "offset": 4877}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_52eb3d760e8a1df5 contract_cd6b16e25317625515c8(const type_d4df1f6df755ef76& self);

//@ target seastar::internal::checked_ptr_do_get(type-parameter-0-0 &)
//@ bind {"canonical_signature": "std::pointer_traits<std::remove_const<type-parameter-0-0>::type>::element_type *(type-parameter-0-0 &)", "id": "clang:da105e6d00675c7c2fc2784242c0527216b1f7682bd113cc21e902cba841ebc9", "owner": {"column": 76, "file": "include/seastar/core/checked_ptr.hh", "line": 63, "offset": 1889}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/checked_ptr.hh", "line": 59, "offset": 1757}, "end": {"column": 21, "file": "include/seastar/core/checked_ptr.hh", "line": 59, "offset": 1767}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_access_consistent(ptr, result) -> bool
//@ requires true
//@ ensures checked_ptr_access_consistent(ptr, result)
//@ throws true
//@ modifies ptr
type_d9ecdd59428398e8 contract_da105e6d00675c7c2fc2(type_f6921085750cc129 ptr);

//@ target seastar::checked_ptr::operator==(const seastar::checked_ptr<Ptr, NullDerefAction> &) const
//@ bind {"canonical_signature": "bool (const seastar::checked_ptr<Ptr, NullDerefAction> &) const", "id": "clang:e4b27dd96309f202de6c288e294037d6ba0787860dc0e3d5271bfd4d0e454eb0", "owner": {"column": 10, "file": "include/seastar/core/checked_ptr.hh", "line": 170, "offset": 5444}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_e4b27dd96309f202de6c(const type_d4df1f6df755ef76& self, type_9c2ec81ae59b600c other);

//@ target seastar::checked_ptr::checked_ptr<Ptr, NullDerefAction>(std::nullptr_t)
//@ bind {"canonical_signature": "void (std::nullptr_t) noexcept(std::is_nothrow_default_constructible_v<checked_ptr<Ptr, NullDerefAction>>)", "id": "clang:e7009266167d23115b3296640f0bf2473fab58bb3b5dfe3120a3402aab470c05", "owner": {"column": 5, "file": "include/seastar/core/checked_ptr.hh", "line": 118, "offset": 3584}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ requires true
//@ ensures checked_ptr_guard_consistent(self)
//@ throws true
//@ modifies self
void contract_e7009266167d23115b32(type_d4df1f6df755ef76& self, type_8dac8f174340550b arg0);

//@ target seastar::internal::checked_ptr_do_get(type-parameter-0-0 *) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *(type-parameter-0-0 *) noexcept", "id": "clang:ea1e47ac260897fc32ec61c37e9fb03a8a570d9800d35b31c9fe655e79170296", "owner": {"column": 11, "file": "include/seastar/core/checked_ptr.hh", "line": 71, "offset": 2113}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/checked_ptr.hh", "line": 70, "offset": 2091}, "end": {"column": 21, "file": "include/seastar/core/checked_ptr.hh", "line": 70, "offset": 2101}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_access_consistent(ptr, result) -> bool
//@ requires true
//@ ensures checked_ptr_access_consistent(ptr, result)
//@ throws false
//@ modifies ptr
type_20a548915dd456af contract_ea1e47ac260897fc32ec(type_20a548915dd456af ptr) noexcept;

//@ target seastar::default_null_deref_action::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:ec0b5d296ff7d1242c4eff51869bea8e82a695a0e39a94aea31eeef939bb5f29", "owner": {"column": 10, "file": "include/seastar/core/checked_ptr.hh", "line": 43, "offset": 1317}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self)
//@ throws true
//@ modifies nothing
void contract_ec0b5d296ff7d1242c4e(const type_bf1a20b6503e7bd7& self);

//@ target seastar::checked_ptr::operator->()
//@ bind {"canonical_signature": "type-parameter-0-0 &()", "id": "clang:edd7a3b35d41553171aa73d45b510486b0867606aa7780551b22455653dff98d", "owner": {"column": 10, "file": "include/seastar/core/checked_ptr.hh", "line": 142, "offset": 4669}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "19ed8c3ebd2fb2b04784fca49ce59c82f7bdeeef2ef371218887c2e35f28804d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "84fc0ffa75ec1d47bd0693962d5a652b4195b7e849b77033a1df98d3a98c289f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_default_constructible_v", "type": ""}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"binding": "$B2.1.0", "children": [{"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "ParmDecl", "type": "type-parameter-0-1"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "RequiresExpr", "type": "bool"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"kind": "requires-expression", "tokens": ["requires", "(", "$B1", "$B2.1.0", ")", "{", "$B1", "(", ")", ";", "}"]}], "display_name": "checked_ptr<Ptr, NullDerefAction>", "kind": "ClassTemplate", "name": "checked_ptr", "usr": "c:@N@seastar@ST>2#T#T@checked_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt checked_ptr_guard_consistent(self) -> bool
//@ antt checked_ptr_access_consistent(self, result) -> bool
//@ requires checked_ptr_guard_consistent(self)
//@ ensures checked_ptr_guard_consistent(self) && checked_ptr_access_consistent(self, result)
//@ throws true
//@ modifies nothing
type_e15c31d47a4bdf92 contract_edd7a3b35d41553171aa(type_d4df1f6df755ef76& self);
}
