// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: file_desc &
struct type_05bf07cce4e84009;
// symbolic C++ type: const msghdr *
struct type_1280c45de3f4d23a;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: msghdr *
struct type_1e10627dc7816c20;
// symbolic C++ type: struct itimerspec
struct type_1ea649bbb6042ae0;
// symbolic C++ type: socklen_t
struct type_30a50e336ef7778b;
// symbolic C++ type: seastar::file_desc
struct type_30ebe34c8009f0db;
// symbolic C++ type: std::chrono::duration<Rep1, Period1>
struct type_31c5594a679e0827;
// symbolic C++ type: sigset_t
struct type_337fedeea97bea4c;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: posix_spawn_file_actions_t *
struct type_4198974c66d0f07f;
// symbolic C++ type: stack_size
struct type_489e57e0cc7e906d;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: A
struct type_559aead08264d579;
// symbolic C++ type: std::optional<size_t>
struct type_582783576891d328;
// symbolic C++ type: socket_address &
struct type_59d5f878099d0b3e;
// symbolic C++ type: std::optional<file_desc>
struct type_62ce01f0f0a3ea14;
// symbolic C++ type: std::optional<ssize_t>
struct type_6cedbd1169078acf;
// symbolic C++ type: mmap_area
struct type_6f12ebd6a8dab54e;
// symbolic C++ type: sockaddr &
struct type_70a935f4242a3616;
// symbolic C++ type: file_desc &&
struct type_949927527edc7373;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: struct timespec
struct type_970d849ae18d0f66;
// symbolic C++ type: X &&
struct type_a2fa8ebe40f0db81;
// symbolic C++ type: A...
struct type_a5ca59e469f67247;
// symbolic C++ type: off_t
struct type_aa66ee61a47daa30;
// symbolic C++ type: std::chrono::duration<Rep, Period>
struct type_ae7a9f48a0116de6;
// symbolic C++ type: seastar::posix_thread
struct type_afbbc9538f096e19;
// symbolic C++ type: seastar::posix_thread::attr
struct type_b0fcb72d01b3426e;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: cpu_set_t
struct type_c385af2ee4dacdd4;
// symbolic C++ type: const file_desc &
struct type_c7c6354aea739ccb;
// symbolic C++ type: const iovec *
struct type_caaf764665b5d7e5;
// symbolic C++ type: std::chrono::time_point<Clock, Duration>
struct type_cd13dd5bf1c5066d;
// symbolic C++ type: Data
struct type_cec3a9b89b2e3913;
// symbolic C++ type: std::chrono::duration<Rep2, Period2>
struct type_d37fa0f8044037e5;
// symbolic C++ type: Rest...
struct type_d3ea2bf3e8cc54d5;
// symbolic C++ type: mode_t
struct type_dea94ad46415ed5a;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: file_desc
struct type_f0398f5cedf1cbdc;
// symbolic C++ type: const itimerspec &
struct type_f3c819f315419534;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;
// symbolic C++ type: X &
struct type_f82352efe0e93ada;

//@ type {"cpp": "seastar::posix_thread::attr::stack_size", "id": "18430b7b3377b11ac1b31b38c33e1f8ace4461c233d3a396a85e9eef54bcb048", "location": {"column": 16, "file": "include/seastar/core/posix.hh", "line": 436, "offset": 14273}}
//@ antt posix_fd_lifecycle_valid(self) -> bool
//@ invariant posix_fd_lifecycle_valid(self)
//@ ghost owns(self)
struct record_18430b7b3377b11ac1b3;

//@ type {"cpp": "seastar::posix_thread::attr", "id": "62bc575abaed8300172ce517b08b474377f712738baf1ff811e2d9e93d9224a0", "location": {"column": 11, "file": "include/seastar/core/posix.hh", "line": 434, "offset": 14239}}
//@ antt posix_fd_lifecycle_valid(self) -> bool
//@ invariant posix_fd_lifecycle_valid(self)
//@ ghost owns(self)
struct record_62bc575abaed8300172c;

//@ type {"cpp": "seastar::posix_thread", "id": "05b5bc423cff84a22c0441cbf3ec84ef4e2b33ee076853b1855a904db15f702c", "location": {"column": 7, "file": "include/seastar/core/posix.hh", "line": 416, "offset": 13756}}
//@ antt posix_fd_lifecycle_valid(self) -> bool
//@ invariant posix_fd_lifecycle_valid(self)
//@ ghost owns(self)
struct record_05b5bc423cff84a22c04;

//@ type {"cpp": "seastar::mmap_deleter", "id": "7fd049b7cfd99c43aea0bdb8eb44b129ca0e20119c034ea8d13d486ea9bb2778", "location": {"column": 8, "file": "include/seastar/core/posix.hh", "line": 73, "offset": 1909}}
//@ antt posix_fd_lifecycle_valid(self) -> bool
//@ invariant posix_fd_lifecycle_valid(self)
//@ ghost owns(self)
struct record_7fd049b7cfd99c43aea0;

//@ type {"cpp": "seastar::file_desc", "id": "4308f1e0f7c60b0d9b23f26988f326aa020c5a04499bed1224586afff3fb0ec3", "location": {"column": 7, "file": "include/seastar/core/posix.hh", "line": 82, "offset": 2123}}
//@ antt posix_fd_lifecycle_valid(self) -> bool
//@ invariant posix_fd_lifecycle_valid(self)
//@ ghost owns(self)
struct record_4308f1e0f7c60b0d9b23;

