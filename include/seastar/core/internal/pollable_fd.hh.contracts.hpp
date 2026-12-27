// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: socket_address
struct type_040e9493f6a119df;
// symbolic C++ type: file_desc &
struct type_05bf07cce4e84009;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const pollable_fd_state &
struct type_1d20f5332f9a8e31;
// symbolic C++ type: struct msghdr *
struct type_1f26f6bc2176d153;
// symbolic C++ type: uint8_t *
struct type_2b22690f32c289ca;
// symbolic C++ type: readable_eventfd &&
struct type_2e40ac70a7e253d2;
// symbolic C++ type: future<std::tuple<pollable_fd, socket_address>>
struct type_3588fe0f5f31b768;
// symbolic C++ type: const std::vector<iovec> &
struct type_4487e7873c686e3d;
// symbolic C++ type: writeable_eventfd &&
struct type_473a63b3118a6ae4;
// symbolic C++ type: std::span<iovec>
struct type_4a31c5d54042ba6e;
// symbolic C++ type: socket_address &
struct type_59d5f878099d0b3e;
// symbolic C++ type: pollable_fd_state *
struct type_629e8d3769c4943f;
// symbolic C++ type: speculation
struct type_660ab05c8cc799d5;
// symbolic C++ type: seastar::readable_eventfd
struct type_6efabc41b466e048;
// symbolic C++ type: future<size_t>
struct type_85e298c11cea490f;
// symbolic C++ type: seastar::pollable_fd_state::speculation
struct type_9136dacaa8a05c54;
// symbolic C++ type: file_desc &&
struct type_949927527edc7373;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::writeable_eventfd
struct type_98be1010a92c9e53;
// symbolic C++ type: future<temporary_buffer<char>>
struct type_c768435079fda568;
// symbolic C++ type: file_desc
struct type_f0398f5cedf1cbdc;
// symbolic C++ type: seastar::pollable_fd
struct type_f0e6e5fc79025729;
// symbolic C++ type: seastar::pollable_fd_state
struct type_f61f75c62a397575;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;
// symbolic C++ type: internal::buffer_allocator *
struct type_f9c1b0417f8fd440;

//@ type {"cpp": "seastar::internal::buffer_allocator", "id": "7b61d9d76470ab66b43865c8f95f8e65060e8cd2af703c9288f278abfec084fc", "location": {"column": 7, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 43, "offset": 1147}}
struct record_7b61d9d76470ab66b438;

//@ type {"cpp": "seastar::writeable_eventfd", "id": "1041fafe2c3d3f703bb4d0628e5130a472b55110e6793bae47c3bda7358b2028", "location": {"column": 7, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 264, "offset": 8713}}
struct record_1041fafe2c3d3f703bb4;

//@ type {"cpp": "seastar::readable_eventfd", "id": "19048ec3bd764a9b90b498500b669cf8f0ca0a330741e5d775db23b9568df057", "location": {"column": 7, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 249, "offset": 8231}}
struct record_19048ec3bd764a9b90b4;

//@ type {"cpp": "seastar::pollable_fd", "id": "09b6f8de45624a2ce1698d8801d7ff3be78e93fdfda149c19edc4d4de34f1d25", "location": {"column": 7, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 143, "offset": 4880}}
struct record_09b6f8de45624a2ce169;

//@ type {"cpp": "seastar::pollable_fd_state::speculation", "id": "720730b805772c836a6770b1df99d29fbbc33dcb928d49d80171c380d623059f", "location": {"column": 12, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 60, "offset": 1371}}
struct record_720730b805772c836a67;

//@ type {"cpp": "seastar::pollable_fd_state", "id": "506b9c6ca99224829a5599c6ed14851ec72a990f177655b268fbf9cc017b702e", "location": {"column": 7, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 57, "offset": 1308}}
struct record_506b9c6ca99224829a55;

