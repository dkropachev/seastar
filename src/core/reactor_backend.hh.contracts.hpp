// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const std::vector<resource::cpu> &
struct type_014e6699a024e458;
// symbolic C++ type: file_desc &
struct type_05bf07cce4e84009;
// symbolic C++ type: siginfo_t *
struct type_071a886dc13f76b8;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const sigset_t *
struct type_2435e48d667bb833;
// symbolic C++ type: pollable_fd::speculation
struct type_2ee842f4af8c9a48;
// symbolic C++ type: pollable_fd_state_ptr
struct type_33dd3a94d178a29d;
// symbolic C++ type: future<std::tuple<pollable_fd, socket_address>>
struct type_3588fe0f5f31b768;
// symbolic C++ type: const ::itimerspec &
struct type_369384e4fb2ae7af;
// symbolic C++ type: seastar::completion_with_iocb
struct type_3ca54f1af386eb17;
// symbolic C++ type: const std::vector<iovec> &
struct type_4487e7873c686e3d;
// symbolic C++ type: std::span<iovec>
struct type_4a31c5d54042ba6e;
// symbolic C++ type: socket_address &
struct type_59d5f878099d0b3e;
// symbolic C++ type: seastar::fd_kernel_completion
struct type_5b61dffb78451b95;
// symbolic C++ type: std::ostream &
struct type_62ef9f4c47e26107;
// symbolic C++ type: pollable_fd_state &
struct type_705a4c6dc978a2ec;
// symbolic C++ type: const resource::cpuset &
struct type_711d712055efdf66;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: thread_pool *
struct type_73c1c9376cfe3ae6;
// symbolic C++ type: seastar::reactor_backend_configurator
struct type_7da642d9eaa01a8a;
// symbolic C++ type: future<size_t>
struct type_85e298c11cea490f;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: uses_blocking_io
struct type_97dfcb35093a0515;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::aio_storage_context
struct type_a6a687016202432f;
// symbolic C++ type: shard_id
struct type_b1bcf07f36014c2b;
// symbolic C++ type: seastar::preempt_io_context
struct type_bae92c7bd4e1f8ed;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::reactor_backend
struct type_bce5463dbe7a26ef;
// symbolic C++ type: seastar::reactor_backend_selector
struct type_bdbe534927145fa0;
// symbolic C++ type: seastar::reactor_backend_epoll
struct type_c141f34497b5dd6c;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: supports_aio_fdatasync
struct type_ccd0e987858fab94;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: reactor_config
struct type_ee90961dc3090344;
// symbolic C++ type: file_desc
struct type_f0398f5cedf1cbdc;
// symbolic C++ type: seastar::reactor_backend_aio
struct type_f3ab21023c883a82;
// symbolic C++ type: internal::buffer_allocator *
struct type_f9c1b0417f8fd440;
// symbolic C++ type: const reactor_backend_selector &
struct type_fdd24b9ed4c520e5;

//@ type {"cpp": "fmt::formatter<seastar::reactor_backend_selector>", "id": "c1fc645090cea3be7305fc5ebadc7c8a9d414d4a963f52f0db6dd09cd8b88871", "location": {"column": 25, "file": "src/core/reactor_backend.hh", "line": 477, "offset": 19927}}
struct record_c1fc645090cea3be7305;

//@ type {"cpp": "seastar::uring::numa_assignment", "id": "c612fd0eb0a8c03a5199f8fe2bc1d2320689661a09bb51c86a49e203546f84f9", "location": {"column": 8, "file": "src/core/reactor_backend.hh", "line": 456, "offset": 19300}}
struct record_c612fd0eb0a8c03a5199;

//@ type {"cpp": "seastar::reactor_backend_configurator", "id": "2c88622fe88343b4f83063ac8e38c706a05f64304ccb652bf6a37f968e47bfc7", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 430, "offset": 18273}}
struct record_2c88622fe88343b4f830;

//@ type {"cpp": "seastar::reactor_backend_aio", "id": "d374511ab2c1ffb61adea19db72654428d3265f54d95ea75fc4ed59344938552", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 357, "offset": 14520}}
struct record_d374511ab2c1ffb61ade;

//@ type {"cpp": "seastar::reactor_backend_epoll", "id": "373921711ae1ca20f6a5b3c690842905b793e6e71abb15a06535eb17cbb41fc1", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 289, "offset": 10935}}
struct record_373921711ae1ca20f6a5;

