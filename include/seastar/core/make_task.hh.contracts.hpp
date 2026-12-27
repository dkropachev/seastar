// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const Func &
struct type_16e8b678a209126c;
// symbolic C++ type: typename futurator::type
struct type_294510e3ffa8cd7a;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: lambda_task<Func> *
struct type_7707cb575465b48a;
// symbolic C++ type: seastar::lambda_task<Func>
struct type_b7d2b7e74cfd39c4;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;

//@ target seastar::lambda_task::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:1627176300ca50ba474a74cb01c8dc003f2e1c5a0868bfefae2db29e8cebda08", "owner": {"column": 19, "file": "include/seastar/core/make_task.hh", "line": 44, "offset": 1535}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "lambda_task<Func>", "kind": "ClassTemplate", "name": "lambda_task", "usr": "c:@N@seastar@ST>1#T@lambda_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt lambda_task_waiting_task_returns(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures lambda_task_waiting_task_returns(self, result)
//@ throws false
//@ modifies self
type_554dd0f36047a30b contract_1627176300ca50ba474a(type_b7d2b7e74cfd39c4& self) noexcept;

//@ target seastar::lambda_task::get_future() noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::type () noexcept", "id": "clang:6204aa95a51b1910611940f5fc521bc80585640ef5c73f0e55d3aa3505374554", "owner": {"column": 30, "file": "include/seastar/core/make_task.hh", "line": 39, "offset": 1315}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "lambda_task<Func>", "kind": "ClassTemplate", "name": "lambda_task", "usr": "c:@N@seastar@ST>1#T@lambda_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt lambda_task_get_future_returns(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures lambda_task_get_future_returns(self, result)
//@ throws false
//@ modifies self
type_294510e3ffa8cd7a contract_6204aa95a51b19106119(type_b7d2b7e74cfd39c4& self) noexcept;

//@ target seastar::lambda_task::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:767c815ca418921a7bc6ee0836b9f83476cff26560b15a1b5ea8de9c5563c807", "owner": {"column": 18, "file": "include/seastar/core/make_task.hh", "line": 40, "offset": 1387}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "lambda_task<Func>", "kind": "ClassTemplate", "name": "lambda_task", "usr": "c:@N@seastar@ST>1#T@lambda_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt lambda_task_run_and_dispose_completed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures lambda_task_run_and_dispose_completed(self)
//@ throws false
//@ modifies self
void contract_767c815ca418921a7bc6(type_b7d2b7e74cfd39c4& self) noexcept;

//@ target seastar::lambda_task::lambda_task<Func>(seastar::scheduling_group, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (seastar::scheduling_group, type-parameter-0-0 &&)", "id": "clang:9f7c7b364bad6037ae7d8f099cbacd4a0b345fdfcd53e979176eb607363b1ddc", "owner": {"column": 5, "file": "include/seastar/core/make_task.hh", "line": 38, "offset": 1202}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "lambda_task<Func>", "kind": "ClassTemplate", "name": "lambda_task", "usr": "c:@N@seastar@ST>1#T@lambda_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lambda_task_initialized_contract(self, sg, func) -> bool
//@ requires callback_contract_217(func)
//@ ensures lambda_task_initialized_contract(self, sg, func)
//@ throws true
//@ modifies self
//@ modifies func
void contract_9f7c7b364bad6037ae7d(type_b7d2b7e74cfd39c4& self, type_d4ff23ae7cf91a39 sg, type_4201cba68c0c3f34 func);

//@ target seastar::lambda_task::lambda_task<Func>(seastar::scheduling_group, const type-parameter-0-0 &)
//@ bind {"canonical_signature": "void (seastar::scheduling_group, const type-parameter-0-0 &)", "id": "clang:ac3b9955c1fe05e1d687c4c73611789a29e2cd8ddcc31f84a7510a4eebf2f8a5", "owner": {"column": 5, "file": "include/seastar/core/make_task.hh", "line": 37, "offset": 1120}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "lambda_task<Func>", "kind": "ClassTemplate", "name": "lambda_task", "usr": "c:@N@seastar@ST>1#T@lambda_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt lambda_task_initialized_contract(self, sg, func) -> bool
//@ requires callback_contract_217(func)
//@ ensures lambda_task_initialized_contract(self, sg, func)
//@ throws true
//@ modifies self
void contract_ac3b9955c1fe05e1d687(type_b7d2b7e74cfd39c4& self, type_d4ff23ae7cf91a39 sg, type_16e8b678a209126c func);

//@ target seastar::make_task(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::lambda_task<type-parameter-0-0> *(type-parameter-0-0 &&) noexcept", "id": "clang:b050fa234cac004fba3236ff3c3df7e8e578c6a9f1df7c1e9db465dfc2aca095", "owner": {"column": 1, "file": "include/seastar/core/make_task.hh", "line": 53, "offset": 1700}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/make_task.hh", "line": 49, "offset": 1629}, "end": {"column": 24, "file": "include/seastar/core/make_task.hh", "line": 49, "offset": 1642}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt task_make_task_returns(func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures task_make_task_returns(func, result)
//@ throws false
//@ modifies func
type_7707cb575465b48a contract_b050fa234cac004fba32(type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::make_task(seastar::scheduling_group, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::lambda_task<type-parameter-0-0> *(seastar::scheduling_group, type-parameter-0-0 &&) noexcept", "id": "clang:bda2e171ee0ed6d320aaef0105f2437e5888476b352de37656b30e701af07c68", "owner": {"column": 1, "file": "include/seastar/core/make_task.hh", "line": 61, "offset": 1906}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "e334732d6c00a436bf878f07e83d04fa78b00281a293d4f0b85e875819919d89", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "d85d10e3cc175ef10cb2e38a1f5e9437c9d1f68370807d1fb3701e3d8bee57b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/make_task.hh", "line": 57, "offset": 1835}, "end": {"column": 24, "file": "include/seastar/core/make_task.hh", "line": 57, "offset": 1848}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt task_make_task_returns(sg, func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures task_make_task_returns(sg, func, result)
//@ throws false
//@ modifies func
type_7707cb575465b48a contract_bda2e171ee0ed6d320aa(type_d4ff23ae7cf91a39 sg, type_4201cba68c0c3f34 func) noexcept;
}
