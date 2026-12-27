// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: reactor *
struct type_0402da0d5edd1dbe;
// symbolic C++ type: smp_message_queue &
struct type_088fb7b972b73bc5;
// symbolic C++ type: const Func &
struct type_16e8b678a209126c;
// symbolic C++ type: iota_view<unsigned int, unsigned int>
struct type_33c70acdc12a134c;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: smp_timeout_clock::time_point
struct type_42594f5a0d51d032;
// symbolic C++ type: task *
struct type_554dd0f36047a30b;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::smp_service_group
struct type_5d476ecebc7bc9b7;
// symbolic C++ type: seastar::smp_submit_to_options
struct type_5dc6db6b1611daeb;
// symbolic C++ type: Future
struct type_61636cdef5472283;
// symbolic C++ type: seastar::smp
struct type_677529163747b38a;
// symbolic C++ type: seastar::internal::keep_until_resolved(Future, std::unique_ptr<kept_alive_base>)::(lambda at include/seastar/core/smp.hh:198:35)
struct type_68f290f1cdd7e03d;
// symbolic C++ type: std::unique_ptr<kept_alive_base>
struct type_80402929600188d4;
// symbolic C++ type: seastar::smp_message_queue::async_work_item<Func>
struct type_825cecbe8a197fa6;
// symbolic C++ type: seastar::internal::kept_alive<T>
struct type_8a199981a019661d;
// symbolic C++ type: smp_service_group
struct type_9000053b6352bef3;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: FutureType
struct type_9ce4312a882582c8;
// symbolic C++ type: seastar::smp::invoke_on_others(unsigned int, smp_submit_to_options, Func)::(lambda at include/seastar/core/smp.hh:533:59)
struct type_a8004527c49ff15d;
// symbolic C++ type: seastar::internal::kept_alive_base
struct type_ad4ec8aa37105302;
// symbolic C++ type: shard_id
struct type_b1bcf07f36014c2b;
// symbolic C++ type: seastar::smp_message_queue::work_item
struct type_b20e4e2e7028103d;
// symbolic C++ type: seastar::smp_message_queue::async_work_item_base<FutureType>::respond_with(FutureType)::(lambda at include/seastar/core/smp.hh:268:47)
struct type_bfd049d6a4350d6a;
// symbolic C++ type: smp_submit_to_options
struct type_db3dff7e9dea604c;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: smp &
struct type_df90ff8293ae937c;
// symbolic C++ type: seastar::smp_message_queue
struct type_eb6881953a24cbe9;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: seastar::smp_message_queue::async_work_item_base<FutureType>
struct type_ee80c5d0f3d8d958;
// symbolic C++ type: seastar::smp_message_queue::lf_queue
struct type_f4a984ee0836b3c0;
// symbolic C++ type: seastar::smp::invoke_on_all(smp_submit_to_options, Func &&)::(lambda at include/seastar/core/smp.hh:502:59)
struct type_f4e86c3cb3f38344;
// symbolic C++ type: seastar::smp_message_queue::tx_side
struct type_faef92ce56d19c96;
// symbolic C++ type: futurize_t<std::invoke_result_t<Func>>
struct type_ffae53cce9faeb4a;

//@ type {"cpp": "(lambda at include/seastar/core/smp.hh:533:59)", "id": "a980074c1eb47d529e3b297fc002dd964cc5b66712785e288812545b5771e117", "location": {"column": 59, "file": "include/seastar/core/smp.hh", "line": 533, "offset": 22085}}
struct record_a980074c1eb47d529e3b;

//@ type {"cpp": "(lambda at include/seastar/core/smp.hh:502:59)", "id": "ddd5fe13fe1b278fa36f874e7cee28df8582e7a8362fd7b234dc6070196d065a", "location": {"column": 59, "file": "include/seastar/core/smp.hh", "line": 502, "offset": 20428}}
struct record_ddd5fe13fe1b278fa36f;

//@ type {"cpp": "(lambda at include/seastar/core/smp.hh:268:47)", "id": "9a591d74f4d432bea284c285adf7c6b91828e224dce4090713ef05540e804840", "location": {"column": 47, "file": "include/seastar/core/smp.hh", "line": 268, "offset": 9674}}
struct record_9a591d74f4d432bea284;

//@ type {"cpp": "(lambda at include/seastar/core/smp.hh:198:35)", "id": "a894b28fe4547426731ef8f03c573e1fae281d8fbc27808387fffb7e0c3f64c3", "location": {"column": 35, "file": "include/seastar/core/smp.hh", "line": 198, "offset": 6725}}
struct record_a894b28fe4547426731e;

//@ type {"cpp": "seastar::smp::qs_deleter", "id": "ca089951ff35b34a7be50b0f2c5e6fc4bf6f7c17cb4e343cf52c9b10146a475b", "location": {"column": 12, "file": "include/seastar/core/smp.hh", "line": 363, "offset": 13348}}
struct record_ca089951ff35b34a7be5;

//@ type {"cpp": "seastar::smp_message_queue::work_item", "id": "5a1c1afe03fb0bbf845d2c6cc9e5e5f3d901992d756c5f5bf9e224e14048634a", "location": {"column": 12, "file": "include/seastar/core/smp.hh", "line": 237, "offset": 8032}}
struct record_5a1c1afe03fb0bbf845d;

//@ type {"cpp": "seastar::smp_message_queue::(anonymous struct at include/seastar/core/smp.hh:233:5)", "id": "f4664000ec977464a862ab5923e2875dc76a9b9876e4ddc55d7c3d5e342e0ed9", "location": {"column": 5, "file": "include/seastar/core/smp.hh", "line": 233, "offset": 7905}}
struct record_f4664000ec977464a862;

