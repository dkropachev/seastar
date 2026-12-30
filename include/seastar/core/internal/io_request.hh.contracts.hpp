// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: socklen_t *
struct type_177e66e690eb0f35;
// symbolic C++ type: struct sockaddr *
struct type_18ca5f0d3cbe59a0;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::internal::io_request
struct type_1e63f70713a83093;
// symbolic C++ type: std::vector<iovec> &
struct type_20a121c2c619d39d;
// symbolic C++ type: socklen_t
struct type_30a50e336ef7778b;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: std::span<iovec>
struct type_4a31c5d54042ba6e;
// symbolic C++ type: ::msghdr *
struct type_4e8880d88cdfe576;
// symbolic C++ type: operation
struct type_9bf5a24e4aa77998;
// symbolic C++ type: auto &
struct type_a4c6b434b99d02a7;
// symbolic C++ type: io_request
struct type_a4e95ea3bc11ba80;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::internal::io_direction_and_length
struct type_c81f9fd3310ccb63;
// symbolic C++ type: const void *
struct type_f7f87915e479fb97;

//@ type {"cpp": "seastar::internal::io_direction_and_length", "id": "4416269a52c53553b2df1b2cee8a83c5519c38e23233f3ae5a8a7b8b9e115620", "location": {"column": 8, "file": "include/seastar/core/internal/io_request.hh", "line": 440, "offset": 12316}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_4416269a52c53553b2df;

//@ type {"cpp": "seastar::internal::io_request::part", "id": "cdbcebc611d40ef7b0dd8777cc5b056bcceaffb65e09f1511dddf0061f6c114b", "location": {"column": 20, "file": "include/seastar/core/internal/io_request.hh", "line": 433, "offset": 12186}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_cdbcebc611d40ef7b0dd;

//@ type {"cpp": "seastar::internal::io_request::(anonymous union at include/seastar/core/internal/io_request.hh:113:5)", "id": "f3deaf17d8bebd90503ab99460cdfa83561d9d55a5b375402d63bfa3d29ed555", "location": {"column": 5, "file": "include/seastar/core/internal/io_request.hh", "line": 113, "offset": 2995}}
struct record_f3deaf17d8bebd90503a;

//@ type {"cpp": "seastar::internal::io_request::cancel_op", "id": "064e695b980a3399f1f82fd951d7be34150ce6996888f48a6e6d816de9d79733", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 107, "offset": 2913}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_064e695b980a3399f1f8;

//@ type {"cpp": "seastar::internal::io_request::poll_remove_op", "id": "44b92513f0a02e8b43ed833efd36e8373f12f1de77b9ad82a3cf764ee2338e54", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 102, "offset": 2820}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_44b92513f0a02e8b43ed;

//@ type {"cpp": "seastar::internal::io_request::poll_add_op", "id": "91d18c41c784d12ec0aa4204642583acc89a96f7c64856bd126bf991e167eae3", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 97, "offset": 2730}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_91d18c41c784d12ec0aa;

//@ type {"cpp": "seastar::internal::io_request::connect_op", "id": "c9e8b04ec45349db1581eba4a977378f635b264315642efe7a1ada28fcda31ba", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 91, "offset": 2604}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_c9e8b04ec45349db1581;

//@ type {"cpp": "seastar::internal::io_request::accept_op", "id": "3465ebb6a65cb451cc38a4c154afc538baa00823cfa932c016644683e9b72132", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 84, "offset": 2455}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_3465ebb6a65cb451cc38;

//@ type {"cpp": "seastar::internal::io_request::fdatasync_op", "id": "b7fa08d1ad6799a30a2202addf12a5d88daf32a341fe4d6089cc7c2e39406ea9", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 80, "offset": 2384}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_b7fa08d1ad6799a30a22;

//@ type {"cpp": "seastar::internal::io_request::recvmsg_op", "id": "36c4f8481fb0ba31288e9228a6d45e33f6b278bbe8c787535f9f5534aa3daf76", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 70, "offset": 2144}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_36c4f8481fb0ba31288e;

//@ type {"cpp": "seastar::internal::io_request::recv_op", "id": "ba941a40fa9e3626e25ae783472341283c27c25bdafb59e4ee95f57d83af1fec", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 63, "offset": 2018}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_ba941a40fa9e3626e25a;

//@ type {"cpp": "seastar::internal::io_request::readv_op", "id": "1f2ae18ccbf54e943045055587ce1778d8acde7ddf46b828c072c290cb9a5cf1", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 55, "offset": 1854}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_1f2ae18ccbf54e943045;

//@ type {"cpp": "seastar::internal::io_request::read_op", "id": "b59c22c2dc5a6b922a25354556e351b68a7614d23f52a95479d372caf7389cd9", "location": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 47, "offset": 1698}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_b59c22c2dc5a6b922a25;

