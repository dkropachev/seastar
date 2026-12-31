// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::slab_class<Item>
struct type_0451dc64bd5d8196;
// symbolic C++ type: uint8_t
struct type_0750fddd0372e139;
// symbolic C++ type: slab_class<Item> *
struct type_0c6b221a4be04a37;
// symbolic C++ type: std::function<void (Item &)>
struct type_101aa78adc5df0ea;
// symbolic C++ type: const size_t
struct type_16b27e26ea2ddb8f;
// symbolic C++ type: slab_page_desc &
struct type_1bb19bb19ba3be8c;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::function<void (slab_page_desc &)>
struct type_3b897adcf65e365c;
// symbolic C++ type: seastar::slab_page_desc
struct type_3cf37b7625f76f71;
// symbolic C++ type: seastar::slab_allocator<Item>::register_metrics()::(lambda at include/seastar/core/slab.hh:407:117)
struct type_3ed4564ea24d4dcd;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: std::pair<void *, uint32_t>
struct type_44e4194a785ac221;
// symbolic C++ type: seastar::slab_allocator<Item>::initialize_slab_allocator(double, uint64_t)::(lambda at include/seastar/core/slab.hh:381:48)
struct type_51ce8435d8e70ed1;
// symbolic C++ type: memory::reclaiming_result
struct type_6a3deb66cc08f08d;
// symbolic C++ type: Args &&...
struct type_7d8e6edaa97ceb7e;
// symbolic C++ type: std::function<void (Item &)> &
struct type_9194052428ca4f0e;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::slab_allocator<Item>::create(const size_t, Args &&...)::(lambda at include/seastar/core/slab.hh:475:21)
struct type_93be0bb65cc68e30;
// symbolic C++ type: uint32_t &
struct type_9919462033fc4b4a;
// symbolic C++ type: slab_class<Item> &&
struct type_9b232a2b9960476f;
// symbolic C++ type: const uint8_t
struct type_a341bc4735581429;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: seastar::slab_allocator<Item>
struct type_b4c897c3bede45c5;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: std::vector<uintptr_t> &
struct type_c731c48b19577b04;
// symbolic C++ type: Item *
struct type_de99897474473b9a;
// symbolic C++ type: slab_class<Item> &
struct type_faa84827a42ba80d;

//@ type {"cpp": "(lambda at include/seastar/core/slab.hh:475:21)", "id": "28e0deb1123da8b16676d6dc46ab3a98c8d3c91a862ca591ad5581b318cb582b", "location": {"column": 21, "file": "include/seastar/core/slab.hh", "line": 475, "offset": 16717}}
struct record_28e0deb1123da8b16676;

//@ type {"cpp": "(lambda at include/seastar/core/slab.hh:407:117)", "id": "2188ee02f24c670d7571c7d7898453526f640b6aa5012f0f172deba2930f13be", "location": {"column": 117, "file": "include/seastar/core/slab.hh", "line": 407, "offset": 14517}}
struct record_2188ee02f24c670d7571;

//@ type {"cpp": "(lambda at include/seastar/core/slab.hh:381:48)", "id": "17955c8f1bb4b56d07569cb01acb44c582b7e38c222e8ec4ce36b86e4f8681ce", "location": {"column": 48, "file": "include/seastar/core/slab.hh", "line": 381, "offset": 13300}}
struct record_17955c8f1bb4b56d0756;

//@ type {"cpp": "seastar::slab_allocator::stats", "id": "8509d3d772bc37f1ffff836ef53f8028e3f5d0b30767fa2ed511ac5631f226a7", "location": {"column": 12, "file": "include/seastar/core/slab.hh", "line": 291, "offset": 9294}}
//@ antt slab_lru_ring_consistent(self) -> bool
//@ invariant slab_lru_ring_consistent(self)
//@ ghost owns(self)
struct record_8509d3d772bc37f1ffff;

