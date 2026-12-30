// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t *
struct type_11ca7e993f7a2ef3;
// symbolic C++ type: const void **
struct type_50e8af0cb83e44e7;
// symbolic C++ type: void **
struct type_654f046f9ce30f1d;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: thread_attributes
struct type_00c94ad98d7da80c;
// symbolic C++ type: seastar::thread_context::stack_deleter
struct type_018e19844ba95bb6;
// symbolic C++ type: seastar::jmp_buf_link
struct type_1b0a42aea9ea456c;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::thread_context
struct type_40a8a68044c0a73f;
// symbolic C++ type: thread_context::stack_holder
struct type_78e015b37eccfbaa;
// symbolic C++ type: noncopyable_function<void ()>
struct type_835175d8e5ed1dc0;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: ucontext_t *
struct type_c60aedc4574260ff;
// symbolic C++ type: scheduling_group
struct type_d4ff23ae7cf91a39;
// symbolic C++ type: thread_context *
struct type_dc967756aca86c02;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ target seastar::thread_context::should_yield() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:15969d7739d1aed279c0adbf8b7e4aaaf1311bb4f2fc758f18d5edca77ba7e27", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 276, "offset": 9251}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_preempt_requested(self) -> bool
//@ requires cooperative_yield_fairness_216()
//@ requires on_owner_shard(self)
//@ ensures result == fiber_preempt_requested(self)
//@ throws true
//@ modifies nothing
bool contract_15969d7739d1aed279c0(const type_40a8a68044c0a73f& self);

//@ target seastar::thread_impl::yield()
//@ bind {"canonical_signature": "void ()", "id": "clang:17aae8cade1ade57e52ff3a18fa54adc78ff38bce47fa85a4992764e182d7a95", "owner": {"column": 6, "file": "src/core/thread.cc", "line": 349, "offset": 10882}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt running_in_thread() -> bool
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt fiber_yielded_and_resumed() -> bool
//@ requires running_in_thread()
//@ requires cooperative_yield_fairness_216()
//@ ensures fiber_yielded_and_resumed()
//@ throws true
//@ modifies nothing
//@ ensures fiber_yielded_and_resumed() && 1 > 0
void contract_17aae8cade1ade57e52f();

//@ target seastar::jmp_buf_link::initial_switch_in(ucontext_t *, const void *, unsigned long)
//@ bind {"canonical_signature": "void (ucontext_t *, const void *, unsigned long)", "id": "clang:3953eb27312ae88112ca5b64371119afcf7e29033154df1df351abe77c45d636", "owner": {"column": 27, "file": "src/core/thread.cc", "line": 138, "offset": 5157}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ modifies initial_context
//@ ensures &self == &old(self)
void contract_3953eb27312ae88112ca(type_1b0a42aea9ea456c& self, type_c60aedc4574260ff initial_context, type_f7f87915e479fb97 arg1, type_1ccd4ff48d738a8a arg2);

//@ target seastar::get_stack_size(seastar::thread_attributes)
//@ bind {"canonical_signature": "unsigned long (seastar::thread_attributes)", "id": "clang:444c69c54b4cedc6f4bae38ba7ba509cdecce5ecdb0c5d732285033f77b9ed84", "owner": {"column": 15, "file": "src/core/thread.cc", "line": 192, "offset": 6582}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "44adefbcf6a0f5c0103e2ec072dbc0d8abbeafd9059e866fec60283d3ab71d19", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++23-dev": {"dependency_fingerprint": "adcf604be1d9433234b85bb2091a1aec153eef8b4c9e714bc5af53ed27ddd8e1", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++23-release": {"dependency_fingerprint": "112278044b07351d68dbca3f3b6e6ca00fd3e3ba193f49b1a444bb447a5af702", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++26-debug": {"dependency_fingerprint": "812738aad9035f74272d8c1208ff307d017bb2b207f813aa4d620754799d04bd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++26-dev": {"dependency_fingerprint": "9532ea9bce25b5be25630019415d63325a1a9619d24e631bb17fa5a134be9f9c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++26-release": {"dependency_fingerprint": "c7d7fc66577e558d9ab2d2f1a805c2cd3546bbe367fdddf7845671afd721f201", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_stack_bytes(attr) -> integer
//@ requires true
//@ ensures result == fiber_stack_bytes(attr)
//@ ensures result >= 0
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_444c69c54b4cedc6f4ba(type_00c94ad98d7da80c attr);

//@ target seastar::thread_context::main()
//@ bind {"canonical_signature": "void ()", "id": "clang:480b2a194494640fd06b5d1b3011cde2979567549e8710ae4d8353c07f9349d6", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 316, "offset": 9991}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._context == &old(self._context)
void contract_480b2a194494640fd06b(type_40a8a68044c0a73f& self);

