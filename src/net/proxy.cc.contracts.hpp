// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: seastar::net::proxy_net_device::send(circular_buffer<packet> &)::(lambda at src/net/proxy.cc:72:17)
struct type_09b933faf45f6c1b;
// symbolic C++ type: seastar::net::proxy_net_device::send(circular_buffer<packet> &)::(lambda at src/net/proxy.cc:68:36)
struct type_11b7019a4a228b4f;
// symbolic C++ type: circular_buffer<packet> &
struct type_201aed4c292ff90e;
// symbolic C++ type: seastar::net::proxy_net_device
struct type_333318ec77426cea;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: seastar::net::proxy_net_device::send(circular_buffer<packet> &)::(lambda at src/net/proxy.cc:68:36)::operator()()::(lambda at src/net/proxy.cc:70:61)
struct type_829e02dd57744479;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: std::unique_ptr<qp>
struct type_d8404e80baa96fda;
// symbolic C++ type: device *
struct type_ec11e1a91149439c;

//@ type {"cpp": "(lambda at src/net/proxy.cc:72:17)", "id": "8a0ab67bce17664b8685fb6630180f7c3ebcfac53df5dbcde23d69a9f4d14ce8", "location": {"column": 17, "file": "src/net/proxy.cc", "line": 72, "offset": 2146}}
struct record_8a0ab67bce17664b8685;

//@ type {"cpp": "(lambda at src/net/proxy.cc:70:61)", "id": "7b87043591ab6c30706b7fb94bd1371162047f1bdc326c0c8affeac91fcef936", "location": {"column": 61, "file": "src/net/proxy.cc", "line": 70, "offset": 2087}}
struct record_7b87043591ab6c30706b;

//@ type {"cpp": "(lambda at src/net/proxy.cc:68:36)", "id": "fa87e55fc4cfc9061207f9d2b289ba3b826f0447f0f67d50a21c7130a13a849d", "location": {"column": 36, "file": "src/net/proxy.cc", "line": 68, "offset": 1941}}
struct record_fa87e55fc4cfc9061207;

//@ type {"cpp": "seastar::net::proxy_net_device", "id": "25d286f46dd8f53bfa0c5629ccfb0eb928590e8c2fa4f30b27687bb2a987ae1b", "location": {"column": 7, "file": "src/net/proxy.cc", "line": 31, "offset": 907}}
struct record_25d286f46dd8f53bfa0c;

//@ target seastar::net::proxy_net_device::send::(lambda at src/net/proxy.cc:72:17)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:1fdf902e5b9ba1a7a4cb69d5950860e808fdbcdca852d2906c2aca79fecc49f0", "owner": {"column": 17, "file": "src/net/proxy.cc", "line": 72, "offset": 2146}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a5e562d8b7c8a5debba746774a1a02f4f557f988bfda23bc0e010b7404764660", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-release": {"dependency_fingerprint": "483970c96b4634d1c419d36ff92701c10540d34fa0bc98dd11b8511f128a3e9b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-debug": {"dependency_fingerprint": "c97b5427911bc33f3b7fca907434660a18081b69c6c8d0854bd6e3a1bc78ae4f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-dev": {"dependency_fingerprint": "97fc0221daaab0b0c4d9f769d740cbe0bf193867b4e08c871c35a301e0d7547f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-release": {"dependency_fingerprint": "1e1b96d40b12907c57fc16ca97ca0b11b1f8d530e97e2b298ac2ab9ac92c0a88", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt proxy_device_forwarding_consistent(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures proxy_device_forwarding_consistent(self)
//@ throws true
//@ modifies nothing
//@ ensures &self._moving == &old(self._moving)
void contract_1fdf902e5b9ba1a7a4cb(const type_09b933faf45f6c1b& self);