//@ target seastar::intrusive_ptr_add_ref(seastar::pollable_fd_state *)
//@ bind {"canonical_signature": "void (seastar::pollable_fd_state *)", "id": "clang:0018bbc86e0caf25bfaad65c4a9dae00256b73429b65cdab3214e585c8e141b0", "owner": {"column": 17, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 136, "offset": 4671}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt poller_intrusive_ptr_add_ref_enqueued(fd) -> bool
//@ requires true
//@ ensures poller_intrusive_ptr_add_ref_enqueued(fd)
//@ throws true
//@ modifies fd
void contract_0018bbc86e0caf25bfaa(type_629e8d3769c4943f fd);

//@ target seastar::pollable_fd::write_some(std::span<iovec>)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (std::span<iovec>)", "id": "clang:00541448bf9c3817718c8aeeb2ef3b967f7d25098453a8e8ee95545100d085f3", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 168, "offset": 5717}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_write_some_io_write_future(self, iov, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_write_some_io_write_future(self, iov, result)
//@ throws true
//@ modifies self
type_85e298c11cea490f contract_00541448bf9c3817718c(type_f0e6e5fc79025729& self, type_4a31c5d54042ba6e iov);

//@ target seastar::pollable_fd::get_fd() const
//@ bind {"canonical_signature": "int () const", "id": "clang:097b841880231c8e0af7799b7d6b9a5a91735400dc8f8514870dc25f29d9c591", "owner": {"column": 9, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 236, "offset": 7899}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_get_fd_id_or_code(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == pollable_fd_get_fd_id_or_code(self)
//@ throws true
//@ modifies nothing
int contract_097b841880231c8e0af7(const type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::read_some(unsigned char *, unsigned long)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned char *, unsigned long)", "id": "clang:0b4099c8714b932ca54f7980dc24d5be92a20dcb860e0793423c751ed3e18b46", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 155, "offset": 5263}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_read_some_io_read_future(self, buffer, size, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_read_some_io_read_future(self, buffer, size, result)
//@ throws true
//@ modifies self
//@ modifies buffer
type_85e298c11cea490f contract_0b4099c8714b932ca54f(type_f0e6e5fc79025729& self, type_2b22690f32c289ca buffer, type_1ccd4ff48d738a8a size);

//@ target seastar::pollable_fd_state::speculate_epoll(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:105000f9d79a15ab02a347c8ac8e539b821fb7d965615eb621b7fad916be9f8b", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 73, "offset": 2017}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_state_speculate_epoll_dispatched(self, events) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_state_speculate_epoll_dispatched(self, events)
//@ throws true
//@ modifies self
void contract_105000f9d79a15ab02a3(type_f61f75c62a397575& self, int events);

//@ target seastar::pollable_fd::sendmsg(msghdr *)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (msghdr *)", "id": "clang:25ee20ca962dee7d5e88e6e68638f692b94f3fd0b4d75f46ec5e45d8049bfb55", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 209, "offset": 6902}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_sendmsg_io_write_future(self, msg, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_sendmsg_io_write_future(self, msg, result)
//@ throws true
//@ modifies self
//@ modifies msg
type_85e298c11cea490f contract_25ee20ca962dee7d5e88(type_f0e6e5fc79025729& self, type_1f26f6bc2176d153 msg);

//@ target seastar::pollable_fd::readable()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:346829975b554299ab2a2029621184bae222c80b5552d7b2dbdff17e7ea06a74", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 191, "offset": 6381}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_readable_io_read_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_readable_io_read_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_346829975b554299ab2a(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::send_some(std::span<iovec>)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (std::span<iovec>)", "id": "clang:35a50b19739bc2b0c68d2dc3503c8459250139b685bddbc2d5fc5ab0419b8b7a", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 165, "offset": 5623}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_send_some_io_write_future(self, iov, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_send_some_io_write_future(self, iov, result)
//@ throws true
//@ modifies self
type_85e298c11cea490f contract_35a50b19739bc2b0c68d(type_f0e6e5fc79025729& self, type_4a31c5d54042ba6e iov);

