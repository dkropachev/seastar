// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::net::udp_channel_state
struct type_3b98b67b89196563;
// symbolic C++ type: seastar::net::udp_hdr
struct type_4c72750b1e7a9f7b;
// symbolic C++ type: Adjuster
struct type_61af756b2b85ecf5;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;

//@ type {"cpp": "seastar::net::udp_channel_state", "id": "d1250467d72ba26afc0c00604d18ed64245dddcf6591775ad39ae65651f210a8", "location": {"column": 8, "file": "include/seastar/net/udp.hh", "line": 48, "offset": 1305}}
struct record_d1250467d72ba26afc0c;

//@ type {"cpp": "seastar::net::udp_hdr", "id": "755c1c17d870551aaabc66b1cac119ba4d82e27efdc68be2400a8d2f7ca68926", "location": {"column": 8, "file": "include/seastar/net/udp.hh", "line": 36, "offset": 1014}}
struct record_755c1c17d870551aaabc;

//@ target seastar::net::udp_channel_state::wait_for_send_buffer(unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long)", "id": "clang:73bc77f874d8a2650ae51c1f3e333687151695c71cf750ed10e7d190488af950", "owner": {"column": 14, "file": "include/seastar/net/udp.hh", "line": 53, "offset": 1526}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8e0af1f933823977b77d9a06f4d0da17e59ca4f02a3129780e49416052807221", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt udp_wait_for_send_buffer_future_scheduled(self, len, result) -> bool
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures udp_wait_for_send_buffer_future_scheduled(self, len, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_73bc77f874d8a2650ae5(type_3b98b67b89196563& self, type_1ccd4ff48d738a8a len);

//@ target seastar::net::udp_channel_state::udp_channel_state(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:c210427a82b7ae4d123c767c31c6d38007f49baf28add04f84d880d12d18655f", "owner": {"column": 5, "file": "include/seastar/net/udp.hh", "line": 52, "offset": 1452}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8e0af1f933823977b77d9a06f4d0da17e59ca4f02a3129780e49416052807221", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216() -> bool
//@ antt udp_udp_channel_state_ctor_established(self, queue_size) -> bool
//@ requires network_queue_fairness_216()
//@ ensures udp_udp_channel_state_ctor_established(self, queue_size)
//@ throws true
//@ modifies self
void contract_c210427a82b7ae4d123c(type_3b98b67b89196563& self, type_1ccd4ff48d738a8a queue_size);

//@ target seastar::net::udp_channel_state::complete_send(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:d5088ad189c4a26185b90eff682df28b6aba9fe0fd419074da211b2301672ddc", "owner": {"column": 10, "file": "include/seastar/net/udp.hh", "line": 54, "offset": 1608}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8e0af1f933823977b77d9a06f4d0da17e59ca4f02a3129780e49416052807221", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt udp_complete_send_updated(self, len) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures udp_complete_send_updated(self, len)
//@ throws true
//@ modifies self
void contract_d5088ad189c4a26185b9(type_3b98b67b89196563& self, type_1ccd4ff48d738a8a len);

//@ target seastar::net::udp_hdr::adjust_endianness(type-parameter-0-0)
//@ bind {"canonical_signature": "auto (type-parameter-0-0)", "id": "clang:f5d3b9b0dd0f470069248e7d77f59a9e48e00b81555877f2dd7a158aef488706", "owner": {"column": 10, "file": "include/seastar/net/udp.hh", "line": 43, "offset": 1182}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8e0af1f933823977b77d9a06f4d0da17e59ca4f02a3129780e49416052807221", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "c6cd57a8df5d89c7feb0a910fdf9b6046f6c3d09b3fda00108d177e293cf301e"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/net/udp.hh", "line": 42, "offset": 1154}, "end": {"column": 31, "file": "include/seastar/net/udp.hh", "line": 42, "offset": 1171}}, "kind": "TemplateTypeParameter", "name": "Adjuster"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(a) -> bool
//@ antt udp_adjust_endianness_updated(self, a, result) -> bool
//@ requires callback_contract_217(a)
//@ ensures udp_adjust_endianness_updated(self, a, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_f5d3b9b0dd0f47006924(type_4c72750b1e7a9f7b& self, type_61af756b2b85ecf5 a);
}