//@ type {"cpp": "seastar::reactor_backend", "id": "897ff70891b9459a9daa3ea121156bac0e723d20d25fda6f18999428ebd9b6db", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 202, "offset": 6500}}
struct record_897ff70891b9459a9daa;

//@ type {"cpp": "seastar::preempt_io_context", "id": "3034b73a5a3a2de9a5f6fe06c340c4eb001796608cb75af013df30aab78feff2", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 178, "offset": 5726}}
struct record_3034b73a5a3a2de9a5f6;

//@ type {"cpp": "seastar::smp_wakeup_aio_completion", "id": "2ca26e3def082832e041b13c16d3bb53f68587f966116953639f35d6d0f812ed", "location": {"column": 8, "file": "src/core/reactor_backend.hh", "line": 171, "offset": 5426}}
struct record_2ca26e3def082832e041;

//@ type {"cpp": "seastar::task_quota_aio_completion", "id": "4b7c6c9526316d3b4d133bb6e96a92c18117bd80c98ea00f12a227cde43df203", "location": {"column": 8, "file": "src/core/reactor_backend.hh", "line": 165, "offset": 5191}}
struct record_4b7c6c9526316d3b4d13;

//@ type {"cpp": "seastar::hrtimer_aio_completion", "id": "eb0e2ae3ca349acbe07517d04e65e6a66f08ebd0f56f1b95316554f3aaa1d1ba", "location": {"column": 8, "file": "src/core/reactor_backend.hh", "line": 156, "offset": 4919}}
struct record_eb0e2ae3ca349acbe075;

//@ type {"cpp": "seastar::fd_kernel_completion", "id": "e7729b790eff729c91a6b4a4d71b42fa5824772a2ead62c9d3e60fc919e6aea8", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 146, "offset": 4718}}
struct record_e7729b790eff729c91a6;

//@ type {"cpp": "seastar::completion_with_iocb", "id": "6bee395e99fc5e74dc2ed18f720a14ee212a480a1298db8283e1ec64f529b08b", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 134, "offset": 4426}}
struct record_6bee395e99fc5e74dc2e;

//@ type {"cpp": "seastar::aio_storage_context::iocb_pool", "id": "6d8e8f6f7f42407059f9c5cd92e839304c5badfd8d8b42e40dfa1468541d94d0", "location": {"column": 11, "file": "src/core/reactor_backend.hh", "line": 80, "offset": 2362}}
struct record_6d8e8f6f7f42407059f9;

//@ type {"cpp": "seastar::aio_storage_context", "id": "614fcb94bfdae03834cec2dda3aa350b940f414c4fd1a76dd5fd99114b2adc39", "location": {"column": 7, "file": "src/core/reactor_backend.hh", "line": 77, "offset": 2283}}
struct record_614fcb94bfdae03834ce;

//@ type {"cpp": "seastar::aio_general_context", "id": "4b995f06bb6060cad9766772867daa8375ba3a981338ca11f4deb27c46fb45fa", "location": {"column": 8, "file": "src/core/reactor_backend.hh", "line": 65, "offset": 1863}}
struct record_4b995f06bb6060cad976;

//@ target seastar::fd_kernel_completion::fd()
//@ bind {"canonical_signature": "seastar::file_desc &()", "id": "clang:05a88a961b559b96e54356cbc8d6e1bae7cdadce6e0b629592eca76ba7b057b5", "owner": {"column": 16, "file": "src/core/reactor_backend.hh", "line": 151, "offset": 4875}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._fd
//@ throws false
//@ modifies nothing
type_05bf07cce4e84009 contract_05a88a961b559b96e543(type_5b61dffb78451b95& self);

//@ target seastar::reactor_backend::recv_some(seastar::pollable_fd_state &, seastar::internal::buffer_allocator *)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (seastar::pollable_fd_state &, seastar::internal::buffer_allocator *)", "id": "clang:0c2d94fc9a012f81ee2838ec42c24711675fa4d3bfa67ba763bd2fcd0fd5a819", "owner": {"column": 44, "file": "src/core/reactor_backend.hh", "line": 256, "offset": 9501}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ modifies ba
//@ ensures &result != nullptr
type_c768435079fda568 contract_0c2d94fc9a012f81ee28(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_f9c1b0417f8fd440 ba);

