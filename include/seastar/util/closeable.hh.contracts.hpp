// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::with_stoppable(Stoppable &&, Func)::(lambda at include/seastar/util/closeable.hh:167:36)
struct type_1f7b54921cf1c27b;
// symbolic C++ type: deferred_close<Object> &
struct type_2455c9b3736e10f8;
// symbolic C++ type: Closeable &
struct type_2498029e88b2bbb4;
// symbolic C++ type: seastar::deferred_close<Object>
struct type_30c010676a672743;
// symbolic C++ type: deferred_stop<Object> &&
struct type_36ffe55187b6f247;
// symbolic C++ type: const deferred_stop<Object> &
struct type_41df4eb080645061;
// symbolic C++ type: const deferred_close<Object> &
struct type_5930b8408633608c;
// symbolic C++ type: seastar::deferred_stop<Object>
struct type_5b75699ed4314a95;
// symbolic C++ type: seastar::with_stoppable(Stoppable &&, Func)::(lambda at include/seastar/util/closeable.hh:167:36)::operator()(Stoppable &)::(lambda at include/seastar/util/closeable.hh:168:51)
struct type_64ff9d9df70420c8;
// symbolic C++ type: deferred_close<Object> &&
struct type_77b1075df898056f;
// symbolic C++ type: futurize_t<std::invoke_result_t<Func, Stoppable &>>
struct type_7cbd0a35c636d4aa;
// symbolic C++ type: Object &
struct type_81d1ac81780d84ce;
// symbolic C++ type: Stoppable &&
struct type_8638faaef1c55369;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: Closeable &&
struct type_a6f51f69d4a9df99;
// symbolic C++ type: deferred_stop<Object> &
struct type_ac5adeac1d3854b4;
// symbolic C++ type: seastar::with_closeable(Closeable &&, Func)::(lambda at include/seastar/util/closeable.hh:98:36)
struct type_af55e15e384187c2;
// symbolic C++ type: Stoppable &
struct type_d3474e417c311686;
// symbolic C++ type: seastar::with_closeable(Closeable &&, Func)::(lambda at include/seastar/util/closeable.hh:98:36)::operator()(Closeable &)::(lambda at include/seastar/util/closeable.hh:99:51)
struct type_dff746338764661b;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: futurize_t<std::invoke_result_t<Func, Closeable &>>
struct type_f18583bd2dfe78a1;

//@ type {"cpp": "(lambda at include/seastar/util/closeable.hh:168:51)", "id": "d80dfc16074a10aeea4c4d9971326704d6ef184c157b921aacd322f6c767bb31", "location": {"column": 51, "file": "include/seastar/util/closeable.hh", "line": 168, "offset": 5871}}
struct record_d80dfc16074a10aeea4c;

//@ type {"cpp": "(lambda at include/seastar/util/closeable.hh:167:36)", "id": "13c0a06ba43df34f6fd25fd3453c46c386d2f5d0b07d23eb8f2f13eae306d8da", "location": {"column": 36, "file": "include/seastar/util/closeable.hh", "line": 167, "offset": 5769}}
struct record_13c0a06ba43df34f6fd2;

//@ type {"cpp": "(lambda at include/seastar/util/closeable.hh:99:51)", "id": "63244e88f3c35ca1dee6f189e9ff12f765db9da6c6678481a5b176a74e484cac", "location": {"column": 51, "file": "include/seastar/util/closeable.hh", "line": 99, "offset": 3418}}
struct record_63244e88f3c35ca1dee6;

//@ type {"cpp": "(lambda at include/seastar/util/closeable.hh:98:36)", "id": "440383f759bdb2b44d8616bd0b8df48c892ba674197232234cbdf1bf9068d115", "location": {"column": 36, "file": "include/seastar/util/closeable.hh", "line": 98, "offset": 3316}}
struct record_440383f759bdb2b44d86;

