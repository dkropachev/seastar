// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const packet &
struct type_21677a705451ebe7;
// symbolic C++ type: seastar::net::packet::free_on_cpu(unsigned int, std::function<void ()>)::(lambda at src/net/packet.cc:72:47)::operator()()::(lambda at src/net/packet.cc:74:35)
struct type_3c44bf7a10443537;
// symbolic C++ type: seastar::net::packet::free_on_cpu(unsigned int, std::function<void ()>)::(lambda at src/net/packet.cc:72:47)
struct type_44ab07830105d20d;
// symbolic C++ type: seastar::net::operator<<(std::ostream &, const packet &)::(lambda at src/net/packet.cc:94:59)
struct type_49815ca1c464370a;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: seastar::net::packet
struct type_938cc457593b24aa;
// symbolic C++ type: std::function<void ()>
struct type_cfab180a19076155;
// symbolic C++ type: seastar::net::packet::linearize(size_t, size_t)::(lambda at src/net/packet.cc:62:40)
struct type_e7f8c78841a60dac;
// symbolic C++ type: seastar::net::packet::linearize(size_t, size_t)::(lambda at src/net/packet.cc:64:68)
struct type_fcb17fa0f09193a1;

//@ type {"cpp": "(lambda at src/net/packet.cc:94:59)", "id": "d2f6a22cd74bb65b358ad5d2f2e9557a49821029cc6c2deaf31a3293b34070ad", "location": {"column": 59, "file": "src/net/packet.cc", "line": 94, "offset": 3279}}
struct record_d2f6a22cd74bb65b358a;

//@ type {"cpp": "(lambda at src/net/packet.cc:74:35)", "id": "9e4666934cf42f8f0483645b703d66cec6d50aa2f6b38b962f16fcfa0c55f7db", "location": {"column": 35, "file": "src/net/packet.cc", "line": 74, "offset": 2596}}
struct record_9e4666934cf42f8f0483;

//@ type {"cpp": "(lambda at src/net/packet.cc:72:47)", "id": "828b1516f6ff29611a18cb3ad4743753da74a1026eb97ff4b84051ee59f964b9", "location": {"column": 47, "file": "src/net/packet.cc", "line": 72, "offset": 2453}}
struct record_828b1516f6ff29611a18;

//@ type {"cpp": "(lambda at src/net/packet.cc:64:68)", "id": "1a0d1c6b046007672b7d348c5843b62afa9d7bf0395738b911540565abccfb92", "location": {"column": 68, "file": "src/net/packet.cc", "line": 64, "offset": 2232}}
struct record_1a0d1c6b046007672b7d;

//@ type {"cpp": "(lambda at src/net/packet.cc:62:40)", "id": "a01a2d7ceaf58c190d48092ff20ff666c2c166b55337c2481075d314f3b0bb7b", "location": {"column": 40, "file": "src/net/packet.cc", "line": 62, "offset": 2119}}
struct record_a01a2d7ceaf58c190d48;

//@ target seastar::net::packet::linearize(unsigned long, unsigned long)
//@ bind {"canonical_signature": "void (unsigned long, unsigned long)", "id": "clang:064a82cae0e36602ed3b0fff1bd3a6109f5f256a7bc688717ba88ee234d51c19", "owner": {"column": 14, "file": "src/net/packet.cc", "line": 40, "offset": 1168}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7fc32e7bc58a0d8fd8167c37991854fb9f7a75ccabd607c861a98d7cf6f03f3d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_has_impl(self) -> bool
//@ antt packet_span_linearized(self, at_frag, desired_size) -> bool
//@ requires packet_has_impl(self)
//@ requires at_frag < self.nr_frags()
//@ ensures self.len() == old(self.len())
//@ ensures self.nr_frags() <= old(self.nr_frags())
//@ ensures packet_span_linearized(self, at_frag, desired_size)
//@ throws true
//@ modifies self._impl
void contract_064a82cae0e36602ed3b(type_938cc457593b24aa& self, type_1ccd4ff48d738a8a at_frag, type_1ccd4ff48d738a8a desired_size);

//@ target seastar::net::packet::free_on_cpu::(lambda at src/net/packet.cc:72:47)::operator()::(lambda at src/net/packet.cc:74:35)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:082899246c5a5a4c2539c6ab14bb7754f57d2eeb5e1664da2d828cac22443c18", "owner": {"column": 35, "file": "src/net/packet.cc", "line": 74, "offset": 2596}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt packet_free_on_cpu_closure_updated(self) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures packet_free_on_cpu_closure_updated(self)
//@ throws true
//@ modifies self
void contract_082899246c5a5a4c2539(type_3c44bf7a10443537& self);

