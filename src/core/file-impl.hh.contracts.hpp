// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const internal::fs_info &
struct type_013cd8eacd44e624;
// symbolic C++ type: seastar::posix_file_handle_impl<FileImpl>
struct type_1b39495edf089070;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: dev_t
struct type_1f8a0f0462616576;
// symbolic C++ type: posix_file_handle_impl<FileImpl> &&
struct type_245f72304603dbe0;
// symbolic C++ type: file_open_options
struct type_29f0399a6ef9d0b8;
// symbolic C++ type: seastar::append_challenged_posix_file_impl
struct type_2a064dfd0c614938;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: seastar::blockdev_file_impl
struct type_4359207ee0df8971;
// symbolic C++ type: opcode
struct type_5c14f71237b74747;
// symbolic C++ type: seastar::posix_file_impl
struct type_6498f4aa13ff7d34;
// symbolic C++ type: open_flags
struct type_7c58b2f811625ce3;
// symbolic C++ type: io_intent *
struct type_833b12ef15f54f1b;
// symbolic C++ type: future<size_t>
struct type_85e298c11cea490f;
// symbolic C++ type: std::vector<iovec>
struct type_8f9bb811b8368a7c;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: std::unique_ptr<seastar::file_handle_impl>
struct type_96590feb49c8d8d0;
// symbolic C++ type: future<T...>
struct type_a174e25d538b0b8e;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: nowait_mode
struct type_b8f4d563f294935b;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::append_challenged_posix_file_impl::enqueue(opcode, uint64_t, size_t, Func &&)::(lambda at src/core/file-impl.hh:258:28)::operator()()::(lambda at src/core/file-impl.hh:259:70)
struct type_bdd8761cb3eb0c59;
// symbolic C++ type: seastar::posix_file_real_impl
struct type_bf4a836266e0ed25;
// symbolic C++ type: const posix_file_handle_impl<FileImpl> &
struct type_caa1326e7c8969cc;
// symbolic C++ type: std::atomic<unsigned int> *
struct type_d271966feebde3b2;
// symbolic C++ type: seastar::append_challenged_posix_file_impl::enqueue(opcode, uint64_t, size_t, Func &&)::(lambda at src/core/file-impl.hh:258:28)
struct type_e86200ea20ffac0d;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "(lambda at src/core/file-impl.hh:259:70)", "id": "3d8d6e3b22099484cf9996c5e46f8787b7adfa249a870aeb2f45e61caddd5cc2", "location": {"column": 70, "file": "src/core/file-impl.hh", "line": 259, "offset": 11953}}
struct record_3d8d6e3b22099484cf99;

//@ type {"cpp": "(lambda at src/core/file-impl.hh:258:28)", "id": "84abefc49480a07f6e9632fa150d3f80804f7141d9335aebf0647dcb6d52f5f7", "location": {"column": 28, "file": "src/core/file-impl.hh", "line": 258, "offset": 11826}}
struct record_84abefc49480a07f6e96;

//@ type {"cpp": "seastar::blockdev_file_impl", "id": "c28fcb3ab57e83d29f7eae925ffb37f8e7f7b5fea1eb15c6b25524d89dd219b6", "location": {"column": 7, "file": "src/core/file-impl.hh", "line": 300, "offset": 13792}}
//@ antt posix_file_impl_state_valid(self) -> bool
//@ invariant posix_file_impl_state_valid(self)
//@ ghost owns(self)
struct record_c28fcb3ab57e83d29f7e;

//@ type {"cpp": "seastar::append_challenged_posix_file_impl::op", "id": "81a0ca8cb837d8b91f6ef2659fcef75f49c25638ba35c732f3b5f711d7c5ee65", "location": {"column": 12, "file": "src/core/file-impl.hh", "line": 218, "offset": 10246}}
//@ antt posix_file_impl_state_valid(self) -> bool
//@ invariant posix_file_impl_state_valid(self)
//@ ghost owns(self)
struct record_81a0ca8cb837d8b91f6e;

//@ type {"cpp": "seastar::append_challenged_posix_file_impl", "id": "87bf81b8b230200016a64f0a3b34649f21b9ead7c1f4bd8c7b41a45ef87d462d", "location": {"column": 7, "file": "src/core/file-impl.hh", "line": 204, "offset": 9756}}
//@ antt posix_file_impl_state_valid(self) -> bool
//@ invariant posix_file_impl_state_valid(self)
//@ ghost owns(self)
struct record_87bf81b8b230200016a6;

