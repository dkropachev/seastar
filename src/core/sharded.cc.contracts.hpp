// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: future<void>
struct type_06ac888f7d20997f;
// symbolic C++ type: seastar::internal::sharded_stop(unsigned int, void *, future<> (*)(void *), future<> (*)(void *), void (*)(void *))::(lambda at src/core/sharded.cc:59:21)::operator()(future<>)::(lambda at src/core/sharded.cc:62:20)
struct type_2393184b3cb41a35;
// symbolic C++ type: seastar::future<>
struct type_359703216daf0222;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::internal::sharded_on_all_shards(unsigned int, smp_submit_to_options, std::function<future<> ()>)::(lambda at src/core/sharded.cc:37:63)::operator()(unsigned int)::(lambda at src/core/sharded.cc:38:43)
struct type_637fd98a32f6cdb0;
// symbolic C++ type: seastar::internal::sharded_stop(unsigned int, void *, future<> (*)(void *), future<> (*)(void *), void (*)(void *))::(lambda at src/core/sharded.cc:59:21)::operator()(future<>)::(lambda at src/core/sharded.cc:60:74)
struct type_67b4b6ab88f6ffb8;
// symbolic C++ type: typename std::remove_reference<seastar::future<void> &>::type
struct type_70bd56c48eeca3c4;
// symbolic C++ type: void (*)(void *)
struct type_70c0fa845c4280d0;
// symbolic C++ type: std::function<future<> ()>
struct type_7e317b4c5cc8f2c9;
// symbolic C++ type: seastar::internal::sharded_start(unsigned int, std::function<future<> ()>, void *, future<> (*)(void *))::(lambda at src/core/sharded.cc:47:109)
struct type_956c40fbd69a9a2c;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::internal::sharded_stop(unsigned int, void *, future<> (*)(void *), future<> (*)(void *), void (*)(void *))::(lambda at src/core/sharded.cc:59:21)
struct type_aa192b625e0674ac;
// symbolic C++ type: seastar::internal::sharded_start(unsigned int, std::function<future<> ()>, void *, future<> (*)(void *))::(lambda at src/core/sharded.cc:47:109)::operator()(std::exception_ptr)::(lambda at src/core/sharded.cc:48:32)
struct type_b81ba1a11ed22ee1;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::internal::sharded_stop(unsigned int, void *, future<> (*)(void *), future<> (*)(void *), void (*)(void *))::(lambda at src/core/sharded.cc:57:70)
struct type_c31b0836a73fb831;
// symbolic C++ type: futurize_t<std::invoke_result_t<(lambda at src/core/sharded.cc:38:43)>>
struct type_d19efd4bf754ded4;
// symbolic C++ type: smp_submit_to_options
struct type_db3dff7e9dea604c;
// symbolic C++ type: future<> (*)(void *)
struct type_e1d84a10f70d8de6;
// symbolic C++ type: seastar::internal::sharded_on_all_shards(unsigned int, smp_submit_to_options, std::function<future<> ()>)::(lambda at src/core/sharded.cc:37:63)
struct type_ffd45a05023f2504;

//@ type {"cpp": "(lambda at src/core/sharded.cc:62:20)", "id": "27ec96f8d839dc7b5f4597d260dfa08a65d6560c524d6b3f14944c12ab66ca97", "location": {"column": 20, "file": "src/core/sharded.cc", "line": 62, "offset": 2324}}
struct record_27ec96f8d839dc7b5f45;

//@ type {"cpp": "(lambda at src/core/sharded.cc:60:74)", "id": "b0bef067952f47e0ae40eb85eee26e95daf6c0c21723e98b82ef18e3c4c95ca4", "location": {"column": 74, "file": "src/core/sharded.cc", "line": 60, "offset": 2247}}
struct record_b0bef067952f47e0ae40;

//@ type {"cpp": "(lambda at src/core/sharded.cc:59:21)", "id": "e5fa51ac9378daaf8bbae2795ede0984e2cfe3f62e3fca0a562dea27098954ba", "location": {"column": 21, "file": "src/core/sharded.cc", "line": 59, "offset": 2120}}
struct record_e5fa51ac9378daaf8bba;