//@ target seastar::deferred_close::deferred_close<Object>(const seastar::deferred_close<Object> &)
//@ bind {"canonical_signature": "void (const seastar::deferred_close<Object> &)", "id": "clang:118622cf8d0681f012acf01a65242343a14eeceff13d603366f0a1bfbe992bad", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 67, "offset": 2151}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_118622cf8d0681f012ac(type_30c010676a672743& self, type_5930b8408633608c arg0);

//@ target seastar::with_stoppable::(lambda at include/seastar/util/closeable.hh:167:36)::operator()::(lambda at include/seastar/util/closeable.hh:168:51)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:12799277141846b6eb5cf58f7967c51e151ba883383dbeb8e646bce69fe689ec", "owner": {"column": 51, "file": "include/seastar/util/closeable.hh", "line": 168, "offset": 5871}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"concepts": ["c:@N@seastar@CT@stoppable"], "kind": "type-constraint", "tokens": ["stoppable"]}, {"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B1", "$B0", "$B1", "$B1"]}], "display_name": "with_stoppable(Stoppable &&, Func)", "kind": "FunctionTemplate", "name": "with_stoppable", "usr": "c:@N@seastar@FT@>2#T#Twith_stoppable#&&t0.0#t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1, type-parameter-0-0 &>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_12799277141846b6eb5c(const type_64ff9d9df70420c8& self);

//@ target seastar::with_closeable::(lambda at include/seastar/util/closeable.hh:98:36)::operator()::(lambda at include/seastar/util/closeable.hh:99:51)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:1cb421e4fc0ada1a7e7f214974b3c4ed9a738fdc9654a5fd17f643ae0b1120b7", "owner": {"column": 51, "file": "include/seastar/util/closeable.hh", "line": 99, "offset": 3418}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"concepts": ["c:@N@seastar@CT@closeable"], "kind": "type-constraint", "tokens": ["closeable"]}, {"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B1", "$B0", "$B1", "$B1"]}], "display_name": "with_closeable(Closeable &&, Func)", "kind": "FunctionTemplate", "name": "with_closeable", "usr": "c:@N@seastar@FT@>2#T#Twith_closeable#&&t0.0#t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1, type-parameter-0-0 &>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_1cb421e4fc0ada1a7e7f(const type_dff746338764661b& self);

//@ target seastar::deferred_stop::operator=(seastar::deferred_stop<Object> &&) noexcept
//@ bind {"canonical_signature": "seastar::deferred_stop<Object> &(seastar::deferred_stop<Object> &&) noexcept", "id": "clang:2651bf653a426190b86d6dd5d95930fc6513c63c91724f2000ac4debbb376bf5", "owner": {"column": 20, "file": "include/seastar/util/closeable.hh", "line": 140, "offset": 4870}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt self_is_stopped(self) -> bool
//@ antt other_is_stopped(x) -> bool
//@ requires true
//@ ensures self_is_stopped(self) == old(other_is_stopped(x))
//@ ensures other_is_stopped(x)
//@ throws false
//@ modifies self
//@ modifies x
type_ac5adeac1d3854b4 contract_2651bf653a426190b86d(type_5b75699ed4314a95& self, type_36ffe55187b6f247 x) noexcept;

//@ target seastar::deferred_close::operator=(seastar::deferred_close<Object> &&) noexcept
//@ bind {"canonical_signature": "seastar::deferred_close<Object> &(seastar::deferred_close<Object> &&) noexcept", "id": "clang:4e8f824ffbad7d565b831d0afab0b8a120e3e582f61ed9c6b3a1fad80d0b503b", "owner": {"column": 21, "file": "include/seastar/util/closeable.hh", "line": 71, "offset": 2410}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt self_is_closed(self) -> bool
//@ antt other_is_closed(x) -> bool
//@ requires true
//@ ensures self_is_closed(self) == old(other_is_closed(x))
//@ ensures other_is_closed(x)
//@ throws false
//@ modifies self
//@ modifies x
type_2455c9b3736e10f8 contract_4e8f824ffbad7d565b83(type_30c010676a672743& self, type_77b1075df898056f x) noexcept;

