// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::coroutine::all<Futures>::awaiter::await_resume()::(lambda at include/seastar/coroutine/all.hh:171:24)
struct type_1835343813ce99f4;
// symbolic C++ type: seastar::coroutine::all<Futures>::awaiter::await_ready()::(lambda at include/seastar/coroutine/all.hh:160:31)
struct type_21654299e3cfb217;
// symbolic C++ type: seastar::coroutine::all<Futures>::awaiter
struct type_3d41b6ea678325e9;
// symbolic C++ type: seastar::coroutine::all<Futures>::awaiter::await_resume()::(lambda at include/seastar/coroutine/all.hh:182:20)
struct type_3fbbec0899cb6043;
// symbolic C++ type: FirstFunc &&
struct type_460054b4a46f879e;
// symbolic C++ type: all<std::invoke_result_t<FirstFunc>, std::invoke_result_t<MoreFuncs>...>
struct type_4af1f192c02fc4ad;
// symbolic C++ type: std::source_location
struct type_60ce8a633809b33c;
// symbolic C++ type: awaiter &
struct type_6909194ae71ca56e;
// symbolic C++ type: awaiter
struct type_765e666014356378;
// symbolic C++ type: seastar::coroutine::all<Futures>::intermediate_task<idx>
struct type_87247cb8d500b5ed;
// symbolic C++ type: seastar::coroutine::all<Futures>
struct type_8cc8287139f9baec;
// symbolic C++ type: all<Futures...> &
struct type_8e4b7f04d2c24395;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Futures &...
struct type_97a78d7f30bf16ed;
// symbolic C++ type: std::coroutine_handle<U>
struct type_b14640abceeef68b;
// symbolic C++ type: value_tuple
struct type_d359107657b46c61;
// symbolic C++ type: const Futures &...
struct type_d63d2bd2fa422386;
// symbolic C++ type: std::integer_sequence<size_t, Idx...>
struct type_e2d674099f3499c2;
// symbolic C++ type: MoreFuncs &&...
struct type_eaab6a31e1f0e7b0;
// symbolic C++ type: Func &&...
struct type_f0b1bcc0ec7c46ce;

//@ type {"cpp": "(lambda at include/seastar/coroutine/all.hh:182:20)", "id": "a08ce2944859691045486ae2f1f12aea1672f31b35d2f930969af668f24f415d", "location": {"column": 20, "file": "include/seastar/coroutine/all.hh", "line": 182, "offset": 7816}}
struct record_a08ce294485969104548;

//@ type {"cpp": "(lambda at include/seastar/coroutine/all.hh:171:24)", "id": "a706f3024f432adc7c3306616eed68e6a7169a758b4b917253e96051d8a358f1", "location": {"column": 24, "file": "include/seastar/coroutine/all.hh", "line": 171, "offset": 7252}}
struct record_a706f3024f432adc7c33;

//@ type {"cpp": "(lambda at include/seastar/coroutine/all.hh:160:31)", "id": "b1b2c515178204bd39bc38157342a3edbd83ca2043266199c58744340a6e1991", "location": {"column": 31, "file": "include/seastar/coroutine/all.hh", "line": 160, "offset": 6831}}
struct record_b1b2c515178204bd39bc;

//@ type {"cpp": "seastar::coroutine::all::awaiter", "id": "73e7bf4c680ea0a753ded890059d42ca026549cd22bf051a1068a92054bee2cf", "location": {"column": 12, "file": "include/seastar/coroutine/all.hh", "line": 154, "offset": 6537}}
struct record_73e7bf4c680ea0a753de;

//@ target seastar::coroutine::all::awaiter::await_resume::(lambda at include/seastar/coroutine/all.hh:171:24)::operator()(type-parameter-0-0 &...) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &...) const", "id": "clang:0f20fbf558bc29581f0f0c9a5fbaec844005de902ab0179155b9d643247e01eb", "owner": {"column": 24, "file": "include/seastar/coroutine/all.hh", "line": 171, "offset": 7252}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_futures_available(futures) -> bool
//@ antt all_exceptions_drained_and_none_failed(futures) -> bool
//@ antt any_future_failed_and_all_exceptions_drained(futures) -> bool
//@ requires all_futures_available(futures)
//@ ensures all_exceptions_drained_and_none_failed(futures)
//@ throws any_future_failed_and_all_exceptions_drained(futures)
//@ modifies futures
type_929260ad9b9ea9fe contract_0f20fbf558bc29581f0f(const type_1835343813ce99f4& self, type_97a78d7f30bf16ed futures);

