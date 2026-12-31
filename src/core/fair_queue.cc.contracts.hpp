// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: fair_queue_entry *
struct type_003e31761f6cee1e;
// symbolic C++ type: seastar::fair_queue
struct type_1da6bcddc1cd87f6;
// symbolic C++ type: std::optional<unsigned int>
struct type_23b7e22d7f0ce529;
// symbolic C++ type: const fair_queue::config &
struct type_34594b2d404107b6;
// symbolic C++ type: const priority_class_data &
struct type_39d5b3f1b36054ae;
// symbolic C++ type: fair_queue::capacity_t
struct type_591656488850b456;
// symbolic C++ type: seastar::fair_queue::class_compare
struct type_5b11655ecbe79f40;
// symbolic C++ type: seastar::fair_queue::priority_class_data
struct type_5c2df3d171b1ec79;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: std::pair<bool, fair_queue_entry::capacity_t>
struct type_6a1906c7c5dae561;
// symbolic C++ type: fair_queue_ticket &
struct type_74e9a77b169b5814;
// symbolic C++ type: priority_class_data &&
struct type_a848dc2d15631c8d;
// symbolic C++ type: fair_queue_entry &
struct type_ad822189aaf8f982;
// symbolic C++ type: seastar::fair_queue::priority_entry
struct type_ade671a39c22fe02;
// symbolic C++ type: seastar::fair_queue::priority_class_group_data
struct type_b1726e097e7d2a1e;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: config
struct type_b79606fb3afea5bd;
// symbolic C++ type: const fair_queue_ticket &
struct type_be44dcbec7c33bee;
// symbolic C++ type: class_id
struct type_dd1c590f8fd9b670;
// symbolic C++ type: const priority_entry_ptr &
struct type_ecd80e7c0f0c81fe;
// symbolic C++ type: priority_entry &
struct type_f3858f876de21e42;
// symbolic C++ type: priority_class_group_data *
struct type_f6dc2619302a05c8;
// symbolic C++ type: seastar::fair_queue_ticket
struct type_f755ab4dd52b13b1;
// symbolic C++ type: fair_queue_ticket
struct type_ff050b6f349637e5;

//@ type {"cpp": "seastar::fair_queue::priority_class_data", "id": "756439ed738accd59b905befff1b9b65627072189f65f013a8df02b3c37c1bfc", "location": {"column": 19, "file": "src/core/fair_queue.cc", "line": 89, "offset": 3072}}
struct record_756439ed738accd59b90;

//@ target seastar::fair_queue::accumulated(unsigned int) const noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned int) const noexcept", "id": "clang:051c7bd9fb9358f21780cb6251b21379c6670662a588d8b9a4011b7d08c912d1", "owner": {"column": 36, "file": "src/core/fair_queue.cc", "line": 194, "offset": 6341}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_591656488850b456 contract_051c7bd9fb9358f21780(const type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 cid) noexcept;

//@ target seastar::fair_queue::priority_entry::wakeup(const seastar::fair_queue::config &) noexcept
//@ bind {"canonical_signature": "void (const seastar::fair_queue::config &) noexcept", "id": "clang:0e04de12a946a3a4e06baa179f9ffc5b1a6d3dc334de18ccdb9b1f8231c92d4d", "owner": {"column": 34, "file": "src/core/fair_queue.cc", "line": 132, "offset": 4409}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._queued == &old(self._queued)
void contract_0e04de12a946a3a4e06b(type_ade671a39c22fe02& self, type_34594b2d404107b6 cfg) noexcept;

//@ target seastar::fair_queue::notify_request_cancelled(seastar::fair_queue_entry &) noexcept
//@ bind {"canonical_signature": "void (seastar::fair_queue_entry &) noexcept", "id": "clang:0ec736e51bf32b9a031d3962b9aa0736b5ea0b519e67fd47270a6849bdf50aa3", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 260, "offset": 8522}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ modifies ent
//@ ensures self._queued_capacity == old(self._queued_capacity) - (ent._capacity)
void contract_0ec736e51bf32b9a031d(type_1da6bcddc1cd87f6& self, type_ad822189aaf8f982 ent) noexcept;