//@ type {"cpp": "(lambda at src/core/sharded.cc:57:70)", "id": "50bd0214b658c2365ac77d45ba69ed88ad0ea26493db0435e4199d2fe914eb56", "location": {"column": 70, "file": "src/core/sharded.cc", "line": 57, "offset": 2050}}
struct record_50bd0214b658c2365ac7;

//@ type {"cpp": "(lambda at src/core/sharded.cc:48:32)", "id": "84807e68429cadee7cf8327f55f61dcbdd9d37b7f31e82fc2c3ba1716fc6878b", "location": {"column": 32, "file": "src/core/sharded.cc", "line": 48, "offset": 1689}}
struct record_84807e68429cadee7cf8;

//@ type {"cpp": "(lambda at src/core/sharded.cc:47:109)", "id": "ee8f7129b06b4f160bbded5a790e5b8ce3faa4b3e387aa8d766949ca2198d290", "location": {"column": 109, "file": "src/core/sharded.cc", "line": 47, "offset": 1620}}
struct record_ee8f7129b06b4f160bbd;

//@ type {"cpp": "(lambda at src/core/sharded.cc:38:43)", "id": "2717d80fd42d141bb9fa629442b3516776139d5a9bf65020231a372473bc48a4", "location": {"column": 43, "file": "src/core/sharded.cc", "line": 38, "offset": 1311}}
struct record_2717d80fd42d141bb9fa;

//@ type {"cpp": "(lambda at src/core/sharded.cc:37:63)", "id": "33b9dcac06e6aabdbc0ebc07aa9895365d64a7ae329af2346ff4b07e39273026", "location": {"column": 63, "file": "src/core/sharded.cc", "line": 37, "offset": 1237}}
struct record_33b9dcac06e6aabdbc0e;

//@ target seastar::internal::sharded_start(unsigned int, std::function<seastar::future<> ()>, void *, seastar::future<> (*)(void *)) noexcept
//@ bind {"canonical_signature": "seastar::future<> (unsigned int, std::function<seastar::future<> ()>, void *, seastar::future<> (*)(void *)) noexcept", "id": "clang:19e44ad7d07c63a1ac60808f18cf4f41107374f450f1c804ce6ffdc48099bb1d", "owner": {"column": 1, "file": "src/core/sharded.cc", "line": 45, "offset": 1379}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d995339ce00e6cdd9e820cadbe99d20a2c66f10d711f4bd9dc0673e9c33cbef6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4b23242591e214d4152b0b78134f1ff4f61d164bbdc7cf5cf9806335beee060b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt non_null_sharded_handle(arg2_self) -> bool
//@ antt callback_contract_217_start_one(start_one) -> bool
//@ antt callback_contract_217_stop(stop) -> bool
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt sharded_start_rolls_back_via_stop_on_error(result, nr_shards, arg2_self) -> bool
//@ requires nr_shards <= active_shard_count()
//@ requires non_null_sharded_handle(arg2_self)
//@ requires callback_contract_217_start_one(start_one)
//@ requires callback_contract_217_stop(stop)
//@ requires smp_fair_poll_progress_216()
//@ ensures sharded_start_rolls_back_via_stop_on_error(result, nr_shards, arg2_self)
//@ throws false
//@ modifies start_one
//@ modifies arg2_self
type_985ccee9f848aaa0 contract_19e44ad7d07c63a1ac60(unsigned int nr_shards, type_7e317b4c5cc8f2c9 start_one, type_bbccd59c2eb9b737 arg2_self, type_e1d84a10f70d8de6 stop) noexcept;

//@ target seastar::internal::sharded_stop::(lambda at src/core/sharded.cc:59:21)::operator()::(lambda at src/core/sharded.cc:60:74)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:2b51f97a57ed71cce6e13ccef9cfcfb2082e7e99e31bdb340c656da39ddfdcd6", "owner": {"column": 74, "file": "src/core/sharded.cc", "line": 60, "offset": 2247}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_stop_op_async_future(self, result) -> bool
//@ requires true
//@ ensures sharded_stop_op_async_future(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_2b51f97a57ed71cce6e1(const type_67b4b6ab88f6ffb8& self);

