// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::prefetcher<0, RW, LOC>
struct type_0b6e38fa13a42787;
// symbolic C++ type: T *
struct type_20a548915dd456af;
// symbolic C++ type: seastar::prefetch_n(T **)::(lambda at include/seastar/core/prefetch.hh:69:17)
struct type_6548b22628d7935a;
// symbolic C++ type: seastar::prefetch_n(Iterator, Iterator)::(lambda at include/seastar/core/prefetch.hh:81:31)
struct type_80187bd506393d55;
// symbolic C++ type: std::index_sequence<x...>
struct type_8cb86b3e750ae26a;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: uintptr_t
struct type_acd88a2345108354;
// symbolic C++ type: T **
struct type_af8ff520f5c0a78c;
// symbolic C++ type: Iterator
struct type_b0b0485265ee5e78;
// symbolic C++ type: seastar::prefetcher<N, RW, LOC>
struct type_b4232597fe027208;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::prefetchw_n(Iterator, Iterator)::(lambda at include/seastar/core/prefetch.hh:115:30)
struct type_bdf57c0353e30f80;
// symbolic C++ type: seastar::prefetchw_n(T **)::(lambda at include/seastar/core/prefetch.hh:120:17)
struct type_d1b2c3684fea1d39;
// symbolic C++ type: seastar::prefetch(Iterator, Iterator)::(lambda at include/seastar/core/prefetch.hh:64:31)
struct type_e18b15b4fbf8a7b9;
// symbolic C++ type: seastar::prefetchw_n(Iterator, Iterator)::(lambda at include/seastar/core/prefetch.hh:98:31)
struct type_ea5025982b84cbd2;
// symbolic C++ type: seastar::prefetchw_n(T **)::(lambda at include/seastar/core/prefetch.hh:103:17)
struct type_f1ca89870d474dd5;
// symbolic C++ type: seastar::prefetch_n(T **)::(lambda at include/seastar/core/prefetch.hh:86:17)
struct type_fdd8dd865ad6868e;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:120:17)", "id": "a432e604843e890a9b6ec541c404215274d784f24510da358748a7d91e8e360f", "location": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 120, "offset": 4013}}
struct record_a432e604843e890a9b6e;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:115:30)", "id": "92fc7ed2c116b85fa3f27dda3135d2c1da40d37c41c7fa994ac0849b663c91ed", "location": {"column": 30, "file": "include/seastar/core/prefetch.hh", "line": 115, "offset": 3871}}
struct record_92fc7ed2c116b85fa3f2;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:103:17)", "id": "17ab9f3c3ff1af8bdf3e36f38ecb1f423c5ced21aa75fc611626c06f26f83fca", "location": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 103, "offset": 3465}}
struct record_17ab9f3c3ff1af8bdf3e;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:98:31)", "id": "4ad24d3442fc088bbb527e9afd3b2ed10e6cb001199562a1539c3777d0e4a99c", "location": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 98, "offset": 3322}}
struct record_4ad24d3442fc088bbb52;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:86:17)", "id": "9baa07a88c3d3188975e0fbdf11bc66b7efe515f0d55754713ec2842fb2d14db", "location": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 86, "offset": 2908}}
struct record_9baa07a88c3d3188975e;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:81:31)", "id": "ef75c58863226acd516c9c8a094c5e28d64ac192d4ebdba63b97d1c2da6ea97b", "location": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 81, "offset": 2768}}
struct record_ef75c58863226acd516c;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:69:17)", "id": "1f747b4c74ae97c75c8c8e6a248e9a18b258875b282e221300a41f415a1f74d8", "location": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 69, "offset": 2364}}
struct record_1f747b4c74ae97c75c8c;

//@ type {"cpp": "(lambda at include/seastar/core/prefetch.hh:64:31)", "id": "5bf9bed233fe3e9a7e01bef3fa54e87051cb07abf989a655108f62629476b8ba", "location": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 64, "offset": 2223}}
struct record_5bf9bed233fe3e9a7e01;