//@ type {"cpp": "seastar::slab_item_base", "id": "c28671817cb26c7701631c5096515c34125483512066fc18b3fc3b93c1f04229", "location": {"column": 7, "file": "include/seastar/core/slab.hh", "line": 125, "offset": 3362}}
//@ antt slab_lru_ring_consistent(self) -> bool
//@ invariant slab_lru_ring_consistent(self)
//@ ghost owns(self)
struct record_c28671817cb26c770163;

//@ type {"cpp": "seastar::slab_page_desc", "id": "a906bb90be99a2ba3592db48970e186a3ecfd04fe5b7c80ecc5189963ea7407f", "location": {"column": 8, "file": "include/seastar/core/slab.hh", "line": 50, "offset": 1523}}
//@ antt slab_lru_ring_consistent(self) -> bool
//@ invariant slab_lru_ring_consistent(self)
//@ ghost owns(self)
struct record_a906bb90be99a2ba3592;

//@ target seastar::slab_allocator::~slab_allocator<Item>()
//@ bind {"canonical_signature": "void ()", "id": "clang:01e9d43a7d89294cb60cbce395851bcee326e39c8dd207f1bac42e362040acae", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 443, "offset": 15704}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._slab_classes == &old(self._slab_classes)
void contract_01e9d43a7d89294cb60c(type_b4c897c3bede45c5& self);

//@ target seastar::slab_allocator::print_slab_classes()
//@ bind {"canonical_signature": "void ()", "id": "clang:045b0793cb9f60cd0b4cbae71ad160ff68728347c941928300f61448fbe0a222", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 551, "offset": 19311}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._slab_classes == &old(self._slab_classes)
void contract_045b0793cb9f60cd0b4c(type_b4c897c3bede45c5& self);

//@ target seastar::slab_class::~slab_class<Item>()
//@ bind {"canonical_signature": "void ()", "id": "clang:0c636e487d1f58c6074b7c27b12abe46efb25cb3eb9a924fde2ab387ea6e8728", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 174, "offset": 5104}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self._free_slab_pages == &old(self._free_slab_pages)
void contract_0c636e487d1f58c6074b(type_0451dc64bd5d8196& self);

//@ target seastar::slab_page_desc::refcnt()
//@ bind {"canonical_signature": "unsigned int &()", "id": "clang:0e4bf1377225d4f89b6c7f9ada92e8c88dc2bcfe75c402e69b05c02266b42432", "owner": {"column": 15, "file": "include/seastar/core/slab.hh", "line": 84, "offset": 2529}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ ensures result == self._refcnt
//@ throws false
//@ modifies self
type_9919462033fc4b4a contract_0e4bf1377225d4f89b6c(type_3cf37b7625f76f71& self);

//@ target seastar::slab_allocator::class_size(const unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:134a7d8413d4f8c6461d9b12c4df489ce70461f4405f537964c6f3c0f8b4e07b", "owner": {"column": 12, "file": "include/seastar/core/slab.hh", "line": 563, "offset": 19724}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_134a7d8413d4f8c6461d(type_b4c897c3bede45c5& self, type_16b27e26ea2ddb8f size);

//@ target seastar::slab_allocator::create::(lambda at include/seastar/core/slab.hh:475:21)::operator()(seastar::slab_page_desc &) const
//@ bind {"canonical_signature": "auto (seastar::slab_page_desc &) const", "id": "clang:1bc45bb303dc766ca3271383fbd4d0325f6b1c9ac62585e48971bc6ff2e7a41d", "owner": {"column": 21, "file": "include/seastar/core/slab.hh", "line": 475, "offset": 16717}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}, {"constraints": [], "display_name": "create(const size_t, Args &&...)", "kind": "FunctionTemplate", "name": "create", "usr": "c:@N@seastar@ST>1#T@slab_allocator@FT@>1#pTcreate#l#P&&t1.0#*t0.0#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies desc
//@ ensures &result != nullptr && &self._reclaimer != nullptr
type_929260ad9b9ea9fe contract_1bc45bb303dc766ca327(const type_93be0bb65cc68e30& self, type_1bb19bb19ba3be8c desc);

