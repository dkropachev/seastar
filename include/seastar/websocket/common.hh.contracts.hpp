// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: connected_socket &&
struct type_030b7df3a951d024;
// symbolic C++ type: seastar::experimental::websocket::exception
struct type_07bc11bdd32315bc;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::connection_sink_impl::put(std::span<temporary_buffer<char>>)::(lambda at include/seastar/websocket/common.hh:97:52)
struct type_d7e7b2983c4b3898;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: queue<buff_t> *
struct type_3bbcd38c1779698c;
// symbolic C++ type: std::span<temporary_buffer<char>>
struct type_7733aff5b35b3512;
// symbolic C++ type: temporary_buffer<char> &&
struct type_7e2f108a392dad42;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::connection_source_impl
struct type_d1f191a4e77044f6;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>
struct type_d7a79b8fed04c211;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::connection_sink_impl
struct type_ed60efdbc76d9edb;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::connection_source_impl::get()::(lambda at include/seastar/websocket/common.hh:72:56)
struct type_963005caf5bf5b7f;
// symbolic C++ type: future<buff_t>
struct type_f78aaa1173e3e017;

//@ type {"cpp": "(lambda at include/seastar/websocket/common.hh:97:52)", "id": "b61b330553021160c9a3ea6e6326c1aab84cbb4145ec63699b1333211a604a6c", "location": {"column": 52, "file": "include/seastar/websocket/common.hh", "line": 97, "offset": 2889}}
struct record_b61b330553021160c9a3;

//@ type {"cpp": "(lambda at include/seastar/websocket/common.hh:72:56)", "id": "9cffa63e2dc0f6bb517c1b5f0f2daa0d56f5bbe8e30686d879877e425164ac75", "location": {"column": 56, "file": "include/seastar/websocket/common.hh", "line": 72, "offset": 2100}}
struct record_9cffa63e2dc0f6bb517c;

//@ type {"cpp": "seastar::experimental::websocket::basic_connection::connection_sink_impl", "id": "bb89dfe382a446a8d6579d0209f1727481419a6143ee87cbffc26a75ca6c72f4", "location": {"column": 11, "file": "include/seastar/websocket/common.hh", "line": 90, "offset": 2581}}
//@ antt pipe_queue_bound(self) -> bool
//@ invariant pipe_queue_bound(self)
//@ ghost owns(self)
struct record_bb89dfe382a446a8d657;

//@ type {"cpp": "seastar::experimental::websocket::basic_connection::connection_source_impl", "id": "816bfde13b28e0e6f44cbcf6715af4f09eeab511d488e596c172ad6cc50a53ad", "location": {"column": 11, "file": "include/seastar/websocket/common.hh", "line": 65, "offset": 1829}}
//@ antt pipe_queue_bound(self) -> bool
//@ invariant pipe_queue_bound(self)
//@ ghost owns(self)
struct record_816bfde13b28e0e6f44c;

//@ type {"cpp": "seastar::experimental::websocket::exception", "id": "9bf1bdd6b9510d5ba2811896c276e011431c24a6d1f39ea82e4a730269060ab0", "location": {"column": 7, "file": "include/seastar/websocket/common.hh", "line": 45, "offset": 1310}}
//@ ghost owns(self)
struct record_9bf1bdd6b9510d5ba281;

//@ target seastar::experimental::websocket::basic_connection::connection_sink_impl::put::(lambda at include/seastar/websocket/common.hh:97:52)::operator()(seastar::temporary_buffer<char> &&) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<char> &&) const", "id": "clang:8f04bc90ee48b5f36f33cc43d4e8b03dc094ee7e689b9e25db18eb062ccdb097", "owner": {"column": 52, "file": "include/seastar/websocket/common.hh", "line": 97, "offset": 2889}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt buffer_queued_to_output(buf, result) -> bool
//@ requires true
//@ ensures buffer_queued_to_output(buf, result)
//@ throws true
//@ modifies buf
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_8f04bc90ee48b5f36f33(const type_d7e7b2983c4b3898& self, type_7e2f108a392dad42 buf);