//@ target seastar::reactor_backend_configurator::initialize_shard_configuration_and_topology(unsigned int, const std::vector<seastar::resource::cpu> &)
//@ bind {"canonical_signature": "void (unsigned int, const std::vector<seastar::resource::cpu> &)", "id": "clang:0e035b043f95bfaa7638b2ba90e4f5212d9b79d373d00987395dbc33a8d98ba0", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 434, "offset": 18490}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires id < active_shard_count()
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
void contract_0e035b043f95bfaa7638(type_7da642d9eaa01a8a& self, type_b1bcf07f36014c2b id, type_014e6699a024e458 allocations);

//@ target seastar::reactor_backend_selector::reactor_backend_selector(std::basic_string<char>)
//@ bind {"canonical_signature": "void (std::basic_string<char>)", "id": "clang:0ff5cb73589302aa0b7c3e39b82922c052feb6f604ebd66284755288e516519b", "owner": {"column": 14, "file": "src/core/reactor_backend.hh", "line": 419, "offset": 17718}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_io_ring_initialized(self) -> bool
//@ requires true
//@ ensures backend_io_ring_initialized(self)
//@ throws true
//@ modifies self
//@ ensures self == name
void contract_0ff5cb73589302aa0b7c(type_bdbe534927145fa0& self, type_71fc1fac5cd5e6f9 name);

//@ target seastar::reactor_backend::read_some(seastar::pollable_fd_state &, seastar::internal::buffer_allocator *)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (seastar::pollable_fd_state &, seastar::internal::buffer_allocator *)", "id": "clang:13f5a3d24cc9b4d01d9136b8810c962839b4aa3712aa02b5fdd6ed269169d181", "owner": {"column": 44, "file": "src/core/reactor_backend.hh", "line": 244, "offset": 8708}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ modifies ba
//@ ensures &result != nullptr
type_c768435079fda568 contract_13f5a3d24cc9b4d01d91(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_f9c1b0417f8fd440 ba);

//@ target seastar::reactor_backend::get_backend_name() const
//@ bind {"canonical_signature": "std::basic_string_view<char> () const", "id": "clang:1c71598adb61e9a8dbe1fe1836bf6c71b72fdbec0dccdde130eaa9b4db07df27", "owner": {"column": 30, "file": "src/core/reactor_backend.hh", "line": 213, "offset": 6854}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_selector_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_selector_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_944a8c1d9b091ec2 contract_1c71598adb61e9a8dbe1(const type_bce5463dbe7a26ef& self);

//@ target seastar::completion_with_iocb::completed()
//@ bind {"canonical_signature": "void ()", "id": "clang:1d18101aa53702da3c880d104a14ebdfedfbc7d69e54b56088bfaf8024905067", "owner": {"column": 10, "file": "src/core/reactor_backend.hh", "line": 139, "offset": 4599}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._in_context == false
//@ throws false
//@ modifies self
void contract_1d18101aa53702da3c88(type_3ca54f1af386eb17& self);

//@ target seastar::reactor_backend::arm_highres_timer(const itimerspec &)
//@ bind {"canonical_signature": "void (const itimerspec &)", "id": "clang:1d27c7c9d86c4264f6faeeb440dc8de43bcedec89d79b791d5834800e1047d77", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 267, "offset": 9915}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_1d27c7c9d86c4264f6fa(type_bce5463dbe7a26ef& self, type_369384e4fb2ae7af ts);

//@ target seastar::reactor_backend::detach(seastar::pollable_fd_state &) noexcept
//@ bind {"canonical_signature": "void (seastar::pollable_fd_state &) noexcept", "id": "clang:23330ce43e332d33ca17e4944319b51e89edf71fc01e60fbf0bbbd760e06f1d1", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 237, "offset": 8263}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ ensures self == old(self)
//@ throws false
//@ modifies nothing
void contract_23330ce43e332d33ca17(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec arg0) noexcept;
//@ target seastar::reactor_backend::aio_thread_pool() noexcept
//@ bind {"canonical_signature": "seastar::thread_pool *() noexcept", "id": "clang:27c7d429308fdb1923c75e5a2803471c2505092e8682534ffa9bd0724176bd2a", "owner": {"column": 26, "file": "src/core/reactor_backend.hh", "line": 276, "offset": 10398}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == nullptr
//@ throws false
//@ modifies nothing
type_73c1c9376cfe3ae6 contract_27c7d429308fdb1923c7(type_bce5463dbe7a26ef& self) noexcept;
//@ target seastar::reactor_backend_epoll::aio_thread_pool() noexcept
//@ bind {"canonical_signature": "seastar::thread_pool *() noexcept", "id": "clang:2db8dfb9da11244fd529916cfe435163927dcba66eaa469befd512164e92132c", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 354, "offset": 14427}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt aio_thread_pool_ref(self, result) -> bool
//@ requires true
//@ ensures aio_thread_pool_ref(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._storage_context.aio_thread_pool())
type_73c1c9376cfe3ae6 contract_2db8dfb9da11244fd529(type_c141f34497b5dd6c& self) noexcept;

