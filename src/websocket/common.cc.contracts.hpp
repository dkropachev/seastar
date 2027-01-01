// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::experimental::websocket::basic_connection::response_loop::(lambda at src/websocket/common.cc:106:16)
struct type_d4280a7145d411d4;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::close(bool)::(lambda at src/websocket/common.cc:123:12)
struct type_e7bf863e7692df4d;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::response_loop()::(lambda at src/websocket/common.cc:97:45)
struct type_f47ea87e8140d696;
// symbolic C++ type: opcodes
struct type_3d6f61ea9e3853e1;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::response_loop()::(lambda at src/websocket/common.cc:97:21)
struct type_03c7fd94b0435c1b;
// symbolic C++ type: temporary_buffer<char>
struct type_5d82556cecb7d450;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::response_loop()::(lambda at src/websocket/common.cc:97:45)::operator()()::(lambda at src/websocket/common.cc:99:53)
struct type_bd76017846f3ffa9;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::close(bool)::(lambda at src/websocket/common.cc:129:17)::operator()()::(lambda at src/websocket/common.cc:131:91)
struct type_13a9400bf38fdc1d;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::close(bool)::(lambda at src/websocket/common.cc:129:17)
struct type_40eafd454561016b;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>::read_one()::(lambda at src/websocket/common.cc:139:54)
struct type_72a0092b670d1fc6;
// symbolic C++ type: seastar::experimental::websocket::basic_connection<is_client, text_frame>
struct type_d7a79b8fed04c211;

//@ type {"cpp": "(lambda at src/websocket/common.cc:139:54)", "id": "1c107c2b50648a0eeac71713f2a6fdcafc8b8a575f73d29531d5f7da3a57c801", "location": {"column": 54, "file": "src/websocket/common.cc", "line": 139, "offset": 4724}}
struct record_1c107c2b50648a0eeac7;

//@ type {"cpp": "(lambda at src/websocket/common.cc:131:91)", "id": "45560f634f29ae5f2810ed15cf56fbb6e86750d2e7b1382e1629857e8f49727e", "location": {"column": 91, "file": "src/websocket/common.cc", "line": 131, "offset": 4498}}
struct record_45560f634f29ae5f2810;

//@ type {"cpp": "(lambda at src/websocket/common.cc:129:17)", "id": "5f98711621274dcc1e58cb47c6d929c7e46165874f275f2070c4977a6d4231c8", "location": {"column": 17, "file": "src/websocket/common.cc", "line": 129, "offset": 4377}}
struct record_5f98711621274dcc1e58;

//@ type {"cpp": "(lambda at src/websocket/common.cc:123:12)", "id": "1e1260eec06626789ce9829ce75d369e6d86a172c5265b037ca18c7bd1a8064b", "location": {"column": 12, "file": "src/websocket/common.cc", "line": 123, "offset": 4170}}
struct record_1e1260eec06626789ce9;

//@ type {"cpp": "(lambda at src/websocket/common.cc:106:16)", "id": "7ad7ce498d4d164adf2401d5b747fc1304a77b4202e68dc09f2d65a41a0d9e8f", "location": {"column": 16, "file": "src/websocket/common.cc", "line": 106, "offset": 3686}}
struct record_7ad7ce498d4d164adf24;

//@ type {"cpp": "(lambda at src/websocket/common.cc:99:53)", "id": "9bc064d4fb904823cdf05a8a86a5bc42303a826440f7c9dce02dd105b4143d8a", "location": {"column": 53, "file": "src/websocket/common.cc", "line": 99, "offset": 3428}}
struct record_9bc064d4fb904823cdf0;

//@ type {"cpp": "(lambda at src/websocket/common.cc:97:45)", "id": "91c0ef2389fa1faca15d022919847557481e52ce06a6d7be095f6b737d21c2cb", "location": {"column": 45, "file": "src/websocket/common.cc", "line": 97, "offset": 3324}}
struct record_91c0ef2389fa1faca15d;

//@ type {"cpp": "(lambda at src/websocket/common.cc:97:21)", "id": "f361a27e18db7dddba22a21ee213530351d0dfc6fcbb988fa06e75a5499f817d", "location": {"column": 21, "file": "src/websocket/common.cc", "line": 96, "offset": 3248}}
struct record_f361a27e18db7dddba22;