//@ target seastar::slab_class::slab_class<Item>(unsigned long, unsigned char)
//@ bind {"canonical_signature": "void (unsigned long, unsigned char)", "id": "clang:1bdce13a2f7ce92a066b17280b334b978e8ccbcf8ec00a70891848d8ddd686b0", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 168, "offset": 4939}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_lru_ring_consistent(self) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ ensures self._size == size && self._slab_class_id == slab_class_id
//@ throws true
//@ modifies self
void contract_1bdce13a2f7ce92a066b(type_0451dc64bd5d8196& self, type_1ccd4ff48d738a8a size, type_0750fddd0372e139 slab_class_id);

//@ target seastar::slab_class::size() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:1db3d0ab29236d162c518a21db859917eee635ccb19e1054fe01e4cdda50bd21", "owner": {"column": 12, "file": "include/seastar/core/slab.hh", "line": 179, "offset": 5194}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._size
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_1db3d0ab29236d162c51(const type_0451dc64bd5d8196& self);

//@ target seastar::slab_allocator::lock_item(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:2b389d155ea57ca67dd3a99d7c908d2df2f17a22c66cca0abc7b3415c7714aa6", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 495, "offset": 17507}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._reclaimer == &old(self._reclaimer)
void contract_2b389d155ea57ca67dd3(type_b4c897c3bede45c5& self, type_de99897474473b9a item);

//@ target seastar::slab_allocator::slab_allocator<Item>(double, unsigned long, unsigned long, std::function<void (type-parameter-0-0 &)>)
//@ bind {"canonical_signature": "void (double, unsigned long, unsigned long, std::function<void (type-parameter-0-0 &)>)", "id": "clang:31043768c343c8cedae66f6a9f58e7302d2e83e6cc27cb8f006162ef4aecc252", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 433, "offset": 15309}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(erase_func) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_lru_ring_consistent(self) -> bool
//@ requires callback_contract_217(erase_func)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_31043768c343c8cedae6(type_b4c897c3bede45c5& self, double growth_factor, type_433ad827b46c52dd limit, type_433ad827b46c52dd max_object_size, type_101aa78adc5df0ea erase_func);

//@ target seastar::slab_class::free_item(type-parameter-0-0 *, seastar::slab_page_desc &)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *, seastar::slab_page_desc &)", "id": "clang:324a90a18d0e9b8ddfcf79f5188b024b8a07f02f462283cfbf7e3215a99ef2e0", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 245, "offset": 7575}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ modifies desc
//@ ensures &self._lru == &old(self._lru)
void contract_324a90a18d0e9b8ddfcf(type_0451dc64bd5d8196& self, type_de99897474473b9a item, type_1bb19bb19ba3be8c desc);

//@ target seastar::slab_class::remove_desc_from_free_list(seastar::slab_page_desc &)
//@ bind {"canonical_signature": "void (seastar::slab_page_desc &)", "id": "clang:3b40e2c4cee8f7d2d9cfe7b994c9ac638be99c096cd16bf67216855fdcacb944", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 271, "offset": 8455}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies desc
//@ ensures &self._slab_class_id == &old(self._slab_class_id)
void contract_3b40e2c4cee8f7d2d9cf(type_0451dc64bd5d8196& self, type_1bb19bb19ba3be8c desc);

//@ target seastar::slab_allocator::register_metrics()
//@ bind {"canonical_signature": "void ()", "id": "clang:3eb35b8992770c11ebeecf70a247f723f32995075ee8447eee96766b7a07f455", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 402, "offset": 14045}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._metrics == &old(self._metrics)
void contract_3eb35b8992770c11ebee(type_b4c897c3bede45c5& self);

//@ target seastar::slab_allocator::get_slab_class(const unsigned long)
//@ bind {"canonical_signature": "seastar::slab_class<type-parameter-0-0> *(unsigned long)", "id": "clang:4120f83021283f30391322113335bed8df44762db7b5a8e1749589a6ca532501", "owner": {"column": 23, "file": "include/seastar/core/slab.hh", "line": 387, "offset": 13450}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._slab_class_sizes != nullptr
type_0c6b221a4be04a37 contract_4120f83021283f303913(type_b4c897c3bede45c5& self, type_16b27e26ea2ddb8f size);