//@ target seastar::fair_queue::pure_accumulated(unsigned int) const noexcept
//@ bind {"canonical_signature": "unsigned long (unsigned int) const noexcept", "id": "clang:0fd53a477fcb259e2a8442790e0e5ea9c86dbc2a3777db3f3018ba35c5e38c1c", "owner": {"column": 36, "file": "src/core/fair_queue.cc", "line": 198, "offset": 6471}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_591656488850b456 contract_0fd53a477fcb259e2a84(const type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 cid) noexcept;

//@ target seastar::fair_queue::top()
//@ bind {"canonical_signature": "seastar::fair_queue_entry *()", "id": "clang:1f7764028402f11b21f366463edd9f8fbc51c9c388b3614b6123fca62b43f1e1", "owner": {"column": 31, "file": "src/core/fair_queue.cc", "line": 265, "offset": 8676}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_class_entry_bound(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_class_entry_bound(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._root.top())
type_003e31761f6cee1e contract_1f7764028402f11b21f3(type_1da6bcddc1cd87f6& self);

//@ target seastar::fair_queue::priority_class_data::top()
//@ bind {"canonical_signature": "seastar::fair_queue_entry *()", "id": "clang:2f8c2c86a36574674caedca38420f3048c1042828c46651bddac4997c1450b34", "owner": {"column": 52, "file": "src/core/fair_queue.cc", "line": 105, "offset": 3661}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_class_entry_bound(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_class_entry_bound(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._plugged != nullptr
type_003e31761f6cee1e contract_2f8c2c86a36574674cae(type_5c2df3d171b1ec79& self);

//@ target seastar::operator<<(std::basic_ostream<char> &, seastar::fair_queue_ticket)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, seastar::fair_queue_ticket)", "id": "clang:3464d2a04f6a08d9cd92b106531f057c05ed925048a11c93180c03facbaaf202", "owner": {"column": 15, "file": "src/core/fair_queue.cc", "line": 79, "offset": 2663}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_class_entry_bound(result) -> bool
//@ requires true
//@ ensures fq_class_entry_bound(result)
//@ throws true
//@ modifies os
//@ ensures &result != nullptr
type_62ef9f4c47e26107 contract_3464d2a04f6a08d9cd92(type_62ef9f4c47e26107 os, type_ff050b6f349637e5 t);

//@ target seastar::fair_queue::priority_class_data::plug() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:352985560eac0cb26861d05939d85b8714e753c32194447fcf466afa7d4b8663", "owner": {"column": 39, "file": "src/core/fair_queue.cc", "line": 155, "offset": 5437}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_available(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures result == fq_capacity_available(self)
//@ throws false
//@ modifies self
bool contract_352985560eac0cb26861(type_5c2df3d171b1ec79& self) noexcept;

//@ target seastar::fair_queue_ticket::operator-(seastar::fair_queue_ticket) const noexcept
//@ bind {"canonical_signature": "seastar::fair_queue_ticket (seastar::fair_queue_ticket) const noexcept", "id": "clang:3b23e6bf2e5d1768022a154d0ae68f5b18d9599349d01c0961123ae2fa4fb7ae", "owner": {"column": 38, "file": "src/core/fair_queue.cc", "line": 57, "offset": 2031}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_ticket_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._weight == old(self._weight) && &result != nullptr
type_ff050b6f349637e5 contract_3b23e6bf2e5d1768022a(const type_f755ab4dd52b13b1& self, type_ff050b6f349637e5 desc) noexcept;

//@ target seastar::fair_queue::ensure_priority_group(unsigned int, unsigned int)
//@ bind {"canonical_signature": "void (unsigned int, unsigned int)", "id": "clang:3cee2f421dd8ed4963fff627d8637e459c5e4f9a38ab38ee2aeebe135d272c82", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 220, "offset": 7189}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._priority_groups == &old(self._priority_groups)
void contract_3cee2f421dd8ed4963ff(type_1da6bcddc1cd87f6& self, unsigned int index, type_b30614e938007035 shares);