//@ target seastar::prefetch_n::(lambda at include/seastar/core/prefetch.hh:86:17)::operator()(std::integer_sequence<unsigned long, value-parameter-1-0...>) const
//@ bind {"canonical_signature": "auto (std::integer_sequence<unsigned long, value-parameter-1-0...>) const", "id": "clang:0e08d8b088983b04e15a1f490c3cdd0523a392611dc7dad07ae01102244328f0", "owner": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 86, "offset": 2908}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetch_n(T **)", "kind": "FunctionTemplate", "name": "prefetch_n", "usr": "c:@N@seastar@FT@>4#Nl#Nl#T#NIprefetch_n#**t0.2#v#"}], "template_parameters": [{"extent": {"begin": {"column": 22, "file": "include/seastar/core/prefetch.hh", "line": 86, "offset": 2913}, "end": {"column": 33, "file": "include/seastar/core/prefetch.hh", "line": 86, "offset": 2924}}, "kind": "NonTypeTemplateParameter", "name": "x"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_0e08d8b088983b04e15a(const type_fdd8dd865ad6868e& self, type_8cb86b3e750ae26a arg0);

//@ target seastar::prefetchw_n(type-parameter-0-2 **)
//@ bind {"canonical_signature": "void (type-parameter-0-2 **)", "id": "clang:10edafdb46a9881ef03a758a3bf2f2fe927656c5e0a46ceaeb8c460bff87f86d", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 119, "offset": 3973}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3923}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3931}}, "kind": "NonTypeTemplateParameter", "name": "L"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3933}, "end": {"column": 28, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3941}}, "kind": "NonTypeTemplateParameter", "name": "C"}, {"extent": {"begin": {"column": 30, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3943}, "end": {"column": 40, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3953}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 42, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3955}, "end": {"column": 53, "file": "include/seastar/core/prefetch.hh", "line": 118, "offset": 3966}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(pptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(pptr)
//@ throws true
//@ modifies pptr
void contract_10edafdb46a9881ef03a(type_af8ff520f5c0a78c pptr);

//@ target seastar::prefetchw_n::(lambda at include/seastar/core/prefetch.hh:115:30)::operator()(type-parameter-1-0) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0) const", "id": "clang:2714c999aac9e505f2ce466138843156bb7367b9ae996b239ef731ff40231f8a", "owner": {"column": 30, "file": "include/seastar/core/prefetch.hh", "line": 115, "offset": 3871}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetchw_n(Iterator, Iterator)", "kind": "FunctionTemplate", "name": "prefetchw_n", "usr": "c:@N@seastar@FT@>3#Nl#T#NIprefetchw_n#t0.1#S0_#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_2714c999aac9e505f2ce(const type_bdf57c0353e30f80& self, type_929260ad9b9ea9fe v);

//@ target seastar::prefetchw(void *)
//@ bind {"canonical_signature": "void (void *)", "id": "clang:3e3922df1f2266595686198465f732821b889b72413d031cd8b5ae388798a882", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 109, "offset": 3639}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 108, "offset": 3611}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 108, "offset": 3619}}, "kind": "NonTypeTemplateParameter", "name": "L"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 108, "offset": 3621}, "end": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 108, "offset": 3632}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(ptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(ptr)
//@ throws true
//@ modifies ptr
void contract_3e3922df1f2266595686(type_bbccd59c2eb9b737 ptr);