//@ target seastar::internal::sharded_on_all_shards(unsigned int, seastar::smp_submit_to_options, std::function<seastar::future<> ()>) noexcept
//@ bind {"canonical_signature": "seastar::future<> (unsigned int, seastar::smp_submit_to_options, std::function<seastar::future<> ()>) noexcept", "id": "clang:4b94a4e9d7cafab73c03679e8b2c1add3187e25ca25d52758f0710ad9f72a91e", "owner": {"column": 1, "file": "src/core/sharded.cc", "line": 34, "offset": 915}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d995339ce00e6cdd9e820cadbe99d20a2c66f10d711f4bd9dc0673e9c33cbef6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4b23242591e214d4152b0b78134f1ff4f61d164bbdc7cf5cf9806335beee060b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt callback_contract_217(func) -> bool
//@ antt smp_fair_poll_progress_216(options) -> bool
//@ antt invokes_func_on_every_shard_in_range(result, nr_shards, options) -> bool
//@ requires nr_shards <= active_shard_count()
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216(options)
//@ ensures invokes_func_on_every_shard_in_range(result, nr_shards, options)
//@ throws false
//@ modifies func
type_985ccee9f848aaa0 contract_4b94a4e9d7cafab73c03(unsigned int nr_shards, type_db3dff7e9dea604c options, type_7e317b4c5cc8f2c9 func) noexcept;

//@ target seastar::internal::sharded_stop::(lambda at src/core/sharded.cc:57:70)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:542118b598fac59f75d591ec651d5ec181da4b3cca7e38d4743d33eaedd81d2f", "owner": {"column": 70, "file": "src/core/sharded.cc", "line": 57, "offset": 2050}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_stop_op_async_future(self, result) -> bool
//@ requires true
//@ ensures sharded_stop_op_async_future(self, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_542118b598fac59f75d5(const type_c31b0836a73fb831& self);

//@ target seastar::internal::sharded_on_all_shards::(lambda at src/core/sharded.cc:37:63)::operator()(unsigned int) const
//@ bind {"canonical_signature": "seastar::future<> (unsigned int) const", "id": "clang:5b7a7c052189ee2be40279c76a38547bedf7ec915c6bd27faa3db179bf518ba2", "owner": {"column": 63, "file": "src/core/sharded.cc", "line": 37, "offset": 1237}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_on_all_shards_op_produced(self, c, result) -> bool
//@ requires true
//@ ensures sharded_on_all_shards_op_produced(self, c, result)
//@ throws true
//@ modifies nothing
type_d19efd4bf754ded4 contract_5b7a7c052189ee2be402(const type_ffd45a05023f2504& self, unsigned int c);

//@ target seastar::internal::sharded_start::(lambda at src/core/sharded.cc:47:109)::operator()(std::__exception_ptr::exception_ptr) const
//@ bind {"canonical_signature": "seastar::future<> (std::__exception_ptr::exception_ptr) const", "id": "clang:73da215df45b685c388e8601df098f4e9444bc44cafa86c62c781af9035ab6f3", "owner": {"column": 109, "file": "src/core/sharded.cc", "line": 47, "offset": 1620}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_start_op_async_future(self, e, result) -> bool
//@ requires true
//@ ensures sharded_start_op_async_future(self, e, result)
//@ throws true
//@ modifies nothing
type_359703216daf0222 contract_73da215df45b685c388e(const type_956c40fbd69a9a2c& self, type_57beb24ed10e6c79 e);

//@ target seastar::internal::sharded_stop::(lambda at src/core/sharded.cc:59:21)::operator()(seastar::future<>) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::future<>) const", "id": "clang:770f8d79427360b124bc9c84f164346755b9e61e88bce424769f0bac58fadee8", "owner": {"column": 21, "file": "src/core/sharded.cc", "line": 59, "offset": 2120}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_stop_op_async_future(self, fut, result) -> bool
//@ requires true
//@ ensures sharded_stop_op_async_future(self, fut, result)
//@ throws true
//@ modifies nothing
type_06ac888f7d20997f contract_770f8d79427360b124bc(const type_aa192b625e0674ac& self, type_985ccee9f848aaa0 fut);

