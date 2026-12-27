// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::pollfn
struct type_3cca4e168a1830b8;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: seastar::internal::make_pollfn(Func &&)::the_pollfn
struct type_4d7d628d8d920b61;
// symbolic C++ type: std::unique_ptr<seastar::pollfn>
struct type_757a7e4a6db6d5dd;
// symbolic C++ type: poller
struct type_798c5ec4c7e25dd4;
// symbolic C++ type: seastar::simple_pollfn<Passive>
struct type_7e309d039daaf4f9;
// symbolic C++ type: seastar::internal::poller
struct type_9872e21945f4c2d6;
// symbolic C++ type: std::unique_ptr<pollfn>
struct type_d94b5f657316bd02;

//@ type {"cpp": "seastar::internal::poller::registration_task", "id": "9283947724f3924168f7e3228c2c6592c06f58963ff0e5957c07d0b499f5ff76", "location": {"column": 11, "file": "include/seastar/core/internal/poll.hh", "line": 77, "offset": 2450}}
struct record_9283947724f3924168f7;

//@ type {"cpp": "seastar::internal::poller", "id": "f0939d0e36ecb1fe7b95130f44fc0c8cea2cfd73362126b92b6c8b0fa879c894", "location": {"column": 7, "file": "include/seastar/core/internal/poll.hh", "line": 75, "offset": 2394}}
struct record_f0939d0e36ecb1fe7b95;

//@ type {"cpp": "the_pollfn", "id": "4da171242997fd4f174da52eebb983c2b51df2030e53dd9a87f49473c27c3923", "location": {"column": 12, "file": "include/seastar/core/internal/poll.hh", "line": 65, "offset": 2106}}
struct record_4da171242997fd4f174d;

//@ target seastar::simple_pollfn::exit_interrupt_mode()
//@ bind {"canonical_signature": "void ()", "id": "clang:13586f0cd3ba1580e93a3995043be37dc2f5967e79005071058abfe88434f1dd", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 55, "offset": 1889}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "simple_pollfn<Passive>", "kind": "ClassTemplate", "name": "simple_pollfn", "usr": "c:@N@seastar@ST>1#Nb@simple_pollfn"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt simple_pollfn_exit_interrupt_mode_completed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures simple_pollfn_exit_interrupt_mode_completed(self)
//@ throws true
//@ modifies self
void contract_13586f0cd3ba1580e93a(type_7e309d039daaf4f9& self);

//@ target seastar::internal::make_pollfn::the_pollfn::poll()
//@ bind {"canonical_signature": "bool ()", "id": "clang:30411afce1924b12433c9ac0f09e8ca2b3a257ff41a224d66e2ab0e4b3204ca9", "owner": {"column": 22, "file": "include/seastar/core/internal/poll.hh", "line": 68, "offset": 2250}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "make_pollfn(Func &&)", "kind": "FunctionTemplate", "name": "make_pollfn", "usr": "c:@N@seastar@N@internal@FT@>1#Tmake_pollfn#&&t0.0#$@N@std@S@unique_ptr>#$@N@seastar@S@pollfn#$@N@std@S@default_delete>#S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt the_pollfn_poll_holds(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == the_pollfn_poll_holds(self)
//@ throws true
//@ modifies self
bool contract_30411afce1924b12433c(type_4d7d628d8d920b61& self);

//@ target seastar::pollfn::exit_interrupt_mode()
//@ bind {"canonical_signature": "void ()", "id": "clang:36550dc64974ab66fa56d711b7771573ea1c53f69bb533d995c1064d106bd6c0", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 41, "offset": 1454}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollfn_exit_interrupt_mode_completed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollfn_exit_interrupt_mode_completed(self)
//@ throws true
//@ modifies self
void contract_36550dc64974ab66fa56(type_3cca4e168a1830b8& self);

//@ target seastar::pollfn::poll()
//@ bind {"canonical_signature": "bool ()", "id": "clang:52b77d1a7e928bfce5075169d3c1137df358604282d99eecb1dd9390dd0f398e", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 29, "offset": 915}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollfn_poll_holds(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == pollfn_poll_holds(self)
//@ throws true
//@ modifies self
bool contract_52b77d1a7e928bfce507(type_3cca4e168a1830b8& self);

//@ target seastar::internal::poller::poller(std::unique_ptr<seastar::pollfn>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::pollfn>)", "id": "clang:74e1d3c0ccd6df91ed1c072256c366872ee0be4adf307b18720bfeff10cb3f2e", "owner": {"column": 5, "file": "include/seastar/core/internal/poll.hh", "line": 86, "offset": 2749}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt poller_initialized_contract(self, fn) -> bool
//@ requires true
//@ ensures poller_initialized_contract(self, fn)
//@ throws true
//@ modifies self
void contract_74e1d3c0ccd6df91ed1c(type_9872e21945f4c2d6& self, type_d94b5f657316bd02 fn);

//@ target seastar::internal::poller::simple(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::internal::poller (type-parameter-0-0 &&)", "id": "clang:871b05c987b14604309ebcf6de1515fbd321c4d510ce8c591514acee24f87918", "owner": {"column": 19, "file": "include/seastar/core/internal/poll.hh", "line": 83, "offset": 2655}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/internal/poll.hh", "line": 81, "offset": 2575}, "end": {"column": 28, "file": "include/seastar/core/internal/poll.hh", "line": 81, "offset": 2588}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(poll) -> bool
//@ antt poller_simple_returns(poll, result) -> bool
//@ requires callback_contract_217(poll)
//@ ensures poller_simple_returns(poll, result)
//@ throws true
//@ modifies poll
type_798c5ec4c7e25dd4 contract_871b05c987b14604309e(type_4201cba68c0c3f34 poll);

