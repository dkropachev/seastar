// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::condition_variable::predicate_awaiter<Func, Base>
struct type_331df51882f04a7f;
// symbolic C++ type: seastar::condition_variable::wait(std::chrono::time_point<Clock, Duration>, Pred &&)::(lambda at include/seastar/core/condition-variable.hh:284:51)
struct type_4071390565781b39;
// symbolic C++ type: condition_variable &&
struct type_4255b436aee8c205;
// symbolic C++ type: seastar::condition_variable::timeout_awaiter<Clock, Duration>
struct type_430c641af105b892;
// symbolic C++ type: seastar::condition_variable::awaiter
struct type_497d85b2141548b4;
// symbolic C++ type: seastar::condition_variable::wait(Pred &&)::(lambda at include/seastar/core/condition-variable.hh:267:51)
struct type_546f44e824624419;
// symbolic C++ type: const waiter &
struct type_55e6d869ee79824d;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: ::seastar::internal::awaiter<false, void>
struct type_6fb0fb10d8f0952f;
// symbolic C++ type: awaiter
struct type_765e666014356378;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: waiter &
struct type_a830b533d2b8e0be;
// symbolic C++ type: std::chrono::duration<Rep, Period>
struct type_ae7a9f48a0116de6;
// symbolic C++ type: condition_variable *
struct type_b8222b8eb05f9522;
// symbolic C++ type: std::chrono::time_point<Clock, Duration>
struct type_cd13dd5bf1c5066d;
// symbolic C++ type: seastar::condition_variable
struct type_d9c648deaca26dff;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;
// symbolic C++ type: Pred &&
struct type_e84ee6254b99bbf1;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: waiter &&
struct type_ee89527417b8838e;
// symbolic C++ type: seastar::condition_variable::promise_waiter
struct type_ef62fa0d6fb5e96b;
// symbolic C++ type: timeout_awaiter<Clock, Duration>
struct type_fb9a9d6c39448f98;
// symbolic C++ type: seastar::condition_variable::waiter
struct type_fc917da2c7c122b3;

//@ type {"cpp": "(lambda at include/seastar/core/condition-variable.hh:284:51)", "id": "2bbca7445f75560bcaa3ab158d23c031bf3582ec94324f8499a20e2a5f04a397", "location": {"column": 51, "file": "include/seastar/core/condition-variable.hh", "line": 284, "offset": 11119}}
struct record_2bbca7445f75560bcaa3;

//@ type {"cpp": "(lambda at include/seastar/core/condition-variable.hh:267:51)", "id": "ecbfda05b925b362c3ab60432f366e9939b1c5bf84b8e0a821cd5952adb63959", "location": {"column": 51, "file": "include/seastar/core/condition-variable.hh", "line": 267, "offset": 10190}}
struct record_ecbfda05b925b362c3ab;

//@ type {"cpp": "timeout_waiter", "id": "f7d5a4e93c7cd0304e89121a3fe64cfbce5503386c125b5aac12d704d34d0cd9", "location": {"column": 16, "file": "include/seastar/core/condition-variable.hh", "line": 234, "offset": 8749}}
struct record_f7d5a4e93c7cd0304e89;

//@ type {"cpp": "seastar::condition_variable::awaiter", "id": "0223626e26c612ad2e66e8a2e6399f574ea24f5547496fdd5d50de1da720e660", "location": {"column": 57, "file": "include/seastar/core/condition-variable.hh", "line": 102, "offset": 3576}}
struct record_0223626e26c612ad2e66;

//@ type {"cpp": "seastar::condition_variable::promise_waiter", "id": "ac15ef79990236b4b7daf7a111a43f22123b3827c4d30eb7e89877e979909731", "location": {"column": 12, "file": "include/seastar/core/condition-variable.hh", "line": 87, "offset": 2978}}
struct record_ac15ef79990236b4b7da;

//@ type {"cpp": "seastar::condition_variable::waiter", "id": "80452abf22d5f1c5353e27f43f4bea7092d6302dc79774d9c349b02c3e072055", "location": {"column": 12, "file": "include/seastar/core/condition-variable.hh", "line": 75, "offset": 2509}}
struct record_80452abf22d5f1c5353e;

//@ type {"cpp": "seastar::condition_variable_timed_out", "id": "5c6eb1a155025cdca3eec57107d4c6b598c1238586d541588c5dad728d652553", "location": {"column": 7, "file": "include/seastar/core/condition-variable.hh", "line": 52, "offset": 1572}}
struct record_5c6eb1a155025cdca3ee;

//@ type {"cpp": "seastar::broken_condition_variable", "id": "b1cb125bed2294c5aac7b11a37ae88a2b9df83001cc95120f2f21ac6ad05b35f", "location": {"column": 7, "file": "include/seastar/core/condition-variable.hh", "line": 43, "offset": 1236}}
struct record_b1cb125bed2294c5aac7;

