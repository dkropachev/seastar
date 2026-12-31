// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: fair_queue_entry *
struct type_003e31761f6cee1e;
// symbolic C++ type: priority_class_group_data &&
struct type_0b9ce6bd947cd9af;
// symbolic C++ type: priority_class_data &
struct type_0c7bcbd837b5201a;
// symbolic C++ type: fair_queue &&
struct type_0cfe32974fb727bf;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::fair_queue
struct type_1da6bcddc1cd87f6;
// symbolic C++ type: seastar::fair_queue::priority_queue
struct type_45c1e2470bf57edd;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: capacity_t
struct type_823d8a5e633d1df6;
// symbolic C++ type: seastar::fair_queue_entry
struct type_9478e01fa18bef70;
// symbolic C++ type: const priority_class_group_data &
struct type_98bcfa191ecc2114;
// symbolic C++ type: std::pair<bool, capacity_t>
struct type_ac3a23e3d4ffd20c;
// symbolic C++ type: seastar::fair_queue::priority_entry
struct type_ade671a39c22fe02;
// symbolic C++ type: seastar::fair_queue::priority_class_group_data
struct type_b1726e097e7d2a1e;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: priority_class_group_data &
struct type_dd2440ebb39b8efa;
// symbolic C++ type: priority_class_group_data *
struct type_f6dc2619302a05c8;
// symbolic C++ type: seastar::fair_queue_ticket
struct type_f755ab4dd52b13b1;
// symbolic C++ type: fair_queue_ticket
struct type_ff050b6f349637e5;

//@ type {"cpp": "fmt::formatter<seastar::fair_queue_ticket>", "id": "f470992ed77e5e5da034e2cc9f23286c4f444e1149fbcde37f70824d55e4032a", "location": {"column": 25, "file": "include/seastar/core/fair_queue.hh", "line": 317, "offset": 12204}}
struct record_f470992ed77e5e5da034;

//@ type {"cpp": "seastar::fair_queue::class_compare", "id": "75825ab2441381cec294ca7c4a1672b2d088d6db4fb8736b187555b174b6304b", "location": {"column": 12, "file": "include/seastar/core/fair_queue.hh", "line": 196, "offset": 7746}}
struct record_75825ab2441381cec294;

//@ type {"cpp": "seastar::fair_queue::priority_entry", "id": "50e8da2e947b3ae835610606de2883f11f2b839280263beb63cb6e2c0d2460ee", "location": {"column": 11, "file": "include/seastar/core/fair_queue.hh", "line": 167, "offset": 6831}}
struct record_50e8da2e947b3ae83561;

//@ type {"cpp": "seastar::fair_queue::priority_queue", "id": "6eef70c7df5de63de99f3114529e9deedbccef73a74e811a26954466252de130", "location": {"column": 11, "file": "include/seastar/core/fair_queue.hh", "line": 200, "offset": 7884}}
struct record_6eef70c7df5de63de99f;

//@ type {"cpp": "seastar::fair_queue::priority_class_group_data", "id": "987c0be1d242c66bd5a1f5476070d54524cb5af8d96ce3ccbd2579b2abe97325", "location": {"column": 11, "file": "include/seastar/core/fair_queue.hh", "line": 212, "offset": 8331}}
struct record_987c0be1d242c66bd5a1;

//@ type {"cpp": "seastar::fair_queue::config", "id": "83f70b386d962ebc35f47b777b36d5c6f0ed0600803421ee78bf93cee9e4e29b", "location": {"column": 12, "file": "include/seastar/core/fair_queue.hh", "line": 155, "offset": 6539}}
struct record_83f70b386d962ebc35f4;

//@ type {"cpp": "seastar::fair_queue", "id": "f1bd206217bf37bfc7207053419248d6df51c5b8a4a939f08e9ec17c21c8d557", "location": {"column": 7, "file": "include/seastar/core/fair_queue.hh", "line": 149, "offset": 6360}}
struct record_f1bd206217bf37bfc720;

//@ type {"cpp": "seastar::fair_queue_entry", "id": "583dda2972c41838d4b0a63e547a6592063bfc20d09d3dd734e42744bdd6c8f5", "location": {"column": 7, "file": "include/seastar/core/fair_queue.hh", "line": 107, "offset": 4598}}
struct record_583dda2972c41838d4b0;

//@ type {"cpp": "seastar::fair_queue_ticket", "id": "25df53868fd19f10c7b65a7d2fe248dd4a15da93fb2cd7346bc6ac6463f5dcff", "location": {"column": 7, "file": "include/seastar/core/fair_queue.hh", "line": 51, "offset": 1542}}
struct record_25df53868fd19f10c7b6;