//@ target seastar::internal::poller::~poller()
//@ bind {"canonical_signature": "void ()", "id": "clang:985264823a8814a06f097603bc1cac946206b8d52bcafd157f118c34c6ebe661", "owner": {"column": 5, "file": "include/seastar/core/internal/poll.hh", "line": 90, "offset": 2856}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "47dae2ea16ac1c6fe15fa0c1dd5bf838951e5a47ad00e7acf69708a4c719a20d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt poller_destroyed_resources_released(self) -> bool
//@ requires true
//@ ensures poller_destroyed_resources_released(self)
//@ throws false
//@ modifies self
void contract_985264823a8814a06f09(type_9872e21945f4c2d6& self);

//@ target seastar::pollfn::try_enter_interrupt_mode()
//@ bind {"canonical_signature": "bool ()", "id": "clang:9876ea8b438032eb5c72636bbef6a369c9ae819f9703ff4238637ee5506839e1", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 40, "offset": 1405}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollfn_try_enter_interrupt_mode_holds(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == pollfn_try_enter_interrupt_mode_holds(self)
//@ throws true
//@ modifies self
bool contract_9876ea8b438032eb5c72(type_3cca4e168a1830b8& self);

//@ target seastar::pollfn::pure_poll()
//@ bind {"canonical_signature": "bool ()", "id": "clang:a1c2b7f6c4b157f2f7dcc7c962bb090c23c57bcc8be04de63e53a00764be6a01", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 32, "offset": 1076}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollfn_pure_poll_holds(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == pollfn_pure_poll_holds(self)
//@ throws true
//@ modifies self
bool contract_a1c2b7f6c4b157f2f7dc(type_3cca4e168a1830b8& self);

//@ target seastar::internal::make_pollfn::the_pollfn::the_pollfn(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:becd001a0e01028e0a44d0fb2cf6567831204cfbeafd550e7668b8119eef9ab6", "owner": {"column": 9, "file": "include/seastar/core/internal/poll.hh", "line": 66, "offset": 2150}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_invocable_r_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "make_pollfn(Func &&)", "kind": "FunctionTemplate", "name": "make_pollfn", "usr": "c:@N@seastar@N@internal@FT@>1#Tmake_pollfn#&&t0.0#$@N@std@S@unique_ptr>#$@N@seastar@S@pollfn#$@N@std@S@default_delete>#S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt the_pollfn_initialized_contract(self, func) -> bool
//@ requires callback_contract_217(func)
//@ ensures the_pollfn_initialized_contract(self, func)
//@ throws true
//@ modifies self
//@ modifies func
void contract_becd001a0e01028e0a44(type_4d7d628d8d920b61& self, type_4201cba68c0c3f34 func);

//@ target seastar::simple_pollfn::pure_poll()
//@ bind {"canonical_signature": "bool ()", "id": "clang:c1d9d8db2262f2588176f2f9b5ad5f6acfd72b72b8382ce091cfd79805e96bae", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 49, "offset": 1723}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "simple_pollfn<Passive>", "kind": "ClassTemplate", "name": "simple_pollfn", "usr": "c:@N@seastar@ST>1#Nb@simple_pollfn"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt simple_pollfn_pure_poll_holds(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == simple_pollfn_pure_poll_holds(self)
//@ throws true
//@ modifies self
bool contract_c1d9d8db2262f2588176(type_7e309d039daaf4f9& self);

//@ target seastar::pollfn::~pollfn() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ceeaee8f61c31689bc475918d4b7965825a53b74d89c5087d3ffd660c9eda07c", "owner": {"column": 13, "file": "include/seastar/core/internal/poll.hh", "line": 27, "offset": 833}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pollfn_destroyed_resources_released(self) -> bool
//@ requires true
//@ ensures pollfn_destroyed_resources_released(self)
//@ throws false
//@ modifies self
void contract_ceeaee8f61c31689bc47(type_3cca4e168a1830b8& self) noexcept;

//@ target seastar::internal::make_pollfn(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::pollfn> (type-parameter-0-0 &&)", "id": "clang:eae0783d70f84f091fdf3cee72cc61cf6efa75123b8d790d3f324200470c3932", "owner": {"column": 34, "file": "include/seastar/core/internal/poll.hh", "line": 64, "offset": 2068}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/internal/poll.hh", "line": 61, "offset": 1970}, "end": {"column": 24, "file": "include/seastar/core/internal/poll.hh", "line": 61, "offset": 1983}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt poller_make_pollfn_returns(func, result) -> bool
//@ requires callback_contract_217(func)
//@ ensures poller_make_pollfn_returns(func, result)
//@ throws true
//@ modifies func
type_757a7e4a6db6d5dd contract_eae0783d70f84f091fdf(type_4201cba68c0c3f34 func);

//@ target seastar::simple_pollfn::try_enter_interrupt_mode()
//@ bind {"canonical_signature": "bool ()", "id": "clang:f6f2338938585dab199be99faf971b4efaedeec16b3d0bd31a8e7f9523c0cd5e", "owner": {"column": 18, "file": "include/seastar/core/internal/poll.hh", "line": 52, "offset": 1798}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b0efc7a01de1fa7ae250cd8c048aec93177504f52a4eb122f238c451f534f873", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "20bb6f058eeb37b1accf1839fce9a962370c3b1ed2e342c7c139b14e97e4b4a9"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "simple_pollfn<Passive>", "kind": "ClassTemplate", "name": "simple_pollfn", "usr": "c:@N@seastar@ST>1#Nb@simple_pollfn"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt simple_pollfn_try_enter_interrupt_mode_holds(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == simple_pollfn_try_enter_interrupt_mode_holds(self)
//@ throws true
//@ modifies self
bool contract_f6f2338938585dab199b(type_7e309d039daaf4f9& self);
}
