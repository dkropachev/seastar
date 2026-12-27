// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: weak_ptr<const T>
struct type_1b237e46ddc2d452;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: const weak_ptr<T> &
struct type_3f007bd28389a6f5;
// symbolic C++ type: seastar::weakly_referencable<T>
struct type_439d8b3027acad73;
// symbolic C++ type: weak_ptr<U> &&
struct type_4e209fb343f9373a;
// symbolic C++ type: const weakly_referencable<T> &
struct type_5b8ad4e1e5246771;
// symbolic C++ type: seastar::weak_ptr<T>
struct type_6f9ad668ac8c4f81;
// symbolic C++ type: weak_ptr<T> &&
struct type_760d722db34c4edf;
// symbolic C++ type: weakly_referencable<T> &&
struct type_7d4aaa64e0124482;
// symbolic C++ type: seastar::weakly_referencable<T>::~weakly_referencable<T>()::(lambda at include/seastar/core/weak_ptr.hh:142:37)
struct type_87117548b9ed4bd7;
// symbolic C++ type: std::nullptr_t
struct type_8dac8f174340550b;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: weak_ptr<T> &
struct type_987eb8e74a7dc6a0;
// symbolic C++ type: weak_ptr<T> *
struct type_d2bd26b72102a167;
// symbolic C++ type: weak_ptr<T>
struct type_da67235e912f44f9;
// symbolic C++ type: T &
struct type_f6921085750cc129;

//@ type {"cpp": "(lambda at include/seastar/core/weak_ptr.hh:142:37)", "id": "57b254ce26ba226987a3e75e714b7e97ac59ea6eb2ab3eadf58c8243de23ea0b", "location": {"column": 37, "file": "include/seastar/core/weak_ptr.hh", "line": 142, "offset": 4955}}
struct record_57b254ce26ba226987a3;

//@ type {"cpp": "seastar::weak_ptr<seastar::rpc::client>", "id": "971d667b17acd31a17e5f2e4233ca1ab6c7ac2985b04f076196e5929be892ada", "location": {"column": 7, "file": "include/seastar/core/weak_ptr.hh", "line": 42, "offset": 1390}}
//@ ghost owns(self)
struct record_971d667b17acd31a17e5;

//@ target seastar::weakly_referencable::weakly_referencable<T>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:0121d928b5d4f3f272eddbf5e1419061054839e6cbd381d6680f527bd2ef3dc2", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 138, "offset": 4674}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires true
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
void contract_0121d928b5d4f3f272ed(type_439d8b3027acad73& self) noexcept;

//@ target seastar::weak_ptr::weak_ptr<T>(seastar::weak_ptr<type-parameter-1-0> &&)
//@ bind {"canonical_signature": "void (seastar::weak_ptr<type-parameter-1-0> &&)", "id": "clang:05c30b894f895bca232574eae34fb02ac8f908367ec7a3c66bcd6b106ba89fe2", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 64, "offset": 2000}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/weak_ptr.hh", "line": 62, "offset": 1943}, "end": {"column": 25, "file": "include/seastar/core/weak_ptr.hh", "line": 62, "offset": 1953}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_weak_ptr_intrusive_list_consistent(o) -> bool
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires source_weak_ptr_intrusive_list_consistent(o)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws true
//@ modifies self
//@ modifies o
void contract_05c30b894f895bca2325(type_6f9ad668ac8c4f81& self, type_4e209fb343f9373a o);

//@ target seastar::weak_ptr::weak_ptr<T>(const seastar::weak_ptr<T> &) noexcept
//@ bind {"canonical_signature": "void (const seastar::weak_ptr<T> &) noexcept", "id": "clang:096241737a5c2d1f380c5a1e04cb8ef32923685da63bc275e39ade6ca6a9739d", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 82, "offset": 2580}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_weak_ptr_intrusive_list_consistent(o) -> bool
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires source_weak_ptr_intrusive_list_consistent(o)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
void contract_096241737a5c2d1f380c(type_6f9ad668ac8c4f81& self, type_3f007bd28389a6f5 o) noexcept;

