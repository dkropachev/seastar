// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::internal::variant_visitor<Args>
struct type_119983e08887a87a;
// symbolic C++ type: const std::variant<Args...> &
struct type_11eb81061b4e6947;
// symbolic C++ type: variant_visitor<Args...>
struct type_32d5fa9b00127141;
// symbolic C++ type: internal::castable_variant<Args...>
struct type_59114641727f9142;
// symbolic C++ type: std::variant<SuperArgs...>
struct type_5d6de3b95da21669;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Variant &&
struct type_a2dde139959681d1;
// symbolic C++ type: decltype(auto)
struct type_a91851aa8f0c9321;
// symbolic C++ type: seastar::internal::castable_variant<Args>::operator std::variant<type-parameter-1-0...>()::(lambda at include/seastar/util/variant_utils.hh:83:27)
struct type_e6984400d5c8b02b;
// symbolic C++ type: seastar::internal::castable_variant<Args>
struct type_f30f33dfaf00ad92;
// symbolic C++ type: std::variant<Args...> &&
struct type_f75a312d7642d89f;

//@ type {"cpp": "(lambda at include/seastar/util/variant_utils.hh:83:27)", "id": "898823927e40370f2907b376540dfc39a21112f961e6145bfccf91087cda1558", "location": {"column": 27, "file": "include/seastar/util/variant_utils.hh", "line": 83, "offset": 2603}}
struct record_898823927e40370f2907;

//@ target seastar::internal::<deduction guide for variant_visitor>(type-parameter-0-0 &&...)
//@ bind {"canonical_signature": "seastar::internal::variant_visitor<type-parameter-0-0...> (type-parameter-0-0 &&...)", "id": "clang:0f560e830b41fead48698459510216660fc2524799d76056588c5b3cf5cb6680", "owner": {"column": 28, "file": "include/seastar/util/variant_utils.hh", "line": 37, "offset": 1055}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/variant_utils.hh", "line": 37, "offset": 1037}, "end": {"column": 26, "file": "include/seastar/util/variant_utils.hh", "line": 37, "offset": 1053}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(arg0) -> bool
//@ antt visitor_overloads_composed(arg0, result) -> bool
//@ requires callback_contract_217(arg0)
//@ ensures visitor_overloads_composed(arg0, result)
//@ throws true
//@ modifies arg0
type_32d5fa9b00127141 contract_0f560e830b41fead4869(type_7d8e6edaa97ceb7e arg0);

//@ target seastar::internal::variant_visitor::variant_visitor<Args...>(type-parameter-0-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&...)", "id": "clang:3fc92299ab6fb81dbec51c4a4fc38d353f46282c2054ad728db083a66adf0d22", "owner": {"column": 5, "file": "include/seastar/util/variant_utils.hh", "line": 33, "offset": 937}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "variant_visitor<Args>", "kind": "ClassTemplate", "name": "variant_visitor", "usr": "c:@N@seastar@N@internal@ST>1#pT@variant_visitor"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(a) -> bool
//@ antt visitor_overloads_bound(self) -> bool
//@ requires callback_contract_217(a)
//@ ensures visitor_overloads_bound(self)
//@ throws true
//@ modifies self
//@ modifies a
void contract_3fc92299ab6fb81dbec5(type_119983e08887a87a& self, type_7d8e6edaa97ceb7e a);

//@ target seastar::visit(type-parameter-0-0 &&, type-parameter-0-1 &&...)
//@ bind {"canonical_signature": "decltype(auto) (type-parameter-0-0 &&, type-parameter-0-1 &&...)", "id": "clang:538123e82ac05c372b603208c95382c1c05fd364ee373c30ac484dcbfbcce66f", "owner": {"column": 23, "file": "include/seastar/util/variant_utils.hh", "line": 68, "offset": 2132}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/variant_utils.hh", "line": 67, "offset": 2074}, "end": {"column": 27, "file": "include/seastar/util/variant_utils.hh", "line": 67, "offset": 2090}}, "kind": "TemplateTypeParameter", "name": "Variant"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/util/variant_utils.hh", "line": 67, "offset": 2092}, "end": {"column": 45, "file": "include/seastar/util/variant_utils.hh", "line": 67, "offset": 2108}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(args) -> bool
//@ antt active_variant_alternative_visited(variant, result) -> bool
//@ requires callback_contract_217(args)
//@ ensures active_variant_alternative_visited(variant, result)
//@ throws true
//@ modifies variant
//@ modifies args
type_a91851aa8f0c9321 contract_538123e82ac05c372b60(type_a2dde139959681d1 variant, type_7d8e6edaa97ceb7e args);