//@ target seastar::file_desc::bind(sockaddr &, unsigned int)
//@ bind {"canonical_signature": "void (sockaddr &, unsigned int)", "id": "clang:01a8dfac8d9baa2bfd5c7e44fe0e5fd3d4e238d7db03d01c40bc1c555ddb669a", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 278, "offset": 8916}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
//@ modifies sa
void contract_01a8dfac8d9baa2bfd5c(type_30ebe34c8009f0db& self, type_70a935f4242a3616 sa, type_30a50e336ef7778b sl);

//@ target seastar::file_desc::ioctl(int)
//@ bind {"canonical_signature": "int (int)", "id": "clang:023571972669cfd7588e8c158b2dffbb20af21b0d7c3ce649886d210af58b62e", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 169, "offset": 5111}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
int contract_023571972669cfd7588e(type_30ebe34c8009f0db& self, int request);

//@ target seastar::file_desc::shutdown(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:06c4200a47456504dd5be2087bed6bb304393295103c7d403a5a746fae3de85e", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 159, "offset": 4791}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_06c4200a47456504dd5b(type_30ebe34c8009f0db& self, int how);

//@ target seastar::file_desc::truncate(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:09d5277d88fda168b829f6b6df84693418e3571032a6d197f69c9f32f832fde2", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 165, "offset": 4981}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_09d5277d88fda168b829(type_30ebe34c8009f0db& self, type_1ccd4ff48d738a8a size);

//@ target seastar::file_desc::sendmsg(const msghdr *, int)
//@ bind {"canonical_signature": "std::optional<unsigned long> (const msghdr *, int)", "id": "clang:09efa73bd0c002461e6e5f5dc2b022cd6e2fa784860f40f359e212ff5baa602e", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 270, "offset": 8660}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_582783576891d328 contract_09efa73bd0c002461e6e(type_30ebe34c8009f0db& self, type_1280c45de3f4d23a msg, int flags);

//@ target seastar::file_desc::map_shared_ro(unsigned long, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::mmap_deleter> (unsigned long, unsigned long)", "id": "clang:0c15e57319b4940c56de21b14e511213c67026de1690da08c289087adc3fd7ab", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 342, "offset": 11190}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_6f12ebd6a8dab54e contract_0c15e57319b4940c56de(type_30ebe34c8009f0db& self, type_1ccd4ff48d738a8a size, type_1ccd4ff48d738a8a offset);

//@ target seastar::file_desc::connect(sockaddr &, unsigned int)
//@ bind {"canonical_signature": "void (sockaddr &, unsigned int)", "id": "clang:0ef5f00fcfd65163736a4bd95020b321561392b8bd973bfca3bd9038041a5568", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 282, "offset": 9053}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
//@ modifies sa
void contract_0ef5f00fcfd65163736a(type_30ebe34c8009f0db& self, type_70a935f4242a3616 sa, type_30a50e336ef7778b sl);

//@ target seastar::file_desc::eventfd(unsigned int, int)
//@ bind {"canonical_signature": "seastar::file_desc (unsigned int, int)", "id": "clang:13efe18687a048a89c96726a445cb9c9c396680a7fe56b216e00996ee2393128", "owner": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 123, "offset": 3350}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(initval, result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(initval, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_13efe18687a048a89c96(unsigned int initval, int flags);

//@ target seastar::file_desc::pread(void *, unsigned long, long)
//@ bind {"canonical_signature": "unsigned long (void *, unsigned long, long)", "id": "clang:1bd72145a54b0156c8d0d3ef9d110b6b8a894b30e6835bfa2689c166788d6fe6", "owner": {"column": 12, "file": "include/seastar/core/posix.hh", "line": 321, "offset": 10378}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies buf
type_1ccd4ff48d738a8a contract_1bd72145a54b0156c8d0(type_30ebe34c8009f0db& self, type_bbccd59c2eb9b737 buf, type_1ccd4ff48d738a8a len, type_aa66ee61a47daa30 off);

//@ target seastar::posix_thread::attr::set(cpu_set_t)
//@ bind {"canonical_signature": "void (cpu_set_t)", "id": "clang:1d90d789e6ae5ef92744850bce1dc0eaa4c049a709f8bea0481f93b70a9ab36e", "owner": {"column": 14, "file": "include/seastar/core/posix.hh", "line": 449, "offset": 14706}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_1d90d789e6ae5ef92744(type_b0fcb72d01b3426e& self, type_c385af2ee4dacdd4 affinity);

//@ target seastar::file_desc::spawn_actions_add_close(posix_spawn_file_actions_t *)
//@ bind {"canonical_signature": "void (posix_spawn_file_actions_t *)", "id": "clang:1f7ee332ca2e73daf89c3c3160d281087e7daed7a0c64540e578edef4d822524", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 354, "offset": 11568}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
//@ modifies actions
void contract_1f7ee332ca2e73daf89c(type_30ebe34c8009f0db& self, type_4198974c66d0f07f actions);

//@ target seastar::file_desc::setsockopt(int, int, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "int (int, int, type-parameter-0-0 &&)", "id": "clang:1fa1d0fbb014024b29ac5a26d94d1eb484e79c577e672e46f71aa91ebfc7c91c", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 195, "offset": 5891}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 194, "offset": 5874}, "end": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 194, "offset": 5881}}, "kind": "TemplateTypeParameter", "name": "X"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
int contract_1fa1d0fbb014024b29ac(type_30ebe34c8009f0db& self, int level, int optname, type_a2fa8ebe40f0db81 data);