//@ target seastar::prefetch_n(type-parameter-0-1, type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1, type-parameter-0-1)", "id": "clang:429c502e65ef247a6b40af848d946a006bb170a94b348f936e783e03e37d26af", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 80, "offset": 2695}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 79, "offset": 2648}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 79, "offset": 2656}}, "kind": "NonTypeTemplateParameter", "name": "L"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 79, "offset": 2658}, "end": {"column": 37, "file": "include/seastar/core/prefetch.hh", "line": 79, "offset": 2675}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 39, "file": "include/seastar/core/prefetch.hh", "line": 79, "offset": 2677}, "end": {"column": 50, "file": "include/seastar/core/prefetch.hh", "line": 79, "offset": 2688}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(begin) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(begin)
//@ throws true
//@ modifies nothing
void contract_429c502e65ef247a6b40(type_b0b0485265ee5e78 begin, type_b0b0485265ee5e78 end);

//@ target seastar::prefetchw(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:59139762fb62d3fa5efecb5d44b75c4c22b14ba72020a331e0ed5d0269bdd893", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 92, "offset": 3083}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 91, "offset": 3053}, "end": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 91, "offset": 3063}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 22, "file": "include/seastar/core/prefetch.hh", "line": 91, "offset": 3065}, "end": {"column": 33, "file": "include/seastar/core/prefetch.hh", "line": 91, "offset": 3076}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(ptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(ptr)
//@ throws true
//@ modifies ptr
void contract_59139762fb62d3fa5efe(type_20a548915dd456af ptr);

//@ target seastar::prefetch_n(type-parameter-0-2 **)
//@ bind {"canonical_signature": "void (type-parameter-0-2 **)", "id": "clang:749804a6c196d9710eb63208ca371a06ceee1574d4d6bf219741917d8cb05cdf", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 85, "offset": 2869}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2819}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2827}}, "kind": "NonTypeTemplateParameter", "name": "L"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2829}, "end": {"column": 28, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2837}}, "kind": "NonTypeTemplateParameter", "name": "C"}, {"extent": {"begin": {"column": 30, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2839}, "end": {"column": 40, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2849}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 42, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2851}, "end": {"column": 53, "file": "include/seastar/core/prefetch.hh", "line": 84, "offset": 2862}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(pptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(pptr)
//@ throws true
//@ modifies pptr
void contract_749804a6c196d9710eb6(type_af8ff520f5c0a78c pptr);

//@ target seastar::prefetcher::prefetcher<N, RW, LOC>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:8529415d0e624e2095614b47fe8e02be76cde4765e4645878a7dcd4a3c4e0ba8", "owner": {"column": 5, "file": "include/seastar/core/prefetch.hh", "line": 44, "offset": 1188}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetcher<N, RW, LOC>", "kind": "ClassTemplate", "name": "prefetcher", "usr": "c:@N@seastar@ST>3#Nl#NI#NI@prefetcher"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ requires true
//@ ensures prefetch_range_valid(self)
//@ throws true
//@ modifies self
void contract_8529415d0e624e209561(type_b4232597fe027208& self, type_acd88a2345108354 ptr);

//@ target seastar::prefetch(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:85f511007091269405996b5d9812ae2b646d08f72271a4acf8ec8e4c99a3844b", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 58, "offset": 1988}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 57, "offset": 1958}, "end": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 57, "offset": 1968}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 22, "file": "include/seastar/core/prefetch.hh", "line": 57, "offset": 1970}, "end": {"column": 33, "file": "include/seastar/core/prefetch.hh", "line": 57, "offset": 1981}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(ptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(ptr)
//@ throws true
//@ modifies ptr
void contract_85f51100709126940599(type_20a548915dd456af ptr);

//@ target seastar::prefetchw_n::(lambda at include/seastar/core/prefetch.hh:103:17)::operator()(std::integer_sequence<unsigned long, value-parameter-1-0...>) const
//@ bind {"canonical_signature": "auto (std::integer_sequence<unsigned long, value-parameter-1-0...>) const", "id": "clang:9a18936cc4d530ed56c0e9b23d33a8538a795a5dcee7e5f5bafa0e7706259c65", "owner": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 103, "offset": 3465}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetchw_n(T **)", "kind": "FunctionTemplate", "name": "prefetchw_n", "usr": "c:@N@seastar@FT@>3#Nl#T#NIprefetchw_n#**t0.1#v#"}], "template_parameters": [{"extent": {"begin": {"column": 22, "file": "include/seastar/core/prefetch.hh", "line": 103, "offset": 3470}, "end": {"column": 33, "file": "include/seastar/core/prefetch.hh", "line": 103, "offset": 3481}}, "kind": "NonTypeTemplateParameter", "name": "x"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_9a18936cc4d530ed56c0(const type_f1ca89870d474dd5& self, type_8cb86b3e750ae26a arg0);