//@ target seastar::thread_impl::switch_out(seastar::thread_context *)
//@ bind {"canonical_signature": "void (seastar::thread_context *)", "id": "clang:49d14185e4accc27f2af5a606c0dd2262246b6a7215194584114722447e1e254", "owner": {"column": 6, "file": "src/core/thread.cc", "line": 357, "offset": 11001}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(from) -> bool
//@ requires true
//@ ensures fiber_context_valid(from)
//@ throws true
//@ modifies from
//@ ensures &from == &old(from)
void contract_49d14185e4accc27f2af(type_dc967756aca86c02 from);

//@ target seastar::thread_context::yield()
//@ bind {"canonical_signature": "void ()", "id": "clang:50fd5f7386e7668654e3891d03c0bb3373913e746519b0f7c2d2e32fc1d420c2", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 288, "offset": 9471}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires cooperative_yield_fairness_216()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_50fd5f7386e7668654e3(type_40a8a68044c0a73f& self);

//@ target seastar::jmp_buf_link::switch_in()
//@ bind {"canonical_signature": "void ()", "id": "clang:602e55dc8bd9f120a88dc19ae7e98160d9d85181fff97e3c8052f002ac26511b", "owner": {"column": 27, "file": "src/core/thread.cc", "line": 149, "offset": 5501}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_ucontext_switch_219()
//@ requires fiber_context_valid(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_602e55dc8bd9f120a88d(type_1b0a42aea9ea456c& self);

//@ target seastar::jmp_buf_link::initial_switch_in_completed()
//@ bind {"canonical_signature": "void ()", "id": "clang:694137e994e710a929da34da9289a15a1c06a3386b5a72b7d26f5b6b0652c8b3", "owner": {"column": 27, "file": "src/core/thread.cc", "line": 170, "offset": 6030}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_694137e994e710a929da(type_1b0a42aea9ea456c& self);

//@ target seastar::jmp_buf_link::final_switch_out()
//@ bind {"canonical_signature": "void ()", "id": "clang:6cdbccb587308b7ec95c94397221c541fd29e1cee06675ca833632f3f539fda6", "owner": {"column": 27, "file": "src/core/thread.cc", "line": 175, "offset": 6136}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_6cdbccb587308b7ec95c(type_1b0a42aea9ea456c& self);

//@ target seastar::thread_impl::init()
//@ bind {"canonical_signature": "void ()", "id": "clang:72bf66b457dbffa9fa58adc7ceb2ab747d05b46233620740fbf40d7040aabfc0", "owner": {"column": 6, "file": "src/core/thread.cc", "line": 361, "offset": 11068}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt fiber_context_valid() -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures fiber_context_valid()
//@ throws true
//@ modifies nothing
//@ ensures fiber_context_valid() && 1 > 0
void contract_72bf66b457dbffa9fa58();

//@ target seastar::thread_context::~thread_context() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:77681d52ff40d8af4ab2490bceaae082be2ae0bdd428770f6fd326262410ec70", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 208, "offset": 7152}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt fiber_stack_reclaimed(self) -> bool
//@ requires kernel_posix_io_syscall_219()
//@ ensures fiber_stack_reclaimed(self)
//@ throws false
//@ modifies self
//@ ensures &self._stack == &old(self._stack)
void contract_77681d52ff40d8af4ab2(type_40a8a68044c0a73f& self) noexcept;

//@ target seastar::thread_context::stack_deleter::operator()(char *) const noexcept
//@ bind {"canonical_signature": "void (char *) const noexcept", "id": "clang:84cc893bbc3e8817b3517a6ccfe399b0121a306b0869457bd19bc983e23fe0ee", "owner": {"column": 37, "file": "src/core/thread.cc", "line": 242, "offset": 8185}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(self) -> bool
//@ requires true
//@ ensures fiber_context_valid(self)
//@ throws false
//@ modifies ptr
//@ ensures self == old(self)
void contract_84cc893bbc3e8817b351(const type_018e19844ba95bb6& self, type_95b6dac1fe486b61 ptr) noexcept;

//@ target seastar::thread_context::switch_out()
//@ bind {"canonical_signature": "void ()", "id": "clang:90945f693dae40efd71154784864283bd5660ba486bf10d45f6fac3ec79523f2", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 271, "offset": 9185}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._context == &old(self._context)
void contract_90945f693dae40efd711(type_40a8a68044c0a73f& self);