//@ target seastar::posix_thread::~posix_thread()
//@ bind {"canonical_signature": "void ()", "id": "clang:22928e5a88114218ca185f46671e2fe1d3c3ece01dfee546ceb699e329dff08c", "owner": {"column": 5, "file": "include/seastar/core/posix.hh", "line": 431, "offset": 14187}, "ownership": "declaration", "profiles": {"c++23-dev": {"dependency_fingerprint": "d43a199cfdf5e2197777aebb80872a260fae5be7864cc574d4f61e19b1c8a87c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_22928e5a88114218ca18(type_afbbc9538f096e19& self);

//@ target seastar::file_desc::accept(seastar::socket_address &, int)
//@ bind {"canonical_signature": "seastar::file_desc (seastar::socket_address &, int)", "id": "clang:2705008d2b67ab5b7242ff3225b47ab5b9445fcbaa3b099693836d74493e67d7", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 144, "offset": 4123}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies sa
type_f0398f5cedf1cbdc contract_2705008d2b67ab5b7242(type_30ebe34c8009f0db& self, type_59d5f878099d0b3e sa, int flags);

//@ target seastar::file_desc::setsockopt(int, int, const char *)
//@ bind {"canonical_signature": "int (int, int, const char *)", "id": "clang:2dd22b4e72742850e9c970b1415f6f97e0991361a08cb7ae95a33dbbb94e598d", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 200, "offset": 6096}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
int contract_2dd22b4e72742850e9c9(type_30ebe34c8009f0db& self, int level, int optname, type_387c7058f6e8c669 data);

//@ target seastar::file_desc::send(const void *, unsigned long, int)
//@ bind {"canonical_signature": "std::optional<unsigned long> (const void *, unsigned long, int)", "id": "clang:35f2e45d03efc54b8132e64a64c018d77bf47ddc8c388e9535c070626356ff19", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 254, "offset": 8041}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_582783576891d328 contract_35f2e45d03efc54b8132(type_30ebe34c8009f0db& self, type_f7f87915e479fb97 buffer, type_1ccd4ff48d738a8a len, int flags);

//@ target seastar::file_desc::try_accept(seastar::socket_address &, int)
//@ bind {"canonical_signature": "std::optional<seastar::file_desc> (seastar::socket_address &, int)", "id": "clang:37f6aa2dec06bb266cbe09940d27dc1dc3fcbb77affeeb8c45b67806d546f391", "owner": {"column": 30, "file": "include/seastar/core/posix.hh", "line": 151, "offset": 4483}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies sa
type_62ce01f0f0a3ea14 contract_37f6aa2dec06bb266cbe(type_30ebe34c8009f0db& self, type_59d5f878099d0b3e sa, int flags);

//@ target seastar::file_desc::writev(const iovec *, int)
//@ bind {"canonical_signature": "std::optional<unsigned long> (const iovec *, int)", "id": "clang:397b419c9302dfafe7fef8480ded5f130c9c50882c5868bece56b3151d976b60", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 313, "offset": 10122}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_582783576891d328 contract_397b419c9302dfafe7fe(type_30ebe34c8009f0db& self, type_caaf764665b5d7e5 iov, int iovcnt);

//@ target seastar::file_desc::socket(int, int, int)
//@ bind {"canonical_signature": "seastar::file_desc (int, int, int)", "id": "clang:3d25c33b3f68d5c69c47b99715a082d60ea780d4f9f43aac39c4429a0dd0bb9e", "owner": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 118, "offset": 3142}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(family, result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(family, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_3d25c33b3f68d5c69c47(int family, int type, int protocol);

//@ target seastar::file_desc::recv(void *, unsigned long, int)
//@ bind {"canonical_signature": "std::optional<long> (void *, unsigned long, int)", "id": "clang:3f28b0b2518b6f9ec9941d5e7b638c1710c9d6f1d21b8cf8aed0e3acb4655423", "owner": {"column": 28, "file": "include/seastar/core/posix.hh", "line": 238, "offset": 7496}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies buffer
type_6cedbd1169078acf contract_3f28b0b2518b6f9ec994(type_30ebe34c8009f0db& self, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len, int flags);

//@ target seastar::file_desc::from_fd(int)
//@ bind {"canonical_signature": "seastar::file_desc (int)", "id": "clang:40b0763977296a8aa0623f507f7555bc7355ffa7cf6ac8c1d9246f544e300024", "owner": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 109, "offset": 2859}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(fd, result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(fd, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_40b0763977296a8aa062(int fd);

//@ target seastar::file_desc::ioctl(int, int)
//@ bind {"canonical_signature": "int (int, int)", "id": "clang:4373bc12e7af413387f22a54a14d6b6bf0eabe6f1dd6941cf06a3f4ced66f41e", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 172, "offset": 5180}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
int contract_4373bc12e7af413387f2(type_30ebe34c8009f0db& self, int request, int value);

//@ target seastar::posix::shutdown_mask(int)
//@ bind {"canonical_signature": "unsigned int (int)", "id": "clang:4721dee869bc623cce6b2760ee14ae07779b063c4d60b38a7804ce70439aff96", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 372, "offset": 12105}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(how, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(how, result)
//@ throws false
//@ modifies nothing
unsigned int contract_4721dee869bc623cce6b(int how);

