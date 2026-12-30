// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::optional<holder>
struct type_0bfed7ed34a87bbb;
// symbolic C++ type: seastar::gate
struct type_0d947bc1096bd65c;
// symbolic C++ type: holder &
struct type_0ed081a100a5d8e0;
// symbolic C++ type: seastar::gate::holder
struct type_15e36850c99ad1aa;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const holder &
struct type_375e76e8175f9144;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: gate *
struct type_3df94610c2ffb330;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: seastar::named_gate_closed_exception
struct type_4dcca4fecf6e966a;
// symbolic C++ type: sstring
struct type_4f168b953a30da5c;
// symbolic C++ type: named_gate &
struct type_50944696c1b452b0;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: gate &
struct type_59ef7ee355629d5f;
// symbolic C++ type: seastar::internal::invoke_func_with_gate(gate::holder &&, Func &&)::(lambda at include/seastar/core/gate.hh:358:62)
struct type_6a8276f77fd52c8c;
// symbolic C++ type: seastar::named_gate
struct type_6c6ab8e546966e7f;
// symbolic C++ type: gate &&
struct type_6d2f2aeb4a5ee7df;
// symbolic C++ type: holder
struct type_6e45386daeb0b86d;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: seastar::gate_closed_exception
struct type_9833632885caa01c;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: named_gate &&
struct type_9fe4777b54ae6e86;
// symbolic C++ type: const sstring &
struct type_ab24cb8636b93760;
// symbolic C++ type: holder &&
struct type_cef4b92d7d9b2652;
// symbolic C++ type: const gate &
struct type_d2892daa47b2f2d3;
// symbolic C++ type: gate::holder &&
struct type_e1b347eb64e42f24;

//@ type {"cpp": "(lambda at include/seastar/core/gate.hh:358:62)", "id": "1ef8baf593f9fbed85f021e4927215610d734cd3014ef72bb3b67914eebba87c", "location": {"column": 62, "file": "include/seastar/core/gate.hh", "line": 358, "offset": 12496}}
struct record_1ef8baf593f9fbed85f0;

//@ type {"cpp": "seastar::named_gate", "id": "0c7785ab52217eb60ae377fcfe393cbc5c7da4b86a1371d9eb97b09dfee82e59", "location": {"column": 7, "file": "include/seastar/core/gate.hh", "line": 334, "offset": 11863}}
//@ antt named_gate_on_owner_shard(self) -> bool
//@ antt named_gate_closed(self) -> bool
//@ antt named_gate_count(self) -> integer
//@ invariant named_gate_count(self) >= 0
//@ ghost owns(self)
struct record_0c7785ab52217eb60ae3;

//@ type {"cpp": "seastar::gate::holder", "id": "3b471d38ad9b9c0ac466bb5fcef2a158a78742e87b57aa23d3676fc7f9e6308b", "location": {"column": 11, "file": "include/seastar/core/gate.hh", "line": 185, "offset": 6431}}
//@ antt holder_on_owner_shard(self) -> bool
//@ antt empty_holder(self) -> bool
//@ invariant empty_holder(self) || self._g->get_count() > 0
//@ ghost owns(self)
struct record_3b471d38ad9b9c0ac466;

//@ type {"cpp": "seastar::gate", "id": "10039ebaf1e7d11faa7e886a08e3211de1d87807aa9087e8c06636c729b0bab6", "location": {"column": 7, "file": "include/seastar/core/gate.hh", "line": 75, "offset": 2341}}
//@ antt on_owner_shard(self) -> bool
//@ invariant self._count >= 0
//@ ghost owns(self)
struct record_10039ebaf1e7d11faa7e;

//@ type {"cpp": "seastar::named_gate_closed_exception", "id": "ba9e3c3f5d85d3020b5aa5c6bb8eb07e06f2be3b55b0be507ba64ec6219cf37d", "location": {"column": 7, "file": "include/seastar/core/gate.hh", "line": 52, "offset": 1448}}
struct record_ba9e3c3f5d85d3020b5a;

//@ type {"cpp": "seastar::gate_closed_exception", "id": "ec413914dbebed2c5dd2238204057591111060003db3f1f4e2dd2d806de900eb", "location": {"column": 7, "file": "include/seastar/core/gate.hh", "line": 43, "offset": 1184}}
struct record_ec413914dbebed2c5dd2;

//@ target seastar::gate::throw_closed_exception() const
//@ bind {"canonical_signature": "void () const", "id": "clang:0938de3bb0289cbfe080dc2c976824d26238f03a361c601e9241ce0095aac514", "owner": {"column": 23, "file": "include/seastar/core/gate.hh", "line": 320, "offset": 11388}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(self)
//@ ensures false
//@ modifies nothing
//@ throws seastar::gate_closed_exception: self == old(self)
void contract_0938de3bb0289cbfe080(const type_0d947bc1096bd65c& self);