//@ type {"cpp": "seastar::condition_variable", "id": "4f0189ff9893c298dc0bd988790335c7765898af063866bb83ed0e5ea5956173", "location": {"column": 7, "file": "include/seastar/core/condition-variable.hh", "line": 71, "offset": 2336}}
//@ antt cv_well_formed(self) -> bool
//@ invariant cv_well_formed(self)
//@ ghost owns(self)
struct record_4f0189ff9893c298dc0b;

//@ target seastar::condition_variable::wait::(lambda at include/seastar/core/condition-variable.hh:267:51)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:0761ae237e06ad520233dceca378a72b475d63794f2f809e17d48ba0d5a24edc", "owner": {"column": 51, "file": "include/seastar/core/condition-variable.hh", "line": 267, "offset": 10190}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "wait(Pred &&)", "kind": "FunctionTemplate", "name": "wait", "usr": "c:@N@seastar@S@condition_variable@FT@>1#Twait#&&t0.0#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt delegates_to_cv_wait(self, result) -> bool
//@ requires true
//@ ensures delegates_to_cv_wait(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_0761ae237e06ad520233(const type_546f44e824624419& self);

//@ target seastar::condition_variable::predicate_awaiter::predicate_awaiter<Func, Base>(type-parameter-0-0, type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-1-0 &&...)", "id": "clang:0cc6ca785cc34faa2205fe81d3dc1d57182b935205384ae17968fac122828f4e", "owner": {"column": 9, "file": "include/seastar/core/condition-variable.hh", "line": 158, "offset": 5536}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "predicate_awaiter<Func, Base>", "kind": "ClassTemplate", "name": "predicate_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@predicate_awaiter"}], "template_parameters": [{"extent": {"begin": {"column": 18, "file": "include/seastar/core/condition-variable.hh", "line": 157, "offset": 5510}, "end": {"column": 34, "file": "include/seastar/core/condition-variable.hh", "line": 157, "offset": 5526}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_safety_contract(func) -> bool
//@ antt predicate_awaiter_initialized(self) -> bool
//@ requires callback_safety_contract(func)
//@ ensures predicate_awaiter_initialized(self)
//@ throws true
//@ modifies self
void contract_0cc6ca785cc34faa2205(type_331df51882f04a7f& self, type_ebf8a72359821bd9 func, type_7d8e6edaa97ceb7e args);

//@ target seastar::condition_variable::waiter::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:1318ebf93e69124fde5bcec281a87705646dd44ed798bb2e159544347dd0a4b7", "owner": {"column": 22, "file": "include/seastar/core/condition-variable.hh", "line": 83, "offset": 2867}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_unlinked(self) -> bool
//@ antt waiter_notified(self) -> bool
//@ requires on_owner_shard(self)
//@ requires waiter_unlinked(self)
//@ ensures waiter_notified(self)
//@ throws false
//@ modifies self
void contract_1318ebf93e69124fde5b(type_fc917da2c7c122b3& self) noexcept;

//@ target seastar::condition_variable::waiter::waiter()
//@ bind {"canonical_signature": "void ()", "id": "clang:1834f23f66f40269e4ffb95e2c41f00258168397e56cd9b63ad23310bfda304d", "owner": {"column": 9, "file": "include/seastar/core/condition-variable.hh", "line": 76, "offset": 2628}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt waiter_unlinked(self) -> bool
//@ requires true
//@ ensures waiter_unlinked(self)
//@ throws false
//@ modifies self
void contract_1834f23f66f40269e4ff(type_fc917da2c7c122b3& self);

//@ target seastar::condition_variable::wait(std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept", "id": "clang:1bb10351306f411444ae6eaa80007a75f865f3500a1c4b553a1b7cb960d3f501", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 283, "offset": 10990}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 281, "offset": 10827}, "end": {"column": 54, "file": "include/seastar/core/condition-variable.hh", "line": 281, "offset": 10867}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 56, "file": "include/seastar/core/condition-variable.hh", "line": 281, "offset": 10869}, "end": {"column": 100, "file": "include/seastar/core/condition-variable.hh", "line": 281, "offset": 10913}}, "kind": "TemplateTypeParameter", "name": "Duration"}, {"extent": {"begin": {"column": 102, "file": "include/seastar/core/condition-variable.hh", "line": 281, "offset": 10915}, "end": {"column": 115, "file": "include/seastar/core/condition-variable.hh", "line": 281, "offset": 10928}}, "kind": "TemplateTypeParameter", "name": "Pred"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_safety_contract(pred) -> bool
//@ antt progress_conditional_on_predicate_signal_timeout_or_broken_and_fairness(self, timeout, pred, result) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_safety_contract(pred)
//@ ensures progress_conditional_on_predicate_signal_timeout_or_broken_and_fairness(self, timeout, pred, result)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
type_985ccee9f848aaa0 contract_1bb10351306f411444ae(type_d9c648deaca26dff& self, type_cd13dd5bf1c5066d timeout, type_e84ee6254b99bbf1 pred) noexcept;