//@ target seastar::file_desc::recvmsg(msghdr *, int)
//@ bind {"canonical_signature": "std::optional<unsigned long> (msghdr *, int)", "id": "clang:4915aebc788b5c2564ac717e751fdc284dd8b76091fc6bcea878190a563859cd", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 246, "offset": 7776}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies mh
type_582783576891d328 contract_4915aebc788b5c2564ac(type_30ebe34c8009f0db& self, type_1e10627dc7816c20 mh, int flags);

//@ target seastar::file_desc::file_desc(seastar::file_desc &&) noexcept
//@ bind {"canonical_signature": "void (seastar::file_desc &&) noexcept", "id": "clang:4994c5b4f26b22ede83b79733e0cb1554b4668cf09f70101e47007e3875aeeae", "owner": {"column": 5, "file": "include/seastar/core/posix.hh", "line": 87, "offset": 2228}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_posix_fd_lifecycle_valid(x) -> bool
//@ requires source_posix_fd_lifecycle_valid(x)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws false
//@ modifies self
//@ modifies x
void contract_4994c5b4f26b22ede83b(type_30ebe34c8009f0db& self, type_949927527edc7373 x) noexcept;

//@ target seastar::file_desc::getsockopt(int, int)
//@ bind {"canonical_signature": "type-parameter-0-0 (int, int)", "id": "clang:4a6564328ae758a12e7e9037946c6d0f1f3993f747c5b44ad4d63fbaa6887b24", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 211, "offset": 6560}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 210, "offset": 6536}, "end": {"column": 28, "file": "include/seastar/core/posix.hh", "line": 210, "offset": 6549}}, "kind": "TemplateTypeParameter", "name": "Data"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_cec3a9b89b2e3913 contract_4a6564328ae758a12e7e(type_30ebe34c8009f0db& self, int level, int optname);

//@ target seastar::make_sigset_mask(int)
//@ bind {"canonical_signature": "__sigset_t (int)", "id": "clang:4b01fe01341a93efa6bc3e9e281ec18e663f38a67df300e9e6bf8f95ce2c847c", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 490, "offset": 15660}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(signo, result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(signo, result)
//@ throws true
//@ modifies nothing
type_337fedeea97bea4c contract_4b01fe01341a93efa6bc(int signo);

//@ target seastar::file_desc::file_desc(const seastar::file_desc &)
//@ bind {"canonical_signature": "void (const seastar::file_desc &)", "id": "clang:4dde16d890e272f157b8d385e2a8861742c40b185f003763ad408f32ac053369", "owner": {"column": 5, "file": "include/seastar/core/posix.hh", "line": 86, "offset": 2186}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_posix_fd_lifecycle_valid(arg0) -> bool
//@ requires source_posix_fd_lifecycle_valid(arg0)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws false
//@ modifies self
void contract_4dde16d890e272f157b8(type_30ebe34c8009f0db& self, type_c7c6354aea739ccb arg0);

//@ target seastar::file_desc::open(seastar::basic_sstring<char, unsigned int, 15>, int, unsigned int)
//@ bind {"canonical_signature": "seastar::file_desc (seastar::basic_sstring<char, unsigned int, 15>, int, unsigned int)", "id": "clang:4ea9ec4942b33b30b47b16db4d6cdf239b5444348e64f61eb41415df576600ab", "owner": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 113, "offset": 2935}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(name, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(name, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_4ea9ec4942b33b30b47b(type_4f168b953a30da5c name, int flags, type_dea94ad46415ed5a mode);

//@ target seastar::file_desc::sendto(seastar::socket_address &, const void *, unsigned long, int)
//@ bind {"canonical_signature": "std::optional<unsigned long> (seastar::socket_address &, const void *, unsigned long, int)", "id": "clang:65bcb3abd95e8248718fd670755bafd90ad448190cc516bdd4034875279c6bef", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 262, "offset": 8326}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies addr
type_582783576891d328 contract_65bcb3abd95e8248718f(type_30ebe34c8009f0db& self, type_59d5f878099d0b3e addr, type_f7f87915e479fb97 buf, type_1ccd4ff48d738a8a len, int flags);

//@ target seastar::file_desc::get() const
//@ bind {"canonical_signature": "int () const", "id": "clang:686c984d48d9d30a4ec8b2b33573cfe0bf8c0378d2395a686a11e3074011c73d", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 105, "offset": 2771}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws false
//@ modifies nothing
int contract_686c984d48d9d30a4ec8(const type_30ebe34c8009f0db& self);

//@ target seastar::file_desc::epoll_create(int)
//@ bind {"canonical_signature": "seastar::file_desc (int)", "id": "clang:6c74aee68fdb6aafbc1187ba251676a360600897a0aad4eaa78c1cca4705c6a8", "owner": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 128, "offset": 3542}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(flags, result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(flags, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_6c74aee68fdb6aafbc11(int flags);

//@ target seastar::posix_thread::attr::attr(type-parameter-0-0...)
//@ bind {"canonical_signature": "void (type-parameter-0-0...)", "id": "clang:6cf173ada59b29de8fab73fd3bfd84098e651f04687c135c46d556ad24742f63", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 439, "offset": 14373}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 19, "file": "include/seastar/core/posix.hh", "line": 438, "offset": 14350}, "end": {"column": 32, "file": "include/seastar/core/posix.hh", "line": 438, "offset": 14363}}, "kind": "TemplateTypeParameter", "name": "A"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_6cf173ada59b29de8fab(type_b0fcb72d01b3426e& self, type_a5ca59e469f67247 a);