//@ target seastar::readable_eventfd::readable_eventfd(seastar::readable_eventfd &&)
//@ bind {"canonical_signature": "void (seastar::readable_eventfd &&)", "id": "clang:380bba1b11b08310fe69ce8cf62047751e96396d54e56cda49484607c576551c", "owner": {"column": 5, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 253, "offset": 8371}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt readable_eventfd_descriptor_registered(self, arg0) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures readable_eventfd_descriptor_registered(self, arg0)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_380bba1b11b08310fe69(type_6efabc41b466e048& self, type_2e40ac70a7e253d2 arg0);

//@ target seastar::pollable_fd::read_some(seastar::internal::buffer_allocator *)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (seastar::internal::buffer_allocator *)", "id": "clang:38df87864c37ff41e108141e65a9536334ef0c135e003d5bb3845134e8405649", "owner": {"column": 36, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 161, "offset": 5493}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_read_some_io_read_future(self, ba, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_read_some_io_read_future(self, ba, result)
//@ throws true
//@ modifies self
//@ modifies ba
type_c768435079fda568 contract_38df87864c37ff41e108(type_f0e6e5fc79025729& self, type_f9c1b0417f8fd440 ba);

//@ target seastar::pollable_fd::recvmsg(msghdr *)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (msghdr *)", "id": "clang:3a9737752599183d94690098397322f077795ea1c807d720e661a47746a5d8ec", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 212, "offset": 6990}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_recvmsg_io_read_future(self, msg, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_recvmsg_io_read_future(self, msg, result)
//@ throws true
//@ modifies self
//@ modifies msg
type_85e298c11cea490f contract_3a9737752599183d9469(type_f0e6e5fc79025729& self, type_1f26f6bc2176d153 msg);

//@ target seastar::pollable_fd::sendto(seastar::socket_address, const void *, unsigned long)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (seastar::socket_address, const void *, unsigned long)", "id": "clang:3b264e796965df19fe1a9a51c84b49e75e13324ecc15806ddb558248a7fdd5ab", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 215, "offset": 7078}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_sendto_io_write_future(self, addr, buf, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_sendto_io_write_future(self, addr, buf, result)
//@ throws true
//@ modifies self
type_85e298c11cea490f contract_3b264e796965df19fe1a(type_f0e6e5fc79025729& self, type_040e9493f6a119df addr, type_f7f87915e479fb97 buf, type_1ccd4ff48d738a8a len);

//@ target seastar::writeable_eventfd::writeable_eventfd(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:441d3faaa39d254f0f6740e475cfbefe4332d422de73c3b10072eb9cdfc65716", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 267, "offset": 8773}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt writeable_eventfd_descriptor_registered(self, initial) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures writeable_eventfd_descriptor_registered(self, initial)
//@ throws true
//@ modifies self
void contract_441d3faaa39d254f0f67(type_98be1010a92c9e53& self, type_1ccd4ff48d738a8a initial);