//@ target seastar::condition_variable::timeout_awaiter::timeout_awaiter<Clock, Duration>(seastar::condition_variable *, std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>)
//@ bind {"canonical_signature": "void (seastar::condition_variable *, std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>)", "id": "clang:2039e9abfbcb4f12273689d83fcbcb64a12044a58148f93305e72b2afc867de1", "owner": {"column": 9, "file": "include/seastar/core/condition-variable.hh", "line": 132, "offset": 4585}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timeout_awaiter<Clock, Duration>", "kind": "ClassTemplate", "name": "timeout_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@timeout_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cv_nonnull(cv) -> bool
//@ antt timeout_awaiter_initialized(self, cv, timeout) -> bool
//@ requires cv_nonnull(cv)
//@ ensures timeout_awaiter_initialized(self, cv, timeout)
//@ throws false
//@ modifies self
void contract_2039e9abfbcb4f122736(type_430c641af105b892& self, type_b8222b8eb05f9522 cv, type_e073c602c13dfb19 timeout);

//@ target seastar::condition_variable::when(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &&) noexcept", "id": "clang:206a54de6ac46a0a3465b7e2943e931ac51aabe64af97329a3023d7a36eacff6", "owner": {"column": 10, "file": "include/seastar/core/condition-variable.hh", "line": 350, "offset": 14342}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 348, "offset": 14271}, "end": {"column": 27, "file": "include/seastar/core/condition-variable.hh", "line": 348, "offset": 14284}}, "kind": "TemplateTypeParameter", "name": "Pred"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_safety_contract(pred) -> bool
//@ antt predicate_awaiter_bound_to_cv(result, self, pred) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_safety_contract(pred)
//@ ensures predicate_awaiter_bound_to_cv(result, self, pred)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_206a54de6ac46a0a3465(type_d9c648deaca26dff& self, type_e84ee6254b99bbf1 pred) noexcept;

//@ target seastar::condition_variable::wait::(lambda at include/seastar/core/condition-variable.hh:284:51)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:23d3a6ce01c8b6ad5036992ea0fc1da9a99cc670311fae8f4efdd4bb0c4c76ce", "owner": {"column": 51, "file": "include/seastar/core/condition-variable.hh", "line": 284, "offset": 11119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"binding": "$B2", "children": [], "kind": "TypeRef", "type": "type-parameter-0-2"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "wait(std::chrono::time_point<Clock, Duration>, Pred &&)", "kind": "FunctionTemplate", "name": "wait", "usr": "c:@N@seastar@S@condition_variable@FT@>3#T#T#Twait#>@N@std@N@chrono@ST>2#T#T@time_point2t0.0t0.1#&&t0.2#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt delegates_to_cv_wait_timeout(self, result) -> bool
//@ requires true
//@ ensures delegates_to_cv_wait_timeout(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_23d3a6ce01c8b6ad5036(const type_4071390565781b39& self);

//@ target seastar::condition_variable::wait(std::chrono::duration<type-parameter-0-0, type-parameter-0-1>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::chrono::duration<type-parameter-0-0, type-parameter-0-1>) noexcept", "id": "clang:253fd9cc468a58abb04497a3ef83542cde98c06f28a17b86ea49d5f0d1bc17c2", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 253, "offset": 9552}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 252, "offset": 9508}, "end": {"column": 26, "file": "include/seastar/core/condition-variable.hh", "line": 252, "offset": 9520}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 28, "file": "include/seastar/core/condition-variable.hh", "line": 252, "offset": 9522}, "end": {"column": 43, "file": "include/seastar/core/condition-variable.hh", "line": 252, "offset": 9537}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_signal_timeout_or_broken_and_fairness(self, timeout, result) -> bool
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures !self._signalled
//@ ensures old(self._signalled) ==> (future_ready(result) && cv_waiter_count(self) == old(cv_waiter_count(self)))
//@ ensures (!old(self._signalled) && old(cv_broken(self))) ==> future_failed(result)
//@ ensures progress_conditional_on_signal_timeout_or_broken_and_fairness(self, timeout, result)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
type_985ccee9f848aaa0 contract_253fd9cc468a58abb044(type_d9c648deaca26dff& self, type_ae7a9f48a0116de6 timeout) noexcept;

//@ target seastar::condition_variable::condition_variable(seastar::condition_variable &&) noexcept
//@ bind {"canonical_signature": "void (seastar::condition_variable &&) noexcept", "id": "clang:2be8375cd1e00bc315eae2084c0c37bc0f79fff71980782e11c6a4c77eb8984d", "owner": {"column": 5, "file": "include/seastar/core/condition-variable.hh", "line": 204, "offset": 7377}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ requires on_owner_shard(rhs)
//@ ensures on_owner_shard(self)
//@ ensures self._signalled == old(rhs._signalled)
//@ ensures cv_broken(self) == old(cv_broken(rhs))
//@ ensures cv_waiter_count(self) == old(cv_waiter_count(rhs))
//@ ensures cv_waiter_count(rhs) == 0
//@ throws false
//@ modifies self._waiters
//@ modifies self._ex
//@ modifies self._signalled
//@ modifies rhs._waiters
//@ modifies rhs._ex
void contract_2be8375cd1e00bc315ea(type_d9c648deaca26dff& self, type_4255b436aee8c205 rhs) noexcept;