//@ target seastar::weak_ptr::operator!=(const seastar::weak_ptr<T> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::weak_ptr<T> &) const noexcept", "id": "clang:1ddcf14cc4b7d6eac3b22e092c917474ce55d2216c067964770f96f4a86f5fec", "owner": {"column": 10, "file": "include/seastar/core/weak_ptr.hh", "line": 108, "offset": 3405}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_1ddcf14cc4b7d6eac3b2(const type_6f9ad668ac8c4f81& self, type_3f007bd28389a6f5 o) noexcept;

//@ target seastar::weak_ptr::get() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *() const noexcept", "id": "clang:2b4780f9163a3acafc65193f9ff2bf4e855df8bb2e402ca54d1bee5d9f426402", "owner": {"column": 8, "file": "include/seastar/core/weak_ptr.hh", "line": 106, "offset": 3277}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
type_20a548915dd456af contract_2b4780f9163a3acafc65(const type_6f9ad668ac8c4f81& self) noexcept;

//@ target seastar::weak_ptr::weak_ptr<T>(seastar::weak_ptr<T> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::weak_ptr<T> &&) noexcept", "id": "clang:4237798796bc9a91d663b111f7c3d19b07b2d561f3d358e97d9b0ce5e1fc7b4f", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 78, "offset": 2504}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_weak_ptr_intrusive_list_consistent(o) -> bool
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires source_weak_ptr_intrusive_list_consistent(o)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_4237798796bc9a91d663(type_6f9ad668ac8c4f81& self, type_760d722db34c4edf o) noexcept;

//@ target seastar::weak_ptr::swap(seastar::weak_ptr<T> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::weak_ptr<T> &&) noexcept", "id": "clang:46265ffed05aaf12b3da9bee2a8a59202ac7173c50381c91bf14efbc1746f544", "owner": {"column": 10, "file": "include/seastar/core/weak_ptr.hh", "line": 56, "offset": 1816}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
//@ modifies o
void contract_46265ffed05aaf12b3da(type_6f9ad668ac8c4f81& self, type_760d722db34c4edf o) noexcept;

//@ target seastar::weakly_referencable::~weakly_referencable<T>::(lambda at include/seastar/core/weak_ptr.hh:142:37)::operator()(seastar::weak_ptr<type-parameter-0-0> *) const noexcept
//@ bind {"canonical_signature": "auto (seastar::weak_ptr<type-parameter-0-0> *) const noexcept", "id": "clang:47e4c6b9af275ca58eaad532eb2def59703e2f3819e7b7c26cd020099666b1a8", "owner": {"column": 37, "file": "include/seastar/core/weak_ptr.hh", "line": 142, "offset": 4955}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies wp
type_929260ad9b9ea9fe contract_47e4c6b9af275ca58eaa(const type_87117548b9ed4bd7& self, type_d2bd26b72102a167 wp) noexcept;

//@ target seastar::weak_ptr::clear() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5ac57c44f9468a69f30321f86ce81cf6fa1da5e6a3b9aff8193e49e965299223", "owner": {"column": 10, "file": "include/seastar/core/weak_ptr.hh", "line": 52, "offset": 1738}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
void contract_5ac57c44f9468a69f303(type_6f9ad668ac8c4f81& self) noexcept;

//@ target seastar::weak_ptr::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:5d6282eb1f76937c7c078a6101cc46251d8f3fe6fdba64ba26f757b0fc07604b", "owner": {"column": 14, "file": "include/seastar/core/weak_ptr.hh", "line": 103, "offset": 3107}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_5d6282eb1f76937c7c07(const type_6f9ad668ac8c4f81& self) noexcept;