//@ target seastar::reactor_backend::accept(seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "seastar::future<std::tuple<seastar::pollable_fd, seastar::socket_address>> (seastar::pollable_fd_state &)", "id": "clang:2e5ed4271c140366aabe4124f404a0c602a33c12b6214e3cee8b089ca4a511b6", "owner": {"column": 5, "file": "src/core/reactor_backend.hh", "line": 240, "offset": 8367}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies listenfd
//@ ensures &result != nullptr
type_3588fe0f5f31b768 contract_2e5ed4271c140366aabe(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec listenfd);

//@ target seastar::reactor_backend::request_preemption()
//@ bind {"canonical_signature": "void ()", "id": "clang:3dcade31178553a512da7312192bc5b267f6aa143f45e34fb5be90f3a2824fcd", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 269, "offset": 10028}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_3dcade31178553a512da(type_bce5463dbe7a26ef& self);

//@ target seastar::reactor_backend::connect(seastar::pollable_fd_state &, seastar::socket_address &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::pollable_fd_state &, seastar::socket_address &)", "id": "clang:3ea8c429cddab29aae39cb6adaf067733aa1db9622326303b7dc320c1ccf7e83", "owner": {"column": 22, "file": "src/core/reactor_backend.hh", "line": 241, "offset": 8429}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ modifies sa
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_3ea8c429cddab29aae39(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_59d5f878099d0b3e sa);

//@ target seastar::reactor_backend_configurator::configured_cpuset() const
//@ bind {"canonical_signature": "const std::set<unsigned int> &() const", "id": "clang:453bc04eb20fd14805a57f7724a47102b38915aa015551ceb0d071dfb2083512", "owner": {"column": 37, "file": "src/core/reactor_backend.hh", "line": 432, "offset": 18348}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_completion_bound(self, result) -> bool
//@ requires true
//@ ensures backend_completion_bound(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_711d712055efdf66 contract_453bc04eb20fd14805a5(const type_7da642d9eaa01a8a& self);

//@ target seastar::reactor_backend::sendmsg(seastar::pollable_fd_state &, std::span<iovec>, unsigned long)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (seastar::pollable_fd_state &, std::span<iovec>, unsigned long)", "id": "clang:457bde8b1025c3135cc4757f387f514b996bf0f1a778222eaa01863ea60e1d15", "owner": {"column": 28, "file": "src/core/reactor_backend.hh", "line": 248, "offset": 8991}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_85e298c11cea490f contract_457bde8b1025c3135cc4(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_4a31c5d54042ba6e iovs, type_1ccd4ff48d738a8a len);

//@ target seastar::reactor_backend_configurator::~reactor_backend_configurator()
//@ bind {"canonical_signature": "void ()", "id": "clang:4889812bbca5162cd34e27c85efa552f6c72bf5ecf78989ca2d7177ffcb237b6", "owner": {"column": 13, "file": "src/core/reactor_backend.hh", "line": 437, "offset": 18777}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_io_ring_closed(self) -> bool
//@ requires true
//@ ensures backend_io_ring_closed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_4889812bbca5162cd34e(type_7da642d9eaa01a8a& self);

//@ target seastar::reactor_backend::wait_and_process_events(const __sigset_t *)
//@ bind {"canonical_signature": "void (const __sigset_t *)", "id": "clang:4a50851a1b5e24e4b69319a5076b7ba05c60df9fd5e7955321884726cef65776", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 225, "offset": 7472}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_4a50851a1b5e24e4b693(type_bce5463dbe7a26ef& self, type_2435e48d667bb833 active_sigmask);

//@ target seastar::reactor_backend_aio::aio_thread_pool() noexcept
//@ bind {"canonical_signature": "seastar::thread_pool *() noexcept", "id": "clang:4c2fefc5001cffbc9c9f22649f35fb7fc6e88380eaa612661f79de65a225267f", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 408, "offset": 17410}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt aio_thread_pool_ref(self, result) -> bool
//@ requires true
//@ ensures aio_thread_pool_ref(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._storage_context.aio_thread_pool())
type_73c1c9376cfe3ae6 contract_4c2fefc5001cffbc9c9f(type_f3ab21023c883a82& self) noexcept;

