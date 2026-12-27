// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: attr
struct type_2148952c2c47033e;
// symbolic C++ type: seastar::file_desc
struct type_30ebe34c8009f0db;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: mmap_area
struct type_6f12ebd6a8dab54e;
// symbolic C++ type: posix_thread &&
struct type_7548647b5043d5ff;
// symbolic C++ type: std::set<unsigned int>
struct type_7a8988529585216e;
// symbolic C++ type: seastar::posix_thread
struct type_afbbc9538f096e19;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: std::function<void ()>
struct type_cfab180a19076155;
// symbolic C++ type: seastar::mmap_deleter
struct type_e27da3a502443390;
// symbolic C++ type: file_desc
struct type_f0398f5cedf1cbdc;

//@ target seastar::posix_thread::posix_thread(std::function<void ()>)
//@ bind {"canonical_signature": "void (std::function<void ()>)", "id": "clang:145df8eb4b04a543e9497f1b994173e500efabee264ed228e703560dee9e25bb", "owner": {"column": 15, "file": "src/core/posix.cc", "line": 88, "offset": 2728}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires callback_contract_217(func)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_145df8eb4b04a543e949(type_afbbc9538f096e19& self, type_cfab180a19076155 func);

//@ target seastar::posix_thread::posix_thread(seastar::posix_thread::attr, std::function<void ()>)
//@ bind {"canonical_signature": "void (seastar::posix_thread::attr, std::function<void ()>)", "id": "clang:27c573ecaec3a601fb51d88d284d0c53088666f6bdf49bb9d2080724aecc2b04", "owner": {"column": 15, "file": "src/core/posix.cc", "line": 92, "offset": 2833}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires callback_contract_217(func)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_27c573ecaec3a601fb51(type_afbbc9538f096e19& self, type_2148952c2c47033e a, type_cfab180a19076155 func);

//@ target seastar::file_desc::fdinfo() const noexcept
//@ bind {"canonical_signature": "seastar::basic_sstring<char, unsigned int, 15> () const noexcept", "id": "clang:38b5e33390a15bfca7ccb902ca01eb214de418864d4f17ad6cbec3d8872c24f8", "owner": {"column": 20, "file": "src/core/posix.cc", "line": 60, "offset": 1845}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(self, result) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self) && posix_fd_state_consistent(self, result)
//@ throws false
//@ modifies nothing
type_4f168b953a30da5c contract_38b5e33390a15bfca7cc(const type_30ebe34c8009f0db& self) noexcept;

//@ target seastar::file_desc::temporary(seastar::basic_sstring<char, unsigned int, 15>)
//@ bind {"canonical_signature": "seastar::file_desc (seastar::basic_sstring<char, unsigned int, 15>)", "id": "clang:63a15701757c10c2c2f3f1d035b3724331fdf388117910735430565bbb80fe36", "owner": {"column": 12, "file": "src/core/posix.cc", "line": 42, "offset": 1221}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(directory, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(directory, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_63a15701757c10c2c2f3(type_4f168b953a30da5c directory);

//@ target seastar::mmap_deleter::operator()(void *) const
//@ bind {"canonical_signature": "void (void *) const", "id": "clang:6aef7a3f73df47c0966f3976427bfd7db336b8d736978aab5180ab6449c84ea8", "owner": {"column": 20, "file": "src/core/posix.cc", "line": 72, "offset": 2224}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies ptr
void contract_6aef7a3f73df47c0966f(const type_e27da3a502443390& self, type_bbccd59c2eb9b737 ptr);

//@ target seastar::posix_thread::posix_thread(seastar::posix_thread &&)
//@ bind {"canonical_signature": "void (seastar::posix_thread &&)", "id": "clang:6c6846f2327373d670671ebd25c909962143e67a41cde97cb8a5c082d4557945", "owner": {"column": 15, "file": "src/core/posix.cc", "line": 140, "offset": 4393}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_posix_fd_lifecycle_valid(x) -> bool
//@ antt os_posix_syscall_219() -> bool
//@ requires source_posix_fd_lifecycle_valid(x)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
//@ modifies x
void contract_6c6846f2327373d67067(type_afbbc9538f096e19& self, type_7548647b5043d5ff x);