//@ type {"cpp": "seastar::internal::io_request", "id": "8cec18d4058e3b836e2e424ec55089693920fcd01b2f52dc0125f7aadc137823", "location": {"column": 7, "file": "include/seastar/core/internal/io_request.hh", "line": 38, "offset": 1070}}
//@ antt io_request_descriptor_valid(self) -> bool
//@ invariant io_request_descriptor_valid(self)
//@ ghost owns(self)
struct record_8cec18d4058e3b836e2e;

//@ target seastar::internal::io_request::sub_req_iovec(unsigned long, std::vector<iovec> &) const
//@ bind {"canonical_signature": "seastar::internal::io_request (unsigned long, std::vector<iovec> &) const", "id": "clang:0c787ad4b89100fc4091ac9ce17e84f9926d34c8b17c4c71b158e54999c83267", "owner": {"column": 16, "file": "include/seastar/core/internal/io_request.hh", "line": 414, "offset": 11609}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ throws true
//@ modifies iov
//@ ensures &result != nullptr && &self._readv != nullptr
type_a4e95ea3bc11ba80 contract_0c787ad4b89100fc4091(const type_1e63f70713a83093& self, type_1ccd4ff48d738a8a pos, type_20a121c2c619d39d iov);

//@ target seastar::internal::io_request::make_poll_add(int, int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, int)", "id": "clang:21a22d3df9194c76ada0b43b30d6fe4830368bf1fd329db57e03dee6338fc81b", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 265, "offset": 7243}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_21a22d3df9194c76ada0(int fd, int events);

//@ target seastar::internal::io_request::offset() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:235a2a6783aa38fe7a8e1db6e33ce3f465554f288828ea56c55c8779b00d0252", "owner": {"column": 14, "file": "include/seastar/core/internal/io_request.hh", "line": 330, "offset": 8973}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._read.pos)
type_433ad827b46c52dd contract_235a2a6783aa38fe7a8e(const type_1e63f70713a83093& self) noexcept;

//@ target seastar::internal::io_request::make_send(int, const void *, unsigned long, int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, const void *, unsigned long, int)", "id": "clang:3074a1eae04ab99a30257ea6f9ae9ebe5cf2d1b278721c6cceefed887291958f", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 182, "offset": 4899}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_3074a1eae04ab99a3025(int fd, type_f7f87915e479fb97 address, type_1ccd4ff48d738a8a size, int flags);

//@ target seastar::internal::io_request::make_write(int, unsigned long, const void *, unsigned long, bool)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, unsigned long, const void *, unsigned long, bool)", "id": "clang:33b5a2a1441086bb8f61b32a1715c19d0aa3daf040b23d88cca03af8c5d44745", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 205, "offset": 5515}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_33b5a2a1441086bb8f61(int fd, type_433ad827b46c52dd pos, type_f7f87915e479fb97 address, type_1ccd4ff48d738a8a size, bool nowait_works);

//@ target seastar::internal::io_request::make_sendmsg(int, msghdr *, int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, msghdr *, int)", "id": "clang:44376997eed2b034d7155900b55de8230012a24cf140d298ae4470fa039f71b3", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 194, "offset": 5250}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies msg
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_44376997eed2b034d715(int fd, type_4e8880d88cdfe576 msg, int flags);

//@ target seastar::internal::io_direction_and_length::length() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:454768ffbd802afc9b539a5835fbc078190a5f5bc85c2e9e3131f70466ded8bc", "owner": {"column": 12, "file": "include/seastar/core/internal/io_request.hh", "line": 444, "offset": 12412}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_454768ffbd802afc9b53(const type_c81f9fd3310ccb63& self) noexcept;

//@ target seastar::internal::io_request::as() const
//@ bind {"canonical_signature": "auto &() const", "id": "clang:4b3e2db535b18fdd09c77d0d09c6dab5c040ef832f866a37243f9b04a4a0521e", "owner": {"column": 11, "file": "include/seastar/core/internal/io_request.hh", "line": 347, "offset": 9724}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/internal/io_request.hh", "line": 346, "offset": 9700}, "end": {"column": 27, "file": "include/seastar/core/internal/io_request.hh", "line": 346, "offset": 9712}}, "kind": "NonTypeTemplateParameter", "name": "Op"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a4c6b434b99d02a7 contract_4b3e2db535b18fdd09c7(const type_1e63f70713a83093& self);

