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
//@ bind {"canonical_signature": "void (seastar::condition_variable::waiter &) noexcept", "id": "clang:02a5084fc9ca37c65b17160357421f57cb2c5a8bee63937468c47258dcabd03e", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 38, "offset": 1188}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:137c43297c16413b164267628d1570fa0e87436e54ea439a68aa066953b6cc48", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 77, "offset": 2099}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:5111f29b8e48fdec62ddc63054114421456565ec381d669801f2f4ada78e8628", "owner": {"column": 40, "file": "src/core/condition-variable.cc", "line": 26, "offset": 920}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_5111f29b8e48fdec62dd(const type_798e099ea8f8511a& self) noexcept;

//@ target seastar::condition_variable::signal() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:522aa1d1f216495f09521749c83e9684e9708a46d1b45e3dd8a95cb7c3988440", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 70, "offset": 1948}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:76af85c89f6423a2204a2f3bf5c290ad757b1e4382afdfcdaf7d337478ad8fb0", "owner": {"column": 43, "file": "src/core/condition-variable.cc", "line": 30, "offset": 1032}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_76af85c89f6423a2204a(const type_ccf068b73221fdcf& self) noexcept;

//@ target seastar::condition_variable::wakeup_first() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:7e55cf40939c685788dfdac61a12643082083cb3662f7be7d80ee963d7356da2", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 52, "offset": 1568}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:9c0cb7c09aab58867db45494e66d98a293e1462f86fc417bcc88d815f86efef7", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 66, "offset": 1837}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == old(self._signalled)
//@ ensures !self._signalled
//@ throws false
//@ modifies self._signalled
bool contract_9c0cb7c09aab58867db4(type_d9c648deaca26dff& self) noexcept;

//@ target seastar::condition_variable::waiter::timeout() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:9f6ca1e7aa838d23d94fbfa62549d4ad5aa951cf5b0268903ef15c003cad7f92", "owner": {"column": 34, "file": "src/core/condition-variable.cc", "line": 47, "offset": 1417}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:bd0c1f9cb91ae2cb9464f022906ff3c89f2906374aab55a7e5dd87a7dc58320d", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 97, "offset": 2679}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:edf15eb2a8122cfad58c7c291d272d54986b208a1df9896dfe428f360a518f94", "owner": {"column": 26, "file": "src/core/condition-variable.cc", "line": 93, "offset": 2565}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce16bbd23a06d440d0e0ad25ce6b2698580ff6fd6f9c0f00e9416ac1e4187698", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "27b32af8ec22f64c1de769658afb084ade44340691235b083ced77b951a09f62", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "d461c4db4e202138f5cff62d6cef7f4d808d401e55771289f29bc89b0fcaba9f", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "c8b66c221da7c5510ba8d38e396db7821bb5bf87fb2985f07ec8c7a5578a9364", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "a7e2c4d158a8d7e4154e23033a719b8b32d82df37e8340995298437246cc5416", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "42ec0d0c16f73b96bd161525896fd0e078eb08846e3758a562f9ceec4cd92f8e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ff0c88e311423f9e27d2c3b1da1378240c77ca3f15bf5e0c491497606ea222ee", "owner": {"column": 21, "file": "src/core/condition-variable.cc", "line": 34, "offset": 1122}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "0e9bdcb69fdbe0ee254a5a6d0fc0b3118d8747ecf33df6810fbca5dad1104eb5", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-dev": {"dependency_fingerprint": "faefafd0a139bf45d1b476338796962049dbde8c9f4b5b69695e3bb390c21d3a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++23-release": {"dependency_fingerprint": "2bc6085ed69f8f052091e65bf2fa91d622f24a0d0dd5bc909353dbf74b0d665b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-debug": {"dependency_fingerprint": "2091270019f990f19cc49eee32646c87f7f841a100c6f3ddc92f767913728430", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-dev": {"dependency_fingerprint": "cf5ccdf88d2caf72a27f2562301490f4d6ea159d3f85a79d5d523399ec0aa54b", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}, "c++26-release": {"dependency_fingerprint": "e8153d845e4dd35c69df5045061b2d2859073bc88a78fd1450fb17040617c329", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "8d109732e1c63a86752993f0c40afe06b421845fd39f832cc89d543458e6dca1"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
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