//@ target seastar::deferred_close::deferred_close<Object>(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &) noexcept", "id": "clang:4fb37d2d0098406d605b52f417c02b2acb8f525ce7853b313475f5b3b6c7b992", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 63, "offset": 1899}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws false
//@ modifies self
//@ modifies obj
void contract_4fb37d2d0098406d605b(type_30c010676a672743& self, type_81d1ac81780d84ce obj) noexcept;

//@ target seastar::deferred_stop::do_stop() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5c6d940fee3a61544d8ed9c5ce731c68ed8bad27cacdcff26ad51314a9c84e09", "owner": {"column": 10, "file": "include/seastar/util/closeable.hh", "line": 123, "offset": 4109}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_stopped(self) -> bool
//@ antt in_seastar_thread(self) -> bool
//@ requires is_stopped(self) || in_seastar_thread(self)
//@ ensures is_stopped(self)
//@ throws false
//@ modifies self
void contract_5c6d940fee3a61544d8e(type_5b75699ed4314a95& self) noexcept;

//@ target seastar::deferred_close::close_now() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6da0417b95da05089f8c3fab2eb9a90cbd2c0070f14d290d41a9e4b29185ee07", "owner": {"column": 10, "file": "include/seastar/util/closeable.hh", "line": 82, "offset": 2728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_closed(self) -> bool
//@ antt in_seastar_thread(self) -> bool
//@ requires in_seastar_thread(self)
//@ requires !is_closed(self)
//@ ensures is_closed(self)
//@ throws false
//@ modifies self
void contract_6da0417b95da05089f8c(type_30c010676a672743& self) noexcept;

//@ target seastar::deferred_stop::deferred_stop<Object>(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &) noexcept", "id": "clang:71181705b37104707327b7a21a0330284788b83800a3288b462a05fafedd52fb", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 132, "offset": 4365}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws false
//@ modifies self
//@ modifies obj
void contract_71181705b37104707327(type_5b75699ed4314a95& self, type_81d1ac81780d84ce obj) noexcept;

//@ target seastar::deferred_close::~deferred_close<Object>()
//@ bind {"canonical_signature": "void ()", "id": "clang:711edad432ea5de652636ddddce0ebece9d205b86fe1a25e9bada0a0548ea60b", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 78, "offset": 2642}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws true
//@ modifies self
void contract_711edad432ea5de65263(type_30c010676a672743& self);

//@ target seastar::deferred_stop::deferred_stop<Object>(const seastar::deferred_stop<Object> &)
//@ bind {"canonical_signature": "void (const seastar::deferred_stop<Object> &)", "id": "clang:84e331f346d611610f7c7e5493b25a758e010f5fc55db0433b3c464d07ebc148", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 136, "offset": 4615}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_84e331f346d611610f7c(type_5b75699ed4314a95& self, type_41df4eb080645061 arg0);

//@ target seastar::deferred_stop::stop_now() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:91745a9275845d9ac35fc82e09d68a4f6c01bcebf600c48f078239cebffc5155", "owner": {"column": 10, "file": "include/seastar/util/closeable.hh", "line": 151, "offset": 5183}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_stopped(self) -> bool
//@ antt in_seastar_thread(self) -> bool
//@ requires in_seastar_thread(self)
//@ requires !is_stopped(self)
//@ ensures is_stopped(self)
//@ throws false
//@ modifies self
void contract_91745a9275845d9ac35f(type_5b75699ed4314a95& self) noexcept;