//@ target seastar::gate::enter()
//@ bind {"canonical_signature": "void ()", "id": "clang:0ad840b53421365b85229c4e51c03ab8aeb48be6065bef6bef0ca840899d8bb0", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 123, "offset": 4102}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(self)
//@ requires self.is_closed() || self.get_count() < 18446744073709551615
//@ ensures !old(self.is_closed())
//@ ensures !self.is_closed()
//@ ensures self.get_count() == old(self.get_count()) + 1
//@ throws seastar::gate_closed_exception: old(self.is_closed()) && self.is_closed() && self.get_count() == old(self.get_count())
//@ modifies self._count
void contract_0ad840b53421365b8522(type_0d947bc1096bd65c& self);

//@ target seastar::gate::close() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:0c2bf804e4dfa655e2d00f3f759908a5b5bdb183b5513bc5ea6e9868770a678c", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 157, "offset": 5405}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt drain_handle(self, result) -> bool
//@ antt ready(result) -> bool
//@ requires on_owner_shard(self)
//@ requires !self.is_closed()
//@ ensures self.is_closed()
//@ ensures self._count == old(self._count)
//@ ensures drain_handle(self, result)
//@ ensures ready(result) == (self._count == 0)
//@ throws false
//@ modifies self._stopped
type_985ccee9f848aaa0 contract_0c2bf804e4dfa655e2d0(type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::~gate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:150691a5dc6025df08df3820223c354f76d08b35e95b32462f275387cd51261e", "owner": {"column": 13, "file": "include/seastar/core/gate.hh", "line": 104, "offset": 3407}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(self) -> bool
//@ requires on_owner_shard(self)
//@ requires self._count == 0
//@ requires no_active_holders(self)
//@ ensures self._count == 0 && no_active_holders(self)
//@ throws false
//@ modifies self._count
//@ modifies self._stopped
void contract_150691a5dc6025df08df(type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::try_hold() noexcept
//@ bind {"canonical_signature": "std::optional<seastar::gate::holder> () noexcept", "id": "clang:193dd4b1c18931b01df20305629722eacd621aa010704f6f7ba33a19bf8c5366", "owner": {"column": 27, "file": "include/seastar/core/gate.hh", "line": 300, "offset": 10720}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt optional_engaged(result) -> bool
//@ antt optional_holds_gate(result, self) -> bool
//@ requires on_owner_shard(self)
//@ requires self.is_closed() || self.get_count() < 18446744073709551615
//@ ensures optional_engaged(result) == !old(self.is_closed())
//@ ensures self.is_closed() == old(self.is_closed())
//@ ensures self.get_count() == old(self.get_count()) + (optional_engaged(result) ? 1 : 0)
//@ ensures optional_engaged(result) ==> optional_holds_gate(result, self)
//@ throws false
//@ modifies self._count
type_0bfed7ed34a87bbb contract_193dd4b1c18931b01df2(type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::holder::debug_hold_gate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:1bdaf12c82c6d8f06049602b7e4ebf12a303c7c8cb218ba3631c02bc55ccbb51", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 201, "offset": 6916}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ ensures self._g == old(self._g)
//@ throws false
//@ modifies nothing
void contract_1bdaf12c82c6d8f06049(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::named_gate::named_gate(seastar::named_gate &&)
//@ bind {"canonical_signature": "void (seastar::named_gate &&)", "id": "clang:1fb640a6d1a2371e95e3eab9f1a5f6681d0133b6689e928561fee333f89f6e7f", "owner": {"column": 5, "file": "include/seastar/core/gate.hh", "line": 343, "offset": 12054}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(arg0) -> bool
//@ requires named_gate_on_owner_shard(arg0)
//@ requires no_active_holders(arg0)
//@ ensures named_gate_on_owner_shard(self)
//@ ensures named_gate_count(self) == old(named_gate_count(arg0))
//@ ensures named_gate_closed(self) == old(named_gate_closed(arg0))
//@ ensures named_gate_count(arg0) == 0
//@ ensures !named_gate_closed(arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_1fb640a6d1a2371e95e3(type_6c6ab8e546966e7f& self, type_9fe4777b54ae6e86 arg0);

//@ target seastar::gate::gate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:238ada191bf18bd3727736ed112055c1d353a2ea385baf0bb8dbdadcc555fe10", "owner": {"column": 5, "file": "include/seastar/core/gate.hh", "line": 89, "offset": 2825}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures on_owner_shard(self)
//@ ensures self._count == 0
//@ ensures !self.is_closed()
//@ throws false
//@ modifies self._count
//@ modifies self._stopped
void contract_238ada191bf18bd37277(type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::internal::invoke_func_with_gate::(lambda at include/seastar/core/gate.hh:358:62)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:2533aa5aac2d7cccef3290d872dd268a6f901749918404dd77007b7d73c8c742", "owner": {"column": 62, "file": "include/seastar/core/gate.hh", "line": 358, "offset": 12496}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "invoke_func_with_gate(gate::holder &&, Func &&)", "kind": "FunctionTemplate", "name": "invoke_func_with_gate", "usr": "c:@N@seastar@N@internal@FT@>1#Tinvoke_func_with_gate#&&$@N@seastar@S@gate@S@holder#&&t0.0# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt gate_holder_kept_until_finally(self) -> bool
//@ requires true
//@ ensures gate_holder_kept_until_finally(self)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_2533aa5aac2d7cccef32(const type_6a8276f77fd52c8c& self);

//@ target seastar::internal::invoke_func_with_gate(seastar::gate::holder &&, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::gate::holder &&, type-parameter-0-0 &&) noexcept", "id": "clang:29068e5528ea18a0a7f538da2b431457d0cc51e35ee1d719901fe41810e340d0", "owner": {"column": 1, "file": "include/seastar/core/gate.hh", "line": 357, "offset": 12370}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/gate.hh", "line": 354, "offset": 12343}, "end": {"column": 24, "file": "include/seastar/core/gate.hh", "line": 354, "offset": 12356}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt holder_on_owner_shard(gh) -> bool
//@ antt callback_safety_contract(func) -> bool
//@ antt holder_released_on_completion(result, gh) -> bool
//@ requires holder_on_owner_shard(gh)
//@ requires callback_safety_contract(func)
//@ ensures holder_released_on_completion(result, gh)
//@ throws false
//@ modifies gh
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_29068e5528ea18a0a7f5(type_e1b347eb64e42f24 gh, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::gate::operator=(seastar::gate &&) noexcept
//@ bind {"canonical_signature": "seastar::gate &(seastar::gate &&) noexcept", "id": "clang:2bdebfd6ab64eb47ed4a562234fd6dc7d5cf0ef64673b47adf95ea4a6930a048", "owner": {"column": 11, "file": "include/seastar/core/gate.hh", "line": 95, "offset": 3059}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_gate(self, x) -> bool
//@ antt same_gate_result(result, self) -> bool
//@ antt no_active_holders(x) -> bool
//@ requires on_owner_shard(self)
//@ requires on_owner_shard(x)
//@ requires same_gate(self, x) || (self._count == 0 && no_active_holders(x))
//@ ensures same_gate(self, x) ==> (self._count == old(self._count) && self.is_closed() == old(self.is_closed()))
//@ ensures !same_gate(self, x) ==> (self._count == old(x._count) && self.is_closed() == old(x.is_closed()) && x._count == 0 && !x.is_closed())
//@ ensures same_gate_result(result, self)
//@ throws false
//@ modifies self._count
//@ modifies self._stopped
//@ modifies x._count
//@ modifies x._stopped
type_59ef7ee355629d5f contract_2bdebfd6ab64eb47ed4a(type_0d947bc1096bd65c& self, type_6d2f2aeb4a5ee7df x) noexcept;

//@ target seastar::gate::holder::operator=(const seastar::gate::holder &) noexcept
//@ bind {"canonical_signature": "seastar::gate::holder &(const seastar::gate::holder &) noexcept", "id": "clang:34830257a6ab3c2b40a9bbb7c63890a7f463aa54b8ab3ab069146eb247608fe0", "owner": {"column": 17, "file": "include/seastar/core/gate.hh", "line": 258, "offset": 9331}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_holder_result(result, self) -> bool
//@ requires holder_on_owner_shard(x)
//@ requires holder_on_owner_shard(self)
//@ requires empty_holder(self) || self._g->get_count() > 0
//@ requires self._g == x._g || empty_holder(x) || x._g->get_count() < 18446744073709551615
//@ ensures self._g == old(x._g)
//@ ensures (old(self._g) != old(x._g) && !old(empty_holder(self))) ==> old(self._g)->get_count() + 1 == old(self._g->get_count())
//@ ensures (old(self._g) != old(x._g) && !old(empty_holder(x))) ==> self._g->get_count() == old(x._g->get_count()) + 1
//@ ensures same_holder_result(result, self)
//@ throws false
//@ modifies self._g
//@ modifies self._g->_count
//@ modifies self._g->_stopped
//@ modifies x._g->_count
type_0ed081a100a5d8e0 contract_34830257a6ab3c2b40a9(type_15e36850c99ad1aa& self, type_375e76e8175f9144 x) noexcept;

//@ target seastar::named_gate::operator=(seastar::named_gate &&)
//@ bind {"canonical_signature": "seastar::named_gate &(seastar::named_gate &&)", "id": "clang:375fbb0d357ed7ae8885a000bf8b158a2e5d4fabca7128123bc24cd39780dd99", "owner": {"column": 17, "file": "include/seastar/core/gate.hh", "line": 344, "offset": 12106}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_named_gate(self, arg0) -> bool
//@ antt same_named_gate_result(result, self) -> bool
//@ antt no_active_holders(arg0) -> bool
//@ requires named_gate_on_owner_shard(self)
//@ requires named_gate_on_owner_shard(arg0)
//@ requires same_named_gate(self, arg0) || (named_gate_count(self) == 0 && no_active_holders(arg0))
//@ ensures same_named_gate_result(result, self)
//@ ensures !same_named_gate(self, arg0) ==> (named_gate_count(self) == old(named_gate_count(arg0)) && named_gate_closed(self) == old(named_gate_closed(arg0)) && named_gate_count(arg0) == 0 && !named_gate_closed(arg0))
//@ throws false
//@ modifies self
//@ modifies arg0
type_50944696c1b452b0 contract_375fbb0d357ed7ae8885(type_6c6ab8e546966e7f& self, type_9fe4777b54ae6e86 arg0);

//@ target seastar::gate::hold()
//@ bind {"canonical_signature": "seastar::gate::holder ()", "id": "clang:3c0f6bfb04f17b4337fea7d59b362c3f413bd1535d4cf6805922b1c51ca799e0", "owner": {"column": 12, "file": "include/seastar/core/gate.hh", "line": 293, "offset": 10426}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt holds_gate(result, self) -> bool
//@ requires on_owner_shard(self)
//@ requires self.is_closed() || self.get_count() < 18446744073709551615
//@ ensures !old(self.is_closed())
//@ ensures !self.is_closed()
//@ ensures self.get_count() == old(self.get_count()) + 1
//@ ensures holds_gate(result, self)
//@ throws seastar::gate_closed_exception: old(self.is_closed()) && self.is_closed() && self.get_count() == old(self.get_count())
//@ modifies self._count
type_6e45386daeb0b86d contract_3c0f6bfb04f17b4337fe(type_0d947bc1096bd65c& self);

//@ target seastar::try_with_gate(seastar::gate &, type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "auto (seastar::gate &, type-parameter-0-0 &&) noexcept", "id": "clang:3d1564379bec0de0cc5786ac9fdcc39444a50d8524442d8b15d2363dac229ba3", "owner": {"column": 1, "file": "include/seastar/core/gate.hh", "line": 392, "offset": 13454}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/gate.hh", "line": 389, "offset": 13427}, "end": {"column": 24, "file": "include/seastar/core/gate.hh", "line": 389, "offset": 13440}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(g) -> bool
//@ antt callback_safety_contract(func) -> bool
//@ antt future_failed_gate_closed(result) -> bool
//@ antt gate_held_during_future(g, result) -> bool
//@ requires on_owner_shard(g)
//@ requires g.is_closed() || g.get_count() < 18446744073709551615
//@ requires callback_safety_contract(func)
//@ ensures old(g.is_closed()) ==> (future_failed_gate_closed(result) && g.get_count() == old(g.get_count()))
//@ ensures !old(g.is_closed()) ==> gate_held_during_future(g, result)
//@ throws false
//@ modifies g._count
type_929260ad9b9ea9fe contract_3d1564379bec0de0cc57(type_59ef7ee355629d5f g, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::gate::get_count() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:4118c42a62f6b7b6770e93bb1aa9005103604b0ac9bda0dec176b12738d39dce", "owner": {"column": 12, "file": "include/seastar/core/gate.hh", "line": 167, "offset": 5765}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires on_owner_shard(self)
//@ ensures result == self._count
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_4118c42a62f6b7b6770e(const type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::assert_not_held_when_moved() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:4f207ea4a06f4f68aff4d73577e661f646607455a1451a39940d4ca439041e8f", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 83, "offset": 2602}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(self) -> bool
//@ requires on_owner_shard(self)
//@ requires no_active_holders(self)
//@ ensures self._count == old(self._count)
//@ ensures self.is_closed() == old(self.is_closed())
//@ throws false
//@ modifies nothing
void contract_4f207ea4a06f4f68aff4(const type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::holder::release() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:5101683b1a1dc0212eb4ed4216da43686eadc46b6d5aa41cabdee41770da4e1d", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 284, "offset": 10140}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ requires empty_holder(self) || self._g->get_count() > 0
//@ ensures empty_holder(self)
//@ ensures !old(empty_holder(self)) ==> old(self._g)->get_count() + 1 == old(self._g->get_count())
//@ throws false
//@ modifies self._g
//@ modifies self._g->_count
//@ modifies self._g->_stopped
void contract_5101683b1a1dc0212eb4(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::gate::holder::holder(seastar::gate &)
//@ bind {"canonical_signature": "void (seastar::gate &)", "id": "clang:6655f7f1c26bf9cbac82af8cc2e15b892c88d9de3d2e73c2e099629b8d79f7e9", "owner": {"column": 18, "file": "include/seastar/core/gate.hh", "line": 223, "offset": 7667}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(g) -> bool
//@ antt holds_gate(self, g) -> bool
//@ requires on_owner_shard(g)
//@ requires g.is_closed() || g.get_count() < 18446744073709551615
//@ ensures !old(g.is_closed())
//@ ensures g.get_count() == old(g.get_count()) + 1
//@ ensures holds_gate(self, g)
//@ throws seastar::gate_closed_exception: old(g.is_closed()) && g.get_count() == old(g.get_count())
//@ modifies self._g
//@ modifies g._count
void contract_6655f7f1c26bf9cbac82(type_15e36850c99ad1aa& self, type_59ef7ee355629d5f g);

//@ target seastar::named_gate::named_gate(seastar::basic_sstring<char, unsigned int, 15>) noexcept
//@ bind {"canonical_signature": "void (seastar::basic_sstring<char, unsigned int, 15>) noexcept", "id": "clang:c21f10852b06c439e7d6a895a64e548275916dd8f7d5097da9d85b22f70f0ddd", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 339, "offset": 11959}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures named_gate_on_owner_shard(self)
//@ ensures named_gate_count(self) == 0
//@ ensures !named_gate_closed(self)
//@ throws false
//@ modifies self
//@ modifies name
void contract_c21f10852b06c439e7d6(type_6c6ab8e546966e7f& self, type_4f168b953a30da5c name) noexcept;

//@ target seastar::named_gate::make_closed_exception() const
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr () const", "id": "clang:8a4cc43eedcf0b6dd9f2ad19c7bcfcb2c5ca407a6b64929edcb1f9c5ebaa94c0", "owner": {"column": 32, "file": "include/seastar/core/gate.hh", "line": 347, "offset": 12184}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt named_closed_exception_ptr(result) -> bool
//@ requires named_gate_on_owner_shard(self)
//@ ensures named_closed_exception_ptr(result)
//@ throws true
//@ modifies nothing
//@ ensures self._name == old(self._name) && &result != nullptr
type_57beb24ed10e6c79 contract_8a4cc43eedcf0b6dd9f2(const type_6c6ab8e546966e7f& self);

//@ target seastar::gate::holder::holder(seastar::gate::holder &&) noexcept
//@ bind {"canonical_signature": "void (seastar::gate::holder &&) noexcept", "id": "clang:8b89bff8640d9dfffc1b6031eb4e9867242820a916f4c396a20f196c201c911a", "owner": {"column": 9, "file": "include/seastar/core/gate.hh", "line": 243, "offset": 8553}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(x)
//@ ensures self._g == old(x._g)
//@ ensures empty_holder(x)
//@ throws false
//@ modifies self._g
//@ modifies x._g
void contract_8b89bff8640d9dfffc1b(type_15e36850c99ad1aa& self, type_cef4b92d7d9b2652 x) noexcept;

//@ target seastar::gate::holder::release_gate() noexcept
//@ bind {"canonical_signature": "seastar::gate *() noexcept", "id": "clang:922df0e2eef9c3918828dc947f3b497a04fdc9bbef002d7910457e61c7880290", "owner": {"column": 15, "file": "include/seastar/core/gate.hh", "line": 207, "offset": 7146}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ ensures result == old(self._g)
//@ ensures empty_holder(self)
//@ throws false
//@ modifies self._g
type_3df94610c2ffb330 contract_922df0e2eef9c3918828(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::gate::try_enter() noexcept
//@ bind {"canonical_signature": "bool () noexcept", "id": "clang:989d9d58beefed38aa787af815a3dbcc04ce59db39ff482cc3f393deb434a788", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 112, "offset": 3782}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(self)
//@ requires self.is_closed() || self.get_count() < 18446744073709551615
//@ ensures result == !old(self.is_closed())
//@ ensures self.is_closed() == old(self.is_closed())
//@ ensures self.get_count() ==
//@     old(self.get_count()) + (result ? 1 : 0)
//@ throws false
//@ modifies self._count
bool contract_989d9d58beefed38aa78(type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::make_closed_exception() const
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr () const", "id": "clang:9b5c2b0f6c4dafdf78c660f07a58629e4aae906fab52d1c304c8848857167a02", "owner": {"column": 32, "file": "include/seastar/core/gate.hh", "line": 305, "offset": 10870}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt closed_exception_ptr(result) -> bool
//@ requires on_owner_shard(self)
//@ ensures closed_exception_ptr(result)
//@ throws true
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_57beb24ed10e6c79 contract_9b5c2b0f6c4dafdf78c6(const type_0d947bc1096bd65c& self);

//@ target seastar::named_gate_closed_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:9b7663e74671b0f6a96c84a771df52be65ddd3929c291b419e4b942ce727387b", "owner": {"column": 25, "file": "include/seastar/core/gate.hh", "line": 65, "offset": 1912}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
//@ ensures self._what == old(self._what) && &result != nullptr
type_387c7058f6e8c669 contract_9b7663e74671b0f6a96c(const type_4dcca4fecf6e966a& self) noexcept;

//@ target seastar::gate::leave() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:ab22cffd462290eefdb2bbc5562b4332a768366e6141eef7b9cb34f73715a613", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 132, "offset": 4380}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt drain_signalled(self) -> bool
//@ requires on_owner_shard(self)
//@ requires self._count > 0
//@ ensures self._count + 1 == old(self._count)
//@ ensures self.is_closed() == old(self.is_closed())
//@ ensures drain_signalled(self) == (self.is_closed() && self._count == 0)
//@ throws false
//@ modifies self._count
//@ modifies self._stopped
void contract_ab22cffd462290eefdb2(type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::holder::holder(const seastar::gate::holder &) noexcept
//@ bind {"canonical_signature": "void (const seastar::gate::holder &) noexcept", "id": "clang:b30200c7cabc3ecd2ed1bcb7ebc9fcfaaa1f95d0a73737ba3d12753f1fb5f9e5", "owner": {"column": 9, "file": "include/seastar/core/gate.hh", "line": 233, "offset": 8212}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(x)
//@ requires empty_holder(x) || x._g->get_count() < 18446744073709551615
//@ ensures self._g == x._g
//@ ensures empty_holder(x) ==> empty_holder(self)
//@ ensures !empty_holder(x) ==> self._g->get_count() == old(x._g->get_count()) + 1
//@ throws false
//@ modifies self._g
//@ modifies x._g->_count
void contract_b30200c7cabc3ecd2ed1(type_15e36850c99ad1aa& self, type_375e76e8175f9144 x) noexcept;

//@ target seastar::gate::assert_not_held_when_destroyed() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:ba8177fd5c129ecdf07e37be2f359edcb500f49099556c9129ec8aa082b16923", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 84, "offset": 2658}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(self) -> bool
//@ requires on_owner_shard(self)
//@ requires no_active_holders(self)
//@ ensures self._count == old(self._count)
//@ ensures self.is_closed() == old(self.is_closed())
//@ throws false
//@ modifies nothing
void contract_ba8177fd5c129ecdf07e(const type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::is_closed() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:d3bc74e12cf5b8288fdbd11929f7cd94fc671a5b5a15c111c76b1bcc671952d2", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 172, "offset": 5877}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt stopped_engaged(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == stopped_engaged(self)
//@ throws false
//@ modifies nothing
bool contract_d3bc74e12cf5b8288fdb(const type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::with_gate(seastar::gate &, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "auto (seastar::gate &, type-parameter-0-0 &&)", "id": "clang:d4579bb223c58cabb079963d464acecd156a454ba9f5d88d1c13e721f44126de", "owner": {"column": 1, "file": "include/seastar/core/gate.hh", "line": 374, "offset": 12898}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/gate.hh", "line": 371, "offset": 12871}, "end": {"column": 24, "file": "include/seastar/core/gate.hh", "line": 371, "offset": 12884}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(g) -> bool
//@ antt callback_safety_contract(func) -> bool
//@ antt gate_held_during_future(g, result) -> bool
//@ requires on_owner_shard(g)
//@ requires g.is_closed() || g.get_count() < 18446744073709551615
//@ requires callback_safety_contract(func)
//@ ensures !old(g.is_closed())
//@ ensures gate_held_during_future(g, result)
//@ throws seastar::gate_closed_exception: old(g.is_closed()) && g.get_count() == old(g.get_count())
//@ modifies g._count
type_929260ad9b9ea9fe contract_d4579bb223c58cabb079(type_59ef7ee355629d5f g, type_4201cba68c0c3f34 func);

//@ target seastar::gate::check() const
//@ bind {"canonical_signature": "void () const", "id": "clang:d7cef58a8add8c6ee2b1664b752174d5fd2848edf0042544b5acd8b70f1061ef", "owner": {"column": 10, "file": "include/seastar/core/gate.hh", "line": 147, "offset": 5094}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(self)
//@ ensures !self.is_closed()
//@ ensures self.get_count() == old(self.get_count())
//@ throws seastar::gate_closed_exception: self.is_closed()
//@ modifies nothing
void contract_d7cef58a8add8c6ee2b1(const type_0d947bc1096bd65c& self);

//@ target seastar::gate::holder::operator=(seastar::gate::holder &&) noexcept
//@ bind {"canonical_signature": "seastar::gate::holder &(seastar::gate::holder &&) noexcept", "id": "clang:dca7476e6d4102e9f81c92ed72882294459e89e25c951dc9fdc5c4f66c7cc5d8", "owner": {"column": 17, "file": "include/seastar/core/gate.hh", "line": 274, "offset": 9866}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_holder(self, x) -> bool
//@ antt same_holder_result(result, self) -> bool
//@ requires holder_on_owner_shard(self)
//@ requires holder_on_owner_shard(x)
//@ requires empty_holder(self) || self._g->get_count() > 0
//@ ensures same_holder(self, x) ==> self._g == old(self._g)
//@ ensures !same_holder(self, x) ==> (self._g == old(x._g) && empty_holder(x))
//@ ensures (!same_holder(self, x) && !old(empty_holder(self))) ==> old(self._g)->get_count() + 1 == old(self._g->get_count())
//@ ensures same_holder_result(result, self)
//@ throws false
//@ modifies self._g
//@ modifies self._g->_count
//@ modifies self._g->_stopped
//@ modifies x._g
type_0ed081a100a5d8e0 contract_dca7476e6d4102e9f81c(type_15e36850c99ad1aa& self, type_cef4b92d7d9b2652 x) noexcept;

//@ target seastar::named_gate::named_gate()
//@ bind {"canonical_signature": "void ()", "id": "clang:dfeab0ab7bcc81e9d6b3432a6837b1b2e943e55dfa79f012dd70b1896441b07c", "owner": {"column": 5, "file": "include/seastar/core/gate.hh", "line": 338, "offset": 11922}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures named_gate_on_owner_shard(self)
//@ ensures named_gate_count(self) == 0
//@ ensures !named_gate_closed(self)
//@ throws false
//@ modifies self
void contract_dfeab0ab7bcc81e9d6b3(type_6c6ab8e546966e7f& self);

//@ target seastar::gate::holder::~holder() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:e0ce83f85a42cc18b68e15aeb526d245efe12dbf08f0d3745e1946183d6f4793", "owner": {"column": 9, "file": "include/seastar/core/gate.hh", "line": 248, "offset": 8737}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ requires empty_holder(self) || self._g->get_count() > 0
//@ ensures empty_holder(self)
//@ ensures !old(empty_holder(self)) ==> old(self._g)->get_count() + 1 == old(self._g->get_count())
//@ throws false
//@ modifies self._g
//@ modifies self._g->_count
//@ modifies self._g->_stopped
void contract_e0ce83f85a42cc18b68e(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::named_gate_closed_exception::named_gate_closed_exception(const seastar::basic_sstring<char, unsigned int, 15> &) noexcept
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &) noexcept", "id": "clang:37cf39ec8fc12ef3020cfdb215a78e90797644d2bdbe101d910023b814d0089b", "owner": {"column": 5, "file": "include/seastar/core/gate.hh", "line": 56, "offset": 1610}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt formatted_or_empty(self, name) -> bool
//@ requires true
//@ ensures formatted_or_empty(self, name)
//@ throws false
//@ modifies self._what
//@ ensures self == name
void contract_37cf39ec8fc12ef3020c(type_4dcca4fecf6e966a& self, type_ab24cb8636b93760 name) noexcept;

//@ target seastar::gate::holder::debug_release_gate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f1926fc882640c62dd389628377a6332ce84dc3bab64b5d0177d8f4af72efc3a", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 202, "offset": 6959}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ ensures self._g == old(self._g)
//@ throws false
//@ modifies nothing
void contract_f1926fc882640c62dd38(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::gate::holder::holder() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f606d86605d69a68ab8bc3da5f38d386a1a47af73d85a40956d71cc259cdf9b8", "owner": {"column": 9, "file": "include/seastar/core/gate.hh", "line": 219, "offset": 7472}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures empty_holder(self)
//@ throws false
//@ modifies self._g
//@ ensures self._g == nullptr
void contract_f606d86605d69a68ab8b(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::gate::gate(seastar::gate &&) noexcept
//@ bind {"canonical_signature": "void (seastar::gate &&) noexcept", "id": "clang:f6784c02163d4491043e418be0757aa6d62147e850ecaf99c98d5eac4fe6306f", "owner": {"column": 5, "file": "include/seastar/core/gate.hh", "line": 91, "offset": 2881}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(x) -> bool
//@ requires on_owner_shard(x)
//@ requires no_active_holders(x)
//@ ensures on_owner_shard(self)
//@ ensures self._count == old(x._count)
//@ ensures self.is_closed() == old(x.is_closed())
//@ ensures x._count == 0
//@ ensures !x.is_closed()
//@ throws false
//@ modifies self._count
//@ modifies self._stopped
//@ modifies x._count
//@ modifies x._stopped
void contract_f6784c02163d4491043e(type_0d947bc1096bd65c& self, type_6d2f2aeb4a5ee7df x) noexcept;

//@ target seastar::gate_closed_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:fa9b8449da83bf363478915010b9cee82f4a0a405269272506ec06e0a44a6599", "owner": {"column": 25, "file": "include/seastar/core/gate.hh", "line": 45, "offset": 1264}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_nonnull(result) -> bool
//@ requires true
//@ ensures cstr_nonnull(result)
//@ throws false
//@ modifies nothing
//@ ensures self == old(self) && &result != nullptr
type_387c7058f6e8c669 contract_fa9b8449da83bf363478(const type_9833632885caa01c& self) noexcept;

//@ target seastar::gate::gate(const seastar::gate &)
//@ bind {"canonical_signature": "void (const seastar::gate &)", "id": "clang:ff45228c28c8b0df0ac7d2143e2dbe84ac6eb2b679cc970369a5695d3121ae11", "owner": {"column": 5, "file": "include/seastar/core/gate.hh", "line": 90, "offset": 2849}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-dev": {"dependency_fingerprint": "f1d476a5c0cb40010d418fb1e47b6ef4e9d27630b3a11967d65546b79f52ac48", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++23-release": {"dependency_fingerprint": "450f84a1a8f06ac5b8736c00e8b7f229ad60b81a505c364d01c0eccda7a55519", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-dev": {"dependency_fingerprint": "0700b814400e4da2bfb66ef73c4a08d8fb3539a13c7e0456f1e76584ac46031e", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-release": {"dependency_fingerprint": "e8e7f89e426f7ab6296df186ac41bd86397fe3e3d9853fb99c83236847a6ab5e", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_ff45228c28c8b0df0ac7(type_0d947bc1096bd65c& self, type_d2892daa47b2f2d3 arg0);

//@ target seastar::gate::holder::debug_hold_gate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:1bdaf12c82c6d8f06049602b7e4ebf12a303c7c8cb218ba3631c02bc55ccbb51", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 191, "offset": 6660}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ ensures self._g == old(self._g)
//@ throws false
//@ modifies self._link
void contract_1bdaf12c82c6d8f06049(type_15e36850c99ad1aa& self) noexcept;

//@ target seastar::gate::assert_not_held_when_moved() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:4f207ea4a06f4f68aff4d73577e661f646607455a1451a39940d4ca439041e8f", "owner": {"column": 19, "file": "include/seastar/core/gate.hh", "line": 326, "offset": 11539}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(self) -> bool
//@ requires on_owner_shard(self)
//@ requires no_active_holders(self)
//@ ensures self._count == old(self._count)
//@ ensures self.is_closed() == old(self.is_closed())
//@ throws false
//@ modifies nothing
void contract_4f207ea4a06f4f68aff4(const type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::assert_not_held_when_destroyed() const noexcept
//@ bind {"canonical_signature": "void () const noexcept", "id": "clang:ba8177fd5c129ecdf07e37be2f359edcb500f49099556c9129ec8aa082b16923", "owner": {"column": 19, "file": "include/seastar/core/gate.hh", "line": 329, "offset": 11684}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt no_active_holders(self) -> bool
//@ requires on_owner_shard(self)
//@ requires no_active_holders(self)
//@ ensures self._count == old(self._count)
//@ ensures self.is_closed() == old(self.is_closed())
//@ throws false
//@ modifies nothing
void contract_ba8177fd5c129ecdf07e(const type_0d947bc1096bd65c& self) noexcept;

//@ target seastar::gate::holder::debug_release_gate() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:f1926fc882640c62dd389628377a6332ce84dc3bab64b5d0177d8f4af72efc3a", "owner": {"column": 14, "file": "include/seastar/core/gate.hh", "line": 197, "offset": 6796}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "71ca5dfe4b4765cd9b5955f618af670e8ca359ad5185b0c18dc2c46fc0138d89", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}, "c++26-debug": {"dependency_fingerprint": "523ae4a047b53e8c2aa4f379abc5165788a788810f8a4f11ccb947804906a6fe", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "fb5db7cd79cd13f591f7f70e67569caabf6b5248d26f113aa42bbb34f0a559ad"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires holder_on_owner_shard(self)
//@ ensures self._g == old(self._g)
//@ throws false
//@ modifies self._link
void contract_f1926fc882640c62dd38(type_15e36850c99ad1aa& self) noexcept;
}
