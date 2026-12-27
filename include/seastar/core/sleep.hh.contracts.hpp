// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::sleep(std::chrono::duration<Rep, Period>)::sleeper::sleeper(std::chrono::duration<Rep, Period>)::(lambda at include/seastar/core/sleep.hh:49:19)
struct type_0cad7230c90f911d;
// symbolic C++ type: seastar::sleep(std::chrono::duration<Rep, Period>)::(lambda at include/seastar/core/sleep.hh:56:24)
struct type_30a5d5f31f904963;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: seastar::sleep(std::chrono::duration<Rep, Period>)::sleeper
struct type_489ec71307d89d9e;
// symbolic C++ type: seastar::sleep_aborted
struct type_6eaef1d9440b233f;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: std::chrono::duration<Rep, Period>
struct type_ae7a9f48a0116de6;

//@ type {"cpp": "(lambda at include/seastar/core/sleep.hh:56:24)", "id": "23ac8add4d7839d9c7e803d94ce714bf3c0c5e9ac11b8aaf286e4aba8a8e7b91", "location": {"column": 24, "file": "include/seastar/core/sleep.hh", "line": 56, "offset": 1765}}
struct record_23ac8add4d7839d9c7e8;

//@ type {"cpp": "(lambda at include/seastar/core/sleep.hh:49:19)", "id": "dec262fc4d83f46afee3b0530528e3cc5902e70dbe2301c03b529ba768563c38", "location": {"column": 19, "file": "include/seastar/core/sleep.hh", "line": 49, "offset": 1573}}
struct record_dec262fc4d83f46afee3;

//@ type {"cpp": "seastar::sleep_aborted", "id": "4a8cefd293990536d842ee5cae799579928e9f2c993c38cb2d4eb362f60f548f", "location": {"column": 7, "file": "include/seastar/core/sleep.hh", "line": 60, "offset": 1874}}
struct record_4a8cefd293990536d842;

//@ type {"cpp": "sleeper", "id": "84b173716f27b353a018b1048a50ee8d196d5440776dbec81cf2c2c5f5eda8f4", "location": {"column": 12, "file": "include/seastar/core/sleep.hh", "line": 45, "offset": 1439}}
struct record_84b173716f27b353a018;

//@ target seastar::sleep::sleeper::sleeper(std::chrono::duration<type-parameter-0-1, type-parameter-0-2>)
//@ bind {"canonical_signature": "void (std::chrono::duration<type-parameter-0-1, type-parameter-0-2>)", "id": "clang:0bfbfd7699a5c1c301adba942444220e499d685b12cb8822dbecd2413e7774a0", "owner": {"column": 9, "file": "include/seastar/core/sleep.hh", "line": 48, "offset": 1507}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "99b68779cd62a6f120bd6f8dfc09a1d720c845a7f92ded1e48831640047bb477", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39198b26320c7c1249784f66e6a1c594e079e824761719c9ee22d5b34048b46f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep(std::chrono::duration<Rep, Period>)", "kind": "FunctionTemplate", "name": "sleep", "usr": "c:@N@seastar@FT@>3#T#T#Tsleep#>@N@std@N@chrono@ST>2#T#T@duration2t0.1t0.2#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt sleeper_wheel_slot_unarmed(self, dur) -> bool
//@ requires true
//@ ensures sleeper_wheel_slot_unarmed(self, dur)
//@ throws true
//@ modifies self
void contract_0bfbfd7699a5c1c301ad(type_489ec71307d89d9e& self, type_ae7a9f48a0116de6 dur);