//@ target seastar::slab_class::create_from_lru(std::function<void (type-parameter-0-0 &)> &, type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 *(std::function<void (type-parameter-0-0 &)> &, type-parameter-1-0 &&...)", "id": "clang:448ffad464a03baea9076c12dcf78c719966c636176aa9623bf865bb1efdaeec", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 237, "offset": 7276}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 236, "offset": 7248}, "end": {"column": 30, "file": "include/seastar/core/slab.hh", "line": 236, "offset": 7264}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt callback_contract_217(erase_func) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires callback_contract_217(erase_func)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies erase_func
//@ ensures &result != nullptr
type_de99897474473b9a contract_448ffad464a03baea907(type_0451dc64bd5d8196& self, type_9194052428ca4f0e erase_func, type_7d8e6edaa97ceb7e args);

//@ target seastar::slab_page_desc::size() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:4581b48299090f06a381a495c13375973f87dabd60697b7eab608c04f6b1e8ed", "owner": {"column": 12, "file": "include/seastar/core/slab.hh", "line": 80, "offset": 2456}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._free_objects.size())
type_1ccd4ff48d738a8a contract_4581b48299090f06a381(const type_3cf37b7625f76f71& self);

//@ target seastar::slab_class::empty() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:4c91ee83ab69965c16e3ffdc29060dbfdb9af5ab24547e0cb9d9fc834fd4b8f4", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 183, "offset": 5247}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._free_slab_pages.empty())
bool contract_4c91ee83ab69965c16e3(const type_0451dc64bd5d8196& self);

//@ target seastar::slab_page_desc::allocate_object()
//@ bind {"canonical_signature": "void *()", "id": "clang:4d2ceeb862d23fa7d3afc858698504aa95a1c12fb9b91251f1c24a0adf050c57", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 108, "offset": 2919}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._free_objects != nullptr
type_bbccd59c2eb9b737 contract_4d2ceeb862d23fa7d3af(type_3cf37b7625f76f71& self);

//@ target seastar::slab_allocator::register_metrics::(lambda at include/seastar/core/slab.hh:407:117)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:512379a49040e9678241165c51d3a46ae2a64420e09d6b1df94035ad893632f5", "owner": {"column": 117, "file": "include/seastar/core/slab.hh", "line": 407, "offset": 14517}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._stats.allocs - self._stats.frees)
type_929260ad9b9ea9fe contract_512379a49040e9678241(const type_3ed4564ea24d4dcd& self);

//@ target seastar::slab_allocator::get_slab_page_desc(type-parameter-0-0 *)
//@ bind {"canonical_signature": "seastar::slab_page_desc &(type-parameter-0-0 *)", "id": "clang:5279e1104303024cf2c134c948bb2d5411bb771625c2ccdbbb09070fc0fe7653", "owner": {"column": 28, "file": "include/seastar/core/slab.hh", "line": 413, "offset": 14640}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &result != nullptr
type_1bb19bb19ba3be8c contract_5279e1104303024cf2c1(type_b4c897c3bede45c5& self, type_de99897474473b9a item);

//@ target seastar::slab_allocator::initialize_slab_allocator(double, unsigned long)
//@ bind {"canonical_signature": "void (double, unsigned long)", "id": "clang:63226a036481542d979c0bc80814765e22f9178c07457f5e65ae2d2af848b6ee", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 362, "offset": 12429}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._max_object_size == &old(self._max_object_size)
void contract_63226a036481542d979c(type_b4c897c3bede45c5& self, double growth_factor, type_433ad827b46c52dd limit);