//@ target seastar::coroutine::all::intermediate_task::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:249b4f0ab34c6bf1326a36eaa065fc2b52ee3367807fb7935b9e3e51ad1a3d24", "owner": {"column": 22, "file": "include/seastar/coroutine/all.hh", "line": 125, "offset": 5050}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}, {"constraints": [], "display_name": "intermediate_task<idx>", "kind": "ClassTemplate", "name": "intermediate_task", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all@ST>1#Nl@intermediate_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt intermediate_task_resolved_destroyed_and_next_processed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures intermediate_task_resolved_destroyed_and_next_processed(self)
//@ throws false
//@ modifies self
void contract_249b4f0ab34c6bf1326a(type_87247cb8d500b5ed& self) noexcept;

//@ target seastar::coroutine::all::awaiter::await_suspend(std::coroutine_handle<type-parameter-1-0>, std::source_location)
//@ bind {"canonical_signature": "void (std::coroutine_handle<type-parameter-1-0>, std::source_location)", "id": "clang:3b086f950de22a2da9f305242f4fa6e6d53a0a33fe8cb0ddb45d31b69dec24c8", "owner": {"column": 14, "file": "include/seastar/coroutine/all.hh", "line": 165, "offset": 7002}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [{"extent": {"begin": {"column": 19, "file": "include/seastar/coroutine/all.hh", "line": 164, "offset": 6977}, "end": {"column": 29, "file": "include/seastar/coroutine/all.hh", "line": 164, "offset": 6987}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt valid_coroutine_handle(h) -> bool
//@ antt suspended_processing_started(self, h) -> bool
//@ antt progress_conditional_on_all_futures_and_fair_scheduler(self, h) -> bool
//@ requires on_owner_shard(self)
//@ requires valid_coroutine_handle(h)
//@ ensures suspended_processing_started(self, h)
//@ ensures progress_conditional_on_all_futures_and_fair_scheduler(self, h)
//@ throws false
//@ modifies self.when_ready
//@ modifies self._continuation_storage
//@ modifies self.state
void contract_3b086f950de22a2da9f3(type_3d41b6ea678325e9& self, type_b14640abceeef68b h, type_60ce8a633809b33c sl);

//@ target seastar::coroutine::all::awaiter::await_ready() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:4f6b939f59dd466c860cb9a7ecaed80a7f276bae66f0292f6afb9bb38cf150a6", "owner": {"column": 14, "file": "include/seastar/coroutine/all.hh", "line": 159, "offset": 6779}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt all_tuple_futures_available(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == all_tuple_futures_available(self)
//@ throws false
//@ modifies nothing
bool contract_4f6b939f59dd466c860c(const type_3d41b6ea678325e9& self);

//@ target seastar::coroutine::all::all<Futures...>(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "void (type-parameter-1-0 &&...)", "id": "clang:51286b2c7fa3ffbe2527cc40158fd7c3b4c576b42cca9247a7be852ae0c17591", "owner": {"column": 14, "file": "include/seastar/coroutine/all.hh", "line": 203, "offset": 8732}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/coroutine/all.hh", "line": 201, "offset": 8606}, "end": {"column": 31, "file": "include/seastar/coroutine/all.hh", "line": 201, "offset": 8622}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard() -> bool
//@ antt callback_safety_contract(funcs) -> bool
//@ antt all_futures_launched(self, funcs) -> bool
//@ requires on_reactor_shard()
//@ requires callback_safety_contract(funcs)
//@ ensures all_futures_launched(self, funcs)
//@ throws false
//@ modifies self
void contract_51286b2c7fa3ffbe2527(type_8cc8287139f9baec& self, type_f0b1bcc0ec7c46ce funcs);