//@ target seastar::internal::castable_variant::operator std::variant<type-parameter-1-0...>() &&
//@ bind {"canonical_signature": "std::variant<type-parameter-1-0...> () &&", "id": "clang:6d73d6f93a09f0d9a543f31f5d7f14806878600cb273ec596e101aac563e67c4", "owner": {"column": 5, "file": "include/seastar/util/variant_utils.hh", "line": 82, "offset": 2534}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "&&", "static": false}, "template_context": [{"constraints": [], "display_name": "castable_variant<Args>", "kind": "ClassTemplate", "name": "castable_variant", "usr": "c:@N@seastar@N@internal@ST>1#pT@castable_variant"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/util/variant_utils.hh", "line": 81, "offset": 2507}, "end": {"column": 35, "file": "include/seastar/util/variant_utils.hh", "line": 81, "offset": 2528}}, "kind": "TemplateTypeParameter", "name": "SuperArgs"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt variant_alternative_converted(self, result) -> bool
//@ requires true
//@ ensures variant_alternative_converted(self, result)
//@ throws true
//@ modifies self
type_5d6de3b95da21669 contract_6d73d6f93a09f0d9a543(type_f30f33dfaf00ad92& self);

//@ target seastar::make_visitor(type-parameter-0-0 &&...)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&...)", "id": "clang:6fce0532f12984f89a5555dd093e184ee3ca6144f39ad50dfddb34206c8366b2", "owner": {"column": 6, "file": "include/seastar/util/variant_utils.hh", "line": 52, "offset": 1496}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/variant_utils.hh", "line": 51, "offset": 1473}, "end": {"column": 27, "file": "include/seastar/util/variant_utils.hh", "line": 51, "offset": 1489}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(args) -> bool
//@ antt visitor_overloads_composed(args, result) -> bool
//@ requires callback_contract_217(args)
//@ ensures visitor_overloads_composed(args, result)
//@ throws true
//@ modifies args
type_929260ad9b9ea9fe contract_6fce0532f12984f89a55(type_7d8e6edaa97ceb7e args);

//@ target seastar::internal::castable_variant::operator std::variant<type-parameter-1-0...>::(lambda at include/seastar/util/variant_utils.hh:83:27)::operator()(type-parameter-2-0 &&) const
//@ bind {"canonical_signature": "auto (type-parameter-2-0 &&) const", "id": "clang:769af7cf1ccf48669950a3fee8d640f68898c45f13f7135b4600c4a388570cb6", "owner": {"column": 27, "file": "include/seastar/util/variant_utils.hh", "line": 83, "offset": 2603}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "castable_variant<Args>", "kind": "ClassTemplate", "name": "castable_variant", "usr": "c:@N@seastar@N@internal@ST>1#pT@castable_variant"}, {"constraints": [], "display_name": "operator std::variant<type-parameter-1-0...>()", "kind": "FunctionTemplate", "name": "operator std::variant<type-parameter-1-0...>", "usr": "c:@N@seastar@N@internal@ST>1#pT@castable_variant@FT@>1#pToperator std::variant<type-parameter-1-0...>#>@N@std@ST>1#pT@variant1p1Pt1.0#&&"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt variant_alternative_converted(self, result) -> bool
//@ requires true
//@ ensures variant_alternative_converted(self, result)
//@ throws true
//@ modifies x
type_929260ad9b9ea9fe contract_769af7cf1ccf48669950(const type_e6984400d5c8b02b& self, type_7ca62bf08eed9b77 x);

//@ target seastar::variant_cast(std::variant<type-parameter-0-0...> &&)
//@ bind {"canonical_signature": "seastar::internal::castable_variant<type-parameter-0-0...> (std::variant<type-parameter-0-0...> &&)", "id": "clang:916e339997093dad528e7493887c58fde955399e44b22b07a806f2a80c884d3d", "owner": {"column": 37, "file": "include/seastar/util/variant_utils.hh", "line": 91, "offset": 2772}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/variant_utils.hh", "line": 90, "offset": 2718}, "end": {"column": 26, "file": "include/seastar/util/variant_utils.hh", "line": 90, "offset": 2734}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt variant_alternative_converted(var, result) -> bool
//@ requires true
//@ ensures variant_alternative_converted(var, result)
//@ throws true
//@ modifies var
type_59114641727f9142 contract_916e339997093dad528e(type_f75a312d7642d89f var);

//@ target seastar::variant_cast(const std::variant<type-parameter-0-0...> &)
//@ bind {"canonical_signature": "seastar::internal::castable_variant<type-parameter-0-0...> (const std::variant<type-parameter-0-0...> &)", "id": "clang:948612541cf33967041f1757098df2cd2f989b9127f6b4eb3c5dd9eed94742fd", "owner": {"column": 37, "file": "include/seastar/util/variant_utils.hh", "line": 96, "offset": 2911}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "853e4f44b6998969d6ee3ead8041df26fa9032effbf4b84bdcb9b5bae8a01820", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8153deac42a39761481e8d5f76a64b4d5c17e7111f2ee0e8764ce30a83b57ef2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/util/variant_utils.hh", "line": 95, "offset": 2857}, "end": {"column": 26, "file": "include/seastar/util/variant_utils.hh", "line": 95, "offset": 2873}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt variant_alternative_converted(var, result) -> bool
//@ requires true
//@ ensures variant_alternative_converted(var, result)
//@ throws true
//@ modifies nothing
type_59114641727f9142 contract_948612541cf33967041f(type_11eb81061b4e6947 var);
}