//@ target seastar::file_desc::spawn_actions_add_dup2(posix_spawn_file_actions_t *, int)
//@ bind {"canonical_signature": "void (posix_spawn_file_actions_t *, int)", "id": "clang:6e953f89fc2e34071fb16fb3b94b7f35ce62d1827bf6ac6e72499e84b790f223", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 359, "offset": 11747}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
//@ modifies actions
void contract_6e953f89fc2e34071fb1(type_30ebe34c8009f0db& self, type_4198974c66d0f07f actions, int newfd);

//@ target seastar::file_desc::~file_desc() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:7236b724700f136e5702280bc5e5522f56e520065c6c839517d67c22464991c1", "owner": {"column": 5, "file": "include/seastar/core/posix.hh", "line": 88, "offset": 2295}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_7236b724700f136e5702(type_30ebe34c8009f0db& self) noexcept;

//@ target seastar::file_desc::setsockopt(int, int, const void *, unsigned int)
//@ bind {"canonical_signature": "int (int, int, const void *, unsigned int)", "id": "clang:74bc709b1e7f7090d31b19e63c7c2fd47ee4549bd53abd4eb0db8e25605d0bad", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 205, "offset": 6312}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
int contract_74bc709b1e7f7090d31b(type_30ebe34c8009f0db& self, int level, int optname, type_f7f87915e479fb97 data, type_30a50e336ef7778b len);

//@ target seastar::file_desc::map(unsigned long, unsigned int, unsigned int, unsigned long, void *)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::mmap_deleter> (unsigned long, unsigned int, unsigned int, unsigned long, void *)", "id": "clang:7502810ec9f2c13db98ee92636389e1d415d56879e15060b02782af09ed746d3", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 331, "offset": 10748}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies addr
type_6f12ebd6a8dab54e contract_7502810ec9f2c13db98e(type_30ebe34c8009f0db& self, type_1ccd4ff48d738a8a size, unsigned int prot, unsigned int flags, type_1ccd4ff48d738a8a offset, type_bbccd59c2eb9b737 addr);

//@ target seastar::posix::to_absolute_itimerspec(std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>, std::chrono::duration<type-parameter-0-2, type-parameter-0-3>)
//@ bind {"canonical_signature": "itimerspec (std::chrono::time_point<type-parameter-0-0, type-parameter-0-1>, std::chrono::duration<type-parameter-0-2, type-parameter-0-3>)", "id": "clang:760f2ebf0221602391c45ccfc31da452670c826b1eb9d2caf09f259f3c599d8d", "owner": {"column": 1, "file": "include/seastar/core/posix.hh", "line": 410, "offset": 13557}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13482}, "end": {"column": 25, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13496}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13498}, "end": {"column": 41, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13512}}, "kind": "TemplateTypeParameter", "name": "Duration"}, {"extent": {"begin": {"column": 43, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13514}, "end": {"column": 52, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13523}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 54, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13525}, "end": {"column": 66, "file": "include/seastar/core/posix.hh", "line": 408, "offset": 13537}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(base, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(base, result)
//@ throws true
//@ modifies nothing
type_1ea649bbb6042ae0 contract_760f2ebf0221602391c4(type_cd13dd5bf1c5066d base, type_ae7a9f48a0116de6 interval);

//@ target seastar::posix::to_timespec(std::chrono::duration<type-parameter-0-0, type-parameter-0-1>)
//@ bind {"canonical_signature": "timespec (std::chrono::duration<type-parameter-0-0, type-parameter-0-1>)", "id": "clang:7de05581a7dc5a750b0100855c07cfc30873b9b88782c9eb1c3a02e268cf215e", "owner": {"column": 1, "file": "include/seastar/core/posix.hh", "line": 380, "offset": 12366}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/posix.hh", "line": 378, "offset": 12319}, "end": {"column": 23, "file": "include/seastar/core/posix.hh", "line": 378, "offset": 12331}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 25, "file": "include/seastar/core/posix.hh", "line": 378, "offset": 12333}, "end": {"column": 40, "file": "include/seastar/core/posix.hh", "line": 378, "offset": 12348}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(d, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(d, result)
//@ throws true
//@ modifies nothing
type_970d849ae18d0f66 contract_7de05581a7dc5a750b01(type_ae7a9f48a0116de6 d);

//@ target seastar::file_desc::ioctl(int, unsigned int)
//@ bind {"canonical_signature": "int (int, unsigned int)", "id": "clang:7f2d3b68994e1e3bd4003fe5b7b77d921efd3970ec0bd15dbb73d3ef5b5f07d1", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 177, "offset": 5339}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
int contract_7f2d3b68994e1e3bd400(type_30ebe34c8009f0db& self, int request, unsigned int value);

//@ target seastar::file_desc::write(const void *, unsigned long)
//@ bind {"canonical_signature": "std::optional<unsigned long> (const void *, unsigned long)", "id": "clang:7fd41e4d17f547137c05faf2aa7c92ed9b9a31d93795a4602666d4d5db957646", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 305, "offset": 9858}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_582783576891d328 contract_7fd41e4d17f547137c05(type_30ebe34c8009f0db& self, type_f7f87915e479fb97 buf, type_1ccd4ff48d738a8a len);