//@ target seastar::posix_thread::join()
//@ bind {"canonical_signature": "void ()", "id": "clang:72130ff1997ae0b511fde1d902dae0cb697fafe04df204e98e28e6da496dfc2a", "owner": {"column": 20, "file": "src/core/posix.cc", "line": 150, "offset": 4640}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_lifecycle_valid(self)
//@ throws true
//@ modifies self
void contract_72130ff1997ae0b511fd(type_afbbc9538f096e19& self);

//@ target seastar::get_current_cpuset()
//@ bind {"canonical_signature": "std::set<unsigned int> ()", "id": "clang:90d4e27be15b6a65ea523097ec4cd34df70112b9bc7746410f1d36065dc3ecdd", "owner": {"column": 20, "file": "src/core/posix.cc", "line": 156, "offset": 4753}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(result)
//@ throws true
//@ modifies nothing
type_7a8988529585216e contract_90d4e27be15b6a65ea52();

//@ target seastar::posix_thread::start_routine(void *) noexcept
//@ bind {"canonical_signature": "void *(void *) noexcept", "id": "clang:a2602e8547f41ee3e85b716722ad2fba2ec3f75f79c96557aee5abee9b030c30", "owner": {"column": 21, "file": "src/core/posix.cc", "line": 82, "offset": 2574}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(arg, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(arg, result)
//@ throws false
//@ modifies arg
type_bbccd59c2eb9b737 contract_a2602e8547f41ee3e85b(type_bbccd59c2eb9b737 arg) noexcept;

//@ target seastar::mmap_anonymous(void *, unsigned long, int, int)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::mmap_deleter> (void *, unsigned long, int, int)", "id": "clang:a716da38d1422a292ce21bd8613d2e6729c91f0c05fb2d47ad1e830ce5a3265a", "owner": {"column": 11, "file": "src/core/posix.cc", "line": 76, "offset": 2293}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(addr, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(addr, result)
//@ throws true
//@ modifies addr
type_6f12ebd6a8dab54e contract_a716da38d1422a292ce2(type_bbccd59c2eb9b737 addr, type_1ccd4ff48d738a8a length, int prot, int flags);

//@ target seastar::posix_thread::~posix_thread() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:c4baf9cc35369ebf399e8dd33dcc432b40b7fe0cf6ce6b5b73e9ca1e7064febc", "owner": {"column": 15, "file": "src/core/posix.cc", "line": 146, "offset": 4571}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "492f99d6e92da1c01224d3f97e08706a999478a54bd866a67ce5b4ef449e98d0", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ requires posix_fd_lifecycle_valid(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
void contract_c4baf9cc35369ebf399e(type_afbbc9538f096e19& self) noexcept;

//@ target seastar::file_desc::inotify_init(int)
//@ bind {"canonical_signature": "seastar::file_desc (int)", "id": "clang:e941cf78cfe270be53d150cebca0bfd555e7bb9e79e7a691e55515d9460de54f", "owner": {"column": 12, "file": "src/core/posix.cc", "line": 54, "offset": 1660}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "151662e7bf5b7e96e443f05731aac0e27e53429233cb6b1a18493cbba0d47aab", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "b5afe1d4e996f2dd51da6e553167e88a2bced905110e475caaad7fcf5a1bd219"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_posix_syscall_219() -> bool
//@ antt posix_fd_state_consistent(flags, result) -> bool
//@ requires os_posix_syscall_219()
//@ ensures posix_fd_state_consistent(flags, result)
//@ throws true
//@ modifies nothing
type_f0398f5cedf1cbdc contract_e941cf78cfe270be53d1(int flags);
}