//@ target seastar::fair_queue_ticket::fair_queue_ticket(unsigned int, unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int, unsigned int) noexcept", "id": "clang:405968c8be37fe815354c25f9cf757df0aa2459c4d032fb899ab63a553078ed3", "owner": {"column": 20, "file": "src/core/fair_queue.cc", "line": 38, "offset": 1397}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ticket_weight(self) -> integer
//@ antt ticket_size(self) -> integer
//@ requires true
//@ ensures ticket_weight(self) == weight
//@ ensures ticket_size(self) == size
//@ ensures self._weight == weight && self._size == size
//@ throws false
//@ modifies self
void contract_405968c8be37fe815354(type_f755ab4dd52b13b1& self, type_b30614e938007035 weight, type_b30614e938007035 size) noexcept;

//@ target seastar::fair_queue::unplug_class_group(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:44a5878678e0fba9f35bd030ca878af56c7339bd643eb19379e40d216805f3df", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 190, "offset": 6218}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._priority_groups == &old(self._priority_groups)
void contract_44a5878678e0fba9f35b(type_1da6bcddc1cd87f6& self, unsigned int group) noexcept;

//@ target seastar::fair_queue::pop_front()
//@ bind {"canonical_signature": "void ()", "id": "clang:4dde338c4b28a9850cec169fa63eb49638deabd0edca1753a93858f768994bc2", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 290, "offset": 9165}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._root == &old(self._root)
void contract_4dde338c4b28a9850cec(type_1da6bcddc1cd87f6& self);

//@ target seastar::fair_queue::plug_class_group(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:4de518db318e847e2250d30946d7068225854eeb235414d3f95ebf033400cfff", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 174, "offset": 5854}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._priority_groups == &old(self._priority_groups)
void contract_4de518db318e847e2250(type_1da6bcddc1cd87f6& self, unsigned int index) noexcept;

//@ target seastar::fair_queue::priority_class_group_data::push_from_idle(seastar::fair_queue::priority_entry &, const seastar::fair_queue::config &) noexcept
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_entry &, const seastar::fair_queue::config &) noexcept", "id": "clang:539736d5b6df7c8e3a1c41d80fdda8070261d628538cecb12b1c59f25cf60a94", "owner": {"column": 45, "file": "src/core/fair_queue.cc", "line": 138, "offset": 4576}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ ensures &self._last_accumulated == &old(self._last_accumulated)
void contract_539736d5b6df7c8e3a1c(type_b1726e097e7d2a1e& self, type_f3858f876de21e42 pc, type_34594b2d404107b6 cfg) noexcept;

//@ target seastar::fair_queue_ticket::operator==(const seastar::fair_queue_ticket &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::fair_queue_ticket &) const noexcept", "id": "clang:606758cf1e7d9211871c344c376b556602084a701a9d929c5ba462e18c07d439", "owner": {"column": 25, "file": "src/core/fair_queue.cc", "line": 75, "offset": 2537}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == (self._weight == o._weight && self._size == o._size)
//@ throws false
//@ modifies nothing
bool contract_606758cf1e7d9211871c(const type_f755ab4dd52b13b1& self, type_be44dcbec7c33bee o) noexcept;

//@ target seastar::fair_queue_ticket::normalize(seastar::fair_queue_ticket) const noexcept
//@ bind {"canonical_signature": "float (seastar::fair_queue_ticket) const noexcept", "id": "clang:60b40a0de43bb0e3d0d2df797ac9f6dffb250b74f18d02e354371c7cb04ccca6", "owner": {"column": 26, "file": "src/core/fair_queue.cc", "line": 43, "offset": 1525}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_ticket_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._weight == old(self._weight) && &result != nullptr
float contract_60b40a0de43bb0e3d0d2(const type_f755ab4dd52b13b1& self, type_ff050b6f349637e5 denominator) noexcept;

//@ target seastar::fair_queue::priority_class_data::pop_front()
//@ bind {"canonical_signature": "std::pair<bool, unsigned long> ()", "id": "clang:68a830c82b5bbf3b1ab74adb6977b746897c30521aadcd0e710e321a277684df", "owner": {"column": 80, "file": "src/core/fair_queue.cc", "line": 109, "offset": 3821}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._queue != nullptr
type_6a1906c7c5dae561 contract_68a830c82b5bbf3b1ab7(type_5c2df3d171b1ec79& self);