//@ target seastar::file_desc::listen(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:805da943b81f0180ac4c25eab6a2e7aec1b25dbb44ea36e502c7f47ce5207108", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 301, "offset": 9711}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_805da943b81f0180ac4c(type_30ebe34c8009f0db& self, int backlog);

//@ target seastar::throw_kernel_error(type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0)", "id": "clang:879b669fc3d602cd57e1cc80053b17461b537d9fe2f85ac80f47730888887fd5", "owner": {"column": 6, "file": "include/seastar/core/posix.hh", "line": 471, "offset": 15252}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/posix.hh", "line": 468, "offset": 15195}, "end": {"column": 21, "file": "include/seastar/core/posix.hh", "line": 468, "offset": 15205}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(r) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(r)
//@ throws true
//@ modifies nothing
void contract_879b669fc3d602cd57e1(type_e632b7095b0bf32c r);

//@ target seastar::file_desc::get_remote_address()
//@ bind {"canonical_signature": "seastar::socket_address ()", "id": "clang:890a085be141f6b8742c0ee002be851d86fd44ce5bacc5a8317121e55ecad681", "owner": {"column": 20, "file": "include/seastar/core/posix.hh", "line": 295, "offset": 9500}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_040e9493f6a119df contract_890a085be141f6b8742c(type_30ebe34c8009f0db& self);

//@ target seastar::make_empty_sigset_mask()
//@ bind {"canonical_signature": "__sigset_t ()", "id": "clang:8d260d623303afcbd8994da4753f18926254e92a37e7f82289c99c5685a84685", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 505, "offset": 15895}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(result)
//@ throws true
//@ modifies nothing
type_337fedeea97bea4c contract_8d260d623303afcbd899();

//@ target seastar::posix_thread::attr::attr()
//@ bind {"canonical_signature": "void ()", "id": "clang:8fac570412cda28365e2ae51e8c7a39eb6b4dbe40e0ebe01dbd92fe8e60c4544", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 437, "offset": 14314}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_8fac570412cda28365e2(type_b0fcb72d01b3426e& self);

//@ target seastar::file_desc::dup() const
//@ bind {"canonical_signature": "seastar::file_desc () const", "id": "clang:90f07529d6637d1f5135ff8392581cb601698bede1830fe2a18f2bf14012f7e1", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 139, "offset": 3980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_90f07529d6637d1f5135(const type_30ebe34c8009f0db& self);

//@ target seastar::throw_pthread_error(type-parameter-0-0)
//@ bind {"canonical_signature": "void (type-parameter-0-0)", "id": "clang:91c8ebbc3a09b8c165d2887675bce584641f7a4b3c8e5680e804a9759fd40444", "owner": {"column": 6, "file": "include/seastar/core/posix.hh", "line": 483, "offset": 15530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/posix.hh", "line": 481, "offset": 15506}, "end": {"column": 21, "file": "include/seastar/core/posix.hh", "line": 481, "offset": 15516}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(r) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(r)
//@ throws true
//@ modifies nothing
void contract_91c8ebbc3a09b8c165d2(type_e632b7095b0bf32c r);

//@ target seastar::file_desc::get_address()
//@ bind {"canonical_signature": "seastar::socket_address ()", "id": "clang:96923a13f897e4f55580a354d6679122aeb2a1f5f4910bab45a0f6305923a3db", "owner": {"column": 20, "file": "include/seastar/core/posix.hh", "line": 289, "offset": 9286}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_040e9493f6a119df contract_96923a13f897e4f55580(type_30ebe34c8009f0db& self);

//@ target seastar::file_desc::file_desc()
//@ bind {"canonical_signature": "void ()", "id": "clang:a5e79e367d563d317f05bcda6aabf443abb8917001d121f6986418d19473f1e7", "owner": {"column": 5, "file": "include/seastar/core/posix.hh", "line": 85, "offset": 2160}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws false
//@ modifies self
void contract_a5e79e367d563d317f05(type_30ebe34c8009f0db& self);

//@ target seastar::file_desc::close()
//@ bind {"canonical_signature": "void ()", "id": "clang:ab6be51348f445126d626b88a1b22ef70ef350922581c576adffee90ed16acc1", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 99, "offset": 2614}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_ab6be51348f445126d62(type_30ebe34c8009f0db& self);

//@ target seastar::file_desc::getsockopt(int, int, char *, unsigned int)
//@ bind {"canonical_signature": "int (int, int, char *, unsigned int)", "id": "clang:af606ac5b2e320535188fe36f98a578473be38a7a5c149aa6fe544dc2899f396", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 219, "offset": 6838}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
int contract_af606ac5b2e320535188(type_30ebe34c8009f0db& self, int level, int optname, type_95b6dac1fe486b61 data, type_30a50e336ef7778b len);

//@ target seastar::make_full_sigset_mask()
//@ bind {"canonical_signature": "__sigset_t ()", "id": "clang:bec87617450969498482902a2125bf7122bf49fd8185aba44472c959420a834d", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 498, "offset": 15794}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(result)
//@ throws true
//@ modifies nothing
type_337fedeea97bea4c contract_bec87617450969498482();

