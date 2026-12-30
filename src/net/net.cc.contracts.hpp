// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::function<future<> (packet, ethernet_address)>
struct type_072e8d4251556fab;
// symbolic C++ type: uint8_t
struct type_0750fddd0372e139;
// symbolic C++ type: seastar::net::interface
struct type_10e5b55bb2ba4e3d;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: std::function<bool (forward_hash &, packet &, size_t)>
struct type_2b0716aabde5582e;
// symbolic C++ type: std::function<future<> (packet)>
struct type_386b2d4b4fb5eb5e;
// symbolic C++ type: seastar::net::interface::forward(unsigned int, packet)::(lambda at src/net/net.cc:319:17)
struct type_3c9d0608c1bc8afc;
// symbolic C++ type: seastar::net::qp::qp(bool, std::string, uint8_t)::(lambda at src/net/net.cc:137:44)
struct type_4480425344f798bf;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: std::shared_ptr<device>
struct type_4785324ae55cb5d3;
// symbolic C++ type: packet_provider_type
struct type_47ba57bd99fab13b;
// symbolic C++ type: seastar::net::qp::qp(bool, std::string, uint8_t)::(lambda at src/net/net.cc:107:81)
struct type_6836715fc190564f;
// symbolic C++ type: seastar::ipv4_addr
struct type_69efb6940418955c;
// symbolic C++ type: std::string
struct type_71fc1fac5cd5e6f9;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: seastar::net::qp
struct type_7f95cdfe858dc98e;
// symbolic C++ type: const socket_address &
struct type_861fdf1b8597568f;
// symbolic C++ type: seastar::net::interface::forward(unsigned int, packet)::(lambda at src/net/net.cc:317:37)
struct type_88f2f6a19dca6e80;
// symbolic C++ type: seastar::net::l3_protocol
struct type_8d31da2ea4669952;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: seastar::net::interface::dispatch_packet(packet)::(lambda at src/net/net.cc:331:58)
struct type_a5a7bed24dc77a4a;
// symbolic C++ type: eth_protocol_num
struct type_ae8a0befaccb8957;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: seastar::net::interface::interface(std::shared_ptr<device>)::(lambda at src/net/net.cc:264:25)
struct type_c1eb09a3b54e8e99;
// symbolic C++ type: rss_key_type
struct type_c55e019f6ae6c1da;
// symbolic C++ type: std::optional<packet>
struct type_c84ad95b93c84f8b;
// symbolic C++ type: const std::map<unsigned int, float> &
struct type_d33a1dac3d2b9826;
// symbolic C++ type: std::unique_ptr<qp>
struct type_d8404e80baa96fda;
// symbolic C++ type: interface *
struct type_d91d5f4676b0d8e5;
// symbolic C++ type: seastar::net::device::set_local_queue(std::unique_ptr<qp>)::(lambda at src/net/net.cc:244:26)
struct type_dd096c92be0a6e4d;
// symbolic C++ type: const std::string &
struct type_ddaeb94057014449;
// symbolic C++ type: const ::in_addr &
struct type_e34b0752410b1537;
// symbolic C++ type: seastar::net::device
struct type_e70ecd4d731b7f2b;
// symbolic C++ type: const net::inet_address &
struct type_ecf3d7e2197327ed;
// symbolic C++ type: seastar::net::interface::interface(std::shared_ptr<device>)::(lambda at src/net/net.cc:267:49)
struct type_f79af103bef93720;
// symbolic C++ type: seastar::net::qp::configure_proxies(const std::map<unsigned int, float> &)::(lambda at src/net/net.cc:204:30)
struct type_fc5b1a5874f929da;

//@ type {"cpp": "(lambda at src/net/net.cc:331:58)", "id": "7bf1c2f0243209ead393e680864ad5be2538e377396d084c4687b6e188c46e26", "location": {"column": 58, "file": "src/net/net.cc", "line": 331, "offset": 12650}}
struct record_7bf1c2f0243209ead393;