//@ target seastar::condition_variable::wait(std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>) noexcept", "id": "clang:304e6038caef97059c2f675b762a06e4980902e4f4ad5d3ad7b0375f6d6c1b86", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 230, "offset": 8576}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 229, "offset": 8475}, "end": {"column": 54, "file": "include/seastar/core/condition-variable.hh", "line": 229, "offset": 8515}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 56, "file": "include/seastar/core/condition-variable.hh", "line": 229, "offset": 8517}, "end": {"column": 100, "file": "include/seastar/core/condition-variable.hh", "line": 229, "offset": 8561}}, "kind": "TemplateTypeParameter", "name": "Duration"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_signal_timeout_or_broken_and_fairness(self, timeout, result) -> bool
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures !self._signalled
//@ ensures old(self._signalled) ==> (future_ready(result) && cv_waiter_count(self) == old(cv_waiter_count(self)))
//@ ensures (!old(self._signalled) && old(cv_broken(self))) ==> future_failed(result)
//@ ensures progress_conditional_on_signal_timeout_or_broken_and_fairness(self, timeout, result)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
type_985ccee9f848aaa0 contract_304e6038caef97059c2f(type_d9c648deaca26dff& self, type_cd13dd5bf1c5066d timeout) noexcept;

//@ target seastar::condition_variable::awaiter::set_exception(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:33771cff670f2a541586767b4a101f710d3df99e791f0440828ed2b669dfe734", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 113, "offset": 3825}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_failed_with(self, ep) -> bool
//@ requires on_owner_shard(self)
//@ ensures promise_failed_with(self, ep)
//@ throws false
//@ modifies self._p
void contract_33771cff670f2a541586(type_497d85b2141548b4& self, type_57beb24ed10e6c79 ep) noexcept;

//@ target seastar::condition_variable::waiter::waiter(const seastar::condition_variable::waiter &)
//@ bind {"canonical_signature": "void (const seastar::condition_variable::waiter &)", "id": "clang:381a65928bab963b1a9717862cdc81a094e516c3e167ac21c999d70b8db4fe56", "owner": {"column": 9, "file": "include/seastar/core/condition-variable.hh", "line": 78, "offset": 2692}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_381a65928bab963b1a97(type_fc917da2c7c122b3& self, type_55e6d869ee79824d arg0);

//@ target seastar::condition_variable::awaiter::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:4163bf08d4c945d890aeda5711ca9c8f2a5f2a392cc75fabf83161bb33016f3b", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 110, "offset": 3745}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt promise_fulfilled(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures promise_fulfilled(self)
//@ throws false
//@ modifies self._p
void contract_4163bf08d4c945d890ae(type_497d85b2141548b4& self) noexcept;

//@ target seastar::condition_variable::waiter::~waiter()
//@ bind {"canonical_signature": "void ()", "id": "clang:4cca9b59e949f527942e58673cea8a7ef414f28a20db0ea961ee72ee69ea1dd8", "owner": {"column": 17, "file": "include/seastar/core/condition-variable.hh", "line": 80, "offset": 2791}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt waiter_unlinked(self) -> bool
//@ requires true
//@ ensures waiter_unlinked(self)
//@ throws false
//@ modifies self
void contract_4cca9b59e949f527942e(type_fc917da2c7c122b3& self);

//@ target seastar::condition_variable::waiter::operator=(const seastar::condition_variable::waiter &)
//@ bind {"canonical_signature": "seastar::condition_variable::waiter &(const seastar::condition_variable::waiter &)", "id": "clang:60a21e744dc20e34854ae2831f7a952f8df86e2e2d11a1dabc10de79eb344fd4", "owner": {"column": 17, "file": "include/seastar/core/condition-variable.hh", "line": 79, "offset": 2740}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
type_a830b533d2b8e0be contract_60a21e744dc20e34854a(type_fc917da2c7c122b3& self, type_55e6d869ee79824d arg0);

//@ target seastar::condition_variable::~condition_variable()
//@ bind {"canonical_signature": "void ()", "id": "clang:7fa2d845e49c74e27af3f0d71384c70f3dedc75c18d4e227fa57318caa928009", "owner": {"column": 5, "file": "include/seastar/core/condition-variable.hh", "line": 205, "offset": 7446}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0306d2afca05f4094097f7fe430e5812560ed3a3012469db148a428c00b9f19", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures cv_broken(self)
//@ ensures cv_waiter_count(self) == 0
//@ throws false
//@ modifies self._waiters
//@ modifies self._ex
void contract_7fa2d845e49c74e27af3(type_d9c648deaca26dff& self);