//@ target seastar::slab_class::evict_lru_item(std::function<void (type-parameter-0-0 &)> &)
//@ bind {"canonical_signature": "std::pair<void *, unsigned int> (std::function<void (type-parameter-0-0 &)> &)", "id": "clang:666bf156bf58052a432165714e273a8beeeb68e81f75cc9890a599eddbef4385", "owner": {"column": 33, "file": "include/seastar/core/slab.hh", "line": 153, "offset": 4351}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt callback_contract_217(erase_func) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires callback_contract_217(erase_func)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies erase_func
//@ ensures &result != nullptr && &self._lru != nullptr
type_44e4194a785ac221 contract_666bf156bf58052a4321(type_0451dc64bd5d8196& self, type_9194052428ca4f0e erase_func);

//@ target seastar::slab_class::touch_item(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:6d2e5b2d78068b21ed689be7eeae2cfbd31c94966316d748e8a82b53192bf4f3", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 255, "offset": 7945}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._lru == &old(self._lru)
void contract_6d2e5b2d78068b21ed68(type_0451dc64bd5d8196& self, type_de99897474473b9a item);

//@ target seastar::slab_class::slab_class<Item>(seastar::slab_class<Item> &&)
//@ bind {"canonical_signature": "void (seastar::slab_class<Item> &&)", "id": "clang:6f8bdaef139ca39f444c99d51125306fdec2f324377eef7264b483e16fe2bb4f", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 173, "offset": 5064}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_slab_lru_ring_consistent(arg0) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_lru_ring_consistent(self) -> bool
//@ requires source_slab_lru_ring_consistent(arg0)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies arg0
//@ ensures self == old(arg0)
void contract_6f8bdaef139ca39f444c(type_0451dc64bd5d8196& self, type_9b232a2b9960476f arg0);

//@ target seastar::slab_allocator::can_allocate_page(seastar::slab_class<type-parameter-0-0> &)
//@ bind {"canonical_signature": "bool (seastar::slab_class<type-parameter-0-0> &)", "id": "clang:72e074527edb6a750a6a97eca041cf76f7d83be9f1545249c8c023f38c6f9b54", "owner": {"column": 17, "file": "include/seastar/core/slab.hh", "line": 421, "offset": 14892}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies sc
//@ ensures (result == true || result == false) && &self._reclaimer != nullptr
bool contract_72e074527edb6a750a6a(type_b4c897c3bede45c5& self, type_faa84827a42ba80d sc);

//@ target seastar::slab_allocator::create(const unsigned long, type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 *(unsigned long, type-parameter-1-0 &&...)", "id": "clang:7f84ba21044201ccb417c72290a286aa0db2e5fcb20d6515e1b27f8db8bfb968", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 461, "offset": 16144}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 460, "offset": 16116}, "end": {"column": 30, "file": "include/seastar/core/slab.hh", "line": 460, "offset": 16132}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._stats != nullptr
type_de99897474473b9a contract_7f84ba21044201ccb417(type_b4c897c3bede45c5& self, type_16b27e26ea2ddb8f size, type_7d8e6edaa97ceb7e args);

//@ target seastar::slab_page_desc::free_object(void *)
//@ bind {"canonical_signature": "void (void *)", "id": "clang:815260635e5c601251036de86cacbd23af1bde55f574e6e42473619fbe8e9d22", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 115, "offset": 3129}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies object
//@ ensures &self._free_objects == &old(self._free_objects)
void contract_815260635e5c60125103(type_3cf37b7625f76f71& self, type_bbccd59c2eb9b737 object);

//@ target seastar::slab_allocator::get_slab_class(const unsigned char)
//@ bind {"canonical_signature": "seastar::slab_class<type-parameter-0-0> *(unsigned char)", "id": "clang:89ad8f7dbebfc80af73e7694a85866c461cd528fbf70c2b67ff04b5704a56510", "owner": {"column": 23, "file": "include/seastar/core/slab.hh", "line": 397, "offset": 13853}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._slab_classes != nullptr
type_0c6b221a4be04a37 contract_89ad8f7dbebfc80af73e(type_b4c897c3bede45c5& self, type_a341bc4735581429 slab_class_id);