//@ type {"cpp": "seastar::posix_file_real_impl", "id": "18d2bdb641e859db338b95c5f9e2bfa8013404aef7531cd7743b7e487cdd25d2", "location": {"column": 7, "file": "src/core/file-impl.hh", "line": 179, "offset": 7927}}
//@ antt posix_file_impl_state_valid(self) -> bool
//@ invariant posix_file_impl_state_valid(self)
//@ ghost owns(self)
struct record_18d2bdb641e859db338b;

//@ type {"cpp": "seastar::posix_file_impl", "id": "fce053526b31d44156c42febc57564353431f2cee9091b1677dadae85852fc0e", "location": {"column": 7, "file": "src/core/file-impl.hh", "line": 88, "offset": 2992}}
//@ antt posix_file_impl_state_valid(self) -> bool
//@ invariant posix_file_impl_state_valid(self)
//@ ghost owns(self)
struct record_fce053526b31d44156c4;

//@ target seastar::posix_file_handle_impl::posix_file_handle_impl<FileImpl>(int, seastar::open_flags, std::atomic<unsigned int> *, unsigned long, unsigned int, unsigned int, unsigned int, unsigned int, seastar::nowait_mode, bool, bool)
//@ bind {"canonical_signature": "void (int, seastar::open_flags, std::atomic<unsigned int> *, unsigned long, unsigned int, unsigned int, unsigned int, unsigned int, seastar::nowait_mode, bool, bool)", "id": "clang:01bd09ce643c03e7bfe4b64529c66ac5cdeb01c03a40ac2a26b022886d4ec1a0", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 65, "offset": 1848}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "posix_file_handle_impl<FileImpl>", "kind": "ClassTemplate", "name": "posix_file_handle_impl", "usr": "c:@N@seastar@ST>1#T@posix_file_handle_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_impl_state_valid(self) -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies refcount
void contract_01bd09ce643c03e7bfe4(type_1b39495edf089070& self, int fd, type_7c58b2f811625ce3 f, type_d271966feebde3b2 refcount, type_1f8a0f0462616576 device_id, type_b30614e938007035 memory_dma_alignment, type_b30614e938007035 disk_read_dma_alignment, type_b30614e938007035 disk_write_dma_alignment, type_b30614e938007035 disk_overwrite_dma_alignment, type_b8f4d563f294935b nowait_works, bool durable, bool aio_fdatasync);

//@ target seastar::blockdev_file_impl::blockdev_file_impl(int, seastar::open_flags, std::atomic<unsigned int> *, unsigned long, unsigned int, unsigned int, unsigned int, unsigned int, seastar::nowait_mode, bool, bool)
//@ bind {"canonical_signature": "void (int, seastar::open_flags, std::atomic<unsigned int> *, unsigned long, unsigned int, unsigned int, unsigned int, unsigned int, seastar::nowait_mode, bool, bool)", "id": "clang:2baa17f2ec14487cba76caf5fcbf7d18a657552fb08647d310e1f6c76ea13528", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 304, "offset": 14036}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies refcount
void contract_2baa17f2ec14487cba76(type_4359207ee0df8971& self, int fd, type_7c58b2f811625ce3 of, type_d271966feebde3b2 refcount, type_1f8a0f0462616576 device_id, type_b30614e938007035 memory_dma_alignment, type_b30614e938007035 disk_read_dma_alignment, type_b30614e938007035 disk_write_dma_alignment, type_b30614e938007035 disk_overwrite_dma_alignment, type_b8f4d563f294935b nowait_works, bool durable, bool aio_fdatasync);