//@ target seastar::fair_queue_entry::capacity() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:123a1c24dd8dc4902196b001a48bf08102a66aeabdb80c78c298e19e22665e8a", "owner": {"column": 16, "file": "include/seastar/core/fair_queue.hh", "line": 127, "offset": 5321}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._capacity
//@ throws false
//@ modifies nothing
type_823d8a5e633d1df6 contract_123a1c24dd8dc4902196(const type_9478e01fa18bef70& self) noexcept;

//@ target seastar::fair_queue::resources_currently_executing() const
//@ bind {"canonical_signature": "seastar::fair_queue_ticket () const", "id": "clang:130d0a82287daadf047d53842ff8e43c939acaef5862ffdb009383d06ff05b25", "owner": {"column": 23, "file": "include/seastar/core/fair_queue.hh", "line": 289, "offset": 11229}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_ff050b6f349637e5 contract_130d0a82287daadf047d(const type_1da6bcddc1cd87f6& self);

//@ target seastar::fair_queue::plug_priority_class(seastar::fair_queue::priority_class_data &) noexcept
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_class_data &) noexcept", "id": "clang:1fd590a64f7e507b820edc32c0996f1c973c4fd7d19d5b8d0d39d86eda1b5d65", "owner": {"column": 10, "file": "include/seastar/core/fair_queue.hh", "line": 253, "offset": 9655}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ modifies pc
//@ ensures &self == &old(self)
void contract_1fd590a64f7e507b820e(type_1da6bcddc1cd87f6& self, type_0c7bcbd837b5201a pc) noexcept;

//@ target seastar::fair_queue::priority_entry::priority_entry(unsigned int, seastar::fair_queue::priority_class_group_data *) noexcept
//@ bind {"canonical_signature": "void (unsigned int, seastar::fair_queue::priority_class_group_data *) noexcept", "id": "clang:3843a4ee3f1bbad116389725a4f03eaa3aeb3fba02f09a12732fad5f92de79c5", "owner": {"column": 9, "file": "include/seastar/core/fair_queue.hh", "line": 180, "offset": 7195}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_capacity_initialized(self) -> bool
//@ requires true
//@ ensures fq_capacity_initialized(self)
//@ ensures self._parent == p
//@ throws false
//@ modifies self
//@ modifies p
void contract_3843a4ee3f1bbad11638(type_ade671a39c22fe02& self, type_b30614e938007035 shares, type_f6dc2619302a05c8 p) noexcept;

//@ target seastar::fair_queue::resources_currently_waiting() const
//@ bind {"canonical_signature": "seastar::fair_queue_ticket () const", "id": "clang:4b0b05e92def870088ef608d8f96c38d93660cf18dc39dbcbda61ed706a4d28c", "owner": {"column": 23, "file": "include/seastar/core/fair_queue.hh", "line": 285, "offset": 10991}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_ff050b6f349637e5 contract_4b0b05e92def870088ef(const type_1da6bcddc1cd87f6& self);

//@ target seastar::fair_queue::plug_priority_group(seastar::fair_queue::priority_class_group_data &) noexcept
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_class_group_data &) noexcept", "id": "clang:4fc90c985ead28c03105e37c9ccb29bf428d20c47c235ace42b73fcbc10017db", "owner": {"column": 10, "file": "include/seastar/core/fair_queue.hh", "line": 255, "offset": 9785}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ modifies pg
//@ ensures &self == &old(self)
void contract_4fc90c985ead28c03105(type_1da6bcddc1cd87f6& self, type_dd2440ebb39b8efa pg) noexcept;

//@ target seastar::fair_queue::priority_entry::top()
//@ bind {"canonical_signature": "seastar::fair_queue_entry *()", "id": "clang:64fc73fce9e58a3aea77dcc8de6be9c7969da844443149a2e278185d30947074", "owner": {"column": 35, "file": "include/seastar/core/fair_queue.hh", "line": 185, "offset": 7400}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_class_entry_bound(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_class_entry_bound(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_003e31761f6cee1e contract_64fc73fce9e58a3aea77(type_ade671a39c22fe02& self);

//@ target seastar::fair_queue_entry::fair_queue_entry(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:6a4291374f059c72784f6918f58217003fea01b37e0ee471c254cbcee64943f9", "owner": {"column": 14, "file": "include/seastar/core/fair_queue.hh", "line": 120, "offset": 5006}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._capacity == c
//@ throws false
//@ modifies self
void contract_6a4291374f059c72784f(type_9478e01fa18bef70& self, type_823d8a5e633d1df6 c) noexcept;