//@ target seastar::slab_page_desc::magic() const
//@ bind {"canonical_signature": "unsigned short () const", "id": "clang:8be192581d7e1b8b9d624ec9b604e17aaffb5feda302e1c9eb03751a1e120cce", "owner": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 92, "offset": 2643}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._magic
//@ throws false
//@ modifies nothing
type_44c2cb405a38bf24 contract_8be192581d7e1b8b9d62(const type_3cf37b7625f76f71& self);

//@ target seastar::slab_allocator::unlock_item(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:8de0b2839834a97cba2fcda131c47e702554bad01992cd0d89fb7bb827daba29", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 510, "offset": 18052}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._reclaimer == &old(self._reclaimer)
void contract_8de0b2839834a97cba2f(type_b4c897c3bede45c5& self, type_de99897474473b9a item);

//@ target seastar::slab_page_desc::slab_page() const
//@ bind {"canonical_signature": "void *() const", "id": "clang:8fcf5b98b2eb701fd9b604501b0f586cbfcf6144e27a33cf419e0664ab066181", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 100, "offset": 2773}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._slab_page
//@ throws false
//@ modifies nothing
type_bbccd59c2eb9b737 contract_8fcf5b98b2eb701fd9b6(const type_3cf37b7625f76f71& self);

//@ target seastar::slab_allocator::slab_allocator<Item>(double, unsigned long, unsigned long)
//@ bind {"canonical_signature": "void (double, unsigned long, unsigned long)", "id": "clang:9d10a2903f680bfb2b2104b0fd5dc9e6e164dd67ea2eab7c4cd2925711d812b1", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 425, "offset": 15027}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_lru_ring_consistent(self) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_9d10a2903f680bfb2b21(type_b4c897c3bede45c5& self, double growth_factor, type_433ad827b46c52dd limit, type_433ad827b46c52dd max_object_size);

//@ target seastar::slab_class::create(type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 *(type-parameter-1-0 &&...)", "id": "clang:9d205ff613975c5499fc88f6453655ad657e6bf05a62eb4e2bc0333f529eba6a", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 192, "offset": 5425}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 191, "offset": 5397}, "end": {"column": 30, "file": "include/seastar/core/slab.hh", "line": 191, "offset": 5413}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._free_slab_pages != nullptr
type_de99897474473b9a contract_9d205ff613975c5499fc(type_0451dc64bd5d8196& self, type_7d8e6edaa97ceb7e args);

//@ target seastar::slab_allocator::free(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:9d2ea48dec7792efee95fa67de8a7a50e0fae3342175547b4bc93eb325c50092", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 528, "offset": 18645}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._stats == &old(self._stats)
void contract_9d2ea48dec7792efee95(type_b4c897c3bede45c5& self, type_de99897474473b9a item);

//@ target seastar::slab_class::has_no_slab_pages() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:b4c2e78980d149eb2241fbbefccdae7a49570533c8591e1a9f6b864bd9e973b6", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 187, "offset": 5320}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._lru.empty())
bool contract_b4c2e78980d149eb2241(const type_0451dc64bd5d8196& self);

//@ target seastar::slab_class::remove_item_from_lru(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:bec17f9e4a0f790febbe1b323dcb84256ec783e628142ac56835da4c44e2471e", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 261, "offset": 8136}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._lru == &old(self._lru)
void contract_bec17f9e4a0f790febbe(type_0451dc64bd5d8196& self, type_de99897474473b9a item);

//@ target seastar::slab_page_desc::empty() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:c3526c62fffba992f013b9806cd4c466b4c3b504622bec61a8a46573ebe5c5cf", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 76, "offset": 2384}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._free_objects.empty())
bool contract_c3526c62fffba992f013(const type_3cf37b7625f76f71& self);