//@ target seastar::pollable_fd::pollable_fd()
//@ bind {"canonical_signature": "void ()", "id": "clang:4ee4161b4ec58ab3bb787525b0cda47a5e6f195524c5ae630d76e1f408f233b7", "owner": {"column": 5, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 146, "offset": 4962}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pollable_fd_descriptor_registered(self) -> bool
//@ requires true
//@ ensures pollable_fd_descriptor_registered(self)
//@ throws true
//@ modifies self
void contract_4ee4161b4ec58ab3bb78(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::maybe_no_more_recv()
//@ bind {"canonical_signature": "void ()", "id": "clang:53a8c7081196eb980bb6fde811fb34e68030360109718d9432f79bf748599c8e", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 240, "offset": 8030}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_maybe_no_more_recv_effected(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_maybe_no_more_recv_effected(self)
//@ throws true
//@ modifies self
void contract_53a8c7081196eb980bb6(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::get_file_desc() const
//@ bind {"canonical_signature": "seastar::file_desc &() const", "id": "clang:549eabe1d321d4315bc4e8275943405b04b2d09606398cb91231bea45e314826", "owner": {"column": 16, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 218, "offset": 7201}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_get_file_desc_handle_ref(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_get_file_desc_handle_ref(self, result)
//@ throws true
//@ modifies nothing
type_05bf07cce4e84009 contract_549eabe1d321d4315bc4(const type_f0e6e5fc79025729& self);

//@ target seastar::writeable_eventfd::writeable_eventfd(seastar::file_desc &&)
//@ bind {"canonical_signature": "void (seastar::file_desc &&)", "id": "clang:57a31f461cdc9ab7ba10ec6f8dff84db76bb180ca154a407bf8216579bad3323", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 273, "offset": 9031}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt writeable_eventfd_descriptor_registered(self, fd) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures writeable_eventfd_descriptor_registered(self, fd)
//@ throws true
//@ modifies self
//@ modifies fd
void contract_57a31f461cdc9ab7ba10(type_98be1010a92c9e53& self, type_949927527edc7373 fd);

//@ target seastar::pollable_fd::close()
//@ bind {"canonical_signature": "void ()", "id": "clang:5a5c68029fb22b887704e7f04d4e50c5a44cc7a609ceb1481b100ffe772c79fc", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 229, "offset": 7723}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_close_removed(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_close_removed(self)
//@ throws true
//@ modifies self
void contract_5a5c68029fb22b887704(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::accept()
//@ bind {"canonical_signature": "seastar::future<std::tuple<seastar::pollable_fd, seastar::socket_address>> ()", "id": "clang:5d79345d1aaf925f8f07e53dd3331cff46567f33ab6aa9ca4cda07c46684f788", "owner": {"column": 53, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 200, "offset": 6637}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_accept_io_read_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_accept_io_read_future(self, result)
//@ throws true
//@ modifies self
type_3588fe0f5f31b768 contract_5d79345d1aaf925f8f07(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::poll_rdhup()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:624cba101ced4a8f567667158f815394891dac967eb914e81ac91c102b6f3efe", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 233, "offset": 7837}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_poll_rdhup_async_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_poll_rdhup_async_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_624cba101ced4a8f5676(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::readable_or_writeable()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:7066fe86bd864ce4715ae421d93eba93e8e869732bef320868fa01bbb6d5f79a", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 197, "offset": 6509}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_readable_or_writeable_io_read_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_readable_or_writeable_io_read_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_7066fe86bd864ce4715a(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd::send_all(std::span<iovec>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<iovec>)", "id": "clang:7d8fdcd638e45ae1ff97014c5c6fda124bbf39a6f1c3ec40e79e50dc0feb138b", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 171, "offset": 5807}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_send_all_io_write_future(self, iov, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_send_all_io_write_future(self, iov, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_7d8fdcd638e45ae1ff97(type_f0e6e5fc79025729& self, type_4a31c5d54042ba6e iov);

//@ target seastar::pollable_fd::writeable()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:8314c89caa1de370ae15bb47c96b3fa93423f9f711d94966492857a5e281dc1e", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 194, "offset": 6444}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_writeable_io_write_future(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_writeable_io_write_future(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_8314c89caa1de370ae15(type_f0e6e5fc79025729& self);

//@ target seastar::writeable_eventfd::writeable_eventfd(seastar::writeable_eventfd &&)
//@ bind {"canonical_signature": "void (seastar::writeable_eventfd &&)", "id": "clang:856d7dbfc137457b90a9608a58b529065edd14137d28e7f9a661dc84473b7f78", "owner": {"column": 5, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 268, "offset": 8853}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt writeable_eventfd_descriptor_registered(self, arg0) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures writeable_eventfd_descriptor_registered(self, arg0)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_856d7dbfc137457b90a9(type_98be1010a92c9e53& self, type_473a63b3118a6ae4 arg0);

//@ target seastar::pollable_fd_state::operator=(const seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "void (const seastar::pollable_fd_state &)", "id": "clang:85f5db634f93fddd8d8e68307b4543cc3333d2c8d6467d34ae0cee5f240796f8", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 65, "offset": 1576}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_85f5db634f93fddd8d8e(type_f61f75c62a397575& self, type_1d20f5332f9a8e31 arg0);

//@ target seastar::writeable_eventfd::get_read_fd()
//@ bind {"canonical_signature": "int ()", "id": "clang:887a920051dc696870e30323fa7e007b966591031e698cc5b444515a7959078a", "owner": {"column": 9, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 271, "offset": 8973}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt writeable_eventfd_get_read_fd_processed(self) -> integer
//@ requires kernel_signal_timer_syscall_219()
//@ ensures result == writeable_eventfd_get_read_fd_processed(self)
//@ throws true
//@ modifies self
int contract_887a920051dc696870e3(type_98be1010a92c9e53& self);

//@ target seastar::pollable_fd::speculate_epoll(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:93765c0d5e3894db6ddc16f390d6b6034359bac88f36805c0e6a59b49890b6c4", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 237, "offset": 7948}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_speculate_epoll_dispatched(self, events) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_speculate_epoll_dispatched(self, events)
//@ throws true
//@ modifies self
void contract_93765c0d5e3894db6ddc(type_f0e6e5fc79025729& self, int events);

//@ target seastar::pollable_fd::pollable_fd(seastar::file_desc, seastar::pollable_fd_state::speculation)
//@ bind {"canonical_signature": "void (seastar::file_desc, seastar::pollable_fd_state::speculation)", "id": "clang:94608138b77e572a9c45844677d6791f6718d82a942656e9d927b40077ee663b", "owner": {"column": 5, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 147, "offset": 4991}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pollable_fd_descriptor_registered(self, fd, speculate) -> bool
//@ requires true
//@ ensures pollable_fd_descriptor_registered(self, fd, speculate)
//@ throws true
//@ modifies self
void contract_94608138b77e572a9c45(type_f0e6e5fc79025729& self, type_f0398f5cedf1cbdc fd, type_660ab05c8cc799d5 speculate);

//@ target seastar::pollable_fd::detach_file_desc() noexcept
//@ bind {"canonical_signature": "seastar::file_desc () noexcept", "id": "clang:9c8a3fb98696be300b5b04a3595e00e6bb9ba632bfaf5eb1aafe24567214deb2", "owner": {"column": 15, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 221, "offset": 7412}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_detach_file_desc_produced(self, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_detach_file_desc_produced(self, result)
//@ throws false
//@ modifies self
type_f0398f5cedf1cbdc contract_9c8a3fb98696be300b5b(type_f0e6e5fc79025729& self) noexcept;

//@ target seastar::readable_eventfd::get_write_fd()
//@ bind {"canonical_signature": "int ()", "id": "clang:9d06887de31459af80717f35e4f932e2956e1d6c8eb5c4032df98a830ef112f3", "owner": {"column": 9, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 256, "offset": 8490}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt readable_eventfd_get_write_fd_processed(self) -> integer
//@ requires kernel_signal_timer_syscall_219()
//@ ensures result == readable_eventfd_get_write_fd_processed(self)
//@ throws true
//@ modifies self
int contract_9d06887de31459af8071(type_6efabc41b466e048& self);

//@ target seastar::pollable_fd_state::speculation::speculation(int)
//@ bind {"canonical_signature": "void (int)", "id": "clang:b111c4bffb88f826cbf319970604a0c23dea77411655ffd2c6a289ae93f90dc4", "owner": {"column": 18, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 62, "offset": 1426}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt speculation_descriptor_registered(self, epoll_events_guessed) -> bool
//@ requires true
//@ ensures speculation_descriptor_registered(self, epoll_events_guessed)
//@ throws true
//@ modifies self
void contract_b111c4bffb88f826cbf3(type_9136dacaa8a05c54& self, int epoll_events_guessed);

//@ target seastar::pollable_fd::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:c79388063d5e7b7778830e67d00f16b6a9a0b549756285bc97fed5817ccff71d", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 230, "offset": 7760}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_is_active(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == pollable_fd_is_active(self)
//@ throws false
//@ modifies nothing
bool contract_c79388063d5e7b777883(const type_f0e6e5fc79025729& self) noexcept;

//@ target seastar::pollable_fd::read_some(const std::vector<iovec> &)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (const std::vector<iovec> &)", "id": "clang:cba9abf2d0d4307eb14549000ed7df48147aa73d32cca36258857d35622defbd", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 158, "offset": 5374}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_read_some_io_read_future(self, iov, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_read_some_io_read_future(self, iov, result)
//@ throws true
//@ modifies self
type_85e298c11cea490f contract_cba9abf2d0d4307eb145(type_f0e6e5fc79025729& self, type_4487e7873c686e3d iov);

//@ target seastar::pollable_fd::maybe_no_more_send()
//@ bind {"canonical_signature": "void ()", "id": "clang:ce09554693c896a0176220718ab055ae18cccc5a3ffc881f8b09f5783354c568", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 241, "offset": 8097}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_maybe_no_more_send_effected(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_maybe_no_more_send_effected(self)
//@ throws true
//@ modifies self
void contract_ce09554693c896a01762(type_f0e6e5fc79025729& self);

//@ target seastar::pollable_fd_state::take_speculation(int)
//@ bind {"canonical_signature": "bool (int)", "id": "clang:d7fab9da6070e5e6cf158bcf3ed1a5acc65cd672510cf6f338db3a51debbf0bf", "owner": {"column": 10, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 78, "offset": 2319}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_state_take_speculation_satisfied(self, events) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == pollable_fd_state_take_speculation_satisfied(self, events)
//@ throws true
//@ modifies self
bool contract_d7fab9da6070e5e6cf15(type_f61f75c62a397575& self, int events);

//@ target seastar::pollable_fd_state::pollable_fd_state(seastar::file_desc, seastar::pollable_fd_state::speculation)
//@ bind {"canonical_signature": "void (seastar::file_desc, seastar::pollable_fd_state::speculation)", "id": "clang:db7a7546b44f2f8ce93122f98e96fe1128b326ac7f68053777dc81ce1d0e4399", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 127, "offset": 4350}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pollable_fd_state_descriptor_registered(self, fd, speculate) -> bool
//@ requires true
//@ ensures pollable_fd_state_descriptor_registered(self, fd, speculate)
//@ throws true
//@ modifies self
void contract_db7a7546b44f2f8ce931(type_f61f75c62a397575& self, type_f0398f5cedf1cbdc fd, type_660ab05c8cc799d5 speculate);

//@ target seastar::pollable_fd::read_some(char *, unsigned long)
//@ bind {"canonical_signature": "seastar::future<unsigned long> (char *, unsigned long)", "id": "clang:dcb9a7e0ad61ac05b059afaec90246663a5c5c2a45bb93338de4b9c7a31c45ba", "owner": {"column": 20, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 152, "offset": 5155}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_read_some_io_read_future(self, buffer, size, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_read_some_io_read_future(self, buffer, size, result)
//@ throws true
//@ modifies self
//@ modifies buffer
type_85e298c11cea490f contract_dcb9a7e0ad61ac05b059(type_f0e6e5fc79025729& self, type_95b6dac1fe486b61 buffer, type_1ccd4ff48d738a8a size);

//@ target seastar::readable_eventfd::readable_eventfd(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:e36f2b8f6c996bb161df8a7331f48fca3350d972bd30f9e4673573744a1cb2f1", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 252, "offset": 8292}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt readable_eventfd_descriptor_registered(self, initial) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures readable_eventfd_descriptor_registered(self, initial)
//@ throws true
//@ modifies self
void contract_e36f2b8f6c996bb161df(type_6efabc41b466e048& self, type_1ccd4ff48d738a8a initial);

//@ target seastar::pollable_fd_state::pollable_fd_state(const seastar::pollable_fd_state &)
//@ bind {"canonical_signature": "void (const seastar::pollable_fd_state &)", "id": "clang:e43d23dbfad92aaf66ceba2cf2ebea4267124bac9f564048e83bfff3fd3b90a1", "owner": {"column": 5, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 64, "offset": 1513}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_e43d23dbfad92aaf66ce(type_f61f75c62a397575& self, type_1d20f5332f9a8e31 arg0);

//@ target seastar::readable_eventfd::readable_eventfd(seastar::file_desc &&)
//@ bind {"canonical_signature": "void (seastar::file_desc &&)", "id": "clang:e82293dbbd3f41668c10b6e027d938566534f57b8f4bb96f5d3a2818a8417735", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 258, "offset": 8552}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt kernel_signal_timer_syscall_219() -> bool
//@ antt readable_eventfd_descriptor_registered(self, fd) -> bool
//@ requires kernel_signal_timer_syscall_219()
//@ ensures readable_eventfd_descriptor_registered(self, fd)
//@ throws true
//@ modifies self
//@ modifies fd
void contract_e82293dbbd3f41668c10(type_6efabc41b466e048& self, type_949927527edc7373 fd);

//@ target seastar::pollable_fd_state::~pollable_fd_state()
//@ bind {"canonical_signature": "void ()", "id": "clang:f4d0759d57b10e7cec24732fc379a56ae014d823e24629693d5ecb605a0abdf6", "owner": {"column": 5, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 129, "offset": 4488}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt pollable_fd_state_poller_unregistered(self) -> bool
//@ requires true
//@ ensures pollable_fd_state_poller_unregistered(self)
//@ throws false
//@ modifies self
void contract_f4d0759d57b10e7cec24(type_f61f75c62a397575& self);

//@ target seastar::pollable_fd::write_all(std::span<iovec>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<iovec>)", "id": "clang:f91ca6c036e90631f9b1028fcfc3c308a9b0a7334d18f767ac5df6eaff1ef7c0", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 174, "offset": 5893}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_write_all_io_write_future(self, iov, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_write_all_io_write_future(self, iov, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_f91ca6c036e90631f9b1(type_f0e6e5fc79025729& self, type_4a31c5d54042ba6e iov);

//@ target seastar::pollable_fd::connect(seastar::socket_address &)
//@ bind {"canonical_signature": "seastar::future<> (seastar::socket_address &)", "id": "clang:fe3440bf05b2874a6be9538938261d1a662d4fb4d040a240e116bb007b84e57c", "owner": {"column": 14, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 203, "offset": 6696}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_connect_startup_future(self, sa, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_connect_startup_future(self, sa, result)
//@ throws true
//@ modifies self
//@ modifies sa
type_985ccee9f848aaa0 contract_fe3440bf05b2874a6be9(type_f0e6e5fc79025729& self, type_59d5f878099d0b3e sa);

//@ target seastar::pollable_fd::recv_some(seastar::internal::buffer_allocator *)
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> (seastar::internal::buffer_allocator *)", "id": "clang:ffbda76d4d2d6cdedd672cafd03444d5a19c3d1da1db24b074cdc61763a7e642", "owner": {"column": 36, "file": "include/seastar/core/internal/pollable_fd.hh", "line": 206, "offset": 6799}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "7b191c70d2d1e4cc844067eb238290c334045f018b08a7cbda1df76e95fe8d15", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "0fa0e4a2a3b9a1c3b0c546e6d59377333ccc89d799d889241dc53c3020f425e6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt pollable_fd_recv_some_io_read_future(self, ba, result) -> bool
//@ requires on_owner_shard(self)
//@ ensures pollable_fd_recv_some_io_read_future(self, ba, result)
//@ throws true
//@ modifies self
//@ modifies ba
type_c768435079fda568 contract_ffbda76d4d2d6cdedd67(type_f0e6e5fc79025729& self, type_f9c1b0417f8fd440 ba);
}