//@ type {"cpp": "(lambda at src/net/net.cc:319:17)", "id": "c901928e0aac00736d6b94af671ac70dac5e5462b93884f5355c23c8e87f8163", "location": {"column": 17, "file": "src/net/net.cc", "line": 319, "offset": 12305}}
struct record_c901928e0aac00736d6b;

//@ type {"cpp": "(lambda at src/net/net.cc:317:37)", "id": "a9afe6899d3b5831fa8dcdddaee467fe75e870fd0ea7ff35b90f6c5da62f40c6", "location": {"column": 37, "file": "src/net/net.cc", "line": 317, "offset": 12190}}
struct record_a9afe6899d3b5831fa8d;

//@ type {"cpp": "(lambda at src/net/net.cc:267:49)", "id": "d483f8dba4593654238c83dfb0b7b8d8f149f0659737013c63bb8a34f05027f0", "location": {"column": 49, "file": "src/net/net.cc", "line": 267, "offset": 10468}}
struct record_d483f8dba4593654238c;

//@ type {"cpp": "(lambda at src/net/net.cc:264:25)", "id": "57134fafcb8ac33e0da187da567bc44fc45b974210f60853026cdc23f33bc7cf", "location": {"column": 25, "file": "src/net/net.cc", "line": 264, "offset": 10346}}
struct record_57134fafcb8ac33e0da1;

//@ type {"cpp": "(lambda at src/net/net.cc:244:26)", "id": "6a00f10231929bce5c804a49b892f8aecb84c1ed08d6f50877a55ed17da1cce4", "location": {"column": 26, "file": "src/net/net.cc", "line": 244, "offset": 9647}}
struct record_6a00f10231929bce5c80;

//@ type {"cpp": "(lambda at src/net/net.cc:204:30)", "id": "2b2cc51e064fff009e0453b6a43ce0d51851b113852909a23954ed566daf7d2a", "location": {"column": 30, "file": "src/net/net.cc", "line": 204, "offset": 8487}}
struct record_2b2cc51e064fff009e04;

//@ type {"cpp": "(lambda at src/net/net.cc:137:44)", "id": "40357578ae2187cac410078ec6531fe5351d9ccaf8d29a33450fe1c947aa4e3c", "location": {"column": 44, "file": "src/net/net.cc", "line": 137, "offset": 4542}}
struct record_40357578ae2187cac410;

//@ type {"cpp": "(lambda at src/net/net.cc:107:81)", "id": "66bdc1894aba065a585656abbe6da4ff534325be16cb5b73a9572a770d4a4cbe", "location": {"column": 81, "file": "src/net/net.cc", "line": 107, "offset": 3371}}
struct record_66bdc1894aba065a5856;

//@ target seastar::net::interface::interface(std::shared_ptr<seastar::net::device>)
//@ bind {"canonical_signature": "void (std::shared_ptr<seastar::net::device>)", "id": "clang:08f62c912e0b2956f5b013d4e37b98022e88a4c9eba92e210ad39ecfcbca65f8", "owner": {"column": 12, "file": "src/net/net.cc", "line": 259, "offset": 10158}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_l3_dispatch_consistent(self) -> bool
//@ requires true
//@ ensures netdev_l3_dispatch_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self == dev
void contract_08f62c912e0b2956f5b0(type_10e5b55bb2ba4e3d& self, type_4785324ae55cb5d3 dev);

//@ target seastar::net::qp::qp::(lambda at src/net/net.cc:137:44)::operator()() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:1884e611977d237e7b06e2e97221fe24a23b8958949b74c3aaaa730fb3e707d4", "owner": {"column": 44, "file": "src/net/net.cc", "line": 137, "offset": 4542}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self, result) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._tx_packetq.size())
type_1ccd4ff48d738a8a contract_1884e611977d237e7b06(const type_4480425344f798bf& self);