//@ target seastar::net::create_proxy_net_device(unsigned int, seastar::net::device *)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::net::qp> (unsigned int, seastar::net::device *)", "id": "clang:3e7114618387270f65f65a18de76e1c2930d6feeeace58bf6a7b46c536c4d65b", "owner": {"column": 21, "file": "src/net/proxy.cc", "line": 80, "offset": 2253}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "ce1df232f95d375e331140676ee3664c76a649efe4eb0f3060c719da99caff14", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}, "c++23-dev": {"dependency_fingerprint": "2add24ecfbcb527b0d5c89eb9c61f6a3b163de64d63b58356a62a1bf5522973e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}, "c++23-release": {"dependency_fingerprint": "5e0fdb61f5e9df421beae45f5acd3a8c450dd5dbdbf67f652525b44909779ba5", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}, "c++26-debug": {"dependency_fingerprint": "ce029ee7a6149be72f45509f43a161d3a8942d127611f9a9ea0f99c1a5c527e2", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}, "c++26-dev": {"dependency_fingerprint": "f348d5c2fca5a5fd9536dbf88bd7b996b16e497085e8b913750b4c887aa55920", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}, "c++26-release": {"dependency_fingerprint": "c50613f72c74f6a3bd7307d436088c9fa65d25b857efd3f927b2029783150928", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt proxy_device_forwarding_consistent(result) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures proxy_device_forwarding_consistent(result)
//@ throws true
//@ modifies dev
//@ ensures &result != nullptr
type_d8404e80baa96fda contract_3e7114618387270f65f6(unsigned int master_cpu, type_ec11e1a91149439c dev);

//@ target seastar::net::proxy_net_device::send::(lambda at src/net/proxy.cc:68:36)::operator()::(lambda at src/net/proxy.cc:70:61)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:3fd8c21b82152ec1e5c9627dd1d88c5ea2302946925ae7fbdd19b82e6659a67d", "owner": {"column": 61, "file": "src/net/proxy.cc", "line": 70, "offset": 2087}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a5e562d8b7c8a5debba746774a1a02f4f557f988bfda23bc0e010b7404764660", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-release": {"dependency_fingerprint": "483970c96b4634d1c419d36ff92701c10540d34fa0bc98dd11b8511f128a3e9b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-debug": {"dependency_fingerprint": "c97b5427911bc33f3b7fca907434660a18081b69c6c8d0854bd6e3a1bc78ae4f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-dev": {"dependency_fingerprint": "97fc0221daaab0b0c4d9f769d740cbe0bf193867b4e08c871c35a301e0d7547f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-release": {"dependency_fingerprint": "1e1b96d40b12907c57fc16ca97ca0b11b1f8d530e97e2b298ac2ab9ac92c0a88", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt proxy_device_forwarding_consistent(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures proxy_device_forwarding_consistent(self)
//@ throws true
//@ modifies nothing
//@ ensures self._send_depth == old(self._send_depth) - 1
void contract_3fd8c21b82152ec1e5c9(const type_829e02dd57744479& self);

//@ target seastar::net::proxy_net_device::send(seastar::circular_buffer<seastar::net::packet> &)
//@ bind {"canonical_signature": "unsigned int (seastar::circular_buffer<seastar::net::packet> &)", "id": "clang:d05402598ee2df8ba5b71c54fe417815af52d0ee8d004f19e2802af2d348315d", "owner": {"column": 28, "file": "src/net/proxy.cc", "line": 53, "offset": 1477}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a5e562d8b7c8a5debba746774a1a02f4f557f988bfda23bc0e010b7404764660", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-release": {"dependency_fingerprint": "483970c96b4634d1c419d36ff92701c10540d34fa0bc98dd11b8511f128a3e9b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-debug": {"dependency_fingerprint": "c97b5427911bc33f3b7fca907434660a18081b69c6c8d0854bd6e3a1bc78ae4f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-dev": {"dependency_fingerprint": "97fc0221daaab0b0c4d9f769d740cbe0bf193867b4e08c871c35a301e0d7547f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-release": {"dependency_fingerprint": "1e1b96d40b12907c57fc16ca97ca0b11b1f8d530e97e2b298ac2ab9ac92c0a88", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt proxy_device_forwarding_consistent(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures proxy_device_forwarding_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies p
//@ ensures result >= 0
type_b30614e938007035 contract_d05402598ee2df8ba5b7(type_333318ec77426cea& self, type_201aed4c292ff90e p);