//@ target seastar::fair_queue::fair_queue(seastar::fair_queue::config)
//@ bind {"canonical_signature": "void (seastar::fair_queue::config)", "id": "clang:69c8ad5e86db5360911bc0490eda75f154bd16595ec1859dcc46b112d3754148", "owner": {"column": 13, "file": "src/core/fair_queue.cc", "line": 120, "offset": 4181}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_capacity_initialized(self) -> bool
//@ requires true
//@ ensures fq_capacity_initialized(self)
//@ throws true
//@ modifies self
//@ ensures self == cfg
void contract_69c8ad5e86db5360911b(type_1da6bcddc1cd87f6& self, type_b79606fb3afea5bd cfg);

//@ target seastar::fair_queue_ticket::is_non_zero() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:71590a1b33c843a2f1bb8384e992962a08a11efa547d4c9f7fcaceaecaaa1e8b", "owner": {"column": 25, "file": "src/core/fair_queue.cc", "line": 71, "offset": 2438}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ticket_weight(self) -> integer
//@ antt ticket_size(self) -> integer
//@ requires true
//@ ensures result == (ticket_weight(self) != 0 || ticket_size(self) != 0)
//@ ensures result == (self._weight > 0 && self._size > 0)
//@ throws false
//@ modifies nothing
bool contract_71590a1b33c843a2f1bb(const type_f755ab4dd52b13b1& self) noexcept;

//@ target seastar::fair_queue::update_shares_for_class(unsigned int, unsigned int)
//@ bind {"canonical_signature": "void (unsigned int, unsigned int)", "id": "clang:77d781f9a367c994cea5c02d519674a1ca27b08d9ae8e04e6d46fff91878442e", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 241, "offset": 7810}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._priority_classes == &old(self._priority_classes)
void contract_77d781f9a367c994cea5(type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 id, type_b30614e938007035 shares);

//@ target seastar::fair_queue::activations(unsigned int) const noexcept
//@ bind {"canonical_signature": "unsigned int (unsigned int) const noexcept", "id": "clang:7aa4e3ef1ffcda69f268b4e5ad8121c02ef65f3ab44b18320688ada97ff3143a", "owner": {"column": 22, "file": "src/core/fair_queue.cc", "line": 202, "offset": 6597}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_units(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == fq_capacity_units(self)
//@ ensures result >= 0
//@ throws false
//@ modifies nothing
unsigned int contract_7aa4e3ef1ffcda69f268(const type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 cid) noexcept;

//@ target seastar::fair_queue::class_compare::operator()(seastar::fair_queue::priority_entry *const &, seastar::fair_queue::priority_entry *const &) const noexcept
//@ bind {"canonical_signature": "bool (seastar::fair_queue::priority_entry *const &, seastar::fair_queue::priority_entry *const &) const noexcept", "id": "clang:7dd76464ff1eec6db6a7014aa778b5baa056c5f9f0cbd21882f494ac60305c5a", "owner": {"column": 33, "file": "src/core/fair_queue.cc", "line": 116, "offset": 4025}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_capacity_available(self) -> bool
//@ requires true
//@ ensures result == fq_capacity_available(self)
//@ throws false
//@ modifies nothing
bool contract_7dd76464ff1eec6db6a7(const type_5b11655ecbe79f40& self, type_ecd80e7c0f0c81fe lhs, type_ecd80e7c0f0c81fe rhs) noexcept;

//@ target seastar::fair_queue::priority_class_group_data::pop_front()
//@ bind {"canonical_signature": "std::pair<bool, unsigned long> ()", "id": "clang:7e529482aac871d6a1c7f9298a6bc09ff1bea13da8f9a50c8c7ee9e7c0debe5f", "owner": {"column": 86, "file": "src/core/fair_queue.cc", "line": 295, "offset": 9347}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_ticket_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._children != nullptr
type_6a1906c7c5dae561 contract_7e529482aac871d6a1c7(type_b1726e097e7d2a1e& self);

//@ target seastar::fair_queue::priority_class_group_data::plug() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:7e983cf4db45c4aa9218388f627c22a4b26e7bd61c71420a5e05314c36b4ee75", "owner": {"column": 45, "file": "src/core/fair_queue.cc", "line": 161, "offset": 5582}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_available(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures result == fq_capacity_available(self)
//@ throws false
//@ modifies self
bool contract_7e983cf4db45c4aa9218(type_b1726e097e7d2a1e& self) noexcept;