//@ type {"cpp": "seastar::smp_message_queue::(anonymous struct at include/seastar/core/smp.hh:221:5)", "id": "9223cc5aded66bd959faf4cdd169489c8919d238c38d8350f5fb698eb79c4e4c", "location": {"column": 5, "file": "include/seastar/core/smp.hh", "line": 221, "offset": 7420}}
struct record_9223cc5aded66bd959fa;

//@ type {"cpp": "seastar::smp_message_queue::lf_queue_remote", "id": "528470efcdb99e89e5d2d38300374bb0e06e712969dd51515273a745f3e1644c", "location": {"column": 12, "file": "include/seastar/core/smp.hh", "line": 208, "offset": 6957}}
struct record_528470efcdb99e89e5d2;

//@ type {"cpp": "seastar::smp_message_queue::tx_side::aa", "id": "52160d832996b2e356a04262e34defe2642ee0ed9c4be9850e75c0f88904591f", "location": {"column": 16, "file": "include/seastar/core/smp.hh", "line": 303, "offset": 11057}}
struct record_52160d832996b2e356a0;

//@ type {"cpp": "seastar::smp_message_queue::tx_side", "id": "532269030af118bdd9a9561a1625ac314724208d87fa5453a175482ef81033f3", "location": {"column": 11, "file": "include/seastar/core/smp.hh", "line": 299, "offset": 10952}}
struct record_532269030af118bdd9a9;

//@ type {"cpp": "seastar::smp_message_queue::lf_queue", "id": "b79e000ba03389443944a5ce1e4a2c847d541f01e40dce7518ad632a3b731d9f", "location": {"column": 12, "file": "include/seastar/core/smp.hh", "line": 214, "offset": 7204}}
struct record_b79e000ba03389443944;

//@ type {"cpp": "seastar::smp_message_queue", "id": "c59f8a11a699378fb4636cb253bf14ca67d0ec2c53de7ce0dd720126c5c19a85", "location": {"column": 7, "file": "include/seastar/core/smp.hh", "line": 203, "offset": 6765}}
struct record_c59f8a11a699378fb463;

//@ type {"cpp": "seastar::internal::kept_alive_base", "id": "a0db3271976eaa67d980d3754dd1769266dd3d379368e420999f29051952cda3", "location": {"column": 8, "file": "include/seastar/core/smp.hh", "line": 183, "offset": 6169}}
struct record_a0db3271976eaa67d980;

//@ type {"cpp": "seastar::smp_submit_to_options", "id": "7deaf912aef3aa958d47ffd66c6236dae9c1ba8dfe8220673e47053048e3e32d", "location": {"column": 8, "file": "include/seastar/core/smp.hh", "line": 160, "offset": 5199}}
struct record_7deaf912aef3aa958d47;

//@ type {"cpp": "seastar::smp_service_group", "id": "2cfd22b49e4b3b98ffa1f915d92a59e24baaa2cfd873fb63a728e4b39b18bcb1", "location": {"column": 7, "file": "include/seastar/core/smp.hh", "line": 107, "offset": 3184}}
struct record_2cfd22b49e4b3b98ffa1;

//@ type {"cpp": "seastar::smp_service_group_config", "id": "f9a3e15d24e56b3919d52b7b796fdbfd5c6668455e8df3aef7748684a0809ab9", "location": {"column": 8, "file": "include/seastar/core/smp.hh", "line": 75, "offset": 1667}}
struct record_f9a3e15d24e56b3919d5;

//@ target seastar::smp_message_queue::async_work_item_base::async_work_item_base<FutureType>(seastar::smp_message_queue &, seastar::smp_service_group)
//@ bind {"canonical_signature": "void (seastar::smp_message_queue &, seastar::smp_service_group)", "id": "clang:09b72c110389012d07f9a42c9de843ea857c7a539fcc4622fb7ceb2524ce1b5e", "owner": {"column": 9, "file": "include/seastar/core/smp.hh", "line": 255, "offset": 8915}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt async_work_item_base_channel_configured(self, queue, ssg) -> bool
//@ requires true
//@ ensures async_work_item_base_channel_configured(self, queue, ssg)
//@ throws true
//@ modifies self
//@ modifies queue
void contract_09b72c110389012d07f9(type_ee80c5d0f3d8d958& self, type_088fb7b972b73bc5 queue, type_9000053b6352bef3 ssg);

//@ target seastar::smp_message_queue::tx_side::tx_side()
//@ bind {"canonical_signature": "void ()", "id": "clang:0fe1121c83947a4707100effff57691195b59d84af4975a8f4323d7b9d5f5c97", "owner": {"column": 9, "file": "include/seastar/core/smp.hh", "line": 300, "offset": 10970}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tx_side_channel_configured(self) -> bool
//@ requires true
//@ ensures tx_side_channel_configured(self)
//@ throws true
//@ modifies self
void contract_0fe1121c83947a470710(type_faef92ce56d19c96& self);

//@ target seastar::internal::keep_until_resolved::(lambda at include/seastar/core/smp.hh:198:35)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:13f841099e5e71b68c06705efa3096509fc9be3d9092cb724b27d19c5487bde7", "owner": {"column": 35, "file": "include/seastar/core/smp.hh", "line": 198, "offset": 6725}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "keep_until_resolved(Future, std::unique_ptr<kept_alive_base>)", "kind": "FunctionTemplate", "name": "keep_until_resolved", "usr": "c:@N@seastar@N@internal@FT@>1#Tkeep_until_resolved#t0.0#$@N@std@S@unique_ptr>#$@N@seastar@N@internal@S@kept_alive_base#$@N@std@S@default_delete>#S2_#S0_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt keep_until_resolved_op_produced(self, result) -> bool
//@ requires true
//@ ensures keep_until_resolved_op_produced(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_13f841099e5e71b68c06(const type_68f290f1cdd7e03d& self);