//@ target seastar::net::device::set_local_queue::(lambda at src/net/net.cc:244:26)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:1f84963ce69c229b48a55e6c0807c6ab1731896abd0ac053f78dadfd2a1a6dff", "owner": {"column": 26, "file": "src/net/net.cc", "line": 244, "offset": 9647}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ ensures self == old(self)
//@ throws true
//@ modifies nothing
void contract_1f84963ce69c229b48a5(const type_dd096c92be0a6e4d& self);
//@ target seastar::net::qp::build_sw_reta(const std::map<unsigned int, float> &)
//@ bind {"canonical_signature": "void (const std::map<unsigned int, float> &)", "id": "clang:28619f34b456534798db1332be8ac287d6d16a8775fc772e0bcc665cc490aa71", "owner": {"column": 10, "file": "src/net/net.cc", "line": 215, "offset": 8739}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_queue_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._sw_reta == &old(self._sw_reta)
void contract_28619f34b456534798db(type_7f95cdfe858dc98e& self, type_d33a1dac3d2b9826 cpu_weights);

//@ target seastar::net::interface::interface::(lambda at src/net/net.cc:267:49)::operator()()
//@ bind {"canonical_signature": "std::optional<seastar::net::packet> ()", "id": "clang:386b348b3fe0c6afd2b1737e5f12f904ea532de7c03f202bcdfc617e833c4532", "owner": {"column": 49, "file": "src/net/net.cc", "line": 267, "offset": 10468}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires true
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._pkt_providers != nullptr
type_c84ad95b93c84f8b contract_386b348b3fe0c6afd2b1(type_f79af103bef93720& self);

//@ target seastar::ipv4_addr::ipv4_addr(const in_addr &, unsigned short) noexcept
//@ bind {"canonical_signature": "void (const in_addr &, unsigned short) noexcept", "id": "clang:452b435ccdd1488fecca4cb8db19dd517ae56a616fd8f96cfa31408acb41e866", "owner": {"column": 12, "file": "src/net/net.cc", "line": 73, "offset": 2407}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "50aab30836f8260e6e53ee5777888f255fa4ed184b61324e36b5460921df3e0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-dev": {"dependency_fingerprint": "7ba30c1a5668fed3eaf0b0c355e0657855810a3977f743f8d3a04ee36cfee815", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-release": {"dependency_fingerprint": "cc017b0f7a12b72a69aacf8278aefaa4712e12439a1310dc8703e59433e452c4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-debug": {"dependency_fingerprint": "c6c21118cf6aaac26cfae663f5e6cdf063b6e2f8649daae470f9b1d4f4c339e8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-dev": {"dependency_fingerprint": "f08cbbfac2acbd1cd631f7dc87b15b351bae470db32164cf5178c73cdf99233f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-release": {"dependency_fingerprint": "9e7e334cad7b76d63f054c2563ca01fdb167793cd4d58d497e975b33dbebe78c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ ensures self.port == p
//@ throws false
//@ modifies self
void contract_452b435ccdd1488fecca(type_69efb6940418955c& self, type_e34b0752410b1537 in, type_44c2cb405a38bf24 p) noexcept;

//@ target seastar::net::qp::qp(bool, std::basic_string<char>, unsigned char)
//@ bind {"canonical_signature": "void (bool, std::basic_string<char>, unsigned char)", "id": "clang:455de786fefe1fb679f536f5540477ed06a2db101eb3cce3949b95ab30441c0a", "owner": {"column": 5, "file": "src/net/net.cc", "line": 106, "offset": 3226}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_455de786fefe1fb679f5(type_7f95cdfe858dc98e& self, bool register_copy_stats, type_71fc1fac5cd5e6f9 port_name, type_0750fddd0372e139 qid);