//@ target seastar::fair_queue::~fair_queue() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:803cbc73794bbe6d744208d0dce7ba39b753229fc7b480f0cb00cca1cb8c8a26", "owner": {"column": 13, "file": "src/core/fair_queue.cc", "line": 126, "offset": 4275}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_entries_reclaimed(self) -> bool
//@ requires true
//@ ensures fq_entries_reclaimed(self)
//@ throws false
//@ modifies self
//@ ensures &self._priority_classes == &old(self._priority_classes)
void contract_803cbc73794bbe6d7442(type_1da6bcddc1cd87f6& self) noexcept;

//@ target seastar::fair_queue_ticket::operator+(seastar::fair_queue_ticket) const noexcept
//@ bind {"canonical_signature": "seastar::fair_queue_ticket (seastar::fair_queue_ticket) const noexcept", "id": "clang:8731019f0843b6c87a86577e4ee5dbe61f057089e65e590dfab2cb43724edcd0", "owner": {"column": 38, "file": "src/core/fair_queue.cc", "line": 47, "offset": 1707}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_ticket_consistent(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_ticket_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures self._weight == old(self._weight) && &result != nullptr
type_ff050b6f349637e5 contract_8731019f0843b6c87a86(const type_f755ab4dd52b13b1& self, type_ff050b6f349637e5 desc) noexcept;

//@ target seastar::fair_queue::priority_entry::unplug() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:8f580e5310b148f027c07e3b0f6b8a50745428102b46854ca7c9e2465260eb2f", "owner": {"column": 34, "file": "src/core/fair_queue.cc", "line": 181, "offset": 6030}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures self._plugged == false
void contract_8f580e5310b148f027c0(type_ade671a39c22fe02& self) noexcept;

//@ target seastar::fair_queue::queue(unsigned int, seastar::fair_queue_entry &) noexcept
//@ bind {"canonical_signature": "void (unsigned int, seastar::fair_queue_entry &) noexcept", "id": "clang:918e483ccd14fb1370401dcfe787d5d184f8850c5bd505a55b1fe4252818e26c", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 248, "offset": 8030}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt fq_class_registered(self, id) -> bool
//@ antt fq_entry_linked(ent) -> bool
//@ antt fq_queued_requests(self) -> integer
//@ requires on_owner_shard(self)
//@ requires fq_class_registered(self, id)
//@ requires !fq_entry_linked(ent)
//@ ensures fq_entry_linked(ent)
//@ ensures fq_queued_requests(self) == old(fq_queued_requests(self)) + 1
//@ throws false
//@ modifies self
//@ modifies ent
void contract_918e483ccd14fb137040(type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 id, type_ad822189aaf8f982 ent) noexcept;

//@ target seastar::fair_queue::priority_class_data::priority_class_data(unsigned int, seastar::fair_queue::priority_class_group_data *) noexcept
//@ bind {"canonical_signature": "void (unsigned int, seastar::fair_queue::priority_class_group_data *) noexcept", "id": "clang:944e7173ffcb42730ca221cfb58e4f71f814fe60ed0044e69a85a38e95d8d888", "owner": {"column": 14, "file": "src/core/fair_queue.cc", "line": 97, "offset": 3287}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fq_capacity_initialized(self) -> bool
//@ requires true
//@ ensures fq_capacity_initialized(self)
//@ throws false
//@ modifies self
//@ modifies p
//@ ensures &self != nullptr
void contract_944e7173ffcb42730ca2(type_5c2df3d171b1ec79& self, type_b30614e938007035 shares, type_f6dc2619302a05c8 p) noexcept;

//@ target seastar::fair_queue_ticket::operator-=(seastar::fair_queue_ticket) noexcept
//@ bind {"canonical_signature": "seastar::fair_queue_ticket &(seastar::fair_queue_ticket) noexcept", "id": "clang:9888fcd8064b5e0c54c60d6c2a786c67052da193cbaa549929e8e637589a7942", "owner": {"column": 39, "file": "src/core/fair_queue.cc", "line": 61, "offset": 2197}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_class_entry_bound(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_class_entry_bound(self, result)
//@ throws false
//@ modifies self
//@ ensures &result == &self
type_74e9a77b169b5814 contract_9888fcd8064b5e0c54c6(type_f755ab4dd52b13b1& self, type_ff050b6f349637e5 desc) noexcept;