//@ target seastar::experimental::websocket::basic_connection::connection_sink_impl::put(std::span<seastar::temporary_buffer<char>>)
//@ bind {"canonical_signature": "seastar::future<> (std::span<seastar::temporary_buffer<char>>)", "id": "clang:1d172abe46c5d21607b0d5cd2cd30db37a9b7c77b605a3faa8bfcce2918c14b9", "owner": {"column": 18, "file": "include/seastar/websocket/common.hh", "line": 96, "offset": 2786}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt span_buffers_queued(self, d, result) -> bool
//@ requires pipe_queue_bound(self)
//@ ensures span_buffers_queued(self, d, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_1d172abe46c5d21607b0(type_ed60efdbc76d9edb& self, type_7733aff5b35b3512 d);

//@ target seastar::experimental::websocket::exception::exception(std::basic_string_view<char>)
//@ bind {"canonical_signature": "void (std::basic_string_view<char>)", "id": "clang:2c7e5ed69319e8df99cc20735a85dac8d73ae9762cc83789f4c2bea1b693b625", "owner": {"column": 5, "file": "include/seastar/websocket/common.hh", "line": 48, "offset": 1380}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt exception_message_copied(self, msg) -> bool
//@ requires true
//@ ensures exception_message_copied(self, msg)
//@ throws true
//@ modifies self
//@ ensures self == msg
void contract_2c7e5ed69319e8df99cc(type_07bc11bdd32315bc& self, type_944a8c1d9b091ec2 msg);

//@ target seastar::experimental::websocket::exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:332c86e37b426a1176ff8430e8abd772a1c92fdcbaed38e9e666f08ddfc7dea7", "owner": {"column": 25, "file": "include/seastar/websocket/common.hh", "line": 49, "offset": 1451}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cstr_matches_message(self, result) -> bool
//@ requires true
//@ ensures cstr_matches_message(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._msg.c_str())
type_387c7058f6e8c669 contract_332c86e37b426a1176ff(const type_07bc11bdd32315bc& self) noexcept;

//@ target seastar::experimental::websocket::basic_connection::connection_sink_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:37ade2605dce074db4cf96309500e7342b62edda5e52cccb6c1da808cdfcdfa8", "owner": {"column": 26, "file": "include/seastar/websocket/common.hh", "line": 112, "offset": 3358}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eof_sentinel_pushed(self, result) -> bool
//@ requires pipe_queue_bound(self)
//@ ensures eof_sentinel_pushed(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_37ade2605dce074db4cf(type_ed60efdbc76d9edb& self);

//@ target seastar::experimental::websocket::basic_connection::basic_connection<is_client, text_frame>(seastar::connected_socket &&)
//@ bind {"canonical_signature": "void (seastar::connected_socket &&)", "id": "clang:51cd00a8fd8278fe39d240efeafd5c4a3df9c83f4276de6a024c5be924318ff1", "owner": {"column": 5, "file": "include/seastar/websocket/common.hh", "line": 152, "offset": 4626}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_streams_and_parser_initialized(self) -> bool
//@ requires true
//@ ensures ws_streams_and_parser_initialized(self)
//@ throws true
//@ modifies self
//@ modifies fd
//@ ensures self == old(fd)
void contract_51cd00a8fd8278fe39d2(type_d7a79b8fed04c211& self, type_030b7df3a951d024 fd);

//@ target seastar::experimental::websocket::basic_connection::connection_source_impl::get()
//@ bind {"canonical_signature": "seastar::future<seastar::temporary_buffer<char>> ()", "id": "clang:b0b3f73dda833a89435bbfb0004287b1bd28f8e61a65c40af04cb24b8647c7d7", "owner": {"column": 32, "file": "include/seastar/websocket/common.hh", "line": 71, "offset": 2028}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt queue_pop_future(self, result) -> bool
//@ requires pipe_queue_bound(self)
//@ ensures queue_pop_future(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_f78aaa1173e3e017 contract_b0b3f73dda833a89435b(type_d1f191a4e77044f6& self);