//@ target seastar::net::l3_protocol::l3_protocol(seastar::net::interface *, seastar::net::eth_protocol_num, std::function<std::optional<seastar::net::l3_protocol::l3packet> ()>)
//@ bind {"canonical_signature": "void (seastar::net::interface *, seastar::net::eth_protocol_num, std::function<std::optional<seastar::net::l3_protocol::l3packet> ()>)", "id": "clang:48fce6516be051446e5fdb9da30e166ef673f81714790cf269b7dec682c4291a", "owner": {"column": 14, "file": "src/net/net.cc", "line": 248, "offset": 9692}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt netdev_l3_dispatch_consistent(self, netif) -> bool
//@ requires callback_contract_217(func)
//@ ensures netdev_l3_dispatch_consistent(self, netif)
//@ throws true
//@ modifies self
//@ modifies netif
//@ ensures self._netif == netif
void contract_48fce6516be051446e5f(type_8d31da2ea4669952& self, type_d91d5f4676b0d8e5 netif, type_ae8a0befaccb8957 proto_num, type_47ba57bd99fab13b func);

//@ target seastar::net::interface::hw_queues_count()
//@ bind {"canonical_signature": "unsigned short ()", "id": "clang:64b1ed3fcb16c4ad0d776a18fcc2bdfc72bc51b059a71dd8d4038d501b4cf32f", "owner": {"column": 21, "file": "src/net/net.cc", "line": 302, "offset": 11796}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_44c2cb405a38bf24 contract_64b1ed3fcb16c4ad0d77(type_10e5b55bb2ba4e3d& self);

//@ target seastar::net::interface::interface::(lambda at src/net/net.cc:264:25)::operator()(seastar::net::packet) const
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet) const", "id": "clang:66635da32e3b593c17809b4cd0419a5a7ed52d75205a157701fd70178cdd6d65", "owner": {"column": 25, "file": "src/net/net.cc", "line": 264, "offset": 10346}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_66635da32e3b593c1780(const type_c1eb09a3b54e8e99& self, type_7426afc489d0eef9 p);

//@ target seastar::net::qp::configure_proxies::(lambda at src/net/net.cc:204:30)::operator()() const
//@ bind {"canonical_signature": "std::optional<seastar::net::packet> () const", "id": "clang:680afa34d3257b19427d0fc25cf3f2702ff9d5ae52c37ced8b4671dd2766b6cf", "owner": {"column": 30, "file": "src/net/net.cc", "line": 204, "offset": 8487}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self, result) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr && &self._proxy_packetq != nullptr
type_c84ad95b93c84f8b contract_680afa34d3257b19427d(const type_fc5b1a5874f929da& self);

//@ target seastar::net::interface::dispatch_packet(seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet)", "id": "clang:6cba889e3ac0415dcf976d648685844337ab809e5aef40fb0034a7114f88171c", "owner": {"column": 21, "file": "src/net/net.cc", "line": 325, "offset": 12378}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._proto_map != nullptr
type_985ccee9f848aaa0 contract_6cba889e3ac0415dcf97(type_10e5b55bb2ba4e3d& self, type_7426afc489d0eef9 p);

//@ target seastar::net::l3_protocol::receive(std::function<seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)>, std::function<bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)>)
//@ bind {"canonical_signature": "seastar::future<> (std::function<seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)>, std::function<bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)>)", "id": "clang:6ce645b03fa13972cd2e5fc5e94fee1e00c6af698cd000bef1a3da3d5effca81", "owner": {"column": 23, "file": "src/net/net.cc", "line": 253, "offset": 9907}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(rx_fn) -> bool
//@ antt forward_callback_contract_217(forward) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires callback_contract_217(rx_fn)
//@ requires forward_callback_contract_217(forward)
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._netif != nullptr
type_985ccee9f848aaa0 contract_6ce645b03fa13972cd2e(type_8d31da2ea4669952& self, type_072e8d4251556fab rx_fn, type_2b0716aabde5582e forward);