//@ target seastar::weak_ptr::operator->() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 *() const noexcept", "id": "clang:626565333abb6bcfa3c2f5fa201ec7acd98c910e7cf1f8a38d24d2d138be61b9", "owner": {"column": 8, "file": "include/seastar/core/weak_ptr.hh", "line": 104, "offset": 3173}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_engaged(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ requires weak_ptr_engaged(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
type_20a548915dd456af contract_626565333abb6bcfa3c2(const type_6f9ad668ac8c4f81& self) noexcept;

//@ target seastar::weak_ptr::operator==(const seastar::weak_ptr<T> &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::weak_ptr<T> &) const noexcept", "id": "clang:6f1bb385edce21fe131f54a113ba7f7682ed618ecd3cb5c57c6ca8fc3ac6f8b9", "owner": {"column": 10, "file": "include/seastar/core/weak_ptr.hh", "line": 107, "offset": 3324}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_6f1bb385edce21fe131f(const type_6f9ad668ac8c4f81& self, type_3f007bd28389a6f5 o) noexcept;

//@ target seastar::weak_ptr::weak_ptr<T>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:77ffc3f6007f3c30f92e894f45c2afd52530a8c8c142e6c05bf1b80e5807f89f", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 76, "offset": 2423}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires true
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
void contract_77ffc3f6007f3c30f92e(type_6f9ad668ac8c4f81& self) noexcept;

//@ target seastar::weakly_referencable::~weakly_referencable<T>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:7a596086e2f891167d0c151e8f8ff040c6e235d4dacd0d9ac3a8c745eeff0e1d", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 141, "offset": 4885}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_7a596086e2f891167d0c(type_439d8b3027acad73& self) noexcept;

//@ target seastar::weak_ptr::weak_ptr<T>(type-parameter-0-0 *) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 *) noexcept", "id": "clang:830334ef88037196e7eb6f20f9742486f8052f3a3d9ef438ff36c1ca8daa3c6c", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 51, "offset": 1692}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires true
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
//@ modifies p
void contract_830334ef88037196e7eb(type_6f9ad668ac8c4f81& self, type_20a548915dd456af p) noexcept;

//@ target seastar::weak_ptr::weak_ptr<T>(std::nullptr_t) noexcept
//@ bind {"canonical_signature": "void (std::nullptr_t) noexcept", "id": "clang:85333f09f4c34035cb9062c5b42c873568ef5242dcfd9bc39212126190386c7f", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 77, "offset": 2450}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires true
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
void contract_85333f09f4c34035cb90(type_6f9ad668ac8c4f81& self, type_8dac8f174340550b arg0) noexcept;

//@ target seastar::weak_ptr::operator*() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() const noexcept", "id": "clang:aaaaa01567bebaf9c985a9756ce637e4b7cf03c5535865594f49ae29365ab3a9", "owner": {"column": 8, "file": "include/seastar/core/weak_ptr.hh", "line": 105, "offset": 3225}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_engaged(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ requires weak_ptr_engaged(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_aaaaa01567bebaf9c985(const type_6f9ad668ac8c4f81& self) noexcept;

//@ target seastar::weakly_referencable::weak_from_this() noexcept
//@ bind {"canonical_signature": "seastar::weak_ptr<type-parameter-0-0> () noexcept", "id": "clang:b69f2152b9f584117564ea1a5051a0a1468faa0c0322f98fe361f23901097033", "owner": {"column": 17, "file": "include/seastar/core/weak_ptr.hh", "line": 146, "offset": 5053}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies self
type_da67235e912f44f9 contract_b69f2152b9f584117564(type_439d8b3027acad73& self) noexcept;