//@ target seastar::net::packet::linearize::(lambda at src/net/packet.cc:62:40)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:1422c11a3188d9ec3311a74df4c832372d26af7d9d0091b3f88cf9a28519059f", "owner": {"column": 40, "file": "src/net/packet.cc", "line": 62, "offset": 2119}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_linearize_closure_effect(self) -> bool
//@ requires true
//@ ensures packet_linearize_closure_effect(self)
//@ throws true
//@ modifies nothing
void contract_1422c11a3188d9ec3311(const type_e7f8c78841a60dac& self);

//@ target seastar::net::packet::linearize::(lambda at src/net/packet.cc:64:68)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:3830ce911a9336031f6912d5b80b45e351589e4ad7c9a5c7789d463693187ed4", "owner": {"column": 68, "file": "src/net/packet.cc", "line": 64, "offset": 2232}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_linearize_closure_effect(self) -> bool
//@ requires true
//@ ensures packet_linearize_closure_effect(self)
//@ throws true
//@ modifies nothing
void contract_3830ce911a9336031f69(const type_fcb17fa0f09193a1& self);

//@ target seastar::net::operator<<(std::basic_ostream<char> &, const seastar::net::packet &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::net::packet &)", "id": "clang:4d5daec0d3b01dc2843fc74d1768adebffbbb661d38888d02f6bf20564034c90", "owner": {"column": 15, "file": "src/net/packet.cc", "line": 86, "offset": 3010}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7fc32e7bc58a0d8fd8167c37991854fb9f7a75ccabd607c861a98d7cf6f03f3d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_stream_fmt_formatted(os, p, result) -> bool
//@ requires true
//@ ensures packet_stream_fmt_formatted(os, p, result)
//@ throws true
//@ modifies os
type_62ef9f4c47e26107 contract_4d5daec0d3b01dc2843f(type_62ef9f4c47e26107 os, type_21677a705451ebe7 p);

//@ target seastar::net::operator<<::(lambda at src/net/packet.cc:94:59)::operator()(int) const
//@ bind {"canonical_signature": "bool (int) const", "id": "clang:6611f02107ca685236fbf41373c20177ebee1186139120ae9aace9a696719b22", "owner": {"column": 59, "file": "src/net/packet.cc", "line": 94, "offset": 3279}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_operator_closure_observed(self, c, result) -> bool
//@ requires true
//@ ensures packet_operator_closure_observed(self, c, result)
//@ throws true
//@ modifies nothing
bool contract_6611f02107ca685236fb(const type_49815ca1c464370a& self, int c);

//@ target seastar::net::packet::free_on_cpu(unsigned int, std::function<void ()>)
//@ bind {"canonical_signature": "seastar::net::packet (unsigned int, std::function<void ()>)", "id": "clang:859ceb58111459ea396b565a3771477a76b5188d2fc9f0c2ef55b1c89576bafe", "owner": {"column": 16, "file": "src/net/packet.cc", "line": 69, "offset": 2290}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7fc32e7bc58a0d8fd8167c37991854fb9f7a75ccabd607c861a98d7cf6f03f3d", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ce018641f5c45357e3973e97b54dc6ef73cfe18aee1a33ecac43517d484785f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt packet_has_impl(self) -> bool
//@ antt callback_contract_217(cb) -> bool
//@ antt packet_cross_shard_deleter_installed(self, cpu, result) -> bool
//@ requires packet_has_impl(self)
//@ requires callback_contract_217(cb)
//@ ensures packet_cross_shard_deleter_installed(self, cpu, result)
//@ throws true
//@ modifies self._impl
type_7426afc489d0eef9 contract_859ceb58111459ea396b(type_938cc457593b24aa& self, unsigned int cpu, type_cfab180a19076155 cb);

//@ target seastar::net::packet::free_on_cpu::(lambda at src/net/packet.cc:72:47)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:b1546dd42be1c318ab2678e0211a6a798528530afbd6dec9989bae4b4b740286", "owner": {"column": 47, "file": "src/net/packet.cc", "line": 72, "offset": 2453}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8752ceffe85283716c2710ece6c09b5e0eaabc0b011ece9545507f277ba919de", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "511053df59ff7c030e381bf9ccabb322d0b1fed03dec624832065ef446a8ab25"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt packet_free_on_cpu_closure_updated(self) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures packet_free_on_cpu_closure_updated(self)
//@ throws true
//@ modifies self
void contract_b1546dd42be1c318ab26(type_44ab07830105d20d& self);
}
