// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::timer_set<Timer, link>
struct type_47c24e3b06e9b21c;
// symbolic C++ type: Timer &
struct type_5a452c01b8421074;
// symbolic C++ type: timestamp_t
struct type_6386af7252a5ee75;
// symbolic C++ type: timer_list_t
struct type_86c6bd1995707a41;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;
// symbolic C++ type: timer_list_t &
struct type_f41bcc287686e6e5;

//@ type {"cpp": "seastar::timer_set<seastar::timer<manual_clock>, &seastar::timer<seastar::manual_clock>::_link>", "id": "da392755a4590e3a2f1aa63a535fda15ae6d4c979446a2852ab2fd1ecd9a728a", "location": {"column": 7, "file": "include/seastar/core/timer-set.hh", "line": 43, "offset": 1184}}
struct record_da392755a4590e3a2f1a;

//@ type {"cpp": "seastar::timer_set<seastar::timer<lowres_clock>, &seastar::timer<seastar::lowres_clock>::_link>", "id": "9ba7ddcba6f1dd10c87c37f0d2bb3ac2b269a33ab2ce8fd66a5eb79981d721a0", "location": {"column": 7, "file": "include/seastar/core/timer-set.hh", "line": 43, "offset": 1184}}
struct record_9ba7ddcba6f1dd10c87c;

//@ type {"cpp": "seastar::timer_set<seastar::timer<steady_clock_type>, &seastar::timer<>::_link>", "id": "c4a49796be7bcffa17ba9abdb15d0d67726650183dc2813ea5fb1529db8aa5d4", "location": {"column": 7, "file": "include/seastar/core/timer-set.hh", "line": 43, "offset": 1184}}
struct record_c4a49796be7bcffa17ba;