//@ type {"cpp": "seastar::experimental::websocket::basic_connection<false, true>", "id": "7c0919928fabcbea3a8c9c406562f92a3e0aae594b640fd87614de016d44c85e", "location": {"column": 16, "file": "src/websocket/common.cc", "line": 186, "offset": 6534}}
//@ antt ws_connection_channels_open_or_closing(self) -> bool
//@ invariant ws_connection_channels_open_or_closing(self)
//@ ghost owns(self)
struct record_7c0919928fabcbea3a8c;

//@ type {"cpp": "seastar::experimental::websocket::basic_connection<false, false>", "id": "6b1eee394f4af23e0fb9ad8cd61fb5e6bffe4502e0f231c9300d332782c726ed", "location": {"column": 16, "file": "src/websocket/common.cc", "line": 185, "offset": 6487}}
//@ antt ws_connection_channels_open_or_closing(self) -> bool
//@ invariant ws_connection_channels_open_or_closing(self)
//@ ghost owns(self)
struct record_6b1eee394f4af23e0fb9;

//@ type {"cpp": "seastar::experimental::websocket::basic_connection<true, true>", "id": "ce06c8fa59355ee744df33dabc6f9eaaf3e09f16df8c067f137abc027cac1d8d", "location": {"column": 16, "file": "src/websocket/common.cc", "line": 184, "offset": 6442}}
//@ antt ws_connection_channels_open_or_closing(self) -> bool
//@ invariant ws_connection_channels_open_or_closing(self)
//@ ghost owns(self)
struct record_ce06c8fa59355ee744df;

//@ type {"cpp": "seastar::experimental::websocket::basic_connection<true, false>", "id": "6211f34e5b6e2834688aa444bcf94c7d07c1eef3b41a62bcece1d2666e82b707", "location": {"column": 16, "file": "src/websocket/common.cc", "line": 183, "offset": 6396}}
//@ antt ws_connection_channels_open_or_closing(self) -> bool
//@ invariant ws_connection_channels_open_or_closing(self)
//@ ghost owns(self)
struct record_6211f34e5b6e2834688a;

//@ target seastar::experimental::websocket::basic_connection::response_loop::(lambda at src/websocket/common.cc:97:45)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:8eb0d927845c3c9768c331cbf045892b2f092d0e6518f6f9dda3dc7af87e2c8b", "owner": {"column": 45, "file": "src/websocket/common.cc", "line": 97, "offset": 3324}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_output_pop_iteration(self, result) -> bool
//@ requires true
//@ ensures ws_output_pop_iteration(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._done)
type_929260ad9b9ea9fe contract_8eb0d927845c3c9768c3(const type_f47ea87e8140d696& self);

//@ target seastar::experimental::websocket::basic_connection::response_loop::(lambda at src/websocket/common.cc:97:21)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:8de5032e10b444770b877c864eae4d0355ff313a7be0f799fcbf82d8b6d9331d", "owner": {"column": 21, "file": "src/websocket/common.cc", "line": 97, "offset": 3300}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_done_flag_queried(self, result) -> bool
//@ requires true
//@ ensures ws_done_flag_queried(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._done)
type_929260ad9b9ea9fe contract_8de5032e10b444770b87(const type_03c7fd94b0435c1b& self);

//@ target seastar::experimental::websocket::apply_mask(char *, unsigned long, unsigned int)
//@ bind {"canonical_signature": "void (char *, unsigned long, unsigned int)", "id": "clang:3e503bc7774855aeb376ccd6b0b525484541d174fa1ccee06a57f644f70ce838", "owner": {"column": 13, "file": "src/websocket/common.cc", "line": 53, "offset": 1659}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt writable_payload_slice(data, len) -> bool
//@ antt payload_xor_masked_in_place(data, len, masking_key) -> bool
//@ requires writable_payload_slice(data, len)
//@ ensures payload_xor_masked_in_place(data, len, masking_key)
//@ throws false
//@ modifies data
//@ ensures &data == &old(data)
void contract_3e503bc7774855aeb376(type_95b6dac1fe486b61 data, type_1ccd4ff48d738a8a len, type_b30614e938007035 masking_key);