//@ target seastar::file_desc::map_shared_rw(unsigned long, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::mmap_deleter> (unsigned long, unsigned long)", "id": "clang:bfe113820c6070c51dd31bc1145a13755846f0f5e1533134c613573acac19b0f", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 338, "offset": 11055}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_6f12ebd6a8dab54e contract_bfe113820c6070c51dd3(type_30ebe34c8009f0db& self, type_1ccd4ff48d738a8a size, type_1ccd4ff48d738a8a offset);

//@ target seastar::file_desc::timerfd_create(int, int)
//@ bind {"canonical_signature": "seastar::file_desc (int, int)", "id": "clang:cc6003afaabd276f1c28993131bf866c528f804c52675ed7d2d5d7d9848acee9", "owner": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 133, "offset": 3728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(clockid, result) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(clockid, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_cc6003afaabd276f1c28(int clockid, int flags);

//@ target seastar::file_desc::read(void *, unsigned long)
//@ bind {"canonical_signature": "std::optional<unsigned long> (void *, unsigned long)", "id": "clang:d0e4a0a0393eed96e0ea64607e3a38234713770ec2d81f3e3659864ba34465e9", "owner": {"column": 27, "file": "include/seastar/core/posix.hh", "line": 230, "offset": 7234}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies buffer
type_582783576891d328 contract_d0e4a0a0393eed96e0ea(type_30ebe34c8009f0db& self, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len);

//@ target seastar::posix_thread::attr::set(seastar::posix_thread::attr::stack_size)
//@ bind {"canonical_signature": "void (seastar::posix_thread::attr::stack_size)", "id": "clang:d51dfdbd049758453ea39a48aa30025cccf4a2c49e0f84059bc3c8d52a145b26", "owner": {"column": 14, "file": "include/seastar/core/posix.hh", "line": 448, "offset": 14652}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_d51dfdbd049758453ea3(type_b0fcb72d01b3426e& self, type_489e57e0cc7e906d ss);

//@ target seastar::file_desc::map_private_rw(unsigned long, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::mmap_deleter> (unsigned long, unsigned long)", "id": "clang:d7ef10bb75e4847265c08299512a764728603605f18e2e8553549c54c0ef290e", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 346, "offset": 11312}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_6f12ebd6a8dab54e contract_d7ef10bb75e4847265c0(type_30ebe34c8009f0db& self, type_1ccd4ff48d738a8a size, type_1ccd4ff48d738a8a offset);

//@ target seastar::file_desc::operator=(seastar::file_desc &&)
//@ bind {"canonical_signature": "seastar::file_desc &(seastar::file_desc &&)", "id": "clang:dfbae025de22392f1d6e8f68e3e043d46dcdf8f1d00495a4d786e470df4827be", "owner": {"column": 16, "file": "include/seastar/core/posix.hh", "line": 90, "offset": 2407}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies x
type_05bf07cce4e84009 contract_dfbae025de22392f1d6e(type_30ebe34c8009f0db& self, type_949927527edc7373 x);

//@ target seastar::file_desc::ioctl(int, type-parameter-0-0 &)
//@ bind {"canonical_signature": "int (int, type-parameter-0-0 &)", "id": "clang:dfbf7bad37bd9de4d92af6c12562878e052087c4b3d93bf55bf4be34ce64e9a7", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 183, "offset": 5530}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 182, "offset": 5513}, "end": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 182, "offset": 5520}}, "kind": "TemplateTypeParameter", "name": "X"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
int contract_dfbf7bad37bd9de4d92a(type_30ebe34c8009f0db& self, int request, type_f82352efe0e93ada data);

//@ target seastar::file_desc::file_desc(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:e1b34c2a6666a58363c264d9cadb570079aa62b9726e3c692f654ab816fadd0e", "owner": {"column": 5, "file": "include/seastar/core/posix.hh", "line": 364, "offset": 11945}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_e1b34c2a6666a58363c2(type_30ebe34c8009f0db& self, int fd);

//@ target seastar::file_desc::size()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:e4a8186dc87e0b1b7ae7dd5911507d3daaac1a38c2721e44491561ba511d01c2", "owner": {"column": 12, "file": "include/seastar/core/posix.hh", "line": 224, "offset": 7054}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_1ccd4ff48d738a8a contract_e4a8186dc87e0b1b7ae7(type_30ebe34c8009f0db& self);

//@ target seastar::pin_this_thread(unsigned int)
//@ bind {"canonical_signature": "void (unsigned int)", "id": "clang:e634eeb207ba20fc25f204f31e35242da5dbeeb00a7f31410a494b72f173e605", "owner": {"column": 6, "file": "include/seastar/core/posix.hh", "line": 512, "offset": 15994}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(cpu_id) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(cpu_id)
//@ throws true
//@ modifies nothing
void contract_e634eeb207ba20fc25f2(unsigned int cpu_id);

//@ target seastar::posix_thread::attr::set(type-parameter-0-0, type-parameter-0-1...)
//@ bind {"canonical_signature": "void (type-parameter-0-0, type-parameter-0-1...)", "id": "clang:e7b9ecbc95fcd30996604b47d484c91898b80274472e37a6a7c25e48c52e558a", "owner": {"column": 14, "file": "include/seastar/core/posix.hh", "line": 444, "offset": 14521}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 19, "file": "include/seastar/core/posix.hh", "line": 443, "offset": 14478}, "end": {"column": 29, "file": "include/seastar/core/posix.hh", "line": 443, "offset": 14488}}, "kind": "TemplateTypeParameter", "name": "A"}, {"extent": {"begin": {"column": 31, "file": "include/seastar/core/posix.hh", "line": 443, "offset": 14490}, "end": {"column": 47, "file": "include/seastar/core/posix.hh", "line": 443, "offset": 14506}}, "kind": "TemplateTypeParameter", "name": "Rest"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_e7b9ecbc95fcd3099660(type_b0fcb72d01b3426e& self, type_559aead08264d579 a, type_d3ea2bf3e8cc54d5 rest);