//@ target seastar::timer_set::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:10e83628092e32a5b2cf5e242a61df8c864326809eef44b0dae86124e845473b", "owner": {"column": 12, "file": "include/seastar/core/timer-set.hh", "line": 280, "offset": 8370}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_size_value(self) -> integer
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == timer_set_size_value(self)
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_10e83628092e32a5b2cf(const type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::insert(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "bool (type-parameter-0-0 &) noexcept", "id": "clang:156cd52f2b2c834f069e8f699f8db76809c0d8ea4e3832d591f0704150ebe6b2", "owner": {"column": 10, "file": "include/seastar/core/timer-set.hh", "line": 128, "offset": 3863}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_insert_holds(self, timer) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == timer_set_insert_holds(self, timer)
//@ throws false
//@ modifies self
//@ modifies timer
bool contract_156cd52f2b2c834f069e(type_47c24e3b06e9b21c& self, type_5a452c01b8421074 timer) noexcept;

//@ target seastar::timer_set::now() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0::time_point () noexcept", "id": "clang:2b7fb0662805166b3ba89d492e6114811cdf712d77e7bf1d5215f53977650440", "owner": {"column": 16, "file": "include/seastar/core/timer-set.hh", "line": 297, "offset": 8756}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_now_returns(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_now_returns(self, result)
//@ throws false
//@ modifies self
type_e073c602c13dfb19 contract_2b7fb0662805166b3ba8(type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::clear() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:3059611d0998859757f02d09e186ccbbbf5544e0c51dedbd5e47ce6d5f309e4f", "owner": {"column": 10, "file": "include/seastar/core/timer-set.hh", "line": 273, "offset": 8220}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_clear_completed(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_clear_completed(self)
//@ throws false
//@ modifies self
void contract_3059611d0998859757f0(type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:37a5953c2a19abfb83927c28afb131855626368c4e995cf16e531aeca5795777", "owner": {"column": 10, "file": "include/seastar/core/timer-set.hh", "line": 292, "offset": 8663}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_empty_holds(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == timer_set_empty_holds(self)
//@ throws false
//@ modifies nothing
bool contract_37a5953c2a19abfb8392(const type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::complete(boost::intrusive::list<type-parameter-0-0, boost::intrusive::member_hook<type-parameter-0-0, boost::intrusive::list_member_hook<>, value-parameter-0-1>> &) noexcept
//@ bind {"canonical_signature": "void (boost::intrusive::list<type-parameter-0-0, boost::intrusive::member_hook<type-parameter-0-0, boost::intrusive::list_member_hook<>, value-parameter-0-1>> &) noexcept", "id": "clang:602ea77e9d094325a0dc6d07fc156d71ff6407e98e8cb254487047fe40a38d85", "owner": {"column": 10, "file": "include/seastar/core/timer-set.hh", "line": 231, "offset": 6739}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_complete_completed(self, expired_timers) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_complete_completed(self, expired_timers)
//@ throws false
//@ modifies self
//@ modifies expired_timers
void contract_602ea77e9d094325a0dc(type_47c24e3b06e9b21c& self, type_f41bcc287686e6e5 expired_timers) noexcept;

//@ target seastar::timer_set::get_timestamp(type-parameter-0-0::time_point) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0::duration::rep (type-parameter-0-0::time_point) noexcept", "id": "clang:76fbf2d9abb738f549025a901bf79393d07ffab2c30d233bd0bf4f958d013409", "owner": {"column": 24, "file": "include/seastar/core/timer-set.hh", "line": 63, "offset": 1990}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_set_get_timestamp_returns(_time_point, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_set_get_timestamp_returns(_time_point, result)
//@ throws false
//@ modifies nothing
type_6386af7252a5ee75 contract_76fbf2d9abb738f54902(type_e073c602c13dfb19 _time_point) noexcept;

//@ target seastar::timer_set::get_index(type-parameter-0-0::duration::rep) const noexcept
//@ bind {"canonical_signature": "int (type-parameter-0-0::duration::rep) const noexcept", "id": "clang:95b6b888836c70320e8cc48d94cad7eef9ed3fa15d8cf386e5f0805f38451906", "owner": {"column": 9, "file": "include/seastar/core/timer-set.hh", "line": 73, "offset": 2237}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_get_index_value(self, timestamp) -> integer
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == timer_set_get_index_value(self, timestamp)
//@ throws false
//@ modifies nothing
int contract_95b6b888836c70320e8c(const type_47c24e3b06e9b21c& self, type_6386af7252a5ee75 timestamp) noexcept;

//@ target seastar::timer_set::remove(type-parameter-0-0 &, boost::intrusive::list<type-parameter-0-0, boost::intrusive::member_hook<type-parameter-0-0, boost::intrusive::list_member_hook<>, value-parameter-0-1>> &) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &, boost::intrusive::list<type-parameter-0-0, boost::intrusive::member_hook<type-parameter-0-0, boost::intrusive::list_member_hook<>, value-parameter-0-1>> &) noexcept", "id": "clang:967e358a8a90135ba3dd62939007babbf8ae52c533d34212be3118c8a61238d1", "owner": {"column": 10, "file": "include/seastar/core/timer-set.hh", "line": 167, "offset": 4914}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_remove_completed(self, timer, expired) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_remove_completed(self, timer, expired)
//@ throws false
//@ modifies self
//@ modifies timer
//@ modifies expired
void contract_967e358a8a90135ba3dd(type_47c24e3b06e9b21c& self, type_5a452c01b8421074 timer, type_f41bcc287686e6e5 expired) noexcept;

//@ target seastar::timer_set::get_timestamp(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "type-parameter-0-0::duration::rep (type-parameter-0-0 &) noexcept", "id": "clang:9dcfe20dcb7e06e89e25ef0a8ad3b674c82df6ca81c0ba9eba2b79c27adf9693", "owner": {"column": 24, "file": "include/seastar/core/timer-set.hh", "line": 68, "offset": 2128}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_set_get_timestamp_returns(timer, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_set_get_timestamp_returns(timer, result)
//@ throws false
//@ modifies timer
type_6386af7252a5ee75 contract_9dcfe20dcb7e06e89e25(type_5a452c01b8421074 timer) noexcept;

//@ target seastar::timer_set::get_next_timeout() const noexcept
//@ bind {"canonical_signature": "type-parameter-0-0::time_point () const noexcept", "id": "clang:abb1ff33fb161a9c8a12c877823d80427acf1e56082a3e01bc7002e425cd3339", "owner": {"column": 16, "file": "include/seastar/core/timer-set.hh", "line": 265, "offset": 8037}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_get_next_timeout_returns(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_get_next_timeout_returns(self, result)
//@ throws false
//@ modifies nothing
type_e073c602c13dfb19 contract_abb1ff33fb161a9c8a12(const type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::get_last_non_empty_bucket() const noexcept
//@ bind {"canonical_signature": "int () const noexcept", "id": "clang:c92f885685386e21f6ac463bf7cc08ee880e3aa7c390c2049c4a60fd9406a81c", "owner": {"column": 9, "file": "include/seastar/core/timer-set.hh", "line": 89, "offset": 2632}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_get_last_non_empty_bucket_value(self) -> integer
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == timer_set_get_last_non_empty_bucket_value(self)
//@ throws false
//@ modifies nothing
int contract_c92f885685386e21f6ac(const type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::get_index(type-parameter-0-0 &) const noexcept
//@ bind {"canonical_signature": "int (type-parameter-0-0 &) const noexcept", "id": "clang:d650b5d04a9fb0464fc35c895cf4571ee44c7c279038e3b0fe2f93c078306edf", "owner": {"column": 9, "file": "include/seastar/core/timer-set.hh", "line": 84, "offset": 2524}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_get_index_value(self, timer) -> integer
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == timer_set_get_index_value(self, timer)
//@ throws false
//@ modifies timer
int contract_d650b5d04a9fb0464fc3(const type_47c24e3b06e9b21c& self, type_5a452c01b8421074 timer) noexcept;

//@ target seastar::timer_set::timer_set<Timer, link>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d94c3d323c9a51d436b15220deb34aea55ea6bb1686a9c3e3d50c3c7ae4c4516", "owner": {"column": 5, "file": "include/seastar/core/timer-set.hh", "line": 95, "offset": 2758}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_set_initialized_contract(self) -> bool
//@ requires true
//@ ensures timer_set_initialized_contract(self)
//@ throws false
//@ modifies self
void contract_d94c3d323c9a51d436b1(type_47c24e3b06e9b21c& self) noexcept;

//@ target seastar::timer_set::remove(type-parameter-0-0 &) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &) noexcept", "id": "clang:e8357c00b715692c932066746e09166c35a1f29057b555a3adfdbb85af518498", "owner": {"column": 10, "file": "include/seastar/core/timer-set.hh", "line": 154, "offset": 4553}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_remove_completed(self, timer) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_remove_completed(self, timer)
//@ throws false
//@ modifies self
//@ modifies timer
void contract_e8357c00b715692c9320(type_47c24e3b06e9b21c& self, type_5a452c01b8421074 timer) noexcept;

//@ target seastar::timer_set::~timer_set<Timer, link>()
//@ bind {"canonical_signature": "void ()", "id": "clang:edc6b9663fa34186cbf45d5069899d7ad18b8d14d8ea0cfc89391d877defdd5d", "owner": {"column": 5, "file": "include/seastar/core/timer-set.hh", "line": 102, "offset": 2878}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_set_destroyed_resources_released(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_set_destroyed_resources_released(self)
//@ throws false
//@ modifies self
void contract_edc6b9663fa34186cbf4(type_47c24e3b06e9b21c& self);

//@ target seastar::timer_set::expire(type-parameter-0-0::time_point) noexcept
//@ bind {"canonical_signature": "boost::intrusive::list<type-parameter-0-0, boost::intrusive::member_hook<type-parameter-0-0, boost::intrusive::list_member_hook<>, value-parameter-0-1>> (type-parameter-0-0::time_point) noexcept", "id": "clang:f225af63036792aeaeea9de528aa935b2693f79de1fc04e8f5d71cf32c52e8e4", "owner": {"column": 18, "file": "include/seastar/core/timer-set.hh", "line": 191, "offset": 5667}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "b1553da3d503b39ce73eca72d629dac40460cd58cca6a1fee240eca56e5c0eb1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "bffd4df5cdb0dcbc248c88a2e931c8aece85aebb6e956d75e54188918b1e176e"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "timer_set<Timer, link>", "kind": "ClassTemplate", "name": "timer_set", "usr": "c:@N@seastar@ST>2#T#N @timer_set"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt timer_set_expire_returns(self, now, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures timer_set_expire_returns(self, now, result)
//@ throws false
//@ modifies self
type_86c6bd1995707a41 contract_f225af63036792aeaeea(type_47c24e3b06e9b21c& self, type_e073c602c13dfb19 now) noexcept;
}