//@ target seastar::sleep::sleeper::sleeper::(lambda at include/seastar/core/sleep.hh:49:19)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:172046eec8a3b51f248f6b47f45183e91bce4d26875a02de220d05c08dadd12f", "owner": {"column": 19, "file": "include/seastar/core/sleep.hh", "line": 49, "offset": 1573}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "99b68779cd62a6f120bd6f8dfc09a1d720c845a7f92ded1e48831640047bb477", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39198b26320c7c1249784f66e6a1c594e079e824761719c9ee22d5b34048b46f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep(std::chrono::duration<Rep, Period>)", "kind": "FunctionTemplate", "name": "sleep", "usr": "c:@N@seastar@FT@>3#T#T#Tsleep#>@N@std@N@chrono@ST>2#T#T@duration2t0.1t0.2#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt sleeper_op_produced(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures sleeper_op_produced(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_172046eec8a3b51f248f(const type_0cad7230c90f911d& self);

//@ target seastar::sleep::(lambda at include/seastar/core/sleep.hh:56:24)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:92312bceea1cf5c1c31de4608349251ff9adf5cf7264bc5dab1daeeb5a140303", "owner": {"column": 24, "file": "include/seastar/core/sleep.hh", "line": 56, "offset": 1765}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "99b68779cd62a6f120bd6f8dfc09a1d720c845a7f92ded1e48831640047bb477", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39198b26320c7c1249784f66e6a1c594e079e824761719c9ee22d5b34048b46f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "sleep(std::chrono::duration<Rep, Period>)", "kind": "FunctionTemplate", "name": "sleep", "usr": "c:@N@seastar@FT@>3#T#T#Tsleep#>@N@std@N@chrono@ST>2#T#T@duration2t0.1t0.2#$@N@seastar@S@future>#v#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt sleep_op_produced(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures sleep_op_produced(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_92312bceea1cf5c1c31d(const type_30a5d5f31f904963& self);

//@ target seastar::sleep(std::chrono::duration<type-parameter-0-1, type-parameter-0-2>)
//@ bind {"canonical_signature": "seastar::future<> (std::chrono::duration<type-parameter-0-1, type-parameter-0-2>)", "id": "clang:a4bda28896ce48d70324d237da83943dc3da7e3726c0b05bf480964e7205a1c6", "owner": {"column": 10, "file": "include/seastar/core/sleep.hh", "line": 44, "offset": 1380}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "99b68779cd62a6f120bd6f8dfc09a1d720c845a7f92ded1e48831640047bb477", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39198b26320c7c1249784f66e6a1c594e079e824761719c9ee22d5b34048b46f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/sleep.hh", "line": 43, "offset": 1304}, "end": {"column": 45, "file": "include/seastar/core/sleep.hh", "line": 43, "offset": 1338}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 47, "file": "include/seastar/core/sleep.hh", "line": 43, "offset": 1340}, "end": {"column": 59, "file": "include/seastar/core/sleep.hh", "line": 43, "offset": 1352}}, "kind": "TemplateTypeParameter", "name": "Rep"}, {"extent": {"begin": {"column": 61, "file": "include/seastar/core/sleep.hh", "line": 43, "offset": 1354}, "end": {"column": 76, "file": "include/seastar/core/sleep.hh", "line": 43, "offset": 1369}}, "kind": "TemplateTypeParameter", "name": "Period"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt timer_sleep_wait_future(dur, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures timer_sleep_wait_future(dur, result)
//@ throws true
//@ modifies nothing
type_985ccee9f848aaa0 contract_a4bda28896ce48d70324(type_ae7a9f48a0116de6 dur);

//@ target seastar::sleep_aborted::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:ca572c70433083d5b316891b95d9b2d0f7c8a9d0351a27f0d2a247104e44b543", "owner": {"column": 25, "file": "include/seastar/core/sleep.hh", "line": 63, "offset": 1995}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "99b68779cd62a6f120bd6f8dfc09a1d720c845a7f92ded1e48831640047bb477", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "39198b26320c7c1249784f66e6a1c594e079e824761719c9ee22d5b34048b46f"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cooperative_reactor_deadline_212() -> bool
//@ antt sleep_aborted_what_handle_ref(self, result) -> bool
//@ requires cooperative_reactor_deadline_212()
//@ ensures sleep_aborted_what_handle_ref(self, result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_ca572c70433083d5b316(const type_6eaef1d9440b233f& self) noexcept;
}