//@ target seastar::experimental::websocket::basic_connection::handle_pong()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:4096e571aeec75b5b4c4283d90eca9c3fe6be6b2f5344c999d63a41c099f27cd", "owner": {"column": 51, "file": "src/websocket/common.cc", "line": 42, "offset": 1441}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ready_void_future(result) -> bool
//@ requires true
//@ ensures ready_void_future(result)
//@ throws false
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_4096e571aeec75b5b4c4(type_d7a79b8fed04c211& self);

//@ target seastar::experimental::websocket::basic_connection::read_one()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:44536fe63eb8acb00bdd86d2731fb920b8367614c0a2dfd2c66c99545cc15ea8", "owner": {"column": 51, "file": "src/websocket/common.cc", "line": 138, "offset": 4658}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt ws_frame_consumed_and_dispatched(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures ws_frame_consumed_and_dispatched(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._read_buf != nullptr
type_985ccee9f848aaa0 contract_44536fe63eb8acb00bdd(type_d7a79b8fed04c211& self);

//@ target seastar::experimental::websocket::basic_connection::read_one::(lambda at src/websocket/common.cc:139:54)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:196ae6d602af8f2c03895625b1eb6810296b5069061b03860dc342d158cc4b83", "owner": {"column": 54, "file": "src/websocket/common.cc", "line": 139, "offset": 4724}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_parsed_frame_dispatched(self, result) -> bool
//@ requires true
//@ ensures ws_parsed_frame_dispatched(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._websocket_parser != nullptr
type_929260ad9b9ea9fe contract_196ae6d602af8f2c0389(type_72a0092b670d1fc6& self);

//@ target seastar::experimental::websocket::basic_connection::response_loop()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:5227123b7115ac18e35903fa325b7df431423d652a422df6b07e47b4b640f0a0", "owner": {"column": 51, "file": "src/websocket/common.cc", "line": 96, "offset": 3262}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt ws_response_loop_drains_and_closes(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures ws_response_loop_drains_and_closes(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._done != nullptr
type_985ccee9f848aaa0 contract_5227123b7115ac18e359(type_d7a79b8fed04c211& self);

//@ target seastar::experimental::websocket::generate_masking_key()
//@ bind {"canonical_signature": "unsigned int ()", "id": "clang:57884113fb6bb3643e63898bc1879583049d812f0b9bc9d739bda4f279bb1ced", "owner": {"column": 17, "file": "src/websocket/common.cc", "line": 49, "offset": 1593}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt os_entropy_syscall_219() -> bool
//@ antt tls_rng_mask_key_generated(result) -> bool
//@ requires os_entropy_syscall_219()
//@ ensures tls_rng_mask_key_generated(result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_b30614e938007035 contract_57884113fb6bb3643e63();

//@ target seastar::experimental::websocket::basic_connection::close::(lambda at src/websocket/common.cc:123:12)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:ea59b4ecbde34695a86fcb55c2aed32d0a9ff2efc1042eb5c691346784cbe28d", "owner": {"column": 12, "file": "src/websocket/common.cc", "line": 123, "offset": 4170}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_close_frame_conditionally_sent(self, result) -> bool
//@ requires true
//@ ensures ws_close_frame_conditionally_sent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_ea59b4ecbde34695a86f(const type_e7bf863e7692df4d& self);

//@ target seastar::experimental::websocket::basic_connection::response_loop::(lambda at src/websocket/common.cc:106:16)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:81e8bc7c3e06376d16301c1745ca58b86536706aa44a2ae2d148e7d0b2e01f2b", "owner": {"column": 16, "file": "src/websocket/common.cc", "line": 106, "offset": 3686}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_write_stream_closed(self, result) -> bool
//@ requires true
//@ ensures ws_write_stream_closed(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._write_buf.close())
type_985ccee9f848aaa0 contract_81e8bc7c3e06376d1630(const type_d4280a7145d411d4& self);