//@ target seastar::fair_queue::plug_class(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:9cec4366bf565ce08de5715ca526c4a1bd738013aed7ae14d281c34dbae8bcb7", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 167, "offset": 5703}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._priority_classes == &old(self._priority_classes)
void contract_9cec4366bf565ce08de5(type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 cid) noexcept;

//@ target seastar::fair_queue::priority_class_data::priority_class_data(seastar::fair_queue::priority_class_data &&)
//@ bind {"canonical_signature": "void (seastar::fair_queue::priority_class_data &&)", "id": "clang:afc70e8f680eaab460af912e95dfc1c4a5fae688becec15dfbabd7992aaeadc5", "owner": {"column": 5, "file": "src/core/fair_queue.cc", "line": 99, "offset": 3460}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_afc70e8f680eaab460af(type_5c2df3d171b1ec79& self, type_a848dc2d15631c8d arg0);

//@ target seastar::fair_queue::unregister_priority_class(unsigned int)
//@ bind {"canonical_signature": "void (unsigned int)", "id": "clang:b1eadeafebfe7bdaf0f2f2078faa2455954c2d8c8893b8d234aa4437388bf7fc", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 234, "offset": 7622}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._priority_classes == &old(self._priority_classes)
void contract_b1eadeafebfe7bdaf0f2(type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 id);

//@ target seastar::wrapping_difference(const seastar::fair_queue_ticket &, const seastar::fair_queue_ticket &) noexcept
//@ bind {"canonical_signature": "seastar::fair_queue_ticket (const seastar::fair_queue_ticket &, const seastar::fair_queue_ticket &) noexcept", "id": "clang:b735219085af6bb7c9c50a334977e7c32367f998d5863e976c2a80df5971e4f6", "owner": {"column": 19, "file": "src/core/fair_queue.cc", "line": 83, "offset": 2782}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_ticket_consistent(result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_ticket_consistent(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_ff050b6f349637e5 contract_b735219085af6bb7c9c5(type_be44dcbec7c33bee a, type_be44dcbec7c33bee b) noexcept;

//@ target seastar::fair_queue_ticket::operator+=(seastar::fair_queue_ticket) noexcept
//@ bind {"canonical_signature": "seastar::fair_queue_ticket &(seastar::fair_queue_ticket) noexcept", "id": "clang:c0ec1ae3909b10b8d3203864e5709feaedab9aca352148259eddd8da17065cf0", "owner": {"column": 39, "file": "src/core/fair_queue.cc", "line": 51, "offset": 1873}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt fq_class_entry_bound(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires fair_queue_fair_dispatch_216()
//@ ensures fq_class_entry_bound(self, result)
//@ throws false
//@ modifies self
//@ ensures &result == &self
type_74e9a77b169b5814 contract_c0ec1ae3909b10b8d320(type_f755ab4dd52b13b1& self, type_ff050b6f349637e5 desc) noexcept;

//@ target seastar::fair_queue::priority_class_data::priority_class_data(const seastar::fair_queue::priority_class_data &)
//@ bind {"canonical_signature": "void (const seastar::fair_queue::priority_class_data &)", "id": "clang:cd08681f2fff3e6997363428d50d56da27ff892e05598939250e2275f64c4d22", "owner": {"column": 5, "file": "src/core/fair_queue.cc", "line": 98, "offset": 3398}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ecd769aff9b3d8bed42d5d141d72f0cd61b9b522a9538832df883c9708591d00", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-dev": {"dependency_fingerprint": "5530c19392d75f5464465a69bc6b62fdca0c1774c7083be6b1170e4a6af7a18e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++23-release": {"dependency_fingerprint": "68c0ef886934015309f5016eb932b8b9874a0d79702bbc305249e442c458511a", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-debug": {"dependency_fingerprint": "2c5152d420edfcdcc09adae6f4d944177f9f53e036d8461c84b01ba3d4792900", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-dev": {"dependency_fingerprint": "c5002e11924d952ee88672a3fc9d54002836b89eef9e061e224f9157cf7469c2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}, "c++26-release": {"dependency_fingerprint": "da58f4f13684cbea31212b9da9b3c38c48fa76ce7ccc64b263731399f2eebe2a", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "4b971294f29ed0b51021d7f6cc62f2b85ceb8847565fa7181582d1dd80498969"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_cd08681f2fff3e699736(type_5c2df3d171b1ec79& self, type_39d5b3f1b36054ae arg0);

