// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::broken_condition_variable
struct type_798e099ea8f8511a;
// symbolic C++ type: waiter &
struct type_a830b533d2b8e0be;
// symbolic C++ type: seastar::condition_variable_timed_out
struct type_ccf068b73221fdcf;
// symbolic C++ type: seastar::condition_variable
struct type_d9c648deaca26dff;
// symbolic C++ type: seastar::condition_variable::waiter
struct type_fc917da2c7c122b3;

//@ target seastar::condition_variable::add_waiter(seastar::condition_variable::waiter &) noexcept
//@ bind {"canonical_signature": "void (seastar::condition_variable::waiter &) noexcept", "id": "clang:02a5084fc9ca37c65b17160357421f57cb2c5a8bee63937468c47258dcabd03e", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 38, "offset": 1188}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ antt waiter_unlinked(w) -> bool
//@ antt waiter_failed_with_cv_ex(w, self) -> bool
//@ requires on_owner_shard(self)
//@ requires !self._signalled
//@ requires waiter_unlinked(w)
//@ requires cv_waiter_count(self) >= 0
//@ ensures old(cv_broken(self)) ==> (waiter_failed_with_cv_ex(w, self) && cv_waiter_count(self) == old(cv_waiter_count(self)))
//@ ensures !old(cv_broken(self)) ==> cv_waiter_count(self) == old(cv_waiter_count(self)) + 1
//@ throws false
//@ modifies self._waiters
//@ modifies w
void contract_02a5084fc9ca37c65b17(type_d9c648deaca26dff& self, type_a830b533d2b8e0be w) noexcept;

//@ target seastar::condition_variable::broadcast() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:137c43297c16413b164267628d1570fa0e87436e54ea439a68aa066953b6cc48", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 77, "offset": 2099}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures cv_waiter_count(self) == 0
//@ ensures self._signalled == old(self._signalled)
//@ throws false
//@ modifies self._waiters
void contract_137c43297c16413b1642(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::broken_condition_variable::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:5111f29b8e48fdec62ddc63054114421456565ec381d669801f2f4ada78e8628", "owner": {"column": 40, "file": "src/core/condition-variable.cc", "line": 26, "offset": 920}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_5111f29b8e48fdec62dd(const type_798e099ea8f8511a& self) noexcept;

//@ target seastar::condition_variable::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:522aa1d1f216495f09521749c83e9684e9708a46d1b45e3dd8a95cb7c3988440", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 70, "offset": 1948}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures old(cv_waiter_count(self)) > 0 ==> (cv_waiter_count(self) + 1 == old(cv_waiter_count(self)) && self._signalled == old(self._signalled))
//@ ensures old(cv_waiter_count(self)) == 0 ==> (cv_waiter_count(self) == 0 && self._signalled)
//@ throws false
//@ modifies self._waiters
//@ modifies self._signalled
void contract_522aa1d1f216495f0952(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable_timed_out::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:76af85c89f6423a2204a2f3bf5c290ad757b1e4382afdfcdaf7d337478ad8fb0", "owner": {"column": 43, "file": "src/core/condition-variable.cc", "line": 30, "offset": 1032}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_76af85c89f6423a2204a(const type_ccf068b73221fdcf& self) noexcept;

//@ target seastar::condition_variable::wakeup_first() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:7e55cf40939c685788dfdac61a12643082083cb3662f7be7d80ee963d7356da2", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 52, "offset": 1568}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ requires on_owner_shard(self)
//@ requires cv_waiter_count(self) >= 0
//@ ensures result == (old(cv_waiter_count(self)) > 0)
//@ ensures cv_waiter_count(self) == old(cv_waiter_count(self)) - (result ? 1 : 0)
//@ throws false
//@ modifies self._waiters
bool contract_7e55cf40939c685788df(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::check_and_consume_signal() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:9c0cb7c09aab58867db45494e66d98a293e1462f86fc417bcc88d815f86efef7", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 66, "offset": 1837}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == old(self._signalled)
//@ ensures !self._signalled
//@ throws false
//@ modifies self._signalled
bool contract_9c0cb7c09aab58867db4(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::waiter::timeout() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:9f6ca1e7aa838d23d94fbfa62549d4ad5aa951cf5b0268903ef15c003cad7f92", "owner": {"column": 34, "file": "src/core/condition-variable.cc", "line": 47, "offset": 1417}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt waiter_unlinked(self) -> bool
//@ antt waiter_failed_timed_out(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures waiter_unlinked(self)
//@ ensures waiter_failed_timed_out(self)
//@ throws false
//@ modifies self
void contract_9f6ca1e7aa838d23d94f(type_fc917da2c7c122b3& self) noexcept;

//@ target seastar::condition_variable::broken(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:bd0c1f9cb91ae2cb9464f022906ff3c89f2906374aab55a7e5dd87a7dc58320d", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 97, "offset": 2679}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken_with(self, ep) -> bool
//@ requires on_owner_shard(self)
//@ ensures cv_broken_with(self, ep)
//@ ensures cv_waiter_count(self) == 0
//@ throws false
//@ modifies self._waiters
//@ modifies self._ex
void contract_bd0c1f9cb91ae2cb9464(type_d9c648deaca26dff& self, type_57beb24ed10e6c79 ep) noexcept;

//@ target seastar::condition_variable::broken() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:edf15eb2a8122cfad58c7c291d272d54986b208a1df9896dfe428f360a518f94", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 93, "offset": 2565}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0c8a242c5d5e607440db9be0f35b7aa5305edd43b534bb14e54ed360b3885371", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures cv_broken(self)
//@ ensures cv_waiter_count(self) == 0
//@ throws false
//@ modifies self._waiters
//@ modifies self._ex
void contract_edf15eb2a8122cfad58c(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::~condition_variable() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ff0c88e311423f9e27d2c3b1da1378240c77ca3f15bf5e0c491497606ea222ee", "owner": {"column": 21, "file": "src/core/condition-variable.cc", "line": 34, "offset": 1122}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "faefafd0a139bf45d1b476338796962049dbde8c9f4b5b69695e3bb390c21d3a", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt cv_waiter_count(self) -> integer
//@ antt cv_broken(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures cv_broken(self)
//@ ensures cv_waiter_count(self) == 0
//@ throws false
//@ modifies self._waiters
//@ modifies self._ex
void contract_ff0c88e311423f9e27d2(type_d9c648deaca26dff& self) noexcept;
}