//@ target seastar::experimental::websocket::basic_connection::shutdown_input()
//@ bind {"canonical_signature": "void ()", "id": "clang:64df06386bcffa663d35b09a34703ec554221b6ea60aba9c994dca0e7e18e96c", "owner": {"column": 47, "file": "src/websocket/common.cc", "line": 113, "offset": 3902}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt socket_input_shutdown(self) -> bool
//@ requires true
//@ ensures socket_input_shutdown(self)
//@ throws true
//@ modifies self
//@ ensures &self._fd == &old(self._fd)
void contract_64df06386bcffa663d35(type_d7a79b8fed04c211& self);

//@ target seastar::experimental::websocket::basic_connection::close(bool)
//@ bind {"canonical_signature": "seastar::future<> (bool)", "id": "clang:6761257fd8f8b884aeeb233dbdfd19752911822e658d01608f0484fb50723ea4", "owner": {"column": 51, "file": "src/websocket/common.cc", "line": 118, "offset": 4043}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt ws_close_idempotent_or_closing(self, send_close, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures ws_close_idempotent_or_closing(self, send_close, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._half_close != nullptr
type_985ccee9f848aaa0 contract_6761257fd8f8b884aeeb(type_d7a79b8fed04c211& self, bool send_close);

//@ target seastar::experimental::websocket::basic_connection::close::(lambda at src/websocket/common.cc:129:17)::operator()::(lambda at src/websocket/common.cc:131:91)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:ca8da7e4fd67e7112e7943023ee97a46b2a14bad7b8efbdef1338e50f0d0b850", "owner": {"column": 91, "file": "src/websocket/common.cc", "line": 131, "offset": 4498}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_socket_output_shutdown(self) -> bool
//@ requires true
//@ ensures ws_socket_output_shutdown(self)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._fd != nullptr
type_929260ad9b9ea9fe contract_ca8da7e4fd67e7112e79(const type_13a9400bf38fdc1d& self);

//@ target seastar::experimental::websocket::basic_connection::close::(lambda at src/websocket/common.cc:129:17)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:b0c06bcb1367e4951ca4ed52a2194e9f99837eb3bae25aac61d8367e060a2bea", "owner": {"column": 17, "file": "src/websocket/common.cc", "line": 129, "offset": 4377}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_streams_closed_on_shutdown(self, result) -> bool
//@ requires true
//@ ensures ws_streams_closed_on_shutdown(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._done == true
type_929260ad9b9ea9fe contract_b0c06bcb1367e4951ca4(const type_40eafd454561016b& self);

//@ target seastar::experimental::websocket::basic_connection::send_data(seastar::experimental::websocket::opcodes, seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::experimental::websocket::opcodes, seastar::temporary_buffer<char>)", "id": "clang:b5c9a3244dc3ea2b1ac346980ff718d03249a218a24dc5de144fa02d8861908f", "owner": {"column": 51, "file": "src/websocket/common.cc", "line": 62, "offset": 1970}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ provenance bug-regression
//@ antt peer_liveness_211(self) -> bool
//@ antt valid_rfc6455_opcode(opcode) -> bool
//@ antt ws_frame_encoded_and_flushed(self, opcode, result) -> bool
//@ antt write_stream_serialized_by_semaphore(self) -> bool
//@ requires peer_liveness_211(self)
//@ requires valid_rfc6455_opcode(opcode)
//@ ensures ws_frame_encoded_and_flushed(self, opcode, result)
//@ ensures write_stream_serialized_by_semaphore(self)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._write_buf != nullptr && &self._write_sem != nullptr
type_985ccee9f848aaa0 contract_b5c9a3244dc3ea2b1ac3(type_d7a79b8fed04c211& self, type_3d6f61ea9e3853e1 opcode, type_5d82556cecb7d450 buff);

//@ target seastar::experimental::websocket::basic_connection::response_loop::(lambda at src/websocket/common.cc:97:45)::operator()::(lambda at src/websocket/common.cc:99:53)::operator()(seastar::temporary_buffer<char>) const
//@ bind {"canonical_signature": "auto (seastar::temporary_buffer<char>) const", "id": "clang:b8af30ca03e704a767037450e3edbcd51d59113ec4860effde9816d9a70666a7", "owner": {"column": 53, "file": "src/websocket/common.cc", "line": 99, "offset": 3428}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt ws_frame_sent_or_eof_ignored(self, buf, result) -> bool
//@ requires true
//@ ensures ws_frame_sent_or_eof_ignored(self, buf, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_b8af30ca03e704a76703(const type_bd76017846f3ffa9& self, type_5d82556cecb7d450 buf);

