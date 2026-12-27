// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::with_scheduling_group(scheduling_group, Func, Args &&...)::(lambda at include/seastar/core/with_scheduling_group.hh:71:48)
struct type_12ec59e7e8475e65;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;

//@ type {"cpp": "(lambda at include/seastar/core/with_scheduling_group.hh:71:48)", "id": "5efa0b96897763daf2ee2ec9f58b5c761626a6a6fba85fd32bddde32175965b8", "location": {"column": 48, "file": "include/seastar/core/with_scheduling_group.hh", "line": 71, "offset": 2376}}
struct record_5efa0b96897763daf2ee;

//@ target seastar::internal::schedule_in_group(seastar::scheduling_group, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "auto (seastar::scheduling_group, type-parameter-0-0) noexcept", "id": "clang:34985f962016cc5fa17736f25ec39bc9c0c2d058bb7effbcffa9bfee1b52a90e", "owner": {"column": 1, "file": "include/seastar/core/with_scheduling_group.hh", "line": 40, "offset": 1059}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2a303f2d266128c12ad7b42d9461e1ad9f80d503b373cad6f83dfd1b846203c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b72514b9c76b005489226604010c2a7d2c9fd96e6dd503a4721a664dcf05c5c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/with_scheduling_group.hh", "line": 37, "offset": 987}, "end": {"column": 24, "file": "include/seastar/core/with_scheduling_group.hh", "line": 37, "offset": 1000}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt scheduling_schedule_in_group_produced(sg, func, result) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires callback_contract_217(func)
//@ ensures scheduling_schedule_in_group_produced(sg, func, result)
//@ throws false
//@ modifies func
type_929260ad9b9ea9fe contract_34985f962016cc5fa177(type_d4ff23ae7cf91a39 sg, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::with_scheduling_group(seastar::scheduling_group, type-parameter-0-0, type-parameter-0-1 &&...) noexcept
//@ bind {"canonical_signature": "auto (seastar::scheduling_group, type-parameter-0-0, type-parameter-0-1 &&...) noexcept", "id": "clang:620b51360ac12e85cafe0a74df6b177d2535c1f61dd65ff7a10236a50c72c676", "owner": {"column": 1, "file": "include/seastar/core/with_scheduling_group.hh", "line": 64, "offset": 1966}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2a303f2d266128c12ad7b42d9461e1ad9f80d503b373cad6f83dfd1b846203c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b72514b9c76b005489226604010c2a7d2c9fd96e6dd503a4721a664dcf05c5c2"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/with_scheduling_group.hh", "line": 60, "offset": 1869}, "end": {"column": 24, "file": "include/seastar/core/with_scheduling_group.hh", "line": 60, "offset": 1882}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/core/with_scheduling_group.hh", "line": 60, "offset": 1884}, "end": {"column": 42, "file": "include/seastar/core/with_scheduling_group.hh", "line": 60, "offset": 1900}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sg_id(sg) -> integer
//@ antt callback_contract_217(func) -> bool
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt sg_executed_and_restored(sg, result) -> bool
//@ requires 0 <= sg_id(sg) && sg_id(sg) < 16
//@ requires callback_contract_217(func)
//@ requires scheduler_fair_dispatch_216()
//@ ensures sg_executed_and_restored(sg, result)
//@ throws false
//@ modifies func
//@ modifies args
type_929260ad9b9ea9fe contract_620b51360ac12e85cafe(type_d4ff23ae7cf91a39 sg, type_ebf8a72359821bd9 func, type_7d8e6edaa97ceb7e args) noexcept;

//@ target seastar::with_scheduling_group::(lambda at include/seastar/core/with_scheduling_group.hh:71:48)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:fff047cc25511dcc90681fbbf65b034e43bd1845d01dda4dd3cb39897fb0be5c", "owner": {"column": 48, "file": "include/seastar/core/with_scheduling_group.hh", "line": 71, "offset": 2376}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "2a303f2d266128c12ad7b42d9461e1ad9f80d503b373cad6f83dfd1b846203c9", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b72514b9c76b005489226604010c2a7d2c9fd96e6dd503a4721a664dcf05c5c2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "with_scheduling_group(scheduling_group, Func, Args &&...)", "kind": "FunctionTemplate", "name": "with_scheduling_group", "usr": "c:@N@seastar@FT@>2#T#pTwith_scheduling_group#$@N@seastar@S@scheduling_group#t0.0#P&&t0.1# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt with_scheduling_group_op_produced(self, result) -> bool
//@ requires true
//@ ensures with_scheduling_group_op_produced(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_fff047cc25511dcc9068(type_12ec59e7e8475e65& self);
}