//@ target seastar::reactor_backend::start_handling_signal()
//@ bind {"canonical_signature": "void ()", "id": "clang:530fe1bf1cd1efca27d210c718870a032f5edc941ea4253299e3ceb967caf9cd", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 270, "offset": 10071}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_530fe1bf1cd1efca27d2(type_bce5463dbe7a26ef& self);

//@ target seastar::reactor_backend_selector::name() const
//@ bind {"canonical_signature": "const std::basic_string<char> &() const", "id": "clang:5fd83833a3d3c5d42254c1c3c9f408c164a51a44bc52746a3583d50205b77cde", "owner": {"column": 24, "file": "src/core/reactor_backend.hh", "line": 421, "offset": 17820}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == self._name
//@ throws false
//@ modifies nothing
type_ddaeb94057014449 contract_5fd83833a3d3c5d42254(const type_bdbe534927145fa0& self);

//@ target seastar::reactor_backend::reap_kernel_completions()
//@ bind {"canonical_signature": "bool ()", "id": "clang:67540a826ad9aa6ed9d0678e6c20d6f092e357018fb7c3c17ea566994166cc04", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 222, "offset": 7327}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_events_ready(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == backend_events_ready(self)
//@ throws true
//@ modifies self
bool contract_67540a826ad9aa6ed9d0(type_bce5463dbe7a26ef& self);

//@ target seastar::preempt_io_context::flush()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:681c17c7030c11adaa28f47f1156fc97c0917d965ded03b455a830eb43e87afe", "owner": {"column": 12, "file": "src/core/reactor_backend.hh", "line": 188, "offset": 6045}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_completions_reaped(self) -> integer
//@ requires kernel_linux_aio_syscall_219()
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures result == backend_completions_reaped(self)
//@ ensures result >= 0
//@ throws true
//@ modifies self
type_1ccd4ff48d738a8a contract_681c17c7030c11adaa28(type_bae92c7bd4e1f8ed& self);

//@ target seastar::reactor_backend::forget(seastar::pollable_fd_state &) noexcept
//@ bind {"canonical_signature": "void (seastar::pollable_fd_state &) noexcept", "id": "clang:6ac529bfc2e6bb3ac418375015530653779c70769c0fdaeb5c31e3f33088b2da", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 234, "offset": 8039}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws false
//@ modifies self
//@ modifies fd
//@ ensures &self == &old(self)
void contract_6ac529bfc2e6bb3ac418(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd) noexcept;

//@ target seastar::reactor_backend::~reactor_backend() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:70cc5a7879042600f1306faa6473b46bc7e2020a48e65d8e1b17b8e962e69931", "owner": {"column": 13, "file": "src/core/reactor_backend.hh", "line": 212, "offset": 6802}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_io_ring_closed(self) -> bool
//@ requires true
//@ ensures backend_io_ring_closed(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_70cc5a7879042600f130(type_bce5463dbe7a26ef& self) noexcept;

//@ target seastar::reactor_backend::signal_received(int, siginfo_t *, void *)
//@ bind {"canonical_signature": "void (int, siginfo_t *, void *)", "id": "clang:782776fcb94fffddb785aea85a7e5c84a74287df6c3415caf655fed5bdf7e1ea", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 264, "offset": 9763}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt backend_signal_recorded(self, signo) -> bool
//@ requires on_owner_shard(self)
//@ requires kernel_signal_timer_syscall_219()
//@ ensures backend_signal_recorded(self, signo)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_782776fcb94fffddb785(type_bce5463dbe7a26ef& self, int signo, type_071a886dc13f76b8 siginfo, type_bbccd59c2eb9b737 ignore);

//@ target seastar::fd_kernel_completion::fd_kernel_completion(seastar::file_desc &)
//@ bind {"canonical_signature": "void (seastar::file_desc &)", "id": "clang:7a9cec73be9652c6b1b3691be657249e27b59c6b2c3eee7f64038412047b2f71", "owner": {"column": 5, "file": "src/core/reactor_backend.hh", "line": 149, "offset": 4803}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_io_ring_initialized(self) -> bool
//@ requires true
//@ ensures backend_io_ring_initialized(self)
//@ ensures self._fd == fd
//@ throws true
//@ modifies self
//@ modifies fd
void contract_7a9cec73be9652c6b1b3(type_5b61dffb78451b95& self, type_05bf07cce4e84009 fd);
//@ target seastar::reactor_backend_configurator::initialize_shard_configuration(unsigned int)
//@ bind {"canonical_signature": "void (unsigned int)", "id": "clang:7d4094aae5fe454175f237481785608c9e139f8c24dc3946324325ff3e1e3954", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 435, "offset": 18616}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires id < active_shard_count()
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
void contract_7d4094aae5fe454175f2(type_7da642d9eaa01a8a& self, type_b1bcf07f36014c2b id);