//@ target seastar::posix_file_impl::write_dma(unsigned long, const void *, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, const void *, unsigned long, seastar::io_intent *) noexcept", "id": "clang:385f2a11043542fc5ae5d49cd85f46d7a4268302130ee545a0a0d4b41c267a81", "owner": {"column": 28, "file": "src/core/file-impl.hh", "line": 129, "offset": 5365}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
type_85e298c11cea490f contract_385f2a11043542fc5ae5(type_6498f4aa13ff7d34& self, type_433ad827b46c52dd pos, type_f7f87915e479fb97 buffer, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::posix_file_impl::flags() const
//@ bind {"canonical_signature": "seastar::open_flags () const", "id": "clang:3e181f7685d292fc9cd7dd823d2f10be289828247d5bc2f40f54ed54177c622f", "owner": {"column": 16, "file": "src/core/file-impl.hh", "line": 133, "offset": 5736}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws true
//@ modifies nothing
type_7c58b2f811625ce3 contract_3e181f7685d292fc9cd7(const type_6498f4aa13ff7d34& self);

//@ target seastar::posix_file_impl::read_dma(unsigned long, void *, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, void *, unsigned long, seastar::io_intent *) noexcept", "id": "clang:4698bdf3fd31cfee4468c6bbdd8f17c5ede9e39b2a0bb8be26af5a94114110cb", "owner": {"column": 28, "file": "src/core/file-impl.hh", "line": 127, "offset": 5131}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies buffer
//@ modifies intent
type_85e298c11cea490f contract_4698bdf3fd31cfee4468(type_6498f4aa13ff7d34& self, type_433ad827b46c52dd pos, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::posix_file_impl::write_dma(unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept", "id": "clang:655e7e445eefa55731e3b48e419f070d4185cc4d9195d3cd2bd0820eaee37273", "owner": {"column": 28, "file": "src/core/file-impl.hh", "line": 130, "offset": 5490}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
type_85e298c11cea490f contract_655e7e445eefa55731e3(type_6498f4aa13ff7d34& self, type_433ad827b46c52dd pos, type_8f9bb811b8368a7c iov, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::blockdev_file_impl::blockdev_file_impl(int, seastar::open_flags, seastar::file_open_options, const seastar::internal::fs_info &, unsigned long)
//@ bind {"canonical_signature": "void (int, seastar::open_flags, seastar::file_open_options, const seastar::internal::fs_info &, unsigned long)", "id": "clang:704fcea69aa31beb29071aadef7c52881756d560e2f6cc1a3f994139eabbdf07", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 302, "offset": 13856}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws true
//@ modifies self
void contract_704fcea69aa31beb2907(type_4359207ee0df8971& self, int fd, type_7c58b2f811625ce3 f, type_29f0399a6ef9d0b8 options, type_013cd8eacd44e624 fsi, type_1f8a0f0462616576 device_id);

//@ target seastar::append_challenged_posix_file_impl::enqueue::(lambda at src/core/file-impl.hh:258:28)::operator()::(lambda at src/core/file-impl.hh:259:70)::operator()(seastar::future<type-parameter-0-0...>)
//@ bind {"canonical_signature": "auto (seastar::future<type-parameter-0-0...>)", "id": "clang:7ed9e9e656250cae1ed4406eb9f10d864bf8c3575d81cd711e369bdb0482dee9", "owner": {"column": 70, "file": "src/core/file-impl.hh", "line": 259, "offset": 11953}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "enqueue(opcode, uint64_t, size_t, Func &&)", "kind": "FunctionTemplate", "name": "enqueue", "usr": "c:@N@seastar@S@append_challenged_posix_file_impl@FT@>2#pT#Tenqueue#$@N@seastar@S@append_challenged_posix_file_impl@E@opcode#l#l#&&t0.1#>@N@seastar@ST>1#T@future1Pt0.0#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_file_impl_state_valid(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_7ed9e9e656250cae1ed4(type_bdd8761cb3eb0c59& self, type_a174e25d538b0b8e f);

//@ target seastar::posix_file_real_impl::posix_file_real_impl(int, seastar::open_flags, seastar::file_open_options, const seastar::internal::fs_info &, unsigned long)
//@ bind {"canonical_signature": "void (int, seastar::open_flags, seastar::file_open_options, const seastar::internal::fs_info &, unsigned long)", "id": "clang:8837b105a9f4ede7622611379a7bb4c4a691e017cd3f1b8229dec2dbaec8dfee", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 181, "offset": 7993}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws true
//@ modifies self
void contract_8837b105a9f4ede76226(type_bf4a836266e0ed25& self, int fd, type_7c58b2f811625ce3 of, type_29f0399a6ef9d0b8 options, type_013cd8eacd44e624 fsi, type_1f8a0f0462616576 device_id);

//@ target seastar::posix_file_handle_impl::posix_file_handle_impl<FileImpl>(seastar::posix_file_handle_impl<FileImpl> &&)
//@ bind {"canonical_signature": "void (seastar::posix_file_handle_impl<FileImpl> &&)", "id": "clang:98f8b73d30136e8921d7b7db23a66b79fe40c6db9e34ffb7cdf526004e3151d8", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 83, "offset": 2787}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "posix_file_handle_impl<FileImpl>", "kind": "ClassTemplate", "name": "posix_file_handle_impl", "usr": "c:@N@seastar@ST>1#T@posix_file_handle_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_posix_file_impl_state_valid(arg0) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_impl_state_valid(self) -> bool
//@ requires source_posix_file_impl_state_valid(arg0)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_98f8b73d30136e8921d7(type_1b39495edf089070& self, type_245f72304603dbe0 arg0);

//@ target seastar::append_challenged_posix_file_impl::enqueue::(lambda at src/core/file-impl.hh:258:28)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:9f401cec4462399d0d5cdb38e2ad932134dd6e0b9dc3afb35b7764e20d5e65d6", "owner": {"column": 28, "file": "src/core/file-impl.hh", "line": 258, "offset": 11826}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "enqueue(opcode, uint64_t, size_t, Func &&)", "kind": "FunctionTemplate", "name": "enqueue", "usr": "c:@N@seastar@S@append_challenged_posix_file_impl@FT@>2#pT#Tenqueue#$@N@seastar@S@append_challenged_posix_file_impl@E@opcode#l#l#&&t0.1#>@N@seastar@ST>1#T@future1Pt0.0#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt posix_file_impl_state_valid(self) -> bool
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_9f401cec4462399d0d5c(type_e86200ea20ffac0d& self);

//@ target seastar::posix_file_impl::read_dma(unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, std::vector<iovec>, seastar::io_intent *) noexcept", "id": "clang:a4ab9788a830c3d366433cbda62fbc99770e33ffaf852350b97e2d68ef43e56f", "owner": {"column": 28, "file": "src/core/file-impl.hh", "line": 128, "offset": 5249}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies intent
type_85e298c11cea490f contract_a4ab9788a830c3d36643(type_6498f4aa13ff7d34& self, type_433ad827b46c52dd pos, type_8f9bb811b8368a7c iov, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::posix_file_real_impl::posix_file_real_impl(int, seastar::open_flags, std::atomic<unsigned int> *, unsigned long, unsigned int, unsigned int, unsigned int, unsigned int, seastar::nowait_mode, bool, bool)
//@ bind {"canonical_signature": "void (int, seastar::open_flags, std::atomic<unsigned int> *, unsigned long, unsigned int, unsigned int, unsigned int, unsigned int, seastar::nowait_mode, bool, bool)", "id": "clang:b7560b66d77e54defe22bc651ffbd0252e3f3cb2af23478153a6d7cece65150f", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 183, "offset": 8188}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws true
//@ modifies self
//@ modifies refcount
void contract_b7560b66d77e54defe22(type_bf4a836266e0ed25& self, int fd, type_7c58b2f811625ce3 of, type_d271966feebde3b2 refcount, type_1f8a0f0462616576 device_id, type_b30614e938007035 memory_dma_alignment, type_b30614e938007035 disk_read_dma_alignment, type_b30614e938007035 disk_write_dma_alignment, type_b30614e938007035 disk_overwrite_dma_alignment, type_b8f4d563f294935b nowait_works, bool durable, bool aio_fdatasync);

//@ target seastar::append_challenged_posix_file_impl::enqueue(seastar::append_challenged_posix_file_impl::opcode, unsigned long, unsigned long, type-parameter-0-1 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0...> (seastar::append_challenged_posix_file_impl::opcode, unsigned long, unsigned long, type-parameter-0-1 &&) noexcept", "id": "clang:bfc88d0c171be7d360e43b6801c154bdc83cc6535547555823c7f3d8a281c16e", "owner": {"column": 18, "file": "src/core/file-impl.hh", "line": 254, "offset": 11618}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "src/core/file-impl.hh", "line": 253, "offset": 11571}, "end": {"column": 28, "file": "src/core/file-impl.hh", "line": 253, "offset": 11584}}, "kind": "TemplateTypeParameter", "name": "T"}, {"extent": {"begin": {"column": 30, "file": "src/core/file-impl.hh", "line": 253, "offset": 11586}, "end": {"column": 43, "file": "src/core/file-impl.hh", "line": 253, "offset": 11599}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires callback_contract_217(func)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies func
type_a174e25d538b0b8e contract_bfc88d0c171be7d360e4(type_2a064dfd0c614938& self, type_5c14f71237b74747 type, type_433ad827b46c52dd pos, type_1ccd4ff48d738a8a len, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::posix_file_impl::read_dma_one(unsigned long, void *, unsigned long, seastar::io_intent *) noexcept
//@ bind {"canonical_signature": "seastar::future<unsigned long> (unsigned long, void *, unsigned long, seastar::io_intent *) noexcept", "id": "clang:f355ef6d1b9f86e2e0a6c70ed664011ed1f99c7df40eb845cda0b9067b198a0c", "owner": {"column": 20, "file": "src/core/file-impl.hh", "line": 167, "offset": 7272}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_completion_progress_216(self) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires io_completion_progress_216(self)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies buffer
//@ modifies intent
type_85e298c11cea490f contract_f355ef6d1b9f86e2e0a6(type_6498f4aa13ff7d34& self, type_433ad827b46c52dd pos, type_bbccd59c2eb9b737 buffer, type_1ccd4ff48d738a8a len, type_833b12ef15f54f1b intent) noexcept;

//@ target seastar::posix_file_handle_impl::posix_file_handle_impl<FileImpl>(const seastar::posix_file_handle_impl<FileImpl> &)
//@ bind {"canonical_signature": "void (const seastar::posix_file_handle_impl<FileImpl> &)", "id": "clang:fbbb911960f03c3d30e3446c3ecb1eb5b7827899c774e4992af6d266e4fc42f1", "owner": {"column": 5, "file": "src/core/file-impl.hh", "line": 82, "offset": 2719}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "posix_file_handle_impl<FileImpl>", "kind": "ClassTemplate", "name": "posix_file_handle_impl", "usr": "c:@N@seastar@ST>1#T@posix_file_handle_impl"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_posix_file_impl_state_valid(arg0) -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_impl_state_valid(self) -> bool
//@ requires source_posix_file_impl_state_valid(arg0)
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self)
//@ throws false
//@ modifies self
void contract_fbbb911960f03c3d30e3(type_1b39495edf089070& self, type_caa1326e7c8969cc arg0);

//@ target seastar::posix_file_impl::dup()
//@ bind {"canonical_signature": "std::unique_ptr<seastar::file_handle_impl> ()", "id": "clang:fd15eb561ab5720090a581200d839bace4a47c869f04d13e1f7e069e934502a7", "owner": {"column": 56, "file": "src/core/file-impl.hh", "line": 123, "offset": 4883}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "5dae3893bc7f61a8eb19891cea29604b3ccd83414265960f986f9ed059a9d1f0", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-dev": {"dependency_fingerprint": "0b789b544cca776da25a23a523140eb1a8a9eb56dbbf2788fa5ef1ba3b78bdee", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++23-release": {"dependency_fingerprint": "7ac7e24423cadae40483b0bf8bdb197f3b00b2a2177491b79bd033d07c029b6f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-debug": {"dependency_fingerprint": "1be5b81577a65eec8259f3ca73297e94b91760a8342d41794b4356b3e3cf4dac", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-dev": {"dependency_fingerprint": "b1f2bd46bf0aafa2014a66cc67a9c7a9c64b047f4da200c94d5ef4f34e865875", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}, "c++26-release": {"dependency_fingerprint": "14e7d973e6952473985c4e68b27336d39bd18d534abad0b121da33341b07a7dc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8cbb98be2474d7429460c345aa651a5c98638aeacb212c6adb44d38e74458273"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt storage_fault_boundary_218() -> bool
//@ antt os_file_io_syscall_219() -> bool
//@ antt posix_file_io_consistent(self, result) -> bool
//@ requires posix_file_impl_state_valid(self)
//@ requires storage_fault_boundary_218()
//@ requires os_file_io_syscall_219()
//@ ensures posix_file_impl_state_valid(self) && posix_file_io_consistent(self, result)
//@ throws true
//@ modifies self
type_96590feb49c8d8d0 contract_fd15eb561ab5720090a5(type_6498f4aa13ff7d34& self);
}