//@ target seastar::fair_queue::priority_entry::pop_front()
//@ bind {"canonical_signature": "std::pair<bool, unsigned long> ()", "id": "clang:7bd20cc828aeff9641a02372281b362d84815801b29c745d1707c4b517490589", "owner": {"column": 45, "file": "include/seastar/core/fair_queue.hh", "line": 186, "offset": 7455}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_ticket_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_ac3a23e3d4ffd20c contract_7bd20cc828aeff9641a0(type_ade671a39c22fe02& self);

//@ target seastar::fair_queue::priority_class_group_data::priority_class_group_data(const seastar::fair_queue::priority_class_group_data &)
//@ bind {"canonical_signature": "void (const seastar::fair_queue::priority_class_group_data &)", "id": "clang:7c5f448b242cf7e4f0d848cffb1f008f577e3b6121231036325afe5d5fc9bc36", "owner": {"column": 9, "file": "include/seastar/core/fair_queue.hh", "line": 229, "offset": 8862}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_7c5f448b242cf7e4f0d8(type_b1726e097e7d2a1e& self, type_98bcfa191ecc2114 arg0);

//@ target seastar::fair_queue::queued_capacity() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:88eae0c167ad89bca90575f340bf0efdc08b7d3d13e52bff67de12a32d8d4b14", "owner": {"column": 16, "file": "include/seastar/core/fair_queue.hh", "line": 307, "offset": 11929}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._queued_capacity
//@ throws false
//@ modifies nothing
type_823d8a5e633d1df6 contract_88eae0c167ad89bca905(const type_1da6bcddc1cd87f6& self) noexcept;

//@ target seastar::fair_queue::priority_queue::reserve(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:8aaab20db452b19edc7e1601453073611d6093ad67abbe3d4c8226971e443a71", "owner": {"column": 14, "file": "include/seastar/core/fair_queue.hh", "line": 203, "offset": 8134}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_8aaab20db452b19edc7e(type_45c1e2470bf57edd& self, type_1ccd4ff48d738a8a len);

//@ target seastar::fair_queue::unplug_priority_class(seastar::fair_queue::priority_class_data &) noexcept
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_class_data &) noexcept", "id": "clang:a16f7240b0441fdc2774d9ec50f561e2aac9db143e7210e716c235b82f3ef827", "owner": {"column": 10, "file": "include/seastar/core/fair_queue.hh", "line": 254, "offset": 9719}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ modifies pc
//@ ensures &self == &old(self)
void contract_a16f7240b0441fdc2774(type_1da6bcddc1cd87f6& self, type_0c7bcbd837b5201a pc) noexcept;

//@ target seastar::fair_queue::~fair_queue()
//@ bind {"canonical_signature": "void ()", "id": "clang:a28db4056231f68c895c43767be230152b0f08a8c37b65198a5cd2c4c357002f", "owner": {"column": 5, "file": "include/seastar/core/fair_queue.hh", "line": 264, "offset": 10141}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "33bbcb537f44b0380c6e983c27278c0e8d30bfc4dba90417ccfa6bdc684494a3", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "996ff6aa1f2517f38a58ff7e576a5f3b02107b03367e634243241f1f1d260e71", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "06dc422859837e395e1b8594878ad649e9a54cfca4c34fe243ba862488f9e7d8", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "f91c67062d758ed05b695e1a2088439288b7e902c704ec1480790b0b0837f5e7", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "2eee73939f52689fc61334a87e1ecd7731b1f03744fdfd94f7067e9a310c4994", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "ca620e6d5a87e404d38c04881dbf2dc7dd9d5d9f765c47ec632b5cbfcf576fdf", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_entries_reclaimed(self) -> bool
//@ requires true
//@ ensures fq_entries_reclaimed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_a28db4056231f68c895c(type_1da6bcddc1cd87f6& self);

//@ target seastar::fair_queue::priority_queue::assert_enough_capacity() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:af0a05f51709820b7bbb82975932df623e6313fb597b423832015d6f6fc4328f", "owner": {"column": 14, "file": "include/seastar/core/fair_queue.hh", "line": 207, "offset": 8208}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies nothing
//@ ensures self == old(self)
void contract_af0a05f51709820b7bbb(const type_45c1e2470bf57edd& self) noexcept;