//@ target seastar::reactor_backend_configurator::verify_allocations(const std::vector<seastar::resource::cpu> &) const
//@ bind {"canonical_signature": "void (const std::vector<seastar::resource::cpu> &) const", "id": "clang:80c48b84a856ee3df5712ba121f22a17aff0d7d983305e7b3dbff041d945cf90", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 433, "offset": 18396}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires true
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self)
void contract_80c48b84a856ee3df571(const type_7da642d9eaa01a8a& self, type_014e6699a024e458 allocations);

//@ target seastar::reactor_backend::kernel_submit_work()
//@ bind {"canonical_signature": "bool ()", "id": "clang:8657159bc4c18c5052de7746895414e09b3ce66b771e66e69aab7473f93e4646", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 223, "offset": 7375}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_events_ready(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == backend_events_ready(self)
//@ throws true
//@ modifies self
bool contract_8657159bc4c18c5052de(type_bce5463dbe7a26ef& self);

//@ target seastar::operator<<(std::basic_ostream<char> &, const seastar::reactor_backend_selector &)
//@ bind {"canonical_signature": "std::basic_ostream<char> &(std::basic_ostream<char> &, const seastar::reactor_backend_selector &)", "id": "clang:88df26bbbdd554b2de19623ada04b186ae107a9d5b49b9d2f7a84c0790892c3a", "owner": {"column": 26, "file": "src/core/reactor_backend.hh", "line": 424, "offset": 17995}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_completion_bound(result) -> bool
//@ requires true
//@ ensures backend_completion_bound(result)
//@ throws true
//@ modifies os
//@ ensures &result != nullptr
type_62ef9f4c47e26107 contract_88df26bbbdd554b2de19(type_62ef9f4c47e26107 os, type_fdd24b9ed4c520e5 rbs);

//@ target seastar::reactor_backend::read(seastar::pollable_fd_state &, void *, unsigned long)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (seastar::pollable_fd_state &, void *, unsigned long)", "id": "clang:97fcb1efb83e7798fb4bc02af9a54c077c7015809722f9f677988f6e46e52963", "owner": {"column": 28, "file": "src/core/reactor_backend.hh", "line": 242, "offset": 8512}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ modifies buffer
//@ ensures &result != nullptr
type_85e298c11cea490f contract_97fcb1efb83e7798fb4b(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len);

//@ target seastar::reactor_backend::make_pollable_fd_state(seastar::file_desc, seastar::pollable_fd_state::speculation)
//@ bind {"canonical_signature": "boost::intrusive_ptr<seastar::pollable_fd_state> (seastar::file_desc, seastar::pollable_fd_state::speculation)", "id": "clang:a5beb4218f73fd540394c923d3db77050ce640b1f8361ad66f48167727b9df8d", "owner": {"column": 35, "file": "src/core/reactor_backend.hh", "line": 272, "offset": 10135}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_selector_consistent(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_selector_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_33dd3a94d178a29d contract_a5beb4218f73fd540394(type_bce5463dbe7a26ef& self, type_f0398f5cedf1cbdc fd, type_2ee842f4af8c9a48 speculate);

//@ target seastar::reactor_backend::stop_tick()
//@ bind {"canonical_signature": "void ()", "id": "clang:b34c4a1cde98f1eddb551b020c3d013d367abbf1ff36dbbc110eccfa8078af30", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 266, "offset": 9881}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_b34c4a1cde98f1eddb55(type_bce5463dbe7a26ef& self);