//@ target seastar::condition_variable::timeout_awaiter::set_exception(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:808680bcd7593def662f8ab23ac1b5e6959cefbc1d5184aa93f5bce997ffa2ea", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 140, "offset": 4838}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timeout_awaiter<Clock, Duration>", "kind": "ClassTemplate", "name": "timeout_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@timeout_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timer_cancelled_and_failed_with(self, ep) -> bool
//@ requires on_owner_shard(self)
//@ ensures timer_cancelled_and_failed_with(self, ep)
//@ throws false
//@ modifies self
void contract_808680bcd7593def662f(type_430c641af105b892& self, type_57beb24ed10e6c79 ep) noexcept;

//@ target seastar::condition_variable::awaiter::operator co_await()
//@ bind {"canonical_signature": "seastar::internal::awaiter<false, void> ()", "id": "clang:91456e694abcb0b2e08143e34f7b611773826bec9ad5b49c18b8e7d5a42e89ee", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 116, "offset": 3950}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_nonnull(self) -> bool
//@ antt awaiter_armed_or_ready(self, result) -> bool
//@ antt progress_conditional_on_signal_or_broken_and_fairness(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires cv_nonnull(self)
//@ ensures awaiter_armed_or_ready(self, result)
//@ ensures progress_conditional_on_signal_or_broken_and_fairness(self, result)
//@ throws false
//@ modifies self
//@ modifies self._cv->_waiters
//@ modifies self._cv->_signalled
type_6fb0fb10d8f0952f contract_91456e694abcb0b2e081(type_497d85b2141548b4& self);

//@ target seastar::condition_variable::waiter::waiter(seastar::condition_variable::waiter &&)
//@ bind {"canonical_signature": "void (seastar::condition_variable::waiter &&)", "id": "clang:9825e121586363833d48b7cb6c6de58217a2fd0aff2479c943f596a37eccf27a", "owner": {"column": 9, "file": "include/seastar/core/condition-variable.hh", "line": 77, "offset": 2656}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt waiter_move_transferred(self, arg0) -> bool
//@ requires true
//@ ensures waiter_move_transferred(self, arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_9825e121586363833d48(type_fc917da2c7c122b3& self, type_ee89527417b8838e arg0);

//@ target seastar::condition_variable::predicate_awaiter::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:9fdf9b7b4cc6b6de97a7d66f11471ad5f2f6b1898a75656b1c47aaac7f718386", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 162, "offset": 5690}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "predicate_awaiter<Func, Base>", "kind": "ClassTemplate", "name": "predicate_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@predicate_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stored_predicate_safety_contract(self) -> bool
//@ antt predicate_checked_signalled_requeued_or_failed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires stored_predicate_safety_contract(self)
//@ ensures predicate_checked_signalled_requeued_or_failed(self)
//@ throws false
//@ modifies self
void contract_9fdf9b7b4cc6b6de97a7(type_331df51882f04a7f& self) noexcept;

//@ target seastar::condition_variable::when(std::chrono::duration<type-parameter-0-0, type-parameter-0-1>) noexcept
//@ bind {"canonical_signature": "auto (std::chrono::duration<type-parameter-0-0, type-parameter-0-1>) noexcept", "id": "clang:a71f780a7041c9d0abbeaf65edeceb5de702f9b611665efc3e61de4ef038f011", "owner": {"column": 10, "file": "include/seastar/core/condition-variable.hh", "line": 336, "offset": 13747}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 335, "offset": 13707}, "end": {"column": 26, "file": "include/seastar/core/condition-variable.hh", "line": 335, "offset": 13719}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 28, "file": "include/seastar/core/condition-variable.hh", "line": 335, "offset": 13721}, "end": {"column": 43, "file": "include/seastar/core/condition-variable.hh", "line": 335, "offset": 13736}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timeout_awaiter_bound_to_cv(result, self, timeout) -> bool
//@ requires on_owner_shard(self)
//@ ensures timeout_awaiter_bound_to_cv(result, self, timeout)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_a71f780a7041c9d0abbe(type_d9c648deaca26dff& self, type_ae7a9f48a0116de6 timeout) noexcept;

//@ target seastar::condition_variable::promise_waiter::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a7e71ed2fab782d7c45d8e907e60dd737453749e60d97f5a8f6db0ceda90f018", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 88, "offset": 3042}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_heap_owned_and_unlinked(self) -> bool
//@ antt promise_fulfilled_and_deleted(self) -> bool
//@ requires on_owner_shard(self)
//@ requires waiter_heap_owned_and_unlinked(self)
//@ ensures promise_fulfilled_and_deleted(self)
//@ throws false
//@ modifies self
void contract_a7e71ed2fab782d7c45d(type_ef62fa0d6fb5e96b& self) noexcept;

