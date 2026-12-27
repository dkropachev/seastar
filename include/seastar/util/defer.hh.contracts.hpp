// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const deferred_action<Func> &
struct type_1b6fc3a48f971e38;
// symbolic C++ type: seastar::deferred_action<Func>
struct type_1fd56bcdbac4e491;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: deferred_action<Func> &&
struct type_75e065314c9e337c;
// symbolic C++ type: deferred_action<Func> &
struct type_90a9f607f4e793ba;
// symbolic C++ type: deferred_action<Func>
struct type_d9aac878ee1a276f;

//@ type {"cpp": "seastar::deferred_action<(lambda at src/core/reactor.cc:926:18)>", "id": "d3fe3d9a18f05fa23de75cc0ab50a0c41072df61b9ad5a0c50f8bb580af9f279", "location": {"column": 21, "file": "include/seastar/util/defer.hh", "line": 44, "offset": 1315}}
struct record_d3fe3d9a18f05fa23de7;

//@ target seastar::deferred_action::cancel()
//@ bind {"canonical_signature": "void ()", "id": "clang:652c68a68fd5f5877c0a6b5343a18165d1370901bd0bcb9dd2421a524774b951", "owner": {"column": 10, "file": "include/seastar/util/defer.hh", "line": 61, "offset": 1937}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@CT@deferrable_action", "spelling": "deferrable_action", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_action<Func>", "kind": "ClassTemplate", "name": "deferred_action", "usr": "c:@N@seastar@ST>1#T@deferred_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_cancelled(self) -> bool
//@ requires true
//@ ensures is_cancelled(self)
//@ throws false
//@ modifies self
void contract_652c68a68fd5f5877c0a(type_1fd56bcdbac4e491& self);

//@ target seastar::deferred_action::deferred_action<Func>(seastar::deferred_action<Func> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::deferred_action<Func> &&) noexcept", "id": "clang:65b12243de7c3262cf241e9cbb0678d0f5bd0ea81a67629c673f7a1da04edba3", "owner": {"column": 5, "file": "include/seastar/util/defer.hh", "line": 49, "offset": 1460}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@CT@deferrable_action", "spelling": "deferrable_action", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_action<Func>", "kind": "ClassTemplate", "name": "deferred_action", "usr": "c:@N@seastar@ST>1#T@deferred_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt self_cancelled(self) -> bool
//@ antt other_cancelled(o) -> bool
//@ antt callback_contract_217(o) -> bool
//@ requires callback_contract_217(o)
//@ ensures self_cancelled(self) == old(other_cancelled(o))
//@ ensures other_cancelled(o)
//@ throws false
//@ modifies self
//@ modifies o
void contract_65b12243de7c3262cf24(type_1fd56bcdbac4e491& self, type_75e065314c9e337c o) noexcept;

//@ target seastar::defer(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::deferred_action<type-parameter-0-0> (type-parameter-0-0 &&)", "id": "clang:7de2d6bef1d6b42e705f3c4db11d5d08697ecbe385a0200e3537bd6be48fff7c", "owner": {"column": 1, "file": "include/seastar/util/defer.hh", "line": 68, "offset": 2060}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/defer.hh", "line": 64, "offset": 1983}, "end": {"column": 24, "file": "include/seastar/util/defer.hh", "line": 64, "offset": 1996}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt result_cancelled(result) -> bool
//@ requires callback_contract_217(func)
//@ ensures !result_cancelled(result)
//@ throws false
//@ modifies func
type_d9aac878ee1a276f contract_7de2d6bef1d6b42e705f(type_4201cba68c0c3f34 func);

//@ target seastar::deferred_action::~deferred_action<Func>()
//@ bind {"canonical_signature": "void ()", "id": "clang:9782a75e02be675da586095df02f736e70579ad7e837a06a7088171b7f7377b8", "owner": {"column": 5, "file": "include/seastar/util/defer.hh", "line": 60, "offset": 1874}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@CT@deferrable_action", "spelling": "deferrable_action", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_action<Func>", "kind": "ClassTemplate", "name": "deferred_action", "usr": "c:@N@seastar@ST>1#T@deferred_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_cancelled(self) -> bool
//@ antt callback_contract_217(self) -> bool
//@ antt invoked_exactly_once_iff_active(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures invoked_exactly_once_iff_active(self)
//@ throws false
//@ modifies self
void contract_9782a75e02be675da586(type_1fd56bcdbac4e491& self);

//@ target seastar::deferred_action::deferred_action<Func>(const seastar::deferred_action<Func> &)
//@ bind {"canonical_signature": "void (const seastar::deferred_action<Func> &)", "id": "clang:a012bd091b62b7214245f25fdccb1209bcdae4e2dc1ecfed940b6ce8b727b296", "owner": {"column": 5, "file": "include/seastar/util/defer.hh", "line": 59, "offset": 1820}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@CT@deferrable_action", "spelling": "deferrable_action", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_action<Func>", "kind": "ClassTemplate", "name": "deferred_action", "usr": "c:@N@seastar@ST>1#T@deferred_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_a012bd091b62b7214245(type_1fd56bcdbac4e491& self, type_1b6fc3a48f971e38 arg0);

//@ target seastar::deferred_action::deferred_action<Func>(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept", "id": "clang:b15b2bf0c89c44849a360217b2540ba0c28f6388b9930cf1cdd28001f98252d1", "owner": {"column": 5, "file": "include/seastar/util/defer.hh", "line": 48, "offset": 1390}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@CT@deferrable_action", "spelling": "deferrable_action", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_action<Func>", "kind": "ClassTemplate", "name": "deferred_action", "usr": "c:@N@seastar@ST>1#T@deferred_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt self_cancelled(self) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires callback_contract_217(func)
//@ ensures !self_cancelled(self)
//@ throws false
//@ modifies self
//@ modifies func
void contract_b15b2bf0c89c44849a36(type_1fd56bcdbac4e491& self, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::deferred_action::operator=(seastar::deferred_action<Func> &&) noexcept
//@ bind {"canonical_signature": "seastar::deferred_action<Func> &(seastar::deferred_action<Func> &&) noexcept", "id": "clang:f3150fa0c638dcc2f1caa867b98e72f5f04afa40cf94e9d2572fa9929f09c748", "owner": {"column": 22, "file": "include/seastar/util/defer.hh", "line": 52, "offset": 1618}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b4159e474ce6586d9f9a2c4a256e3d5927d9e9eb904821c166250c3935767c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "ea694b815df06d08b505d9405c34c691063a53b637a36784aa72331a2ca07baa"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@CT@deferrable_action", "spelling": "deferrable_action", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_action<Func>", "kind": "ClassTemplate", "name": "deferred_action", "usr": "c:@N@seastar@ST>1#T@deferred_action"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_object(self, o) -> bool
//@ antt self_cancelled(self) -> bool
//@ antt other_cancelled(o) -> bool
//@ antt self_callback_contract_217(self) -> bool
//@ antt other_callback_contract_217(o) -> bool
//@ requires self_callback_contract_217(self)
//@ requires other_callback_contract_217(o)
//@ ensures !same_object(self, o) ==> (self_cancelled(self) == old(other_cancelled(o)) && other_cancelled(o))
//@ ensures same_object(self, o) ==> (self_cancelled(self) == old(self_cancelled(self)))
//@ throws false
//@ modifies self
//@ modifies o
type_90a9f607f4e793ba contract_f3150fa0c638dcc2f1ca(type_1fd56bcdbac4e491& self, type_75e065314c9e337c o) noexcept;
}