//@ target seastar::net::proxy_net_device::send(seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet)", "id": "clang:d3649ec682c208a2db9a59ba1b7c1ceb589fd6ffb041e8fb597a1a7229827fab", "owner": {"column": 22, "file": "src/net/proxy.cc", "line": 40, "offset": 1186}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a5e562d8b7c8a5debba746774a1a02f4f557f988bfda23bc0e010b7404764660", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-release": {"dependency_fingerprint": "483970c96b4634d1c419d36ff92701c10540d34fa0bc98dd11b8511f128a3e9b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-debug": {"dependency_fingerprint": "c97b5427911bc33f3b7fca907434660a18081b69c6c8d0854bd6e3a1bc78ae4f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-dev": {"dependency_fingerprint": "97fc0221daaab0b0c4d9f769d740cbe0bf193867b4e08c871c35a301e0d7547f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-release": {"dependency_fingerprint": "1e1b96d40b12907c57fc16ca97ca0b11b1f8d530e97e2b298ac2ab9ac92c0a88", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt proxy_device_forwarding_consistent(self, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures proxy_device_forwarding_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_d3649ec682c208a2db9a(type_333318ec77426cea& self, type_7426afc489d0eef9 p);

//@ target seastar::net::proxy_net_device::proxy_net_device(unsigned int, seastar::net::device *)
//@ bind {"canonical_signature": "void (unsigned int, seastar::net::device *)", "id": "clang:d8821eed08fbd117470996682d77a8b358f0965669fd78d64803992c69b019f7", "owner": {"column": 19, "file": "src/net/proxy.cc", "line": 46, "offset": 1321}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a5e562d8b7c8a5debba746774a1a02f4f557f988bfda23bc0e010b7404764660", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-release": {"dependency_fingerprint": "483970c96b4634d1c419d36ff92701c10540d34fa0bc98dd11b8511f128a3e9b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-debug": {"dependency_fingerprint": "c97b5427911bc33f3b7fca907434660a18081b69c6c8d0854bd6e3a1bc78ae4f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-dev": {"dependency_fingerprint": "97fc0221daaab0b0c4d9f769d740cbe0bf193867b4e08c871c35a301e0d7547f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-release": {"dependency_fingerprint": "1e1b96d40b12907c57fc16ca97ca0b11b1f8d530e97e2b298ac2ab9ac92c0a88", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt proxy_device_forwarding_consistent(self, dev) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures proxy_device_forwarding_consistent(self, dev)
//@ throws true
//@ modifies self
//@ modifies dev
//@ ensures self._moving == cpu
void contract_d8821eed08fbd1174709(type_333318ec77426cea& self, unsigned int cpu, type_ec11e1a91149439c dev);

//@ target seastar::net::proxy_net_device::send::(lambda at src/net/proxy.cc:68:36)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:dc40f4e00247983ec6c79e2fc21256ab307744818942b041da61c1a152aa6a77", "owner": {"column": 36, "file": "src/net/proxy.cc", "line": 68, "offset": 1941}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "a5e562d8b7c8a5debba746774a1a02f4f557f988bfda23bc0e010b7404764660", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++23-release": {"dependency_fingerprint": "483970c96b4634d1c419d36ff92701c10540d34fa0bc98dd11b8511f128a3e9b", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-debug": {"dependency_fingerprint": "c97b5427911bc33f3b7fca907434660a18081b69c6c8d0854bd6e3a1bc78ae4f", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-dev": {"dependency_fingerprint": "97fc0221daaab0b0c4d9f769d740cbe0bf193867b4e08c871c35a301e0d7547f", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}, "c++26-release": {"dependency_fingerprint": "1e1b96d40b12907c57fc16ca97ca0b11b1f8d530e97e2b298ac2ab9ac92c0a88", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt proxy_device_forwarding_consistent(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures proxy_device_forwarding_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._moving == &old(self._moving)
void contract_dc40f4e00247983ec6c7(type_11b7019a4a228b4f& self);
}