//@ target seastar::ipv4_addr::ipv4_addr(const seastar::socket_address &) noexcept
//@ bind {"canonical_signature": "void (const seastar::socket_address &) noexcept", "id": "clang:76c4a7a0770b72f6beb8eaf9f7d47d9f3e067ebe27afc8f81ffcf47467ef5ef4", "owner": {"column": 12, "file": "src/net/net.cc", "line": 69, "offset": 2309}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "50aab30836f8260e6e53ee5777888f255fa4ed184b61324e36b5460921df3e0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-dev": {"dependency_fingerprint": "7ba30c1a5668fed3eaf0b0c355e0657855810a3977f743f8d3a04ee36cfee815", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-release": {"dependency_fingerprint": "cc017b0f7a12b72a69aacf8278aefaa4712e12439a1310dc8703e59433e452c4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-debug": {"dependency_fingerprint": "c6c21118cf6aaac26cfae663f5e6cdf063b6e2f8649daae470f9b1d4f4c339e8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-dev": {"dependency_fingerprint": "f08cbbfac2acbd1cd631f7dc87b15b351bae470db32164cf5178c73cdf99233f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-release": {"dependency_fingerprint": "9e7e334cad7b76d63f054c2563ca01fdb167793cd4d58d497e975b33dbebe78c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ throws false
//@ modifies self
//@ ensures self == sa
void contract_76c4a7a0770b72f6beb8(type_69efb6940418955c& self, type_861fdf1b8597568f sa) noexcept;

//@ target seastar::net::device::set_local_queue(std::unique_ptr<seastar::net::qp>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::net::qp>)", "id": "clang:78a965da12cf371fcf63e7e37393fede59d0ea42bfaa38663d9f8fee74ef570b", "owner": {"column": 14, "file": "src/net/net.cc", "line": 241, "offset": 9490}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_queue_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._queues == &old(self._queues)
void contract_78a965da12cf371fcf63(type_e70ecd4d731b7f2b& self, type_d8404e80baa96fda dev);

//@ target seastar::net::qp::poll_tx()
//@ bind {"canonical_signature": "bool ()", "id": "clang:8a4f40d9cc781c6f395404f31f09843c46be7aad6eef2b3c0b42e4aeef0cc229", "owner": {"column": 10, "file": "src/net/net.cc", "line": 80, "offset": 2536}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_queue_state_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_queue_state_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures (result == true || result == false) && &self._tx_packetq != nullptr
bool contract_8a4f40d9cc781c6f3954(type_7f95cdfe858dc98e& self);

//@ target seastar::net::interface::hash2cpu(unsigned int)
//@ bind {"canonical_signature": "unsigned int (unsigned int)", "id": "clang:8a89ab0cb2e04772819ac35d82c57b71c10d9ae0f1e629687f29042c927c1412", "owner": {"column": 21, "file": "src/net/net.cc", "line": 298, "offset": 11714}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
unsigned int contract_8a89ab0cb2e04772819a(type_10e5b55bb2ba4e3d& self, type_b30614e938007035 hash);

//@ target seastar::net::qp::qp::(lambda at src/net/net.cc:107:81)::operator()() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:90506cb8d9494761fc77ff415403fd66380b5f7fe8b1c65f8e5ad9e16a76ec1b", "owner": {"column": 81, "file": "src/net/net.cc", "line": 107, "offset": 3371}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self, result) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_90506cb8d9494761fc77(const type_6836715fc190564f& self);

//@ target seastar::net::interface::register_l3(seastar::net::eth_protocol_num, std::function<seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)>, std::function<bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)>)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::eth_protocol_num, std::function<seastar::future<> (seastar::net::packet, seastar::net::ethernet_address)>, std::function<bool (seastar::net::forward_hash &, seastar::net::packet &, unsigned long)>)", "id": "clang:94b9d8d1cf624e370559bddfc1f3dccc132efc5fa2b5d8d799c7e5b3fdfcf389", "owner": {"column": 12, "file": "src/net/net.cc", "line": 289, "offset": 11229}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(next) -> bool
//@ antt forward_callback_contract_217(forward) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires callback_contract_217(next)
//@ requires forward_callback_contract_217(forward)
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._proto_map != nullptr
type_985ccee9f848aaa0 contract_94b9d8d1cf624e370559(type_10e5b55bb2ba4e3d& self, type_ae8a0befaccb8957 proto_num, type_072e8d4251556fab next, type_2b0716aabde5582e forward);