//@ target seastar::condition_variable::wait(std::chrono::duration<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<> (std::chrono::duration<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept", "id": "clang:b0e1c5870fa48aa50ce0560d48af5cfa4724c9ea3dfa91e9ea77144511b036ec", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 300, "offset": 11878}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 298, "offset": 11772}, "end": {"column": 26, "file": "include/seastar/core/condition-variable.hh", "line": 298, "offset": 11784}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 28, "file": "include/seastar/core/condition-variable.hh", "line": 298, "offset": 11786}, "end": {"column": 43, "file": "include/seastar/core/condition-variable.hh", "line": 298, "offset": 11801}}, "kind": "TemplateTypeParameter", "name": "Period"}, {"extent": {"begin": {"column": 45, "file": "include/seastar/core/condition-variable.hh", "line": 298, "offset": 11803}, "end": {"column": 58, "file": "include/seastar/core/condition-variable.hh", "line": 298, "offset": 11816}}, "kind": "TemplateTypeParameter", "name": "Pred"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_safety_contract(pred) -> bool
//@ antt progress_conditional_on_predicate_signal_timeout_or_broken_and_fairness(self, timeout, pred, result) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_safety_contract(pred)
//@ ensures progress_conditional_on_predicate_signal_timeout_or_broken_and_fairness(self, timeout, pred, result)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
type_985ccee9f848aaa0 contract_b0e1c5870fa48aa50ce0(type_d9c648deaca26dff& self, type_ae7a9f48a0116de6 timeout, type_e84ee6254b99bbf1 pred) noexcept;

//@ target seastar::condition_variable::awaiter::awaiter(seastar::condition_variable *)
//@ bind {"canonical_signature": "void (seastar::condition_variable *)", "id": "clang:bdc0b5b4b5f70cc4520633a0c679173cbdc9621bb4d29c38551561882a3b6615", "owner": {"column": 9, "file": "include/seastar/core/condition-variable.hh", "line": 106, "offset": 3666}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cv_nonnull(cv) -> bool
//@ antt waiter_unlinked(self) -> bool
//@ requires cv_nonnull(cv)
//@ ensures self._cv == cv
//@ ensures waiter_unlinked(self)
//@ throws false
//@ modifies self._cv
//@ modifies self._p
void contract_bdc0b5b4b5f70cc45206(type_497d85b2141548b4& self, type_b8222b8eb05f9522 cv);