//@ target seastar::fair_queue_ticket::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:cdca2f2ed4d8a2c0e7de7e7fce7a7bfc6bcbe61b175883099b5c4a22f59ce230", "owner": {"column": 20, "file": "src/core/fair_queue.cc", "line": 67, "offset": 2337}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ticket_weight(self) -> integer
//@ antt ticket_size(self) -> integer
//@ requires true
//@ ensures result == (ticket_weight(self) != 0 || ticket_size(self) != 0)
//@ ensures result == (self._weight > 0 || self._size > 0)
//@ throws false
//@ modifies nothing
bool contract_cdca2f2ed4d8a2c0e7de(const type_f755ab4dd52b13b1& self) noexcept;

//@ target seastar::fair_queue::priority_class_group_data::top()
//@ bind {"canonical_signature": "seastar::fair_queue_entry *()", "id": "clang:d12e6f0488f540fbad7b5c3b5d9aaf44e0cc1da257b032af58ee8df406232084", "owner": {"column": 58, "file": "src/core/fair_queue.cc", "line": 269, "offset": 8768}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_class_entry_bound(self, result) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_class_entry_bound(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._plugged != nullptr
type_003e31761f6cee1e contract_d12e6f0488f540fbad7b(type_b1726e097e7d2a1e& self);

//@ target seastar::fair_queue::register_priority_class(unsigned int, unsigned int, std::optional<unsigned int>)
//@ bind {"canonical_signature": "void (unsigned int, unsigned int, std::optional<unsigned int>)", "id": "clang:dc23f206bcf2fb8de7967247fc587b2945dd4f971524c58b97d416dade2c0c91", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 206, "offset": 6709}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self._priority_classes == &old(self._priority_classes)
void contract_dc23f206bcf2fb8de796(type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 id, type_b30614e938007035 shares, type_23b7e22d7f0ce529 group);

//@ target seastar::fair_queue::unplug_class(unsigned int) noexcept
//@ bind {"canonical_signature": "void (unsigned int) noexcept", "id": "clang:e3b9a2bfab0f35f763de9cbf00f2436d69b0027f9c578e227c857f103bf6d29f", "owner": {"column": 18, "file": "src/core/fair_queue.cc", "line": 186, "offset": 6122}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f4067cfa914fd76e2267a8928d4a6afc33fc404ddc5c00211ca460a18121c7cc", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-dev": {"dependency_fingerprint": "310eac3461bb852cac1e219380fff22179a98c070aeeb7a48909c73a3b44674e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++23-release": {"dependency_fingerprint": "119e687590227031befe727e10921f9a2f13e5f405be015a905905ef10f0a6bf", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-debug": {"dependency_fingerprint": "a85d5ee66677c5c8526b52f5082fd129f878d6c502fbaf62ad01e6fa584d49ea", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-dev": {"dependency_fingerprint": "ac671afa1799c9840200b2cd828ea710dc2bffc094a1fda40df0a4b938a0c382", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}, "c++26-release": {"dependency_fingerprint": "aa691c0b278af4a9a1db307e3ea40554d79287c4731b06a74791824584baf3fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "b5499085044619d243cc2957b5a080acf9a3adbb2688e1a66bf54ef1abe5f393"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt fair_queue_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt fq_capacity_invariant(self) -> bool
//@ requires fair_queue_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures fq_capacity_invariant(self)
//@ throws false
//@ modifies self
//@ ensures &self._priority_classes == &old(self._priority_classes)
void contract_e3b9a2bfab0f35f763de(type_1da6bcddc1cd87f6& self, type_dd1c590f8fd9b670 cid) noexcept;
}