//@ target seastar::weakly_referencable::weak_from_this() const noexcept
//@ bind {"canonical_signature": "seastar::weak_ptr<const type-parameter-0-0> () const noexcept", "id": "clang:d9e9f63ab8ceb2c74a3a3d6185c4bd30c27361ed1578fe2ad332bcb5b9f8b38e", "owner": {"column": 23, "file": "include/seastar/core/weak_ptr.hh", "line": 152, "offset": 5212}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1b237e46ddc2d452 contract_d9e9f63ab8ceb2c74a3a(const type_439d8b3027acad73& self) noexcept;

//@ target seastar::weakly_referencable::weakly_referencable<T>(const seastar::weakly_referencable<T> &)
//@ bind {"canonical_signature": "void (const seastar::weakly_referencable<T> &)", "id": "clang:df132e0bece89b813c25a8db478d5b6eb9244b7144f080842bf4c48511152a27", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 140, "offset": 4823}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_weak_ptr_intrusive_list_consistent(arg0) -> bool
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires source_weak_ptr_intrusive_list_consistent(arg0)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
void contract_df132e0bece89b813c25(type_439d8b3027acad73& self, type_5b8ad4e1e5246771 arg0);

//@ target seastar::weak_ptr::operator=(const seastar::weak_ptr<T> &) noexcept
//@ bind {"canonical_signature": "seastar::weak_ptr<T> &(const seastar::weak_ptr<T> &) noexcept", "id": "clang:e0802b8c02ce539b6317595bff4419b0b9907194807169ef0910d14723234eb9", "owner": {"column": 15, "file": "include/seastar/core/weak_ptr.hh", "line": 94, "offset": 2881}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies self
type_987eb8e74a7dc6a0 contract_e0802b8c02ce539b6317(type_6f9ad668ac8c4f81& self, type_3f007bd28389a6f5 o) noexcept;

//@ target seastar::weakly_referencable::weakly_referencable<T>(seastar::weakly_referencable<T> &&)
//@ bind {"canonical_signature": "void (seastar::weakly_referencable<T> &&)", "id": "clang:e5d465113c27e1e9314351dc924ea397658cf7b73c3ee87215521200ebd56eca", "owner": {"column": 5, "file": "include/seastar/core/weak_ptr.hh", "line": 139, "offset": 4712}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weakly_referencable<T>", "kind": "ClassTemplate", "name": "weakly_referencable", "usr": "c:@N@seastar@ST>1#T@weakly_referencable"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_weak_ptr_intrusive_list_consistent(arg0) -> bool
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ requires source_weak_ptr_intrusive_list_consistent(arg0)
//@ ensures weak_ptr_intrusive_list_consistent(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_e5d465113c27e1e93143(type_439d8b3027acad73& self, type_7d4aaa64e0124482 arg0);

//@ target seastar::weak_ptr::operator=(seastar::weak_ptr<T> &&) noexcept
//@ bind {"canonical_signature": "seastar::weak_ptr<T> &(seastar::weak_ptr<T> &&) noexcept", "id": "clang:f8d1f7f931d5f376ee5a1714480fbca3e130c597c429f922c1131e3cb99cc53d", "owner": {"column": 15, "file": "include/seastar/core/weak_ptr.hh", "line": 87, "offset": 2715}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7c41069586e3b9b4b7ed8d1ee60d8d9ae1c501d9e10446650a3acab9a2d602eb", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ff0f698b0b189b296f28112320247f4bfa53809d14fabb68a345bcdab9b89770"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "weak_ptr<T>", "kind": "ClassTemplate", "name": "weak_ptr", "usr": "c:@N@seastar@ST>1#T@weak_ptr"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt weak_ptr_intrusive_list_consistent(self) -> bool
//@ antt weak_ptr_tracking_consistent(self, result) -> bool
//@ requires weak_ptr_intrusive_list_consistent(self)
//@ ensures weak_ptr_intrusive_list_consistent(self) && weak_ptr_tracking_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies o
type_987eb8e74a7dc6a0 contract_f8d1f7f931d5f376ee5a(type_6f9ad668ac8c4f81& self, type_760d722db34c4edf o) noexcept;
}