//@ target seastar::reactor_backend_configurator::finalize_apply_shard_configuration(unsigned int, seastar::reactor_config)
//@ bind {"canonical_signature": "seastar::reactor_config (unsigned int, seastar::reactor_config)", "id": "clang:b7c151882a0826bb57d445824f1da7e0c5899bdd2a79c5e79f3bc0dd5be1596c", "owner": {"column": 28, "file": "src/core/reactor_backend.hh", "line": 436, "offset": 18692}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt active_shard_count() -> integer
//@ antt backend_selector_consistent(self, result) -> bool
//@ requires id < active_shard_count()
//@ ensures backend_selector_consistent(self, result)
//@ throws true
//@ modifies self
type_ee90961dc3090344 contract_b7c151882a0826bb57d4(type_7da642d9eaa01a8a& self, type_b1bcf07f36014c2b id, type_ee90961dc3090344 cfg);

//@ target seastar::reactor_backend::do_blocking_io() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:b925ac38ab1669c7ae8f3a3d0700ef25922d2023b8b77d28a263c012707eb8c2", "owner": {"column": 10, "file": "src/core/reactor_backend.hh", "line": 258, "offset": 9581}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_events_ready(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == backend_events_ready(self)
//@ throws false
//@ modifies nothing
bool contract_b925ac38ab1669c7ae8f(const type_bce5463dbe7a26ef& self) noexcept;

//@ target seastar::reactor_backend::reactor_backend(seastar::bool_class<seastar::uses_blocking_io_tag>, seastar::bool_class<seastar::supports_aio_fdatasync_tag>)
//@ bind {"canonical_signature": "void (seastar::bool_class<seastar::uses_blocking_io_tag>, seastar::bool_class<seastar::supports_aio_fdatasync_tag>)", "id": "clang:bb3dd45301c8b412d97174372d2ea672c3c273876ac2a8a6e4d5b14d7e796ed9", "owner": {"column": 5, "file": "src/core/reactor_backend.hh", "line": 279, "offset": 10461}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt backend_io_ring_initialized(self) -> bool
//@ requires true
//@ ensures backend_io_ring_initialized(self)
//@ ensures self._blocking_io == blocking_io
//@ ensures self._aio_fdatasync == aio_fdatasync
//@ throws true
//@ modifies self
void contract_bb3dd45301c8b412d971(type_bce5463dbe7a26ef& self, type_97dfcb35093a0515 blocking_io, type_ccd0e987858fab94 aio_fdatasync);

//@ target seastar::reactor_backend::kernel_events_can_sleep() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:c07964ebdc1a7f17c6c3ad9ae9bfccfcc5fdf0cce3fa4536fff3fc5f4b982f1e", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 224, "offset": 7418}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_events_ready(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == backend_events_ready(self)
//@ throws true
//@ modifies nothing
bool contract_c07964ebdc1a7f17c6c3(const type_bce5463dbe7a26ef& self);

//@ target seastar::reactor_backend::recvmsg(seastar::pollable_fd_state &, const std::vector<iovec> &)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (seastar::pollable_fd_state &, const std::vector<iovec> &)", "id": "clang:c6371275cd17ad2135c078672eb52af28334bccf2d6055fe7fa23b29e98e2d30", "owner": {"column": 28, "file": "src/core/reactor_backend.hh", "line": 243, "offset": 8598}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_85e298c11cea490f contract_c6371275cd17ad2135c0(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_4487e7873c686e3d iov);

//@ target seastar::reactor_backend::reset_preemption_monitor()
//@ bind {"canonical_signature": "void ()", "id": "clang:c9b5bd27a14cf814cdc9bf2b4e58b4d229b697371af49964a7b09bcd6dd4538d", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 268, "offset": 9979}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_c9b5bd27a14cf814cdc9(type_bce5463dbe7a26ef& self);

//@ target seastar::reactor_backend::writev(seastar::pollable_fd_state &, std::span<iovec>)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (seastar::pollable_fd_state &, std::span<iovec>)", "id": "clang:ced18d35f19ff7d26ee4625129f2f631ebf486add9683e42f8b1d67b81bc4f35", "owner": {"column": 28, "file": "src/core/reactor_backend.hh", "line": 252, "offset": 9275}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_85e298c11cea490f contract_ced18d35f19ff7d26ee4(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd, type_4a31c5d54042ba6e iovs);

//@ target seastar::reactor_backend::start_tick()
//@ bind {"canonical_signature": "void ()", "id": "clang:cedfa704595ee12b2dbae22dc801082787d535927cfc2dd6ac757620fc5448e9", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 265, "offset": 9846}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_ring_invariant(self) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ requires on_owner_shard(self)
//@ ensures backend_io_ring_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_cedfa704595ee12b2dba(type_bce5463dbe7a26ef& self);