//@ target seastar::fair_queue::unplug_priority_group(seastar::fair_queue::priority_class_group_data &) noexcept
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_class_group_data &) noexcept", "id": "clang:b144f230d380086fa5a3babd82b65d2b82b16397878405077666ea8004d5f671", "owner": {"column": 10, "file": "include/seastar/core/fair_queue.hh", "line": 256, "offset": 9855}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ modifies pg
//@ ensures &self == &old(self)
void contract_b144f230d380086fa5a3(type_1da6bcddc1cd87f6& self, type_dd2440ebb39b8efa pg) noexcept;

//@ target seastar::fair_queue::fair_queue(seastar::fair_queue &&)
//@ bind {"canonical_signature": "void (seastar::fair_queue &&)", "id": "clang:c06664f53a6b202000411d3db823a47e906ff718fa440f89a4659f1a62478edb", "owner": {"column": 5, "file": "include/seastar/core/fair_queue.hh", "line": 263, "offset": 10102}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_c06664f53a6b20200041(type_1da6bcddc1cd87f6& self, type_0cfe32974fb727bf arg0);

//@ target seastar::fair_queue_ticket::fair_queue_ticket() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d489041810c333db82d5d82455948eced54823534592484877ee3a11d18b53fe", "owner": {"column": 5, "file": "include/seastar/core/fair_queue.hh", "line": 60, "offset": 1995}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ticket_weight(self) -> integer
//@ antt ticket_size(self) -> integer
//@ requires true
//@ ensures ticket_weight(self) == 0
//@ ensures ticket_size(self) == 0
//@ ensures self._weight == 0 && self._size == 0
//@ throws false
//@ modifies self
void contract_d489041810c333db82d5(type_f755ab4dd52b13b1& self) noexcept;

//@ target seastar::fair_queue::priority_class_group_data::reserve()
//@ bind {"canonical_signature": "void ()", "id": "clang:de1bf74fe8c92e5e86dcfbc2d6f40e4c13582c18316673a928ec484ea3e2cd0f", "owner": {"column": 14, "file": "include/seastar/core/fair_queue.hh", "line": 235, "offset": 9120}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._children == &old(self._children)
void contract_de1bf74fe8c92e5e86dc(type_b1726e097e7d2a1e& self);

//@ target seastar::fair_queue::priority_class_group_data::priority_class_group_data(unsigned int, seastar::fair_queue::priority_class_group_data *) noexcept
//@ bind {"canonical_signature": "void (unsigned int, seastar::fair_queue::priority_class_group_data *) noexcept", "id": "clang:e110802a90bee033555908de6bc54be042908e54e11ef1fd25157f3d2d6cfeb4", "owner": {"column": 9, "file": "include/seastar/core/fair_queue.hh", "line": 222, "offset": 8624}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_capacity_initialized(self) -> bool
//@ requires true
//@ ensures fq_capacity_initialized(self)
//@ throws false
//@ modifies self
//@ modifies p
//@ ensures self._nr_children == 0
void contract_e110802a90bee0335559(type_b1726e097e7d2a1e& self, type_b30614e938007035 shares, type_f6dc2619302a05c8 p) noexcept;

//@ target seastar::fair_queue::priority_entry::update_shares(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:e79e009fe0211fe930716563b4f8922f90763f12e62768b50d56cf27259ce9a6", "owner": {"column": 14, "file": "include/seastar/core/fair_queue.hh", "line": 189, "offset": 7531}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._shares == &old(self._shares)
void contract_e79e009fe0211fe93071(type_ade671a39c22fe02& self, type_b30614e938007035 shares) noexcept;

//@ target seastar::fair_queue::priority_class_group_data::priority_class_group_data(seastar::fair_queue::priority_class_group_data &&)
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_class_group_data &&)", "id": "clang:f0ebd1c1552eb6165f7cc672706ddc1608d00e7261b26f9b1fa559edbd99a34d", "owner": {"column": 9, "file": "include/seastar/core/fair_queue.hh", "line": 230, "offset": 8940}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_f0ebd1c1552eb6165f7c(type_b1726e097e7d2a1e& self, type_0b9ce6bd947cd9af arg0);

//@ target seastar::fair_queue::label() const noexcept
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const noexcept", "id": "clang:f2b785284a60e9bcbd93c1fcd111e5432a89a8dcf281cbb621ac0fe9a55df475", "owner": {"column": 13, "file": "include/seastar/core/fair_queue.hh", "line": 266, "offset": 10169}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8f35541085fbab32da729f41b0ff16ec062ced1de0c31c5ccdb4125f1aad64b7"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._config.label)
type_4f168b953a30da5c contract_f2b785284a60e9bcbd93(const type_1da6bcddc1cd87f6& self) noexcept;
}