//@ target seastar::thread_context::s_main(int, int)
//@ bind {"canonical_signature": "void (int, int)", "id": "clang:a016a78e65e33eafc1c355afb04dd2750fd605838e3e89b3b830254c77210299", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 310, "offset": 9829}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(lo) -> bool
//@ requires true
//@ ensures fiber_context_valid(lo)
//@ throws true
//@ modifies nothing
//@ ensures &lo == &old(lo)
void contract_a016a78e65e33eafc1c3(int lo, int hi);

//@ target seastar::thread_context::thread_context(seastar::thread_attributes, seastar::noncopyable_function<void ()>)
//@ bind {"canonical_signature": "void (seastar::thread_attributes, seastar::noncopyable_function<void ()>)", "id": "clang:a7e813a6840dfb3c77c0b3e8f4a5db3ddd4304d5fa126e035aa5863b46c15237", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 200, "offset": 6833}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires callback_contract_217(func)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ modifies func
//@ ensures self._all_threads == attr
void contract_a7e813a6840dfb3c77c0(type_40a8a68044c0a73f& self, type_00c94ad98d7da80c attr, type_835175d8e5ed1dc0 func);

//@ target seastar::thread_context::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:af696ad22eda7041e7e5e458e209a5f4e32bd47fefaf09194bc846dd42caf6f2", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 283, "offset": 9401}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_af696ad22eda7041e7e5(type_40a8a68044c0a73f& self) noexcept;

//@ target seastar::thread_context::switch_in()
//@ bind {"canonical_signature": "void ()", "id": "clang:b2d15576e9248190c109fc02cb298fbb262478ca4ad9a19c6026e04006634ec3", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 265, "offset": 9009}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._context == &old(self._context)
void contract_b2d15576e9248190c109(type_40a8a68044c0a73f& self);

//@ target seastar::thread_context::make_stack(unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::thread_context::stack_deleter> (unsigned long)", "id": "clang:b67ebf689c4472fbc47fdfcb7b4d2475ca993872dfeb2d7b3207e214c14f60b2", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 217, "offset": 7439}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_posix_io_syscall_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_stack_consistent(self, result) -> bool
//@ requires kernel_posix_io_syscall_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_stack_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_78e015b37eccfbaa contract_b67ebf689c4472fbc47f(type_40a8a68044c0a73f& self, type_1ccd4ff48d738a8a stack_size);

//@ target seastar::thread_impl::switch_in(seastar::thread_context *)
//@ bind {"canonical_signature": "void (seastar::thread_context *)", "id": "clang:bc4067869b409107500f6b524cdf7322926e146e6d65c31a2f860b3ba7d39c05", "owner": {"column": 6, "file": "src/core/thread.cc", "line": 353, "offset": 10940}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "e7e22acdb5f8565944754cfe653a166a0b3ddad582f3d1cee353c7145f67d257"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_context_valid(to) -> bool
//@ requires true
//@ ensures fiber_context_valid(to)
//@ throws true
//@ modifies to
//@ ensures &to == &old(to)
void contract_bc4067869b409107500f(type_dc967756aca86c02 to);

//@ target seastar::thread_context::reschedule()
//@ bind {"canonical_signature": "void ()", "id": "clang:bd7fbecddebf5fc722da92445fa51e34eed4699e297f58f14771a32a5cd16e20", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 305, "offset": 9770}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires cooperative_yield_fairness_216()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_bd7fbecddebf5fc722da(type_40a8a68044c0a73f& self);

//@ target seastar::thread_context::setup(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:c0895108ec1246da2955bdfaa91ea0b89bcebca9d2e09c6f36f1e5d8e4e3a929", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 247, "offset": 8263}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self._stack == &old(self._stack)
void contract_c0895108ec1246da2955(type_40a8a68044c0a73f& self, type_1ccd4ff48d738a8a stack_size);

//@ target seastar::thread::switch_to(seastar::scheduling_group)
//@ bind {"canonical_signature": "seastar::scheduling_group (seastar::scheduling_group)", "id": "clang:d6adeed59d4fada3e1c8754f1498426e5c71b73ee4f67bbf19136f09092b1e79", "owner": {"column": 26, "file": "src/core/thread.cc", "line": 374, "offset": 11382}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fiber_stack_consistent(result) -> bool
//@ requires true
//@ ensures fiber_stack_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_d4ff23ae7cf91a39 contract_d6adeed59d4fada3e1c8(type_d4ff23ae7cf91a39 new_sg);