//@ target seastar::internal::io_request::make_read(int, unsigned long, void *, unsigned long, bool)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, unsigned long, void *, unsigned long, bool)", "id": "clang:568055024ffa3f44aa603a4460c31f3dd101a80a0c0350335f146737d7c320cc", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 131, "offset": 3429}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies address
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_568055024ffa3f44aa60(int fd, type_433ad827b46c52dd pos, type_bbccd59c2eb9b737 address, type_1ccd4ff48d738a8a size, bool nowait_works);

//@ target seastar::internal::io_request::is_write() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:5d9123d17bbe330e0972a9a75d38787f5c5fe48207df1515a9ded2c742b5d1f2", "owner": {"column": 10, "file": "include/seastar/core/internal/io_request.hh", "line": 307, "offset": 8232}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == (self._read.op == 2 || self._read.op == 3 || self._read.op == 7 || self._read.op == 8)
//@ throws false
//@ modifies nothing
bool contract_5d9123d17bbe330e0972(const type_1e63f70713a83093& self);

//@ target seastar::internal::io_request::sub_req_buffer(unsigned long, unsigned long) const
//@ bind {"canonical_signature": "seastar::internal::io_request (unsigned long, unsigned long) const", "id": "clang:6de1008b3f81204517045cf7e6e644d10bb14ccb78628e255956f07b741918de", "owner": {"column": 16, "file": "include/seastar/core/internal/io_request.hh", "line": 396, "offset": 11062}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._read != nullptr
type_a4e95ea3bc11ba80 contract_6de1008b3f8120451704(const type_1e63f70713a83093& self, type_1ccd4ff48d738a8a pos, type_1ccd4ff48d738a8a len);

//@ target seastar::internal::io_request::make_accept(int, sockaddr *, unsigned int *, int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, sockaddr *, unsigned int *, int)", "id": "clang:706f38a3d29869048d849402d93d7b0c88c2e13d217dadc9224a48c74eb72d35", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 242, "offset": 6628}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies addr
//@ modifies addrlen
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_706f38a3d29869048d84(int fd, type_18ca5f0d3cbe59a0 addr, type_177e66e690eb0f35 addrlen, int flags);

//@ target seastar::internal::io_request::make_poll_remove(int, void *)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, void *)", "id": "clang:78e49c409fb740e1d4a19d21559b01ac69fc7d20499cde1efcdffba009e889c6", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 275, "offset": 7474}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies addr
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_78e49c409fb740e1d4a1(int fd, type_bbccd59c2eb9b737 addr);

//@ target seastar::internal::io_request::make_recvmsg(int, msghdr *, int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, msghdr *, int)", "id": "clang:794ea7ca44fd72382dbc07570ee33ca80cb88a3258bdb7114141be1ae4492b79", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 171, "offset": 4634}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies msg
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_794ea7ca44fd72382dbc(int fd, type_4e8880d88cdfe576 msg, int flags);

//@ target seastar::internal::io_request::make_fdatasync(int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int)", "id": "clang:825a2e6244ba64e5e42584387c1f8ea0124a9ca08d8226959ddbd52a662457c4", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 233, "offset": 6434}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_825a2e6244ba64e5e425(int fd);

//@ target seastar::internal::io_request::opcode() const
//@ bind {"canonical_signature": "seastar::internal::io_request::operation () const", "id": "clang:89aac689252fb6f018ccd25a4e8f920313e26859a29ed70e449e276cef4074ca", "owner": {"column": 15, "file": "include/seastar/core/internal/io_request.hh", "line": 324, "offset": 8757}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ ensures result == self._read.op
//@ throws true
//@ modifies nothing
type_9bf5a24e4aa77998 contract_89aac689252fb6f018cc(const type_1e63f70713a83093& self);

//@ target seastar::internal::io_request::is_read() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:8b35fbdf388ca352a8e6c88add94f5b149a55d62bb404086d9bc53aaaab88f07", "owner": {"column": 10, "file": "include/seastar/core/internal/io_request.hh", "line": 295, "offset": 7968}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == (self._read.op == 0 || self._read.op == 1 || self._read.op == 5 || self._read.op == 6)
//@ throws false
//@ modifies nothing
bool contract_8b35fbdf388ca352a8e6(const type_1e63f70713a83093& self);

//@ target seastar::internal::io_direction_and_length::io_direction_and_length(int, unsigned long) noexcept
//@ bind {"canonical_signature": "void (int, unsigned long) noexcept", "id": "clang:9b9ff752a1dbc21ae1acbd6fa6d48237468ee49780d2cbf372af6818c4da6007", "owner": {"column": 5, "file": "include/seastar/core/internal/io_request.hh", "line": 449, "offset": 12621}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures io_request_descriptor_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self != nullptr
void contract_9b9ff752a1dbc21ae1ac(type_c81f9fd3310ccb63& self, int idx, type_1ccd4ff48d738a8a val) noexcept;