//@ target seastar::condition_variable::has_waiters() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:c26c8e0f2368eb2d236126250430505f2d83475d88333a8865bb01d5ee1b240f", "owner": {"column": 10, "file": "include/seastar/core/condition-variable.hh", "line": 388, "offset": 16489}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures result == (cv_waiter_count(self) > 0)
//@ throws false
//@ modifies nothing
bool contract_c26c8e0f2368eb2d2361(const type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::wait() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:cfaf5c1eb7082b42644412486254119035bff6cced69247758c0ac9abcf286f8", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 212, "offset": 7785}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_signal_or_broken_and_fairness(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures !self._signalled
//@ ensures old(self._signalled) ==> (future_ready(result) && cv_waiter_count(self) == old(cv_waiter_count(self)))
//@ ensures (!old(self._signalled) && old(cv_broken(self))) ==> (future_failed(result) && cv_waiter_count(self) == old(cv_waiter_count(self)))
//@ ensures (!old(self._signalled) && !old(cv_broken(self))) ==> cv_waiter_count(self) == old(cv_waiter_count(self)) + 1
//@ ensures progress_conditional_on_signal_or_broken_and_fairness(self, result)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
type_985ccee9f848aaa0 contract_cfaf5c1eb7082b426444(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::timeout(seastar::condition_variable::waiter &) noexcept
//@ bind {"canonical_signature": "void (seastar::condition_variable::waiter &) noexcept", "id": "clang:d735fc681090dea4354ed7debce9991694b36fb1a5d6fb15261578c8d5e2182c", "owner": {"column": 10, "file": "include/seastar/core/condition-variable.hh", "line": 196, "offset": 7016}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_timed_out_and_unlinked(arg0) -> bool
//@ requires on_owner_shard(self)
//@ ensures waiter_timed_out_and_unlinked(arg0)
//@ throws false
//@ modifies self._waiters
//@ modifies arg0
void contract_d735fc681090dea4354e(type_d9c648deaca26dff& self, type_a830b533d2b8e0be arg0) noexcept;

//@ target seastar::condition_variable::when(std::chrono::duration<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept
//@ bind {"canonical_signature": "auto (std::chrono::duration<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept", "id": "clang:da23b111e2b6d68568550cab60671ae7bf7933c6ad2402a0a03c9cd6788208e4", "owner": {"column": 10, "file": "include/seastar/core/condition-variable.hh", "line": 382, "offset": 16167}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 380, "offset": 16065}, "end": {"column": 26, "file": "include/seastar/core/condition-variable.hh", "line": 380, "offset": 16077}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 28, "file": "include/seastar/core/condition-variable.hh", "line": 380, "offset": 16079}, "end": {"column": 43, "file": "include/seastar/core/condition-variable.hh", "line": 380, "offset": 16094}}, "kind": "TemplateTypeParameter", "name": "Period"}, {"extent": {"begin": {"column": 45, "file": "include/seastar/core/condition-variable.hh", "line": 380, "offset": 16096}, "end": {"column": 58, "file": "include/seastar/core/condition-variable.hh", "line": 380, "offset": 16109}}, "kind": "TemplateTypeParameter", "name": "Pred"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_safety_contract(pred) -> bool
//@ antt predicate_timeout_awaiter_bound_to_cv(result, self, timeout, pred) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_safety_contract(pred)
//@ ensures predicate_timeout_awaiter_bound_to_cv(result, self, timeout, pred)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_da23b111e2b6d6856855(type_d9c648deaca26dff& self, type_ae7a9f48a0116de6 timeout, type_e84ee6254b99bbf1 pred) noexcept;

//@ target seastar::condition_variable::predicate_awaiter::operator co_await()
//@ bind {"canonical_signature": "auto ()", "id": "clang:dd66f8dd43cbacfa4cc9dd53410bafbd254667d49495c4e8052da06f938c7299", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 177, "offset": 6229}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "predicate_awaiter<Func, Base>", "kind": "ClassTemplate", "name": "predicate_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@predicate_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt stored_predicate_safety_contract(self) -> bool
//@ antt predicate_awaiter_armed_ready_or_failed(self, result) -> bool
//@ antt progress_conditional_on_predicate_signal_or_broken_and_fairness(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires stored_predicate_safety_contract(self)
//@ ensures predicate_awaiter_armed_ready_or_failed(self, result)
//@ ensures progress_conditional_on_predicate_signal_or_broken_and_fairness(self, result)
//@ throws false
//@ modifies self
type_929260ad9b9ea9fe contract_dd66f8dd43cbacfa4cc9(type_331df51882f04a7f& self);

//@ target seastar::condition_variable::promise_waiter::set_exception(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:ded68739f9e529579ae05a34a8e5367fea3776b475157615f33d2725eb4c0e1b", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 95, "offset": 3334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_heap_owned_and_unlinked(self) -> bool
//@ antt promise_failed_and_deleted(self, ep) -> bool
//@ requires on_owner_shard(self)
//@ requires waiter_heap_owned_and_unlinked(self)
//@ ensures promise_failed_and_deleted(self, ep)
//@ throws false
//@ modifies self
void contract_ded68739f9e529579ae0(type_ef62fa0d6fb5e96b& self, type_57beb24ed10e6c79 ep) noexcept;

//@ target seastar::condition_variable::when(std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept
//@ bind {"canonical_signature": "auto (std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>, type-parameter-0-2 &&) noexcept", "id": "clang:e2c4c13889a8be45e8c9daf5aeb9b9fc36f678b64b958452b27c84995120f8ea", "owner": {"column": 10, "file": "include/seastar/core/condition-variable.hh", "line": 366, "offset": 15242}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 364, "offset": 15083}, "end": {"column": 54, "file": "include/seastar/core/condition-variable.hh", "line": 364, "offset": 15123}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 56, "file": "include/seastar/core/condition-variable.hh", "line": 364, "offset": 15125}, "end": {"column": 100, "file": "include/seastar/core/condition-variable.hh", "line": 364, "offset": 15169}}, "kind": "TemplateTypeParameter", "name": "Duration"}, {"extent": {"begin": {"column": 102, "file": "include/seastar/core/condition-variable.hh", "line": 364, "offset": 15171}, "end": {"column": 115, "file": "include/seastar/core/condition-variable.hh", "line": 364, "offset": 15184}}, "kind": "TemplateTypeParameter", "name": "Pred"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_safety_contract(pred) -> bool
//@ antt predicate_timeout_awaiter_bound_to_cv(result, self, timeout, pred) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_safety_contract(pred)
//@ ensures predicate_timeout_awaiter_bound_to_cv(result, self, timeout, pred)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_e2c4c13889a8be45e8c9(type_d9c648deaca26dff& self, type_cd13dd5bf1c5066d timeout, type_e84ee6254b99bbf1 pred) noexcept;

//@ target seastar::condition_variable::wait(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0 &&) noexcept", "id": "clang:e3d25f846e810f136752540be71f8ac738df0fe0a0b026b0a0ed5374f48d48e4", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 266, "offset": 10111}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 264, "offset": 10036}, "end": {"column": 27, "file": "include/seastar/core/condition-variable.hh", "line": 264, "offset": 10049}}, "kind": "TemplateTypeParameter", "name": "Pred"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt callback_safety_contract(pred) -> bool
//@ antt progress_conditional_on_predicate_signal_or_broken_and_fairness(self, pred, result) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_safety_contract(pred)
//@ ensures progress_conditional_on_predicate_signal_or_broken_and_fairness(self, pred, result)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
type_985ccee9f848aaa0 contract_e3d25f846e810f136752(type_d9c648deaca26dff& self, type_e84ee6254b99bbf1 pred) noexcept;

//@ target seastar::condition_variable::when(std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>) noexcept
//@ bind {"canonical_signature": "seastar::condition_variable::timeout_awaiter<type-parameter-0-0, type-parameter-0-1> (std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>) noexcept", "id": "clang:e7ec235ec09f44df514a63f641ef722725f141a0b19c10b805a6c3eae8f67b3d", "owner": {"column": 38, "file": "include/seastar/core/condition-variable.hh", "line": 323, "offset": 13071}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 322, "offset": 12946}, "end": {"column": 54, "file": "include/seastar/core/condition-variable.hh", "line": 322, "offset": 12986}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 56, "file": "include/seastar/core/condition-variable.hh", "line": 322, "offset": 12988}, "end": {"column": 100, "file": "include/seastar/core/condition-variable.hh", "line": 322, "offset": 13032}}, "kind": "TemplateTypeParameter", "name": "Duration"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timeout_awaiter_bound_to_cv(result, self, timeout) -> bool
//@ requires on_owner_shard(self)
//@ ensures timeout_awaiter_bound_to_cv(result, self, timeout)
//@ throws false
//@ modifies nothing
type_fb9a9d6c39448f98 contract_e7ec235ec09f44df514a(type_d9c648deaca26dff& self, type_cd13dd5bf1c5066d timeout) noexcept;

//@ target seastar::condition_variable::waiter::set_exception(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:e9b8e0bda4d3ba90ba6fd55e8b0c59ee886de4c88e71c808f8b56b3aac532273", "owner": {"column": 22, "file": "include/seastar/core/condition-variable.hh", "line": 84, "offset": 2911}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_unlinked(self) -> bool
//@ antt waiter_failed_with(self, arg0) -> bool
//@ requires on_owner_shard(self)
//@ requires waiter_unlinked(self)
//@ ensures waiter_failed_with(self, arg0)
//@ throws false
//@ modifies self
void contract_e9b8e0bda4d3ba90ba6f(type_fc917da2c7c122b3& self, type_57beb24ed10e6c79 arg0) noexcept;

//@ target seastar::condition_variable::when() noexcept
//@ bind {"canonical_signature": "seastar::condition_variable::awaiter () noexcept", "id": "clang:f8ace987eadb9d76382ff26615ee62ee045c2f2ccc4b1c6a26c6720f4d827b3b", "owner": {"column": 13, "file": "include/seastar/core/condition-variable.hh", "line": 310, "offset": 12392}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt awaiter_bound_to_cv(result, self) -> bool
//@ requires on_owner_shard(self)
//@ ensures awaiter_bound_to_cv(result, self)
//@ throws false
//@ modifies nothing
type_765e666014356378 contract_f8ace987eadb9d76382f(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::condition_variable() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:fc5761de114643a3fe3b280c373b3c6a4eedff7b899f38e245bd9701b41f6c71", "owner": {"column": 5, "file": "include/seastar/core/condition-variable.hh", "line": 203, "offset": 7332}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ requires true
//@ ensures on_owner_shard(self)
//@ ensures !self._signalled
//@ ensures !cv_broken(self)
//@ ensures cv_waiter_count(self) == 0
//@ throws false
//@ modifies self._waiters
//@ modifies self._ex
//@ modifies self._signalled
void contract_fc5761de114643a3fe3b(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::timeout_awaiter::operator co_await()
//@ bind {"canonical_signature": "auto ()", "id": "clang:fc7c45d2c4c397758b9c8cde212bee60a21d9653cbfeda23c9b03f3718e1c226", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 144, "offset": 4997}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timeout_awaiter<Clock, Duration>", "kind": "ClassTemplate", "name": "timeout_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@timeout_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timeout_awaiter_armed_or_ready(self, result) -> bool
//@ antt progress_conditional_on_signal_timeout_or_broken_and_fairness(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures timeout_awaiter_armed_or_ready(self, result)
//@ ensures progress_conditional_on_signal_timeout_or_broken_and_fairness(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_fc7c45d2c4c397758b9c(type_430c641af105b892& self);

//@ target seastar::condition_variable::timeout_awaiter::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ffe626b459d2ece6355f1bbaddc9e786342eb7fbfe57e64544fe18fdee1ebfbe", "owner": {"column": 14, "file": "include/seastar/core/condition-variable.hh", "line": 136, "offset": 4727}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "5ff2e3f11ba8bc368fa9518de92ff6a764e0dcc477820c38c63ea418ddb584da"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timeout_awaiter<Clock, Duration>", "kind": "ClassTemplate", "name": "timeout_awaiter", "usr": "c:@N@seastar@S@condition_variable@ST>2#T#T@timeout_awaiter"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt timer_cancelled_and_signalled(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures timer_cancelled_and_signalled(self)
//@ throws false
//@ modifies self
void contract_ffe626b459d2ece6355f(type_430c641af105b892& self) noexcept;
}