//@ target seastar::prefetcher::prefetcher<0, RW, LOC>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:ac99a69cfe4b11813fea3ed9ca05a4f8b74536af70009c33052a99396be9a08c", "owner": {"column": 5, "file": "include/seastar/core/prefetch.hh", "line": 39, "offset": 1094}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetcher<0, RW, LOC>", "kind": "ClassTemplatePartialSpecialization", "name": "prefetcher", "usr": "c:@N@seastar@SP>2#NI#NI@prefetcher>#Vl0##"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ requires true
//@ ensures prefetch_range_valid(self)
//@ throws false
//@ modifies self
void contract_ac99a69cfe4b11813fea(type_0b6e38fa13a42787& self, type_acd88a2345108354 ptr);

//@ target seastar::prefetch::(lambda at include/seastar/core/prefetch.hh:64:31)::operator()(type-parameter-1-0) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0) const", "id": "clang:adabdda31466e1f774831fba9483cf52b5d5d2e19b033dba1b7c46b904de5fe0", "owner": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 64, "offset": 2223}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetch(Iterator, Iterator)", "kind": "FunctionTemplate", "name": "prefetch", "usr": "c:@N@seastar@FT@>2#T#NIprefetch#t0.0#S0_#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_adabdda31466e1f77483(const type_e18b15b4fbf8a7b9& self, type_929260ad9b9ea9fe v);

//@ target seastar::prefetchw_n(type-parameter-0-1, type-parameter-0-1)
//@ bind {"canonical_signature": "void (type-parameter-0-1, type-parameter-0-1)", "id": "clang:b1ddec07bd5d3fe739a7830075f23e0b91c9b992127d88be5df6856b65578683", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 114, "offset": 3798}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 113, "offset": 3751}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 113, "offset": 3759}}, "kind": "NonTypeTemplateParameter", "name": "L"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 113, "offset": 3761}, "end": {"column": 37, "file": "include/seastar/core/prefetch.hh", "line": 113, "offset": 3778}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 39, "file": "include/seastar/core/prefetch.hh", "line": 113, "offset": 3780}, "end": {"column": 50, "file": "include/seastar/core/prefetch.hh", "line": 113, "offset": 3791}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(begin) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(begin)
//@ throws true
//@ modifies nothing
void contract_b1ddec07bd5d3fe739a7(type_b0b0485265ee5e78 begin, type_b0b0485265ee5e78 end);

//@ target seastar::prefetch_n::(lambda at include/seastar/core/prefetch.hh:81:31)::operator()(type-parameter-1-0) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0) const", "id": "clang:c7def67db5ef4605eab3d7628bd439a2547b8b34860bf36bcd43d456890053f3", "owner": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 81, "offset": 2768}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetch_n(Iterator, Iterator)", "kind": "FunctionTemplate", "name": "prefetch_n", "usr": "c:@N@seastar@FT@>3#Nl#T#NIprefetch_n#t0.1#S0_#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_c7def67db5ef4605eab3(const type_80187bd506393d55& self, type_929260ad9b9ea9fe v);

//@ target seastar::prefetch(void *)
//@ bind {"canonical_signature": "void (void *)", "id": "clang:cceae1c36271f6178e065418c07adb4ced48828856bc2aa12c708b49ef0bb524", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 75, "offset": 2537}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 74, "offset": 2509}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 74, "offset": 2517}}, "kind": "NonTypeTemplateParameter", "name": "L"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 74, "offset": 2519}, "end": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 74, "offset": 2530}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(ptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(ptr)
//@ throws true
//@ modifies ptr
void contract_cceae1c36271f6178e06(type_bbccd59c2eb9b737 ptr);