//@ target seastar::net::interface::forward(unsigned int, seastar::net::packet)
//@ bind {"canonical_signature": "void (unsigned int, seastar::net::packet)", "id": "clang:9da57b3c837cf47f91d6e289d9051d9ce0f16f10043bfc5b25afdbe877f53623", "owner": {"column": 17, "file": "src/net/net.cc", "line": 310, "offset": 11944}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_l3_dispatch_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._dev == &old(self._dev)
void contract_9da57b3c837cf47f91d6(type_10e5b55bb2ba4e3d& self, unsigned int cpuid, type_7426afc489d0eef9 p);

//@ target seastar::net::interface::rss_key() const
//@ bind {"canonical_signature": "std::span<const unsigned char> () const", "id": "clang:b1820a30cc17c5a0132d1b8fe64b9a284ffeb292b1418c15bcbc455ae80a069b", "owner": {"column": 25, "file": "src/net/net.cc", "line": 306, "offset": 11879}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures self._dev == old(self._dev) && &result != nullptr
type_c55e019f6ae6c1da contract_b1820a30cc17c5a0132d(const type_10e5b55bb2ba4e3d& self);

//@ target seastar::ipv4_addr::ipv4_addr(const std::basic_string<char> &, unsigned short)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &, unsigned short)", "id": "clang:b49ff1421bef137c8e7b392f9936754a1287c70818e5d583157a39e889451218", "owner": {"column": 12, "file": "src/net/net.cc", "line": 63, "offset": 2071}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "50aab30836f8260e6e53ee5777888f255fa4ed184b61324e36b5460921df3e0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-dev": {"dependency_fingerprint": "7ba30c1a5668fed3eaf0b0c355e0657855810a3977f743f8d3a04ee36cfee815", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-release": {"dependency_fingerprint": "cc017b0f7a12b72a69aacf8278aefaa4712e12439a1310dc8703e59433e452c4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-debug": {"dependency_fingerprint": "c6c21118cf6aaac26cfae663f5e6cdf063b6e2f8649daae470f9b1d4f4c339e8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-dev": {"dependency_fingerprint": "f08cbbfac2acbd1cd631f7dc87b15b351bae470db32164cf5178c73cdf99233f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-release": {"dependency_fingerprint": "9e7e334cad7b76d63f054c2563ca01fdb167793cd4d58d497e975b33dbebe78c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ ensures self.port == port_
//@ throws true
//@ modifies self
void contract_b49ff1421bef137c8e7b(type_69efb6940418955c& self, type_ddaeb94057014449 addr, type_44c2cb405a38bf24 port_);

//@ target seastar::ipv4_addr::ipv4_addr(const std::basic_string<char> &)
//@ bind {"canonical_signature": "void (const std::basic_string<char> &)", "id": "clang:b512a559581f5ad42b0a75e464bd427e42663f5f31565548ed756929bf3fd0da", "owner": {"column": 12, "file": "src/net/net.cc", "line": 49, "offset": 1597}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "50aab30836f8260e6e53ee5777888f255fa4ed184b61324e36b5460921df3e0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-dev": {"dependency_fingerprint": "7ba30c1a5668fed3eaf0b0c355e0657855810a3977f743f8d3a04ee36cfee815", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-release": {"dependency_fingerprint": "cc017b0f7a12b72a69aacf8278aefaa4712e12439a1310dc8703e59433e452c4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-debug": {"dependency_fingerprint": "c6c21118cf6aaac26cfae663f5e6cdf063b6e2f8649daae470f9b1d4f4c339e8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-dev": {"dependency_fingerprint": "f08cbbfac2acbd1cd631f7dc87b15b351bae470db32164cf5178c73cdf99233f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-release": {"dependency_fingerprint": "9e7e334cad7b76d63f054c2563ca01fdb167793cd4d58d497e975b33dbebe78c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self == addr
void contract_b512a559581f5ad42b0a(type_69efb6940418955c& self, type_ddaeb94057014449 addr);