//@ target seastar::internal::io_request::make_recv(int, void *, unsigned long, int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, void *, unsigned long, int)", "id": "clang:b06d1ce0b21a824750df1a9f43a1e71d4effffda797f7e1355807175f191136c", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 159, "offset": 4314}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies address
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_b06d1ce0b21a824750df(int fd, type_bbccd59c2eb9b737 address, type_1ccd4ff48d738a8a size, int flags);

//@ target seastar::internal::io_request::make_cancel(int, void *)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, void *)", "id": "clang:bbcbdabe58068c5b26a6ec83c3a44f93fcaa29908941f8c5528c69448f6d658c", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 285, "offset": 7735}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies addr
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_bbcbdabe58068c5b26a6(int fd, type_bbccd59c2eb9b737 addr);

//@ target seastar::internal::io_request::make_connect(int, sockaddr *, unsigned int)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, sockaddr *, unsigned int)", "id": "clang:de0f05848189e2854a79c5ae8da0bf7680029925798b6b7f4e0cd646fcec9c27", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 254, "offset": 6955}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies addr
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_de0f05848189e2854a79(int fd, type_18ca5f0d3cbe59a0 addr, type_30a50e336ef7778b addrlen);

//@ target seastar::internal::io_request::make_readv(int, unsigned long, std::vector<iovec> &, bool)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, unsigned long, std::vector<iovec> &, bool)", "id": "clang:f88079b6fb2d9a9aec9672286085d07067d6eac22e79edd663f05dc3538195cd", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 146, "offset": 3948}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies iov
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_f88079b6fb2d9a9aec96(int fd, type_433ad827b46c52dd pos, type_20a121c2c619d39d iov, bool nowait_works);

//@ target seastar::internal::io_request::fd() const noexcept
//@ bind {"canonical_signature": "int () const noexcept", "id": "clang:f9245c3bacca63397b0308e118210d61d6ac1840869d97fd2c7442821ee8163a", "owner": {"column": 9, "file": "include/seastar/core/internal/io_request.hh", "line": 339, "offset": 9415}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._read.fd)
int contract_f9245c3bacca63397b03(const type_1e63f70713a83093& self) noexcept;

//@ target seastar::internal::io_request::make_writev(int, unsigned long, std::span<iovec>, bool)
//@ bind {"canonical_signature": "seastar::internal::io_request (int, unsigned long, std::span<iovec>, bool)", "id": "clang:f9af548b68885132d6df6958731e2214677bcc4274a48e159f57efd75397a431", "owner": {"column": 23, "file": "include/seastar/core/internal/io_request.hh", "line": 220, "offset": 6068}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt io_request_payload_consistent(fd, result) -> bool
//@ requires true
//@ ensures io_request_payload_consistent(fd, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_a4e95ea3bc11ba80 contract_f9af548b68885132d6df(int fd, type_433ad827b46c52dd pos, type_4a31c5d54042ba6e iov, bool nowait_works);

//@ target seastar::internal::io_direction_and_length::rw_idx() const noexcept
//@ bind {"canonical_signature": "int () const noexcept", "id": "clang:ff0ef74702c0e07e34fed1d1e310281b852bfd568369e2d83e1f4fa6f3efa92e", "owner": {"column": 9, "file": "include/seastar/core/internal/io_request.hh", "line": 445, "offset": 12478}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "f399a49c4f6ec7f1328c9253915105ef53488f9fafcd8a71fdb91cae71b9ca0f", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-dev": {"dependency_fingerprint": "5eafb04d8846f787544a50b4e22c6f784da24d8b2112add392a8caea56d9f385", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++23-release": {"dependency_fingerprint": "68281b4bf22d37646a10b02a308939185af75b651acce5ef719375a8b0dc1eef", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-debug": {"dependency_fingerprint": "309096b563084bbe166c6912535a1839df827f398bc39451fcfc16d415d54da5", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-dev": {"dependency_fingerprint": "a0fbd32f3c05e4f2bfaa4d83cc82646a5d3cdb0e71f2eab21f1e29060464560f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}, "c++26-release": {"dependency_fingerprint": "b142f7131ffadc357f8756d0a8db30e35bb86286c5aac940dba5beea6262df79", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "55c35d20594c0c9eb7bfafcbbec9541ed2e96631374bc345737910a244accf02"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt io_request_payload_consistent(self, result) -> bool
//@ requires io_request_descriptor_valid(self)
//@ ensures io_request_descriptor_valid(self) && io_request_payload_consistent(self, result)
//@ ensures result == (self._directed_length % 2)
//@ throws false
//@ modifies nothing
int contract_ff0ef74702c0e07e34fe(const type_c81f9fd3310ccb63& self) noexcept;
}