//@ target seastar::experimental::websocket::basic_connection::handle_ping(seastar::temporary_buffer<char>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::temporary_buffer<char>)", "id": "clang:e360c50f31a605fab1ff628a1cbd07621f00192ac8695af47a2b00490491ff59", "owner": {"column": 51, "file": "src/websocket/common.cc", "line": 37, "offset": 1248}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "kind": "ClassTemplate", "name": "basic_connection", "usr": "c:@N@seastar@N@experimental@N@websocket@ST>2#Nb#Nb@basic_connection"}], "template_parameters": [{"kind": "NonTypeTemplateParameter", "name": "is_client"}, {"kind": "NonTypeTemplateParameter", "name": "text_frame"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt peer_liveness_211(self) -> bool
//@ antt pong_frame_scheduled(self, result) -> bool
//@ requires peer_liveness_211(self)
//@ ensures pong_frame_scheduled(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_e360c50f31a605fab1ff(type_d7a79b8fed04c211& self, type_5d82556cecb7d450 buff);

//@ target seastar::experimental::websocket::sha1_base64(std::basic_string_view<char>)
//@ bind {"canonical_signature": "std::basic_string<char> (std::basic_string_view<char>)", "id": "clang:eb2a65d0e84eccc7a8308edd524ae9e0208ab63ab4c9e9004b88670832ad2c3c", "owner": {"column": 13, "file": "src/websocket/common.cc", "line": 174, "offset": 6124}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_provider_ffi_219() -> bool
//@ antt rfc6455_sha1_base64_digest(source, result) -> bool
//@ requires crypto_provider_ffi_219()
//@ ensures rfc6455_sha1_base64_digest(source, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_71fc1fac5cd5e6f9 contract_eb2a65d0e84eccc7a830(type_944a8c1d9b091ec2 source);

//@ target seastar::experimental::websocket::encode_base64(std::basic_string_view<char>)
//@ bind {"canonical_signature": "std::basic_string<char> (std::basic_string_view<char>)", "id": "clang:ee8f52e8575dd024764e75c6debcd4e7baf644cd2b3515e8b8eb88a6333b4b61", "owner": {"column": 13, "file": "src/websocket/common.cc", "line": 179, "offset": 6274}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6e1e02cc87a076d96daadedb5c46363b4f91c832604065973ac9a93d6a4d4eeb", "input_fingerprint": "cbc49c70c28e777ef31308ffebeacb944c89be384b4b13baa62e96ef811ca2ec", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-dev": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "380d442111eb23d1ac264ba4cd1f4b41ddaf604e8b421904917d06dd8ca71100", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++23-release": {"dependency_fingerprint": "57284a8a5d1960d46c162622ffed848d93fd2c112ef1d5ae491552d48ba1612a", "input_fingerprint": "88a2e2b9eb0c961a01e65b94e6b66f0c643456cf871d3b732e86b38a8bd91ae7", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-debug": {"dependency_fingerprint": "df0ea431365e6ab7c760d65e421d923db635691fd6765cf63487f995ffbd94e7", "input_fingerprint": "f2b26498db047d8303ac4c1716fb915e800c355a264a93c769dd0115f7804bdb", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-dev": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "712eb487a91b71dd1785c2a66591bb9e233021c9ed94c831c72e950c1f1c4eaa", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}, "c++26-release": {"dependency_fingerprint": "7ed22a8b810ea2e20392e4682a08a16975f3a3ba27ee024fa48505cfc4a8750e", "input_fingerprint": "82e4c3d657a340b0b850c30030b129b2677502c5b27323d729cbe0c5439ed281", "source_fingerprint": "97b6c05cbacc2fbe1b56870f6e107b86a85f5f5b4ccb0d17e8ee6806644bfac2"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt crypto_provider_ffi_219() -> bool
//@ antt base64_encoded_output(source, result) -> bool
//@ requires crypto_provider_ffi_219()
//@ ensures base64_encoded_output(source, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_71fc1fac5cd5e6f9 contract_ee8f52e8575dd024764e(type_944a8c1d9b091ec2 source);
}