//@ target seastar::coroutine::<deduction guide for all>(type-parameter-0-0 &&, type-parameter-0-1 &&...)
//@ bind {"canonical_signature": "seastar::coroutine::all<std::invoke_result<type-parameter-0-0>::type, std::invoke_result<type-parameter-0-1>::type...> (type-parameter-0-0 &&, type-parameter-0-1 &&...)", "id": "clang:578ea440d7ed2b4ed0912497e9ccb2c2106acc49391d8387db927e145720730d", "owner": {"column": 10, "file": "include/seastar/coroutine/all.hh", "line": 210, "offset": 8936}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/coroutine/all.hh", "line": 209, "offset": 8884}, "end": {"column": 29, "file": "include/seastar/coroutine/all.hh", "line": 209, "offset": 8902}}, "kind": "TemplateTypeParameter", "name": "FirstFunc"}, {"extent": {"begin": {"column": 31, "file": "include/seastar/coroutine/all.hh", "line": 209, "offset": 8904}, "end": {"column": 52, "file": "include/seastar/coroutine/all.hh", "line": 209, "offset": 8925}}, "kind": "TemplateTypeParameter", "name": "MoreFuncs"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_4af1f192c02fc4ad contract_578ea440d7ed2b4ed091(type_460054b4a46f879e arg0, type_eaab6a31e1f0e7b0 arg1);

//@ target seastar::coroutine::all::awaiter::awaiter(seastar::coroutine::all<Futures...> &)
//@ bind {"canonical_signature": "void (seastar::coroutine::all<Futures...> &)", "id": "clang:7d3208003d4ccb48c532a3d35c86ac939eba8f7f37d83aed0cbc909a384f93eb", "owner": {"column": 9, "file": "include/seastar/coroutine/all.hh", "line": 158, "offset": 6728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt awaiter_bound_to_all_state(self, state) -> bool
//@ requires true
//@ ensures awaiter_bound_to_all_state(self, state)
//@ throws false
//@ modifies self.state
void contract_7d3208003d4ccb48c532(type_3d41b6ea678325e9& self, type_8e4b7f04d2c24395 state);

//@ target seastar::coroutine::all::awaiter::await_resume::(lambda at include/seastar/coroutine/all.hh:182:20)::operator()(std::integer_sequence<unsigned long, value-parameter-1-0...>) const
//@ bind {"canonical_signature": "auto (std::integer_sequence<unsigned long, value-parameter-1-0...>) const", "id": "clang:7e4fb5686648b88264be2bfca033b50c7bac69050652e2d423a038be9380402f", "owner": {"column": 20, "file": "include/seastar/coroutine/all.hh", "line": 182, "offset": 7816}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [{"extent": {"begin": {"column": 25, "file": "include/seastar/coroutine/all.hh", "line": 182, "offset": 7821}, "end": {"column": 38, "file": "include/seastar/coroutine/all.hh", "line": 182, "offset": 7834}}, "kind": "NonTypeTemplateParameter", "name": "Idx"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt all_non_void_futures_succeeded(self) -> bool
//@ antt non_void_values_extracted_and_captured_futures_consumed(self, result) -> bool
//@ requires all_non_void_futures_succeeded(self)
//@ ensures non_void_values_extracted_and_captured_futures_consumed(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_7e4fb5686648b88264be(const type_3fbbec0899cb6043& self, type_e2d674099f3499c2 arg0);

//@ target seastar::coroutine::all::operator co_await()
//@ bind {"canonical_signature": "seastar::coroutine::all::awaiter ()", "id": "clang:ce841adfcd112c2246fcfc857208b38adde2592b9a92cab8a2714da08b3ac3ea", "owner": {"column": 13, "file": "include/seastar/coroutine/all.hh", "line": 206, "offset": 8823}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt awaiter_references_all(result, self) -> bool
//@ requires on_owner_shard(self)
//@ ensures awaiter_references_all(result, self)
//@ throws false
//@ modifies nothing
type_765e666014356378 contract_ce841adfcd112c2246fc(type_8cc8287139f9baec& self);

//@ target seastar::coroutine::all::intermediate_task::intermediate_task<idx>(seastar::coroutine::all::awaiter &)
//@ bind {"canonical_signature": "void (seastar::coroutine::all::awaiter &)", "id": "clang:d0841abb6eaf574866f1340e0240538167cc8a983e2db1e409bf480d2e37b71c", "owner": {"column": 18, "file": "include/seastar/coroutine/all.hh", "line": 124, "offset": 4965}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}, {"constraints": [], "display_name": "intermediate_task<idx>", "kind": "ClassTemplate", "name": "intermediate_task", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all@ST>1#Nl@intermediate_task"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt intermediate_task_bound_to_awaiter(self, container) -> bool
//@ requires true
//@ ensures intermediate_task_bound_to_awaiter(self, container)
//@ throws false
//@ modifies self
void contract_d0841abb6eaf574866f1(type_87247cb8d500b5ed& self, type_6909194ae71ca56e container);