//@ target seastar::slab_page_desc::slab_page_desc(void *, unsigned long, unsigned long, unsigned char, unsigned int)
//@ bind {"canonical_signature": "void (void *, unsigned long, unsigned long, unsigned char, unsigned int)", "id": "clang:ca015ade93b88437061dd11ae36d76b514e282b89f1196ea8cd3dc34586fffb6", "owner": {"column": 5, "file": "include/seastar/core/slab.hh", "line": 61, "offset": 1859}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies slab_page
//@ ensures self._free_objects == slab_page
void contract_ca015ade93b88437061d(type_3cf37b7625f76f71& self, type_bbccd59c2eb9b737 slab_page, type_1ccd4ff48d738a8a objects, type_1ccd4ff48d738a8a object_size, type_0750fddd0372e139 slab_class_id, type_b30614e938007035 index);

//@ target seastar::slab_page_desc::free_objects()
//@ bind {"canonical_signature": "std::vector<unsigned long> &()", "id": "clang:cb2184af4475aea5c7410b2caeb157ee7a072c8d4c918e9f73f02062aa784ed8", "owner": {"column": 29, "file": "include/seastar/core/slab.hh", "line": 104, "offset": 2855}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ ensures result == self._free_objects
//@ throws false
//@ modifies self
type_c731c48b19577b04 contract_cb2184af4475aea5c741(type_3cf37b7625f76f71& self);

//@ target seastar::slab_page_desc::index() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:ccc000378923bc5baa1d530e6aae6734783cc4b0d2a54a5af0837c01f9cdedec", "owner": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 88, "offset": 2584}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._index
//@ throws false
//@ modifies nothing
type_b30614e938007035 contract_ccc000378923bc5baa1d(const type_3cf37b7625f76f71& self);

//@ target seastar::slab_class::insert_item_into_lru(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:dd05f9bd46d9932b6f334c36223ca3c9fae11877027f0b9bf05abd98679dd772", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 266, "offset": 8302}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self._lru == &old(self._lru)
void contract_dd05f9bd46d9932b6f33(type_0451dc64bd5d8196& self, type_de99897474473b9a item);

//@ target seastar::slab_class::create_from_new_page(unsigned long, unsigned int, std::function<void (seastar::slab_page_desc &)>, type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 *(unsigned long, unsigned int, std::function<void (seastar::slab_page_desc &)>, type-parameter-1-0 &&...)", "id": "clang:e21f36993502ddd99f4c3f27a6760de11b091b0cd31eee616d24d70f4a001f7b", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 205, "offset": 5915}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 204, "offset": 5887}, "end": {"column": 30, "file": "include/seastar/core/slab.hh", "line": 204, "offset": 5903}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt callback_contract_217(insert_slab_page_desc) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires callback_contract_217(insert_slab_page_desc)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._size != nullptr
type_de99897474473b9a contract_e21f36993502ddd99f4c(type_0451dc64bd5d8196& self, type_433ad827b46c52dd max_object_size, type_b30614e938007035 slab_page_index, type_3b897adcf65e365c insert_slab_page_desc, type_7d8e6edaa97ceb7e args);

//@ target seastar::slab_allocator::touch(type-parameter-0-0 *)
//@ bind {"canonical_signature": "void (type-parameter-0-0 *)", "id": "clang:e45c0e6fc3a4a344c0f8f55fe78737718639789f225d3ff23a7890837159e444", "owner": {"column": 10, "file": "include/seastar/core/slab.hh", "line": 540, "offset": 18978}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self)
//@ throws true
//@ modifies self
//@ modifies item
//@ ensures &self == &old(self)
void contract_e45c0e6fc3a4a344c0f8(type_b4c897c3bede45c5& self, type_de99897474473b9a item);

//@ target seastar::slab_allocator::reclaim()
//@ bind {"canonical_signature": "seastar::memory::reclaiming_result ()", "id": "clang:e538c73731e6bd461ad9f3762e37bdf5189c707d4af0a94248e0ac2eb7963394", "owner": {"column": 31, "file": "include/seastar/core/slab.hh", "line": 354, "offset": 12112}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures self._reclaimed == true
type_6a3deb66cc08f08d contract_e538c73731e6bd461ad9(type_b4c897c3bede45c5& self);