//@ target seastar::posix_thread::attr::set()
//@ bind {"canonical_signature": "void ()", "id": "clang:e8e4a8d227d5984155f15bc2e19cdf672ae0905a6565fd70c5d3fda03afe0648", "owner": {"column": 14, "file": "include/seastar/core/posix.hh", "line": 442, "offset": 14451}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws false
//@ modifies self
void contract_e8e4a8d227d5984155f1(type_b0fcb72d01b3426e& self);

//@ target seastar::throw_system_error_on(bool, const char *)
//@ bind {"canonical_signature": "void (bool, const char *)", "id": "clang:ebb0e2b88b98f8807b08eb70581e03a35d49de73dd2331b548880b3af465750b", "owner": {"column": 6, "file": "include/seastar/core/posix.hh", "line": 459, "offset": 14904}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(condition) -> bool
//@ requires true
//@ ensures posix_fd_state_consistent(condition)
//@ throws true
//@ modifies nothing
void contract_ebb0e2b88b98f8807b08(bool condition, type_387c7058f6e8c669 what_arg);

//@ target seastar::file_desc::operator=(const seastar::file_desc &)
//@ bind {"canonical_signature": "void (const seastar::file_desc &)", "id": "clang:f2df43fa9867417dc94f73566067c07939526bf8a9cf7331afa3aacf1c4d8c46", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 89, "offset": 2354}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws false
//@ modifies self
void contract_f2df43fa9867417dc94f(type_30ebe34c8009f0db& self, type_c7c6354aea739ccb arg0);

//@ target seastar::file_desc::map_private_ro(unsigned long, unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::mmap_deleter> (unsigned long, unsigned long)", "id": "clang:f487875da083574ec25206b0519b7cd245250a4039e7fa7d59e4f92394b8e856", "owner": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 350, "offset": 11449}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
type_6f12ebd6a8dab54e contract_f487875da083574ec252(type_30ebe34c8009f0db& self, type_1ccd4ff48d738a8a size, type_1ccd4ff48d738a8a offset);

//@ target seastar::posix::to_relative_itimerspec(std::chrono::duration<type-parameter-0-0, type-parameter-0-1>, std::chrono::duration<type-parameter-0-2, type-parameter-0-3>)
//@ bind {"canonical_signature": "itimerspec (std::chrono::duration<type-parameter-0-0, type-parameter-0-1>, std::chrono::duration<type-parameter-0-2, type-parameter-0-3>)", "id": "clang:f4f50a6c00682ae184f824e3df5eb877e956da08e1ca075a81e2e056797f7d65", "owner": {"column": 1, "file": "include/seastar/core/posix.hh", "line": 395, "offset": 12967}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12883}, "end": {"column": 24, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12896}}, "kind": "TemplateTypeParameter", "name": "Rep1"}, {"extent": {"begin": {"column": 26, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12898}, "end": {"column": 42, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12914}}, "kind": "TemplateTypeParameter", "name": "Period1"}, {"extent": {"begin": {"column": 44, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12916}, "end": {"column": 57, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12929}}, "kind": "TemplateTypeParameter", "name": "Rep2"}, {"extent": {"begin": {"column": 59, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12931}, "end": {"column": 75, "file": "include/seastar/core/posix.hh", "line": 393, "offset": 12947}}, "kind": "TemplateTypeParameter", "name": "Period2"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(base, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(base, result)
//@ throws true
//@ modifies nothing
type_1ea649bbb6042ae0 contract_f4f50a6c00682ae184f8(type_31c5594a679e0827 base, type_d37fa0f8044037e5 interval);

//@ target seastar::file_desc::timerfd_settime(int, const itimerspec &)
//@ bind {"canonical_signature": "void (int, const itimerspec &)", "id": "clang:f71788fbbaa836b4d5bff6618c566f6c6ead7cbc375ae16a4d4ff1855d323a12", "owner": {"column": 10, "file": "include/seastar/core/posix.hh", "line": 326, "offset": 10556}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_f71788fbbaa836b4d5bf(type_30ebe34c8009f0db& self, int flags, type_f3c819f315419534 its);

//@ target seastar::file_desc::ioctl(int, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "int (int, type-parameter-0-0 &&)", "id": "clang:f7fdd087fad1d29a7ec09717de40cf2348bd895458cd7893b5d3563d28de858b", "owner": {"column": 9, "file": "include/seastar/core/posix.hh", "line": 189, "offset": 5710}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "21c7f313bf5f1b60926be9eb7102a8a871c7c3af0813c52bcd4d2182e4499a13"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/posix.hh", "line": 188, "offset": 5693}, "end": {"column": 22, "file": "include/seastar/core/posix.hh", "line": 188, "offset": 5700}}, "kind": "TemplateTypeParameter", "name": "X"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
int contract_f7fdd087fad1d29a7ec0(type_30ebe34c8009f0db& self, int request, type_a2fa8ebe40f0db81 data);
}