//@ target seastar::prefetchw_n::(lambda at include/seastar/core/prefetch.hh:98:31)::operator()(type-parameter-1-0) const
//@ bind {"canonical_signature": "auto (type-parameter-1-0) const", "id": "clang:d5664bc097ae69537d55a97154baa3e799af4a6441b7f852cdf47f1d510ea155", "owner": {"column": 31, "file": "include/seastar/core/prefetch.hh", "line": 98, "offset": 3322}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetchw_n(Iterator, Iterator)", "kind": "FunctionTemplate", "name": "prefetchw_n", "usr": "c:@N@seastar@FT@>2#T#NIprefetchw_n#t0.0#S0_#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_d5664bc097ae69537d55(const type_ea5025982b84cbd2& self, type_929260ad9b9ea9fe v);

//@ target seastar::prefetchw_n(type-parameter-0-1 **)
//@ bind {"canonical_signature": "void (type-parameter-0-1 **)", "id": "clang:dae5dfb3c755485f7923ee6350c6c97cd25e198b8f7ba262dba321ca2e9e4d8f", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 102, "offset": 3425}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 101, "offset": 3385}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 101, "offset": 3393}}, "kind": "NonTypeTemplateParameter", "name": "C"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 101, "offset": 3395}, "end": {"column": 30, "file": "include/seastar/core/prefetch.hh", "line": 101, "offset": 3405}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 32, "file": "include/seastar/core/prefetch.hh", "line": 101, "offset": 3407}, "end": {"column": 43, "file": "include/seastar/core/prefetch.hh", "line": 101, "offset": 3418}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(pptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(pptr)
//@ throws true
//@ modifies pptr
void contract_dae5dfb3c755485f7923(type_af8ff520f5c0a78c pptr);

//@ target seastar::prefetchw_n(type-parameter-0-0, type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-0)", "id": "clang:de1100f7444d8b6b20cdce4278e7c0f9aa9f74428f4559b79732fdbe6bf83c3c", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 97, "offset": 3248}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 96, "offset": 3211}, "end": {"column": 27, "file": "include/seastar/core/prefetch.hh", "line": 96, "offset": 3228}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/core/prefetch.hh", "line": 96, "offset": 3230}, "end": {"column": 40, "file": "include/seastar/core/prefetch.hh", "line": 96, "offset": 3241}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(begin) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(begin)
//@ throws true
//@ modifies nothing
void contract_de1100f7444d8b6b20cd(type_b0b0485265ee5e78 begin, type_b0b0485265ee5e78 end);

//@ target seastar::prefetch(type-parameter-0-0, type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-0)", "id": "clang:e0f296ed297ae63c3766a95747315a55e1589a905f55614b61ebf98050c6731a", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 63, "offset": 2152}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 62, "offset": 2115}, "end": {"column": 27, "file": "include/seastar/core/prefetch.hh", "line": 62, "offset": 2132}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 29, "file": "include/seastar/core/prefetch.hh", "line": 62, "offset": 2134}, "end": {"column": 40, "file": "include/seastar/core/prefetch.hh", "line": 62, "offset": 2145}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(begin) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(begin)
//@ throws true
//@ modifies nothing
void contract_e0f296ed297ae63c3766(type_b0b0485265ee5e78 begin, type_b0b0485265ee5e78 end);