//@ target seastar::thread_context::switch_to(seastar::scheduling_group)
//@ bind {"canonical_signature": "seastar::scheduling_group (seastar::scheduling_group)", "id": "clang:e34095428fd7cd5d70092825afd311918061ec034eca473eb689bc49365505f8", "owner": {"column": 17, "file": "src/core/thread.cc", "line": 294, "offset": 9555}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_stack_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures fiber_stack_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_d4ff23ae7cf91a39 contract_e34095428fd7cd5d7009(type_40a8a68044c0a73f& self, type_d4ff23ae7cf91a39 new_sg);

//@ target seastar::thread::yield()
//@ bind {"canonical_signature": "void ()", "id": "clang:f067de5e67f2ba30f2930fe51342bef328da4fffe08e67c8081173224d53240d", "owner": {"column": 14, "file": "src/core/thread.cc", "line": 370, "offset": 11311}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b69f31502547230f1a9a93f7b07b5239a8b04be03753b4dea63960bdce81e47d", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-dev": {"dependency_fingerprint": "ed96249e1406c6b74cb2730ce6d3064e0cd2bf5000be840ea86aec95e5a35e23", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++23-release": {"dependency_fingerprint": "adcdda385b69cc12b700974d22a6b1d3b2b444efa25a2b67347226cf88b73b26", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-debug": {"dependency_fingerprint": "49bbf7182efaeaf35d3f8a2bc1447bacd3a97a6969be803f050bbaeef699e347", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-dev": {"dependency_fingerprint": "a9fc68d15ab9b3706b9a0a9c9a6f58d818816c199b5842c2c5691709f5fb8fc5", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}, "c++26-release": {"dependency_fingerprint": "b3b059078b8a6b5583b46f328b3ed1ca4df951c0c3bf57fa7cb1c5a6e6a67232", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "ece03e81cf8d2500091c6c677f671a56f81a69ba00f5aa347e24541730393a4f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt running_in_thread() -> bool
//@ antt cooperative_yield_fairness_216() -> bool
//@ antt fiber_yielded_and_resumed() -> bool
//@ requires running_in_thread()
//@ requires cooperative_yield_fairness_216()
//@ ensures fiber_yielded_and_resumed()
//@ throws true
//@ modifies nothing
//@ ensures fiber_yielded_and_resumed() && 1 > 0
void contract_f067de5e67f2ba30f293();

//@ target seastar::jmp_buf_link::switch_out()
//@ bind {"canonical_signature": "void ()", "id": "clang:fa9ad0d93d51ddc4d3ba573e99930ac1540423335ca44692b889fe0647240fce", "owner": {"column": 27, "file": "src/core/thread.cc", "line": 160, "offset": 5780}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0b15f1a8735c7af798bceeafe20898ce57c5e57d2074be49d1c01c9eeb88c8e9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++23-release": {"dependency_fingerprint": "6bfa4b50fdeaf31ad950a9f82363baceb1e473354fde299fcada1705044dd4a4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-dev": {"dependency_fingerprint": "2c9e5e2018b15ed082e3c0a59e0346d289f4faf816b08ccd29ebb1879bf9eb59", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-release": {"dependency_fingerprint": "4d42a7feafe0bf1f9e8b9e1e2d41d2b157cf01afc04b2b3647995b31746da26a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_ucontext_switch_219()
//@ requires fiber_context_valid(self)
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_fa9ad0d93d51ddc4d3ba(type_1b0a42aea9ea456c& self);

//@ target seastar::jmp_buf_link::initial_switch_in(ucontext_t *, const void *, unsigned long)
//@ bind {"canonical_signature": "void (ucontext_t *, const void *, unsigned long)", "id": "clang:3953eb27312ae88112ca5b64371119afcf7e29033154df1df351abe77c45d636", "owner": {"column": 20, "file": "src/core/thread.cc", "line": 78, "offset": 2632}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires kernel_ucontext_switch_219()
//@ requires on_owner_shard(self)
//@ requires stack_size > 0
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ modifies initial_context
void contract_3953eb27312ae88112ca(type_1b0a42aea9ea456c& self, type_c60aedc4574260ff initial_context, type_f7f87915e479fb97 stack_bottom, type_1ccd4ff48d738a8a stack_size);