//@ target seastar::experimental::websocket::basic_connection::connection_source_impl::close()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:b6014abe738d765c69f4aa3270279fb3ece2ab6903d86cd64d504ad7f377df77", "owner": {"column": 26, "file": "include/seastar/websocket/common.hh", "line": 81, "offset": 2385}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt eof_sentinel_pushed(self, result) -> bool
//@ requires pipe_queue_bound(self)
//@ ensures eof_sentinel_pushed(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_b6014abe738d765c69f4(type_d1f191a4e77044f6& self);

//@ target seastar::experimental::websocket::basic_connection::connection_source_impl::get::(lambda at include/seastar/websocket/common.hh:72:56)::operator()(seastar::future<seastar::temporary_buffer<char>>) const
//@ bind {"canonical_signature": "auto (seastar::future<seastar::temporary_buffer<char>>) const", "id": "clang:1b02a0954a9a62da4795a41df4fa0505e0003bd2e88e7ca2f575cb64d3512e63", "owner": {"column": 56, "file": "include/seastar/websocket/common.hh", "line": 72, "offset": 2100}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt popped_buffer_forwarded(f, result) -> bool
//@ requires true
//@ ensures popped_buffer_forwarded(f, result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_1b02a0954a9a62da4795(const type_963005caf5bf5b7f& self, type_f78aaa1173e3e017 f);

//@ target seastar::experimental::websocket::basic_connection::connection_sink_impl::buffer_size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:d8d30668e9786a975fd3d014280c030e8cd8c991933075d61d1aea7f1027cdca", "owner": {"column": 16, "file": "include/seastar/websocket/common.hh", "line": 108, "offset": 3245}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt queue_max_size_returned(self, result) -> bool
//@ requires pipe_queue_bound(self)
//@ ensures queue_max_size_returned(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_d8d30668e9786a975fd3(const type_ed60efdbc76d9edb& self) noexcept;

//@ target seastar::experimental::websocket::basic_connection::connection_sink_impl::connection_sink_impl(seastar::queue<seastar::temporary_buffer<char>> *)
//@ bind {"canonical_signature": "void (seastar::queue<seastar::temporary_buffer<char>> *)", "id": "clang:e4f6224ef89ac67581bcf03bba6b4dae1de1e50704ea79e20867c3f99efaafe2", "owner": {"column": 9, "file": "include/seastar/websocket/common.hh", "line": 93, "offset": 2683}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_queue(data) -> bool
//@ antt queue_pointer_stored(self, data) -> bool
//@ requires non_null_queue(data)
//@ ensures queue_pointer_stored(self, data)
//@ ensures self.data == data
//@ throws false
//@ modifies self
void contract_e4f6224ef89ac67581bc(type_ed60efdbc76d9edb& self, type_3bbcd38c1779698c data);

//@ target seastar::experimental::websocket::basic_connection::connection_source_impl::connection_source_impl(seastar::queue<seastar::temporary_buffer<char>> *)
//@ bind {"canonical_signature": "void (seastar::queue<seastar::temporary_buffer<char>> *)", "id": "clang:ea01dc9488cdebf9d128cfb902fd33628476275bd0b8851a1214edeb00343a14", "owner": {"column": 9, "file": "include/seastar/websocket/common.hh", "line": 69, "offset": 1936}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "8e24a332bb8c0cfc2bdf9eb74a05e7e35fc50ef455ca176f399b88c10bea5b72"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_null_queue(data) -> bool
//@ antt queue_pointer_stored(self, data) -> bool
//@ requires non_null_queue(data)
//@ ensures queue_pointer_stored(self, data)
//@ ensures self.data == data
//@ throws false
//@ modifies self
void contract_ea01dc9488cdebf9d128(type_d1f191a4e77044f6& self, type_3bbcd38c1779698c data);
}