//@ target seastar::prefetch_n::(lambda at include/seastar/core/prefetch.hh:69:17)::operator()(std::integer_sequence<unsigned long, value-parameter-1-0...>) const
//@ bind {"canonical_signature": "auto (std::integer_sequence<unsigned long, value-parameter-1-0...>) const", "id": "clang:e9902cd8b9b90c6e849d91cbe092312e4700096263ecaf12e17e283d17b13d6b", "owner": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 69, "offset": 2364}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetch_n(T **)", "kind": "FunctionTemplate", "name": "prefetch_n", "usr": "c:@N@seastar@FT@>3#Nl#T#NIprefetch_n#**t0.1#v#"}], "template_parameters": [{"extent": {"begin": {"column": 22, "file": "include/seastar/core/prefetch.hh", "line": 69, "offset": 2369}, "end": {"column": 33, "file": "include/seastar/core/prefetch.hh", "line": 69, "offset": 2380}}, "kind": "NonTypeTemplateParameter", "name": "x"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_e9902cd8b9b90c6e849d(const type_6548b22628d7935a& self, type_8cb86b3e750ae26a arg0);

//@ target seastar::prefetch_n(type-parameter-0-1 **)
//@ bind {"canonical_signature": "void (type-parameter-0-1 **)", "id": "clang:ece4a5385ae01245560efc5f2879a375c0ae87c84f26073447ea7589f96ccea7", "owner": {"column": 6, "file": "include/seastar/core/prefetch.hh", "line": 68, "offset": 2325}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/prefetch.hh", "line": 67, "offset": 2285}, "end": {"column": 18, "file": "include/seastar/core/prefetch.hh", "line": 67, "offset": 2293}}, "kind": "NonTypeTemplateParameter", "name": "C"}, {"extent": {"begin": {"column": 20, "file": "include/seastar/core/prefetch.hh", "line": 67, "offset": 2295}, "end": {"column": 30, "file": "include/seastar/core/prefetch.hh", "line": 67, "offset": 2305}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 32, "file": "include/seastar/core/prefetch.hh", "line": 67, "offset": 2307}, "end": {"column": 43, "file": "include/seastar/core/prefetch.hh", "line": 67, "offset": 2318}}, "kind": "NonTypeTemplateParameter", "name": "LOC"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_hint_consistent(pptr) -> bool
//@ requires true
//@ ensures prefetch_hint_consistent(pptr)
//@ throws true
//@ modifies pptr
void contract_ece4a5385ae01245560e(type_af8ff520f5c0a78c pptr);

//@ target seastar::prefetchw_n::(lambda at include/seastar/core/prefetch.hh:120:17)::operator()(std::integer_sequence<unsigned long, value-parameter-1-0...>) const
//@ bind {"canonical_signature": "auto (std::integer_sequence<unsigned long, value-parameter-1-0...>) const", "id": "clang:fa887ea0f4960025c7056320f57ba3ddaf9435d2acffc845efb51b9b3c6a70bf", "owner": {"column": 17, "file": "include/seastar/core/prefetch.hh", "line": 120, "offset": 4013}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8f02693b3fcb2783cdacf6e233659d2dc7de3d037080ef68d904a1f5f3b40b47", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "713d142c9d7b5eb33b7f97afb5413bf50dbb029756741bfe00f2a497bb1f5e46"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "prefetchw_n(T **)", "kind": "FunctionTemplate", "name": "prefetchw_n", "usr": "c:@N@seastar@FT@>4#Nl#Nl#T#NIprefetchw_n#**t0.2#v#"}], "template_parameters": [{"extent": {"begin": {"column": 22, "file": "include/seastar/core/prefetch.hh", "line": 120, "offset": 4018}, "end": {"column": 33, "file": "include/seastar/core/prefetch.hh", "line": 120, "offset": 4029}}, "kind": "NonTypeTemplateParameter", "name": "x"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prefetch_range_valid(self) -> bool
//@ antt prefetch_hint_consistent(self, result) -> bool
//@ requires prefetch_range_valid(self)
//@ ensures prefetch_range_valid(self) && prefetch_hint_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_fa887ea0f4960025c705(const type_d1b2c3684fea1d39& self, type_8cb86b3e750ae26a arg0);
}