//@ target seastar::(anonymous)::(anonymous)::__sanitizer_finish_switch_fiber(void *, const void **, unsigned long *)
//@ bind {"canonical_signature": "void (void *, const void **, unsigned long *)", "id": "clang:4df971b9636fd2a28967ac32ddeb9f82a2fa03e0b93a85f9b5081fb22091490f", "owner": {"column": 6, "file": "src/core/thread.cc", "line": 67, "offset": 2316}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "44adefbcf6a0f5c0103e2ec072dbc0d8abbeafd9059e866fec60283d3ab71d19", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++26-debug": {"dependency_fingerprint": "812738aad9035f74272d8c1208ff307d017bb2b207f813aa4d620754799d04bd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt asan_fiber_boundary_219() -> bool
//@ antt asan_fiber_switch_finished(fake_stack_save, stack_bottom_old, stack_size_old) -> bool
//@ requires asan_fiber_boundary_219()
//@ ensures asan_fiber_switch_finished(fake_stack_save, stack_bottom_old, stack_size_old)
//@ throws false
//@ modifies stack_bottom_old
//@ modifies stack_size_old
//@ ensures &fake_stack_save == &old(fake_stack_save)
void contract_4df971b9636fd2a28967(type_bbccd59c2eb9b737 fake_stack_save, type_50e8af0cb83e44e7 stack_bottom_old, type_11ca7e993f7a2ef3 stack_size_old);

//@ target seastar::jmp_buf_link::switch_in()
//@ bind {"canonical_signature": "void ()", "id": "clang:602e55dc8bd9f120a88dc19ae7e98160d9d85181fff97e3c8052f002ac26511b", "owner": {"column": 20, "file": "src/core/thread.cc", "line": 91, "offset": 3247}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_ucontext_switch_219()
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_602e55dc8bd9f120a88d(type_1b0a42aea9ea456c& self);

//@ target seastar::jmp_buf_link::initial_switch_in_completed()
//@ bind {"canonical_signature": "void ()", "id": "clang:694137e994e710a929da34da9289a15a1c06a3386b5a72b7d26f5b6b0652c8b3", "owner": {"column": 20, "file": "src/core/thread.cc", "line": 117, "offset": 4341}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_ucontext_switch_219()
//@ ensures fiber_context_valid(self)
//@ throws false
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_694137e994e710a929da(type_1b0a42aea9ea456c& self);

//@ target seastar::jmp_buf_link::final_switch_out()
//@ bind {"canonical_signature": "void ()", "id": "clang:6cdbccb587308b7ec95c94397221c541fd29e1cee06675ca833632f3f539fda6", "owner": {"column": 20, "file": "src/core/thread.cc", "line": 125, "offset": 4684}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_ucontext_switch_219()
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_6cdbccb587308b7ec95c(type_1b0a42aea9ea456c& self);

//@ target seastar::(anonymous)::(anonymous)::__sanitizer_start_switch_fiber(void **, const void *, unsigned long)
//@ bind {"canonical_signature": "void (void **, const void *, unsigned long)", "id": "clang:79936e852464aeebc474d98b27539bb49fc25bdcaf15bc23b2876babfdd58b4a", "owner": {"column": 6, "file": "src/core/thread.cc", "line": 66, "offset": 2210}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "44adefbcf6a0f5c0103e2ec072dbc0d8abbeafd9059e866fec60283d3ab71d19", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}, "c++26-debug": {"dependency_fingerprint": "812738aad9035f74272d8c1208ff307d017bb2b207f813aa4d620754799d04bd", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "003dca7b27775de434ffb40d2605448efa33fad02de68bc18114a203f8128860"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt asan_fiber_boundary_219() -> bool
//@ antt asan_fiber_switch_started(fake_stack_save, stack_bottom, stack_size) -> bool
//@ requires asan_fiber_boundary_219()
//@ ensures asan_fiber_switch_started(fake_stack_save, stack_bottom, stack_size)
//@ throws false
//@ modifies fake_stack_save
//@ ensures &fake_stack_save == &old(fake_stack_save)
void contract_79936e852464aeebc474(type_654f046f9ce30f1d fake_stack_save, type_f7f87915e479fb97 stack_bottom, type_1ccd4ff48d738a8a stack_size);

//@ target seastar::jmp_buf_link::switch_out()
//@ bind {"canonical_signature": "void ()", "id": "clang:fa9ad0d93d51ddc4d3ba573e99930ac1540423335ca44692b889fe0647240fce", "owner": {"column": 20, "file": "src/core/thread.cc", "line": 104, "offset": 3775}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "2275b5d06a81aabb44d1039924bf92226fd09112f7b404b2d54ae3a4b731878b", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}, "c++26-debug": {"dependency_fingerprint": "e85b351851d270863078eb4cd7e3c57d78e1a300b464e881e7b946f1e97386f2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4c5e6d8ce36ddba23e3a9e6a8d9b2e1f6f4572f1b2a23ed54783d2f7e1b957db"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_ucontext_switch_219() -> bool
//@ antt fiber_context_valid(self) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_ucontext_switch_219()
//@ ensures fiber_context_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_fa9ad0d93d51ddc4d3ba(type_1b0a42aea9ea456c& self);
}