//@ target seastar::with_closeable(type-parameter-0-0 &&, type-parameter-0-1) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-1, type-parameter-0-0 &>::type>::type (type-parameter-0-0 &&, type-parameter-0-1) noexcept", "id": "clang:91e1216b50bc4e436778dbc46f7ec417753e4ee36afa96a1f1424dd9a454a8b2", "owner": {"column": 1, "file": "include/seastar/util/closeable.hh", "line": 97, "offset": 3227}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/closeable.hh", "line": 94, "offset": 3012}, "end": {"column": 30, "file": "include/seastar/util/closeable.hh", "line": 94, "offset": 3031}}, "kind": "TemplateTypeParameter", "name": "Closeable"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/util/closeable.hh", "line": 94, "offset": 3038}, "end": {"column": 63, "file": "include/seastar/util/closeable.hh", "line": 94, "offset": 3064}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt closed_on_completion_218(result) -> bool
//@ requires callback_contract_217(func)
//@ ensures closed_on_completion_218(result)
//@ throws false
//@ modifies obj
//@ modifies func
type_f18583bd2dfe78a1 contract_91e1216b50bc4e436778(type_a6f51f69d4a9df99 obj, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::deferred_close::do_close() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a2818b3fbeb1cf478aa7d9adfbdb3e785bdf3e0ff382c0f1287074a4f30d9948", "owner": {"column": 10, "file": "include/seastar/util/closeable.hh", "line": 54, "offset": 1641}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_closed(self) -> bool
//@ antt in_seastar_thread(self) -> bool
//@ requires is_closed(self) || in_seastar_thread(self)
//@ ensures is_closed(self)
//@ throws false
//@ modifies self
void contract_a2818b3fbeb1cf478aa7(type_30c010676a672743& self) noexcept;

//@ target seastar::deferred_stop::deferred_stop<Object>(seastar::deferred_stop<Object> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::deferred_stop<Object> &&) noexcept", "id": "clang:a2949de28663ba8c8bb7cda7bc8732173fad84ac8bcb5fd10684fc0df62c051f", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 135, "offset": 4508}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_a2949de28663ba8c8bb7(type_5b75699ed4314a95& self, type_36ffe55187b6f247 x) noexcept;

//@ target seastar::with_stoppable(type-parameter-0-0 &&, type-parameter-0-1) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-1, type-parameter-0-0 &>::type>::type (type-parameter-0-0 &&, type-parameter-0-1) noexcept", "id": "clang:c8d8a06b3d1230256513029c4e8e398d84c711a7f1727b492a2b566fe3cab203", "owner": {"column": 1, "file": "include/seastar/util/closeable.hh", "line": 166, "offset": 5680}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/util/closeable.hh", "line": 163, "offset": 5465}, "end": {"column": 30, "file": "include/seastar/util/closeable.hh", "line": 163, "offset": 5484}}, "kind": "TemplateTypeParameter", "name": "Stoppable"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/util/closeable.hh", "line": 163, "offset": 5491}, "end": {"column": 63, "file": "include/seastar/util/closeable.hh", "line": 163, "offset": 5517}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt closed_on_completion_218(result) -> bool
//@ requires callback_contract_217(func)
//@ ensures closed_on_completion_218(result)
//@ throws false
//@ modifies obj
//@ modifies func
type_7cbd0a35c636d4aa contract_c8d8a06b3d1230256513(type_8638faaef1c55369 obj, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::deferred_close::cancel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ccd492594b7df1947cf1f95595942aa1179632b05d85d5c003ee1016084e88aa", "owner": {"column": 10, "file": "include/seastar/util/closeable.hh", "line": 89, "offset": 2948}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_closed(self) -> bool
//@ requires true
//@ ensures is_closed(self)
//@ throws false
//@ modifies self
void contract_ccd492594b7df1947cf1(type_30c010676a672743& self) noexcept;

//@ target seastar::deferred_close::deferred_close<Object>(seastar::deferred_close<Object> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::deferred_close<Object> &&) noexcept", "id": "clang:d03e4b3d7effc04dc6ea08231260160c2b8cf0023ddb160e0ea5e30767ff8276", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 66, "offset": 2044}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_close<Object>", "kind": "ClassTemplate", "name": "deferred_close", "usr": "c:@N@seastar@ST>1#T@deferred_close"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_d03e4b3d7effc04dc6ea(type_30c010676a672743& self, type_77b1075df898056f x) noexcept;

//@ target seastar::deferred_stop::~deferred_stop<Object>()
//@ bind {"canonical_signature": "void ()", "id": "clang:d9014c64233a274496a0cbab2cc91bc7064676ae412eba9997b42032a8f55172", "owner": {"column": 5, "file": "include/seastar/util/closeable.hh", "line": 147, "offset": 5100}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt state_well_formed(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures state_well_formed(self)
//@ throws true
//@ modifies self
void contract_d9014c64233a274496a0(type_5b75699ed4314a95& self);

//@ target seastar::with_stoppable::(lambda at include/seastar/util/closeable.hh:167:36)::operator()(type-parameter-0-0 &)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &)", "id": "clang:e60cece0423d202bfc0af30f5068c212ae8bd1e2810b6807eceb730fd87e6eeb", "owner": {"column": 36, "file": "include/seastar/util/closeable.hh", "line": 167, "offset": 5769}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"concepts": ["c:@N@seastar@CT@stoppable"], "kind": "type-constraint", "tokens": ["stoppable"]}, {"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B1", "$B0", "$B1", "$B1"]}], "display_name": "with_stoppable(Stoppable &&, Func)", "kind": "FunctionTemplate", "name": "with_stoppable", "usr": "c:@N@seastar@FT@>2#T#Twith_stoppable#&&t0.0#t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1, type-parameter-0-0 &>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
//@ modifies obj
type_929260ad9b9ea9fe contract_e60cece0423d202bfc0a(type_1f7b54921cf1c27b& self, type_d3474e417c311686 obj);

//@ target seastar::with_closeable::(lambda at include/seastar/util/closeable.hh:98:36)::operator()(type-parameter-0-0 &)
//@ bind {"canonical_signature": "auto (type-parameter-0-0 &)", "id": "clang:f33bbf45f3cf4bb6fa96f7b69394f9e30a152ae375c5e4f29d5e945979375816", "owner": {"column": 36, "file": "include/seastar/util/closeable.hh", "line": 98, "offset": 3316}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@std@CT@invocable", "spelling": "invocable", "type": ""}, {"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@closeable", "spelling": "closeable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}, {"binding": "$B1", "children": [], "kind": "TypeRef", "type": "type-parameter-0-1"}], "kind": "DeclRefExpr", "type": "<dependent type>"}], "kind": "BinaryOperator", "spelling": "&&", "type": "<dependent type>"}, "kind": "expression"}, {"concepts": ["c:@N@seastar@CT@closeable"], "kind": "type-constraint", "tokens": ["closeable"]}, {"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable", "$B1", "$B0", "$B1", "$B1"]}], "display_name": "with_closeable(Closeable &&, Func)", "kind": "FunctionTemplate", "name": "with_closeable", "usr": "c:@N@seastar@FT@>2#T#Twith_closeable#&&t0.0#t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1, type-parameter-0-0 &>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt postcondition_holds(self, result) -> bool
//@ requires callback_contract_217(self)
//@ ensures postcondition_holds(self, result)
//@ throws true
//@ modifies self
//@ modifies obj
type_929260ad9b9ea9fe contract_f33bbf45f3cf4bb6fa96(type_af55e15e384187c2& self, type_2498029e88b2bbb4 obj);

//@ target seastar::deferred_stop::cancel() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f944133694344a9b65063cfa0287468829a46356a313e62c552e9d5206f33b8b", "owner": {"column": 10, "file": "include/seastar/util/closeable.hh", "line": 158, "offset": 5400}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f21d0b97d6b450075d66c36df532c2eb87ee55a11c5211b25a71d562b33cbad2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "94b755daf596fa582cbd68b853a444803fc1dba31150301fdbf2a2535d97567c"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "TemplateRef", "referenced": "c:@N@seastar@CT@stoppable", "spelling": "stoppable", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "ConceptSpecializationExpr", "type": "bool"}, "kind": "expression"}], "display_name": "deferred_stop<Object>", "kind": "ClassTemplate", "name": "deferred_stop", "usr": "c:@N@seastar@ST>1#T@deferred_stop"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt is_stopped(self) -> bool
//@ requires true
//@ ensures is_stopped(self)
//@ throws false
//@ modifies self
void contract_f944133694344a9b6506(type_5b75699ed4314a95& self) noexcept;
}