//@ target seastar::smp::invoke_on_others(unsigned int, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "seastar::future<> (unsigned int, type-parameter-0-0) noexcept", "id": "clang:1ad620c8d85bb68f8c285c9756f00cf1ede0e8329ee43bbef3b7947a50c3ef20", "owner": {"column": 21, "file": "include/seastar/core/smp.hh", "line": 549, "offset": 22873}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 547, "offset": 22782}, "end": {"column": 27, "file": "include/seastar/core/smp.hh", "line": 547, "offset": 22795}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_invoked_on_peer_shards(cpu_id, result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires cpu_id < active_shard_count()
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_invoked_on_peer_shards(cpu_id, result)
//@ throws false
//@ modifies func
type_985ccee9f848aaa0 contract_1ad620c8d85bb68f8c28(unsigned int cpu_id, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::smp::invoke_on_others(unsigned int, seastar::smp_submit_to_options, type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "seastar::future<> (unsigned int, seastar::smp_submit_to_options, type-parameter-0-0) noexcept", "id": "clang:2285801af5e6e685f968f4be19f7789a0bb384dba93ac2e7c297071bd547477d", "owner": {"column": 21, "file": "include/seastar/core/smp.hh", "line": 530, "offset": 21749}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 528, "offset": 21658}, "end": {"column": 27, "file": "include/seastar/core/smp.hh", "line": 528, "offset": 21671}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_invoked_on_peer_shards(cpu_id, result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires cpu_id < active_shard_count()
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_invoked_on_peer_shards(cpu_id, result)
//@ throws false
//@ modifies func
type_985ccee9f848aaa0 contract_2285801af5e6e685f968(unsigned int cpu_id, type_db3dff7e9dea604c options, type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::smp_message_queue::work_item::work_item(seastar::smp_service_group)
//@ bind {"canonical_signature": "void (seastar::smp_service_group)", "id": "clang:24142a36031e82315b0aca693fc51f2e934517d7a5bbec1ee4001d4e57ebaee6", "owner": {"column": 18, "file": "include/seastar/core/smp.hh", "line": 238, "offset": 8075}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_channel_configured(self, ssg) -> bool
//@ requires true
//@ ensures work_item_channel_configured(self, ssg)
//@ throws true
//@ modifies self
void contract_24142a36031e82315b0a(type_b20e4e2e7028103d& self, type_9000053b6352bef3 ssg);

//@ target seastar::smp_message_queue::work_item::fail_with(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr)", "id": "clang:2c7ce71b5c31788a53a7ea20cb162c70e7db466b51287bdb0aa92b91bc8349fd", "owner": {"column": 22, "file": "include/seastar/core/smp.hh", "line": 241, "offset": 8240}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt work_item_fail_with_effected(self, arg0) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures work_item_fail_with_effected(self, arg0)
//@ throws true
//@ modifies self
void contract_2c7ce71b5c31788a53a7(type_b20e4e2e7028103d& self, type_57beb24ed10e6c79 arg0);

//@ target seastar::smp::submit_to(unsigned int, seastar::smp_submit_to_options, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::type (unsigned int, seastar::smp_submit_to_options, type-parameter-0-0 &&) noexcept", "id": "clang:3264b39b76f5a59a8c6850c6a9094c94c33871bf3059b19bd6f1b5ebd8cd9890", "owner": {"column": 51, "file": "include/seastar/core/smp.hh", "line": 408, "offset": 15511}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/smp.hh", "line": 407, "offset": 15446}, "end": {"column": 28, "file": "include/seastar/core/smp.hh", "line": 407, "offset": 15459}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_submitted_to_target_shard(t, result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires t < active_shard_count()
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_submitted_to_target_shard(t, result)
//@ throws false
//@ modifies func
type_ffae53cce9faeb4a contract_3264b39b76f5a59a8c68(unsigned int t, type_db3dff7e9dea604c options, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::smp_message_queue::lf_queue::lf_queue(seastar::reactor *)
//@ bind {"canonical_signature": "void (seastar::reactor *)", "id": "clang:33465538bc4f8eebcee73831f1db569630d4b4e3bb9099dba6206f1ae875bf9c", "owner": {"column": 9, "file": "include/seastar/core/smp.hh", "line": 215, "offset": 7256}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt lf_queue_channel_configured(self, remote) -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures lf_queue_channel_configured(self, remote)
//@ throws true
//@ modifies self
//@ modifies remote
void contract_33465538bc4f8eebcee7(type_f4a984ee0836b3c0& self, type_0402da0d5edd1dbe remote);

//@ target seastar::smp::this_smp() noexcept
//@ bind {"canonical_signature": "seastar::smp &() noexcept", "id": "clang:344f1a83a9e52df3958af43d91ce4c27a8bf9c635450a9084492d994273c6632", "owner": {"column": 17, "file": "include/seastar/core/smp.hh", "line": 563, "offset": 23576}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_this_smp_handle_ref(result) -> bool
//@ requires true
//@ ensures smp_this_smp_handle_ref(result)
//@ throws false
//@ modifies nothing
type_df90ff8293ae937c contract_344f1a83a9e52df3958a() noexcept;

//@ target seastar::smp_message_queue::~smp_message_queue()
//@ bind {"canonical_signature": "void ()", "id": "clang:3a3523f4bd3c5c543dfb9df4f29acd7e791176e131303eb569b4e24333ac634f", "owner": {"column": 5, "file": "include/seastar/core/smp.hh", "line": 310, "offset": 11243}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "a65fdd2f88738998bc5de347897cd18d93c5e00a06cd368386ef5ace28370dff", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_message_queue_queues_drained_and_detached(self) -> bool
//@ requires true
//@ ensures smp_message_queue_queues_drained_and_detached(self)
//@ throws false
//@ modifies self
void contract_3a3523f4bd3c5c543dfb(type_eb6881953a24cbe9& self);

//@ target seastar::this_smp_shard_count() noexcept
//@ bind {"canonical_signature": "unsigned int () noexcept", "id": "clang:3b8b990f43d851ea205a97a0dc437cd15fedc178a2b010246f604deac54ec08d", "owner": {"column": 1, "file": "include/seastar/core/smp.hh", "line": 597, "offset": 24724}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_this_smp_shard_count_total() -> integer
//@ requires true
//@ ensures result == smp_this_smp_shard_count_total()
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned int contract_3b8b990f43d851ea205a() noexcept;

//@ target seastar::smp_message_queue::submit(unsigned int, seastar::smp_submit_to_options, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::type (unsigned int, seastar::smp_submit_to_options, type-parameter-0-0 &&) noexcept", "id": "clang:40f1e19a6505239562f62e5bfffb88c51aebf95a9d32b2e8df317a9a02200ea2", "owner": {"column": 44, "file": "include/seastar/core/smp.hh", "line": 312, "offset": 11337}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/smp.hh", "line": 311, "offset": 11279}, "end": {"column": 28, "file": "include/seastar/core/smp.hh", "line": 311, "offset": 11292}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt active_shard_count() -> integer
//@ antt smp_message_queue_submit_produced(self, t, options, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires callback_contract_217(func)
//@ requires on_owner_shard(self)
//@ requires t < active_shard_count()
//@ ensures smp_message_queue_submit_produced(self, t, options, result)
//@ throws false
//@ modifies self
//@ modifies func
type_ffae53cce9faeb4a contract_40f1e19a6505239562f6(type_eb6881953a24cbe9& self, type_b1bcf07f36014c2b t, type_db3dff7e9dea604c options, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::smp_message_queue::work()
//@ bind {"canonical_signature": "void ()", "id": "clang:4a44214b7dd67506b6490ef304e4411c5ea0012fc874898d6be018efff489024", "owner": {"column": 10, "file": "include/seastar/core/smp.hh", "line": 330, "offset": 12187}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt smp_message_queue_work_effected(self) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires on_owner_shard(self)
//@ ensures smp_message_queue_work_effected(self)
//@ throws true
//@ modifies self
void contract_4a44214b7dd67506b649(type_eb6881953a24cbe9& self);

//@ target seastar::smp::invoke_on_others::(lambda at include/seastar/core/smp.hh:533:59)::operator()(unsigned int) const
//@ bind {"canonical_signature": "auto (unsigned int) const", "id": "clang:4c414fa494be02c15e66f67586bc4f43261ac0855a81a96e9546309a28ec08f2", "owner": {"column": 59, "file": "include/seastar/core/smp.hh", "line": 533, "offset": 22085}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "invoke_on_others(unsigned int, smp_submit_to_options, Func)", "kind": "FunctionTemplate", "name": "invoke_on_others", "usr": "c:@N@seastar@S@smp@FT@>1#Tinvoke_on_others#i#$@N@seastar@S@smp_submit_to_options#t0.0#$@N@seastar@S@future>#v#S"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt active_shard_count() -> integer
//@ antt invoke_on_others_op_produced(self, id, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires id < active_shard_count()
//@ ensures invoke_on_others_op_produced(self, id, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_4c414fa494be02c15e66(const type_a8004527c49ff15d& self, unsigned int id);

//@ target seastar::internal::kept_alive::kept_alive<T>(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:4f1f9f3b53b65087f94ba332d9d5e9444c540aa8a2c42c9a98ccf00f538067ec", "owner": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 190, "offset": 6325}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "kept_alive<T>", "kind": "ClassTemplate", "name": "kept_alive", "usr": "c:@N@seastar@N@internal@ST>1#T@kept_alive"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kept_alive_channel_configured(self, v) -> bool
//@ requires true
//@ ensures kept_alive_channel_configured(self, v)
//@ throws true
//@ modifies self
//@ modifies v
void contract_4f1f9f3b53b65087f94b(type_8a199981a019661d& self, type_dc1ed78c45d9add3 v);

//@ target seastar::smp_message_queue::tx_side::init()
//@ bind {"canonical_signature": "void ()", "id": "clang:4fd8b46d32fc7d74668ea6b065ab0c2658a60b152fe6259c123c4683634d2530", "owner": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 302, "offset": 11018}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt tx_side_init_applied(self) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures tx_side_init_applied(self)
//@ throws true
//@ modifies self
void contract_4fd8b46d32fc7d74668e(type_faef92ce56d19c96& self);

//@ target seastar::this_smp_all_shards() noexcept
//@ bind {"canonical_signature": "std::ranges::iota_view<unsigned int, unsigned int> () noexcept", "id": "clang:5062fc9f1082dcbf5132a08c12900b0b54e8d597915c64313d50a1ffff212e57", "owner": {"column": 1, "file": "include/seastar/core/smp.hh", "line": 605, "offset": 24941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_this_smp_all_shards_produced(result) -> bool
//@ requires true
//@ ensures smp_this_smp_all_shards_produced(result)
//@ throws false
//@ modifies nothing
type_33c70acdc12a134c contract_5062fc9f1082dcbf5132() noexcept;

//@ target seastar::smp_message_queue::async_work_item_base::respond_with::(lambda at include/seastar/core/smp.hh:268:47)::operator()(type-parameter-0-0) const
//@ bind {"canonical_signature": "auto (type-parameter-0-0) const", "id": "clang:50ad6e6dee01c1e68979a783602a0cdab6858aeb97ed013f6df7ceb8f7fa1214", "owner": {"column": 47, "file": "include/seastar/core/smp.hh", "line": 268, "offset": 9674}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt callback_contract_217(f) -> bool
//@ antt respond_with_op_produced(self, f, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires callback_contract_217(f)
//@ ensures respond_with_op_produced(self, f, result)
//@ throws true
//@ modifies f
type_929260ad9b9ea9fe contract_50ad6e6dee01c1e68979(const type_bfd049d6a4350d6a& self, type_9ce4312a882582c8 f);

//@ target seastar::smp_message_queue::tx_side::~tx_side() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:52d2d052e04b77154ebef0f01b5a484f60eb71786b84b61584d1d0375fe12b27", "owner": {"column": 9, "file": "include/seastar/core/smp.hh", "line": 301, "offset": 10991}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt tx_side_queues_drained_and_detached(self) -> bool
//@ requires true
//@ ensures tx_side_queues_drained_and_detached(self)
//@ throws false
//@ modifies self
void contract_52d2d052e04b77154ebe(type_faef92ce56d19c96& self) noexcept;

//@ target seastar::smp::invoke_on_all(seastar::smp_submit_to_options, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<> (seastar::smp_submit_to_options, type-parameter-0-0 &&) noexcept", "id": "clang:5535ab0c779abdfb1eed970e1bfd3f36fccbea3740c090184fcd127dd7c4f72e", "owner": {"column": 21, "file": "include/seastar/core/smp.hh", "line": 499, "offset": 20110}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 497, "offset": 20018}, "end": {"column": 27, "file": "include/seastar/core/smp.hh", "line": 497, "offset": 20031}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_invoked_on_all_shards(result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_invoked_on_all_shards(result)
//@ throws false
//@ modifies func
type_985ccee9f848aaa0 contract_5535ab0c779abdfb1eed(type_db3dff7e9dea604c options, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::smp::copy_and_submit_to(unsigned int, seastar::smp_submit_to_options, const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::type (unsigned int, seastar::smp_submit_to_options, const type-parameter-0-0 &) noexcept", "id": "clang:6a6343b054205852692fd9fe58e95d660f174e5f92a08c337ae4f72af5209e2b", "owner": {"column": 51, "file": "include/seastar/core/smp.hh", "line": 475, "offset": 19038}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/smp.hh", "line": 473, "offset": 18917}, "end": {"column": 28, "file": "include/seastar/core/smp.hh", "line": 473, "offset": 18930}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt active_shard_count() -> integer
//@ antt smp_copy_and_submit_to_constructed(t, options, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires callback_contract_217(func)
//@ requires t < active_shard_count()
//@ ensures smp_copy_and_submit_to_constructed(t, options, result)
//@ throws false
//@ modifies nothing
type_ffae53cce9faeb4a contract_6a6343b054205852692f(unsigned int t, type_db3dff7e9dea604c options, type_16e8b678a209126c func) noexcept;

//@ target seastar::smp_message_queue::work_item::complete()
//@ bind {"canonical_signature": "void ()", "id": "clang:7ac31af8f4780d798df1e726bc4233b1b40aa1c93ba21942a5ef564e662f6f50", "owner": {"column": 22, "file": "include/seastar/core/smp.hh", "line": 243, "offset": 8320}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt work_item_complete_dispatched(self) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures work_item_complete_dispatched(self)
//@ throws true
//@ modifies self
void contract_7ac31af8f4780d798df1(type_b20e4e2e7028103d& self);

//@ target seastar::smp_message_queue::async_work_item_base::fail_with(std::__exception_ptr::exception_ptr)
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr)", "id": "clang:7cbcfc5e14f1de9cde07147eae8a6c80c35df5204f01ef9a800d75cf1e398c28", "owner": {"column": 22, "file": "include/seastar/core/smp.hh", "line": 256, "offset": 9041}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt async_work_item_base_fail_with_effected(self, ex) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures async_work_item_base_fail_with_effected(self, ex)
//@ throws true
//@ modifies self
void contract_7cbcfc5e14f1de9cde07(type_ee80c5d0f3d8d958& self, type_57beb24ed10e6c79 ex);

//@ target seastar::smp::invoke_on_others(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0) noexcept", "id": "clang:844f3fd1dcd19751b8bad14cfd80df5422df119948570cfcc0815c6cce77ae8c", "owner": {"column": 21, "file": "include/seastar/core/smp.hh", "line": 560, "offset": 23448}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 558, "offset": 23357}, "end": {"column": 27, "file": "include/seastar/core/smp.hh", "line": 558, "offset": 23370}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_invoked_on_peer_shards(result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_invoked_on_peer_shards(result)
//@ throws false
//@ modifies func
type_985ccee9f848aaa0 contract_844f3fd1dcd19751b8ba(type_ebf8a72359821bd9 func) noexcept;

//@ target seastar::smp_message_queue::async_work_item::run_and_dispose() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:846fcae4fbbeb2feaeae066ffe2376f3380ac9b515a72264f69389de2fcd4e4c", "owner": {"column": 22, "file": "include/seastar/core/smp.hh", "line": 295, "offset": 10823}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item<Func>", "kind": "ClassTemplate", "name": "async_work_item", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt async_work_item_run_and_dispose_dispatched(self) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures async_work_item_run_and_dispose_dispatched(self)
//@ throws false
//@ modifies self
void contract_846fcae4fbbeb2feaeae(type_825cecbe8a197fa6& self) noexcept;

//@ target seastar::smp_message_queue::async_work_item_base::respond_with(type-parameter-0-0) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0) noexcept", "id": "clang:861b7fa9a3be76e2b2b4159e1b39b86d81af675ed7ce9ad5d34671972fa0fbc5", "owner": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 265, "offset": 9476}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt async_work_item_base_respond_with_effected(self, fut) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures async_work_item_base_respond_with_effected(self, fut)
//@ throws false
//@ modifies self
//@ modifies fut
void contract_861b7fa9a3be76e2b2b4(type_ee80c5d0f3d8d958& self, type_9ce4312a882582c8 fut) noexcept;

//@ target seastar::smp::invoke_on_all::(lambda at include/seastar/core/smp.hh:502:59)::operator()(unsigned int) const
//@ bind {"canonical_signature": "auto (unsigned int) const", "id": "clang:8634028c7693b469738720fd42653998243004857cccb39e705de8fefa6b4fe2", "owner": {"column": 59, "file": "include/seastar/core/smp.hh", "line": 502, "offset": 20428}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "invoke_on_all(smp_submit_to_options, Func &&)", "kind": "FunctionTemplate", "name": "invoke_on_all", "usr": "c:@N@seastar@S@smp@FT@>1#Tinvoke_on_all#$@N@seastar@S@smp_submit_to_options#&&t0.0#$@N@seastar@S@future>#v#S"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt active_shard_count() -> integer
//@ antt invoke_on_all_op_produced(self, id, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires id < active_shard_count()
//@ ensures invoke_on_all_op_produced(self, id, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_8634028c7693b4697387(const type_f4e86c3cb3f38344& self, unsigned int id);

//@ target seastar::smp::all_shards() const noexcept
//@ bind {"canonical_signature": "std::ranges::iota_view<unsigned int, unsigned int> () const noexcept", "id": "clang:87e96e47ab13be1ecc5054a248285303559c1fb7fe6c3af813c4538b71fe6391", "owner": {"column": 29, "file": "include/seastar/core/smp.hh", "line": 461, "offset": 18535}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt shard_range_covers_all_active_shards(result) -> bool
//@ requires active_shard_count() > 0
//@ ensures shard_range_covers_all_active_shards(result)
//@ throws false
//@ modifies nothing
type_33c70acdc12a134c contract_87e96e47ab13be1ecc50(const type_677529163747b38a& self) noexcept;

//@ target seastar::smp_service_group::smp_service_group(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:8842157709e1dae7d151c6b3cd0be6e28f84218d13719574bd28b2246d2fac62", "owner": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 113, "offset": 3299}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_service_group_channel_configured(self, id) -> bool
//@ requires id < active_shard_count()
//@ ensures smp_service_group_channel_configured(self, id)
//@ throws false
//@ modifies self
void contract_8842157709e1dae7d151(type_5d476ecebc7bc9b7& self, unsigned int id) noexcept;

//@ target seastar::internal::keep_until_resolved(type-parameter-0-0, std::unique_ptr<seastar::internal::kept_alive_base>) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 (type-parameter-0-0, std::unique_ptr<seastar::internal::kept_alive_base>) noexcept", "id": "clang:9436384f33d728b90133b0d87e6f6c0f7f9f43f10be99d634b524ed37722dfb1", "owner": {"column": 8, "file": "include/seastar/core/smp.hh", "line": 197, "offset": 6610}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/smp.hh", "line": 196, "offset": 6586}, "end": {"column": 26, "file": "include/seastar/core/smp.hh", "line": 196, "offset": 6601}}, "kind": "TemplateTypeParameter", "name": "Future"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_keep_until_resolved_produced(fut, obj, result) -> bool
//@ requires true
//@ ensures smp_keep_until_resolved_produced(fut, obj, result)
//@ throws false
//@ modifies nothing
type_61636cdef5472283 contract_9436384f33d728b90133(type_61636cdef5472283 fut, type_80402929600188d4 obj) noexcept;

//@ target seastar::smp_message_queue::async_work_item_base::waiting_task() noexcept
//@ bind {"canonical_signature": "seastar::task *() noexcept", "id": "clang:a10723aba33306d20bd1525bba369cb83114642f66f8c1e7d3a065f52baea260", "owner": {"column": 23, "file": "include/seastar/core/smp.hh", "line": 259, "offset": 9168}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt async_work_item_base_waiting_task_handle_ref(self, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures async_work_item_base_waiting_task_handle_ref(self, result)
//@ throws false
//@ modifies self
type_554dd0f36047a30b contract_a10723aba33306d20bd1(type_ee80c5d0f3d8d958& self) noexcept;

//@ target seastar::smp::copy_and_submit_to(unsigned int, seastar::smp_submit_to_options, const type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::type (unsigned int, seastar::smp_submit_to_options, const type-parameter-0-0 &) noexcept", "id": "clang:a718a6ae307196ee92e478dfa64be59542e56277732a370bdc75468b5639972a", "owner": {"column": 51, "file": "include/seastar/core/smp.hh", "line": 481, "offset": 19324}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/smp.hh", "line": 479, "offset": 19200}, "end": {"column": 28, "file": "include/seastar/core/smp.hh", "line": 479, "offset": 19213}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt active_shard_count() -> integer
//@ antt smp_copy_and_submit_to_constructed(t, options, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ requires callback_contract_217(func)
//@ requires t < active_shard_count()
//@ ensures smp_copy_and_submit_to_constructed(t, options, result)
//@ throws false
//@ modifies nothing
type_ffae53cce9faeb4a contract_a718a6ae307196ee92e4(unsigned int t, type_db3dff7e9dea604c options, type_16e8b678a209126c func) noexcept;

//@ target seastar::smp_message_queue::async_work_item_base::complete()
//@ bind {"canonical_signature": "void ()", "id": "clang:aa0da9a58ffed6ca5924de90c50e5b8c42680a2f5df820005124317b12d185d3", "owner": {"column": 22, "file": "include/seastar/core/smp.hh", "line": 279, "offset": 10072}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt async_work_item_base_complete_dispatched(self) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures async_work_item_base_complete_dispatched(self)
//@ throws true
//@ modifies self
void contract_aa0da9a58ffed6ca5924(type_ee80c5d0f3d8d958& self);

//@ target seastar::smp_message_queue::lf_queue::~lf_queue()
//@ bind {"canonical_signature": "void ()", "id": "clang:ac63ea567e563938e94a42aa08212be06602a3b791fe8e5ff2632ee6c2e5efdb", "owner": {"column": 9, "file": "include/seastar/core/smp.hh", "line": 217, "offset": 7348}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "a65fdd2f88738998bc5de347897cd18d93c5e00a06cd368386ef5ace28370dff", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt lf_queue_queues_drained_and_detached(self) -> bool
//@ requires true
//@ ensures lf_queue_queues_drained_and_detached(self)
//@ throws false
//@ modifies self
void contract_ac63ea567e563938e94a(type_f4a984ee0836b3c0& self);

//@ target seastar::smp::pinned_cpu_id() noexcept
//@ bind {"canonical_signature": "int () noexcept", "id": "clang:b10b5e5cc50bb0d5bda8bc3285a2413a639dfefe3d45c1d86d9dcd99c40529e5", "owner": {"column": 16, "file": "include/seastar/core/smp.hh", "line": 569, "offset": 23833}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_pinned_cpu_id_id_or_code() -> integer
//@ requires true
//@ ensures result == smp_pinned_cpu_id_id_or_code()
//@ throws false
//@ modifies nothing
int contract_b10b5e5cc50bb0d5bda8() noexcept;

//@ target seastar::internal::smp_service_group_id(seastar::smp_service_group) noexcept
//@ bind {"canonical_signature": "unsigned int (seastar::smp_service_group) noexcept", "id": "clang:b93969da3e833ae7c9e0d7dbf279ac3b6625d33c19ae833f5e0239246d21e225", "owner": {"column": 11, "file": "include/seastar/core/smp.hh", "line": 124, "offset": 3713}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_service_group_id_id_or_code(ssg) -> integer
//@ requires true
//@ ensures result == smp_service_group_id_id_or_code(ssg)
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned int contract_b93969da3e833ae7c9e0(type_9000053b6352bef3 ssg) noexcept;

//@ target seastar::smp::submit_to(unsigned int, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::type (unsigned int, type-parameter-0-0 &&) noexcept", "id": "clang:be369427d6de1cb214e7395626372073c7318d07dde4d5d59d649f4fcbd9c384", "owner": {"column": 51, "file": "include/seastar/core/smp.hh", "line": 450, "offset": 18037}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/smp.hh", "line": 449, "offset": 17972}, "end": {"column": 28, "file": "include/seastar/core/smp.hh", "line": 449, "offset": 17985}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_submitted_to_target_shard(t, result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires t < active_shard_count()
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_submitted_to_target_shard(t, result)
//@ throws false
//@ modifies func
type_ffae53cce9faeb4a contract_be369427d6de1cb214e7(unsigned int t, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::smp_message_queue::async_work_item_base::get_future()
//@ bind {"canonical_signature": "type-parameter-0-0 ()", "id": "clang:bfbf6e86ca7d66827cb450f72e0dba247cc96d9dbb08df30865a03a3e3c297cf", "owner": {"column": 20, "file": "include/seastar/core/smp.hh", "line": 287, "offset": 10357}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item_base<FutureType>", "kind": "ClassTemplate", "name": "async_work_item_base", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item_base"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt async_work_item_base_get_future_snapshot(self, result) -> bool
//@ requires smp_fair_poll_progress_216()
//@ ensures async_work_item_base_get_future_snapshot(self, result)
//@ throws true
//@ modifies self
type_9ce4312a882582c8 contract_bfbf6e86ca7d66827cb4(type_ee80c5d0f3d8d958& self);

//@ target seastar::smp::~smp()
//@ bind {"canonical_signature": "void ()", "id": "clang:c022fbd99f5071c57f63491fb8e734ed5b3ad9f9d2a163e5a948004b03769f6b", "owner": {"column": 5, "file": "include/seastar/core/smp.hh", "line": 379, "offset": 13987}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "382531e735f64b21f4e94794d5f775a5e607dc58b84b928b79379cb894893993", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_queues_drained_and_detached(self) -> bool
//@ requires true
//@ ensures smp_queues_drained_and_detached(self)
//@ throws false
//@ modifies self
void contract_c022fbd99f5071c57f63(type_677529163747b38a& self);

//@ target seastar::smp_message_queue::work_item::~work_item() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c065f3c6cd149a7fe43c30ad87339a4c615d5ace9da0d916f14706349c7e0617", "owner": {"column": 17, "file": "include/seastar/core/smp.hh", "line": 240, "offset": 8203}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt work_item_queues_drained_and_detached(self) -> bool
//@ requires true
//@ ensures work_item_queues_drained_and_detached(self)
//@ throws false
//@ modifies self
void contract_c065f3c6cd149a7fe43c(type_b20e4e2e7028103d& self) noexcept;

//@ target seastar::this_smp() noexcept
//@ bind {"canonical_signature": "seastar::smp &() noexcept", "id": "clang:c145a32d9e71641a2744e489929cde422cbde3a21d1f6cac129b35cfded45fe7", "owner": {"column": 1, "file": "include/seastar/core/smp.hh", "line": 589, "offset": 24547}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_this_smp_handle_ref(result) -> bool
//@ requires true
//@ ensures smp_this_smp_handle_ref(result)
//@ throws false
//@ modifies nothing
type_df90ff8293ae937c contract_c145a32d9e71641a2744() noexcept;

//@ target seastar::smp::all_cpus() noexcept
//@ bind {"canonical_signature": "std::ranges::iota_view<unsigned int, unsigned int> () noexcept", "id": "clang:cdd822db7bc0868ae84365d0f5617506ddcdf21307b31da61985f72b652d9fc9", "owner": {"column": 36, "file": "include/seastar/core/smp.hh", "line": 466, "offset": 18708}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_all_cpus_produced(result) -> bool
//@ requires true
//@ ensures smp_all_cpus_produced(result)
//@ throws false
//@ modifies nothing
type_33c70acdc12a134c contract_cdd822db7bc0868ae843() noexcept;

//@ target seastar::default_smp_service_group() noexcept
//@ bind {"canonical_signature": "seastar::smp_service_group () noexcept", "id": "clang:cef45289bc9bce0203104b50ed728fcdcea750250d252ae34ed6048880855f92", "owner": {"column": 19, "file": "include/seastar/core/smp.hh", "line": 148, "offset": 4688}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_default_smp_service_group_snapshot(result) -> bool
//@ requires true
//@ ensures smp_default_smp_service_group_snapshot(result)
//@ throws false
//@ modifies nothing
type_9000053b6352bef3 contract_cef45289bc9bce020310() noexcept;

//@ target seastar::smp::shard_count() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:d35997e681697a5a7d6921d20633e4e4efe05063b1c436912e88178443f44ee6", "owner": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 383, "offset": 14209}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ requires active_shard_count() > 0
//@ ensures result == active_shard_count()
//@ ensures result > 0
//@ throws false
//@ modifies nothing
unsigned int contract_d35997e681697a5a7d69(const type_677529163747b38a& self);

//@ target seastar::smp_message_queue::async_work_item::async_work_item<Func>(seastar::smp_message_queue &, seastar::smp_service_group, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (seastar::smp_message_queue &, seastar::smp_service_group, type-parameter-0-0 &&)", "id": "clang:db3d436a9fab1e1e0deaef5fc41d2af26b7dea72b1adf97d20df76d905f85eb3", "owner": {"column": 9, "file": "include/seastar/core/smp.hh", "line": 293, "offset": 10624}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item<Func>", "kind": "ClassTemplate", "name": "async_work_item", "usr": "c:@N@seastar@S@smp_message_queue@ST>1#T@async_work_item"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt async_work_item_channel_configured(self, queue, ssg) -> bool
//@ requires callback_contract_217(func)
//@ ensures async_work_item_channel_configured(self, queue, ssg)
//@ throws true
//@ modifies self
//@ modifies queue
//@ modifies func
void contract_db3d436a9fab1e1e0dea(type_825cecbe8a197fa6& self, type_088fb7b972b73bc5 queue, type_9000053b6352bef3 ssg, type_4201cba68c0c3f34 func);

//@ target seastar::smp_submit_to_options::smp_submit_to_options(seastar::smp_service_group, std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>) noexcept
//@ bind {"canonical_signature": "void (seastar::smp_service_group, std::chrono::time_point<seastar::lowres_clock, std::chrono::duration<long, std::ratio<1, 1000000000>>>) noexcept", "id": "clang:e62884109e50c2192cb8a0adb08c5e317aaf8eb7a0b4114323ded58eb0e2f773", "owner": {"column": 5, "file": "include/seastar/core/smp.hh", "line": 168, "offset": 5572}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_submit_to_options_channel_configured(self, service_group, timeout) -> bool
//@ requires true
//@ ensures smp_submit_to_options_channel_configured(self, service_group, timeout)
//@ throws false
//@ modifies self
void contract_e62884109e50c2192cb8(type_5dc6db6b1611daeb& self, type_9000053b6352bef3 service_group, type_42594f5a0d51d032 timeout) noexcept;

//@ target seastar::smp::main_thread()
//@ bind {"canonical_signature": "bool ()", "id": "clang:ed7d9e745b32f945e1e34f46044a9da4b4dbf93f4418e8dd127d1a4fda8eafb3", "owner": {"column": 17, "file": "include/seastar/core/smp.hh", "line": 389, "offset": 14382}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt smp_main_thread_satisfied() -> bool
//@ requires true
//@ ensures result == smp_main_thread_satisfied()
//@ throws true
//@ modifies nothing
bool contract_ed7d9e745b32f945e1e3();

//@ target seastar::internal::kept_alive_base::~kept_alive_base()
//@ bind {"canonical_signature": "void ()", "id": "clang:f1921b1a37ca8d3f49a9831c73424a456b3bfc147be713063109723ee4e96f6a", "owner": {"column": 13, "file": "include/seastar/core/smp.hh", "line": 184, "offset": 6199}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kept_alive_base_queues_drained_and_detached(self) -> bool
//@ requires true
//@ ensures kept_alive_base_queues_drained_and_detached(self)
//@ throws false
//@ modifies self
void contract_f1921b1a37ca8d3f49a9(type_ad4ec8aa37105302& self);

//@ target seastar::smp::invoke_on_all(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0 &&) noexcept", "id": "clang:fe5b89aee43ad256c7e4ee5b96e4207373b15be54a8156eee05dfef8dc15eb3a", "owner": {"column": 21, "file": "include/seastar/core/smp.hh", "line": 516, "offset": 21022}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "9471a79398e7778d1e23c14c5ca9d65aa8a5c5d1193cddd88c6dc9216b5d8e6b", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c4c061b6bd9c813c5f7e57d6cad6eddef8dcacf9b7e57e2c32ea210e87e7fa9b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/smp.hh", "line": 515, "offset": 20987}, "end": {"column": 27, "file": "include/seastar/core/smp.hh", "line": 515, "offset": 21000}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt smp_fair_poll_progress_216() -> bool
//@ antt smp_invoked_on_all_shards(result) -> bool
//@ antt callback_contract_217(func) -> bool
//@ requires callback_contract_217(func)
//@ requires smp_fair_poll_progress_216()
//@ ensures smp_invoked_on_all_shards(result)
//@ throws false
//@ modifies func
type_985ccee9f848aaa0 contract_fe5b89aee43ad256c7e4(type_4201cba68c0c3f34 func) noexcept;
}