//@ target seastar::slab_class::create_item(void *, unsigned int, type-parameter-1-0 &&...)
//@ bind {"canonical_signature": "type-parameter-0-0 *(void *, unsigned int, type-parameter-1-0 &&...)", "id": "clang:e987d90cbf9e128cceba4b9cf2d61ec1ac07467b96883a9b286ca486b79a9847", "owner": {"column": 11, "file": "include/seastar/core/slab.hh", "line": 146, "offset": 4046}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_class<Item>", "kind": "ClassTemplate", "name": "slab_class", "usr": "c:@N@seastar@ST>1#T@slab_class"}], "template_parameters": [{"extent": {"begin": {"column": 14, "file": "include/seastar/core/slab.hh", "line": 144, "offset": 4007}, "end": {"column": 30, "file": "include/seastar/core/slab.hh", "line": 144, "offset": 4023}}, "kind": "TemplateTypeParameter", "name": "Args"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies object
//@ ensures &result != nullptr && &self._lru != nullptr
type_de99897474473b9a contract_e987d90cbf9e128cceba(type_0451dc64bd5d8196& self, type_bbccd59c2eb9b737 object, type_b30614e938007035 slab_page_index, type_7d8e6edaa97ceb7e args);

//@ target seastar::slab_allocator::evict_lru_slab_page()
//@ bind {"canonical_signature": "seastar::memory::reclaiming_result ()", "id": "clang:eb35136872aa3a8852a4d57dfe15212cbc79111036a5dff9ed8bbc6c44aa6cb2", "owner": {"column": 31, "file": "include/seastar/core/slab.hh", "line": 298, "offset": 9478}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._slab_page_desc_lru != nullptr
type_6a3deb66cc08f08d contract_eb35136872aa3a8852a4(type_b4c897c3bede45c5& self);

//@ target seastar::slab_allocator::initialize_slab_allocator::(lambda at include/seastar/core/slab.hh:381:48)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:f37539aa108e2c66c933002a6791bf2649a92794051ac800ebf4bfd85f589693", "owner": {"column": 48, "file": "include/seastar/core/slab.hh", "line": 381, "offset": 13300}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "slab_allocator<Item>", "kind": "ClassTemplate", "name": "slab_allocator", "usr": "c:@N@seastar@ST>1#T@slab_allocator"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt slab_lru_ring_consistent(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt slab_allocation_consistent(self, result) -> bool
//@ requires slab_lru_ring_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures slab_lru_ring_consistent(self) && slab_allocation_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_f37539aa108e2c66c933(const type_51ce8435d8e70ed1& self);

//@ target seastar::slab_page_desc::slab_class_id() const
//@ bind {"canonical_signature": "unsigned char () const", "id": "clang:f58b76c7cfce09d1bcb9b12aa26728b605909d3b9e9b7722e57106a9bba9eecf", "owner": {"column": 13, "file": "include/seastar/core/slab.hh", "line": 96, "offset": 2701}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "295174c074d51defe3cf69d2646fd4c65c439689e9125faaf6bf62327ad691f6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-dev": {"dependency_fingerprint": "2d865d75b7ff88f208852c57f5bd830ac7fd8701f93cb93e68b4e64ae57d0d97", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++23-release": {"dependency_fingerprint": "d5a876e763f60737a1306ac245ef89f273eccbc0ca89e233026874523817e886", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-debug": {"dependency_fingerprint": "688403c3c39f6596702cbe7131e69a7ee698b9bf96b4beb25532d02099cb88d9", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-dev": {"dependency_fingerprint": "366e7bab6e9e49ef230443798a878410d6c5d48753ba2ad35099a9dd7a9428a2", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}, "c++26-release": {"dependency_fingerprint": "5ea23c23b4683c27b7fcfdd29d827c129b55fd8ef6aa1ebd51b3211ad34ae153", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7523e6e27432290db5dca649e83d53ce1be1955517a1a01a2051b275366fbe9a"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._slab_class_id
//@ throws false
//@ modifies nothing
type_0750fddd0372e139 contract_f58b76c7cfce09d1bcb9(const type_3cf37b7625f76f71& self);
}