//@ target seastar::net::qp::configure_proxies(const std::map<unsigned int, float> &)
//@ bind {"canonical_signature": "void (const std::map<unsigned int, float> &)", "id": "clang:c4c8d28e567fa09738e3f99c5f9d069fcd006905e3366b68e58dbc8220649e17", "owner": {"column": 10, "file": "src/net/net.cc", "line": 198, "offset": 8158}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_reactor_shard(self) -> bool
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires on_reactor_shard(self)
//@ ensures netdev_queue_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._proxy_packetq == &old(self._proxy_packetq)
void contract_c4c8d28e567fa09738e3(type_7f95cdfe858dc98e& self, type_d33a1dac3d2b9826 cpu_weights);

//@ target seastar::net::device::receive(std::function<seastar::future<> (seastar::net::packet)>)
//@ bind {"canonical_signature": "seastar::future<> (std::function<seastar::future<> (seastar::net::packet)>)", "id": "clang:cdd6c5bff561bd5af3280abdfa08c211abc7e601d1a4abbb334ee18e3c8087de", "owner": {"column": 9, "file": "src/net/net.cc", "line": 235, "offset": 9269}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "34eec9eab4f0fef734966cf2b92f6a8e5e48fa11b9c6b7ca73e22e2e727d7b4c", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "d15fa657b45727a4918073ea6a50b2364c29005cef50c8e2d5816a831639db0e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "65b7a00904644679a21f9f05ab7cfce5bd5131fa6000eedcabd70649de793295", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "1699e4195b1d82a026e9a63f032c4b89455dc8289d6833c47b02b696fc97721f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "daca125bfb2bf8a49c00c7dfd98f9040d7ebe78b43359a8df5514391882d12b9", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "efbd1843a5c123258eae22bc77a7d73f0821a0bb5ff9b1e267d0eb086525b6fc", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(next_packet) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_rx_tx_future_live(self, result) -> bool
//@ requires callback_contract_217(next_packet)
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_rx_tx_future_live(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._queues != nullptr
type_985ccee9f848aaa0 contract_cdd6c5bff561bd5af328(type_e70ecd4d731b7f2b& self, type_386b2d4b4fb5eb5e next_packet);

//@ target seastar::net::qp::~qp() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:cf4b014bf0d9c8fc6b6317aa54b8d3cbd597a0222e60ffa2c8dd3106c8a0693b", "owner": {"column": 5, "file": "src/net/net.cc", "line": 195, "offset": 8138}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ba0e75ff71521b6ae41c94980d8a2917ac020310c701e4b58e496fe321d03265", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-dev": {"dependency_fingerprint": "4844e51a3793b8502250009d28ba8baf977b783de8e46ad535d329f6cc6dc23a", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++23-release": {"dependency_fingerprint": "872de7dd049e44695b580d0184459e5277edfa76aecdfd3d600fbf0f6531d205", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-debug": {"dependency_fingerprint": "80c3a89dff565b786dd6054330c77bdc626844989e2cead40fcbe88594c08916", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-dev": {"dependency_fingerprint": "15999136ae04755ba9527152c12ae69e6afc21c9780d41122c6999f875ceb558", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}, "c++26-release": {"dependency_fingerprint": "fe8c46c00dcb6047efb5f270c4acca40a45408c3f7670a8a87f5946a140b5fe3", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "a3153fc1ef092932d346d271a53aec04ab849dae303026a24a09ac4a9caf28c6"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt net_handle_valid_for_teardown(self) -> bool
//@ antt netdev_resources_released(self) -> bool
//@ requires net_handle_valid_for_teardown(self)
//@ ensures netdev_resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_cf4b014bf0d9c8fc6b63(type_7f95cdfe858dc98e& self) noexcept;

//@ target seastar::ipv4_addr::ipv4_addr(const seastar::net::inet_address &, unsigned short)
//@ bind {"canonical_signature": "void (const seastar::net::inet_address &, unsigned short)", "id": "clang:e76d321f93628566db47b25e8523bf2a62e1fad31694c44f58d460cd0201a894", "owner": {"column": 12, "file": "src/net/net.cc", "line": 65, "offset": 2205}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "50aab30836f8260e6e53ee5777888f255fa4ed184b61324e36b5460921df3e0a", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-dev": {"dependency_fingerprint": "7ba30c1a5668fed3eaf0b0c355e0657855810a3977f743f8d3a04ee36cfee815", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++23-release": {"dependency_fingerprint": "cc017b0f7a12b72a69aacf8278aefaa4712e12439a1310dc8703e59433e452c4", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-debug": {"dependency_fingerprint": "c6c21118cf6aaac26cfae663f5e6cdf063b6e2f8649daae470f9b1d4f4c339e8", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-dev": {"dependency_fingerprint": "f08cbbfac2acbd1cd631f7dc87b15b351bae470db32164cf5178c73cdf99233f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}, "c++26-release": {"dependency_fingerprint": "9e7e334cad7b76d63f054c2563ca01fdb167793cd4d58d497e975b33dbebe78c", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "618d0e4d8c39235a5abcec8f092319a0482d0c8ba695d58250f4fe312cd50ba7"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_queue_state_consistent(self) -> bool
//@ requires true
//@ ensures netdev_queue_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_e76d321f93628566db47(type_69efb6940418955c& self, type_ecf3d7e2197327ed a, type_44c2cb405a38bf24 port);

//@ target seastar::net::interface::forward::(lambda at src/net/net.cc:319:17)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:ecf42a5f5db698bc551951d1b08e8e2fbf5a1d1b00a82e304e7d846d1a21b402", "owner": {"column": 17, "file": "src/net/net.cc", "line": 319, "offset": 12305}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_l3_dispatch_consistent(self) -> bool
//@ requires true
//@ ensures netdev_l3_dispatch_consistent(self)
//@ throws true
//@ modifies nothing
//@ ensures &self == &old(self)
void contract_ecf42a5f5db698bc5519(const type_3c9d0608c1bc8afc& self);

//@ target seastar::net::interface::forward::(lambda at src/net/net.cc:317:37)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:f24aa895cdd1827110aa061b633a05e3c3052c7a0ca70213a0063ba9a5b30ec8", "owner": {"column": 37, "file": "src/net/net.cc", "line": 317, "offset": 12190}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt network_queue_fairness_216(self) -> bool
//@ antt netdev_l3_dispatch_consistent(self) -> bool
//@ requires network_queue_fairness_216(self)
//@ ensures netdev_l3_dispatch_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._dev == &old(self._dev)
void contract_f24aa895cdd1827110aa(type_88f2f6a19dca6e80& self);

//@ target seastar::net::interface::dispatch_packet::(lambda at src/net/net.cc:331:58)::operator()() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:fa923bd2dbb8f69f29e2ceed0603f906d347c3a90a22d7f8c37426f94cc1f11d", "owner": {"column": 58, "file": "src/net/net.cc", "line": 331, "offset": 12650}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9c05a2f41815a3d52f9c764544f4777083391ea0d6f5577c84bd9aad98b08d5e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-dev": {"dependency_fingerprint": "947e1f4a6d3ef8fb25a3c30c60beb0ec323a6663dedcb6f32f09855ff1b72d98", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++23-release": {"dependency_fingerprint": "4da89e88377f2ed3ecbd13787fefb9bc53913e8364446d9632315a2cdba03816", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-debug": {"dependency_fingerprint": "d13400ae8bb36d78ff4ebf452172853b07c24d411408b1a1eaf2b2d57bce7d3f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-dev": {"dependency_fingerprint": "103b63a696714f071933042ef005419e466f46a97a209418503934eb2143077c", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}, "c++26-release": {"dependency_fingerprint": "1c314c1ef73c97af7805dc8e7a528f08d76bd38afa78fd67cd1ffd1c6ebbf4e4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "201ab9bbdd353b4dbb238e8a10e698d54d4929f3ae5fbf997646f5b14955a146"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt netdev_l3_dispatch_consistent(self, result) -> bool
//@ requires true
//@ ensures netdev_l3_dispatch_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
unsigned int contract_fa923bd2dbb8f69f29e2(const type_a5a7bed24dc77a4a& self);
}