//@ target seastar::coroutine::all::awaiter::await_ready::(lambda at include/seastar/coroutine/all.hh:160:31)::operator()(const type-parameter-0-0 &...) const
//@ bind {"canonical_signature": "auto (const type-parameter-0-0 &...) const", "id": "clang:d6b4ca6ae867192e516d7b422e4019da4acc88172e9ded9854389bdebf184e8c", "owner": {"column": 31, "file": "include/seastar/coroutine/all.hh", "line": 160, "offset": 6831}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt result_equals_all_available(result, futures) -> bool
//@ requires true
//@ ensures result_equals_all_available(result, futures)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_d6b4ca6ae867192e516d(const type_21654299e3cfb217& self, type_d63d2bd2fa422386 futures);

//@ target seastar::coroutine::all::awaiter::process()
//@ bind {"canonical_signature": "void ()", "id": "clang:f692c6a7474e0efe44ac52d96e623235236b6f5be3afba28a591fdcf7f16bc85", "owner": {"column": 14, "file": "include/seastar/coroutine/all.hh", "line": 187, "offset": 8086}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [{"extent": {"begin": {"column": 19, "file": "include/seastar/coroutine/all.hh", "line": 186, "offset": 8059}, "end": {"column": 31, "file": "include/seastar/coroutine/all.hh", "line": 186, "offset": 8071}}, "kind": "NonTypeTemplateParameter", "name": "idx"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt continuation_slot_unoccupied(self) -> bool
//@ antt next_unready_attached_or_coroutine_resumed(self) -> bool
//@ requires on_owner_shard(self)
//@ requires continuation_slot_unoccupied(self)
//@ ensures next_unready_attached_or_coroutine_resumed(self)
//@ throws false
//@ modifies self._continuation_storage
//@ modifies self.state
void contract_f692c6a7474e0efe44ac(type_3d41b6ea678325e9& self);

//@ target seastar::coroutine::all::awaiter::await_resume()
//@ bind {"canonical_signature": "seastar::coroutine::internal::value_tuple_for_non_void_futures_helper<seastar::coroutine::internal::index_sequence_for_non_void_futures_helper<std::integer_sequence<unsigned long>, 0, type-parameter-0-0...>::type, std::tuple<type-parameter-0-0...>>::type ()", "id": "clang:f8b5d88466d8d5c66c84cd448ac2a7cbd4af0070069db0bbbfc4d17387abd442", "owner": {"column": 21, "file": "include/seastar/coroutine/all.hh", "line": 170, "offset": 7212}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "650efc4d154bcc13a5ed0a8b9955ead6b991d83b17445b20f28928180b0d28af", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "2f76517d3d2d521a6478c53c23ab23c2b7681d9404c580ea1e2f3a62d489a553"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [{"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "SizeOfPackExpr", "type": "unsigned long"}, {"children": [{"children": [], "kind": "IntegerLiteral", "literal": ["0"], "type": "int"}], "kind": "UnexposedExpr", "type": "unsigned long"}], "kind": "BinaryOperator", "spelling": ">", "type": "bool"}], "kind": "ParenExpr", "type": "bool"}, "kind": "expression"}], "display_name": "all<Futures>", "kind": "ClassTemplate", "name": "all", "usr": "c:@N@seastar@N@coroutine@ST>1#pT@all"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt all_tuple_futures_available(self) -> bool
//@ antt non_void_values_extracted(self, result) -> bool
//@ antt any_future_failed_and_all_exceptions_drained(self) -> bool
//@ requires on_owner_shard(self)
//@ requires all_tuple_futures_available(self)
//@ ensures non_void_values_extracted(self, result)
//@ throws any_future_failed_and_all_exceptions_drained(self)
//@ modifies self.state
type_d359107657b46c61 contract_f8b5d88466d8d5c66c84(type_3d41b6ea678325e9& self);
}