//@ target seastar::aio_storage_context::aio_thread_pool() noexcept
//@ bind {"canonical_signature": "seastar::thread_pool *() noexcept", "id": "clang:d007a4d3e322df65886d72e373d435b30e589893579723daefd53354fd249587", "owner": {"column": 18, "file": "src/core/reactor_backend.hh", "line": 131, "offset": 4354}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt aio_thread_pool_ref(self, result) -> bool
//@ requires true
//@ ensures aio_thread_pool_ref(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._aio_thread_pool.get())
type_73c1c9376cfe3ae6 contract_d007a4d3e322df65886d(type_a6a687016202432f& self) noexcept;

//@ target seastar::reactor_backend::readable_or_writeable(seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::pollable_fd_state &)", "id": "clang:d8d5162c292e832f9ebf75a9cbfd1fc333c2b933572521e6cc7b35b8d422999b", "owner": {"column": 22, "file": "src/core/reactor_backend.hh", "line": 232, "offset": 7912}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_d8d5162c292e832f9ebf(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd);

//@ target seastar::reactor_backend::readable(seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::pollable_fd_state &)", "id": "clang:da8fe27b1dda79ca121dd5cf52e0924e8702a82cab9cd9aa6ea558410112e45c", "owner": {"column": 22, "file": "src/core/reactor_backend.hh", "line": 230, "offset": 7795}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_da8fe27b1dda79ca121d(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd);

//@ target seastar::aio_storage_context::need_to_retry() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:dcea6eee8a7d98e858559397b4cfeef4430d450f98465e564f878b796f36a39e", "owner": {"column": 10, "file": "src/core/reactor_backend.hh", "line": 111, "offset": 3807}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_linux_aio_syscall_219() -> bool
//@ antt on_owner_shard(self) -> bool
//@ antt aio_events_pending(self) -> bool
//@ requires kernel_linux_aio_syscall_219()
//@ requires on_owner_shard(self)
//@ ensures result == aio_events_pending(self)
//@ throws false
//@ modifies nothing
bool contract_dcea6eee8a7d98e85855(const type_a6a687016202432f& self) noexcept;

//@ target seastar::reactor_backend::poll_rdhup(seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::pollable_fd_state &)", "id": "clang:e797785700d04114e4cc72075f63026f272925281a6ee2d01ee6f6876b0a2e9c", "owner": {"column": 22, "file": "src/core/reactor_backend.hh", "line": 233, "offset": 7983}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_e797785700d04114e4cc(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd);

//@ target seastar::reactor_backend::writeable(seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::pollable_fd_state &)", "id": "clang:e7a738c96fd355b28ce0addb01b9726e4c079f8052a3dbfbc1e811c1b4233c78", "owner": {"column": 22, "file": "src/core/reactor_backend.hh", "line": 231, "offset": 7853}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt backend_io_future_armed(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures backend_io_future_armed(self, result)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_e7a738c96fd355b28ce0(type_bce5463dbe7a26ef& self, type_705a4c6dc978a2ec fd);

//@ target seastar::reactor_backend::have_aio_fdatasync() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:fdd8ae7c81f6750bec1b03381cc1ec94aa0de9a356305318110b531ed33b6c92", "owner": {"column": 10, "file": "src/core/reactor_backend.hh", "line": 261, "offset": 9665}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "af7d016954259d941099823e6e1e4c14a3e5178d1f46f55f4487798e42070228", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-dev": {"dependency_fingerprint": "4c3f2120d9ecb00557f4e9e154bfca1a5e94126b80dd52b14e29adc2335cdba9", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++23-release": {"dependency_fingerprint": "a9f32763104a5a7b9ed40a78813d289e77c464b5e0dc1f393de56eb21b588008", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-debug": {"dependency_fingerprint": "f93790316d9dd8896a387706c34c96682104cd8555118d60e170195669b05dbe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-dev": {"dependency_fingerprint": "8cb4c8b5d128cd8015f5fd884e2ba0ac88c183ca74fc436ea446245dfedaa14c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}, "c++26-release": {"dependency_fingerprint": "46f6760042913dc28bd085977692aa0b5e6b6d1b8a9d978fd5c474063e278b7f", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f9c898a36bd3f311ee756c7375220b3dde178f05aae246bde9023a466528c644"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt aio_events_pending(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == aio_events_pending(self)
//@ throws false
//@ modifies nothing
bool contract_fdd8ae7c81f6750bec1b(const type_bce5463dbe7a26ef& self) noexcept;
}