//@ target seastar::internal::sharded_start::(lambda at src/core/sharded.cc:47:109)::operator()::(lambda at src/core/sharded.cc:48:32)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:a2e4fae919212a4e541276b83ced87a39252065a907dace94a81b8313b95d404", "owner": {"column": 32, "file": "src/core/sharded.cc", "line": 48, "offset": 1689}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_start_op_async_future(self, result) -> bool
//@ requires true
//@ ensures sharded_start_op_async_future(self, result)
//@ throws true
//@ modifies self
type_06ac888f7d20997f contract_a2e4fae919212a4e5412(type_b81ba1a11ed22ee1& self);

//@ target seastar::internal::sharded_stop(unsigned int, void *, seastar::future<> (*)(void *), seastar::future<> (*)(void *), void (*)(void *)) noexcept
//@ bind {"canonical_signature": "seastar::future<> (unsigned int, void *, seastar::future<> (*)(void *), seastar::future<> (*)(void *), void (*)(void *)) noexcept", "id": "clang:c13c72a5c76a9b53ec80a8cad7824446f508ee41895e5ba4e69314be1375231c", "owner": {"column": 1, "file": "src/core/sharded.cc", "line": 55, "offset": 1820}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "d995339ce00e6cdd9e820cadbe99d20a2c66f10d711f4bd9dc0673e9c33cbef6", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4b23242591e214d4152b0b78134f1ff4f61d164bbdc7cf5cf9806335beee060b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt non_null_sharded_handle(arg1_self) -> bool
//@ antt callback_contract_217_stop_one(stop_one) -> bool
//@ antt callback_contract_217_delete_one(delete_one) -> bool
//@ antt callback_contract_217_clear(clear) -> bool
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt sharded_stop_drains_deletes_and_clears(result, nr_shards, arg1_self) -> bool
//@ requires nr_shards <= active_shard_count()
//@ requires non_null_sharded_handle(arg1_self)
//@ requires callback_contract_217_stop_one(stop_one)
//@ requires callback_contract_217_delete_one(delete_one)
//@ requires callback_contract_217_clear(clear)
//@ requires smp_fair_poll_progress_216()
//@ ensures sharded_stop_drains_deletes_and_clears(result, nr_shards, arg1_self)
//@ throws false
//@ modifies arg1_self
type_985ccee9f848aaa0 contract_c13c72a5c76a9b53ec80(unsigned int nr_shards, type_bbccd59c2eb9b737 arg1_self, type_e1d84a10f70d8de6 stop_one, type_e1d84a10f70d8de6 delete_one, type_70c0fa845c4280d0 clear) noexcept;

//@ target seastar::internal::sharded_stop::(lambda at src/core/sharded.cc:59:21)::operator()::(lambda at src/core/sharded.cc:62:20)::operator()()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:c2cfb1f01bae4573b98f0693682d0942b51c1c5412fb8109c888806c8d3556fa", "owner": {"column": 20, "file": "src/core/sharded.cc", "line": 62, "offset": 2324}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_stop_op_async_future(self, result) -> bool
//@ requires true
//@ ensures sharded_stop_op_async_future(self, result)
//@ throws true
//@ modifies self
type_70bd56c48eeca3c4 contract_c2cfb1f01bae4573b98f(type_2393184b3cb41a35& self);

//@ target seastar::internal::sharded_on_all_shards::(lambda at src/core/sharded.cc:37:63)::operator()::(lambda at src/core/sharded.cc:38:43)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:db655800c61ac00496c47a257a5aa5c49ed50055e3a4a87b87de240f518de667", "owner": {"column": 43, "file": "src/core/sharded.cc", "line": 38, "offset": 1311}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "71092a2eaa9102f758906d5cf9e5e2c6e67b4e4d028c02e07208c897c6a4f4b0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "40f3b42a9290cd62da6b1a7f33fd95a9145e205da04e0642574bb3c954116f96"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sharded_on_all_shards_op_async_future(self, result) -> bool
//@ requires true
//@ ensures sharded_on_all_shards_op_async_future(self, result)
//@ throws true
//@ modifies nothing
type_359703216daf0222 contract_db655800c61ac00496c4(const type_637fd98a32f6cdb0& self);
}
