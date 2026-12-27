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
//@ bind {"canonical_signature": "void () const", "id": "clang:1fdf902e5b9ba1a7a4cb69d5950860e808fdbcdca852d2906c2aca79fecc49f0", "owner": {"column": 17, "file": "src/net/proxy.cc", "line": 72, "offset": 2146}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt proxy_dev_send_closure_effect(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures proxy_dev_send_closure_effect(self)
//@ throws true
//@ modifies nothing
void contract_1fdf902e5b9ba1a7a4cb(const type_09b933faf45f6c1b& self);

//@ target seastar::net::create_proxy_net_device(unsigned int, seastar::net::device *)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::net::qp> (unsigned int, seastar::net::device *)", "id": "clang:3e7114618387270f65f65a18de76e1c2930d6feeeace58bf6a7b46c536c4d65b", "owner": {"column": 21, "file": "src/net/proxy.cc", "line": 80, "offset": 2253}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "664fdac5fcff7e8dc54656b2ab1e0efbfce55eda0f03c57fba9f51b1f2b6bd04", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "505560e4bbf0f32cb812e15ff02103ed6e9be3e151bd53aa74c558b1b851de9a"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt proxy_dev_create_proxy_net_device_observed(master_cpu, dev, result) -> bool
//@ requires native_netdev_boundary_219()
//@ ensures proxy_dev_create_proxy_net_device_observed(master_cpu, dev, result)
//@ throws true
//@ modifies nothing
type_d8404e80baa96fda contract_3e7114618387270f65f6(unsigned int master_cpu, type_ec11e1a91149439c dev);

//@ target seastar::net::proxy_net_device::send::(lambda at src/net/proxy.cc:68:36)::operator()::(lambda at src/net/proxy.cc:70:61)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:3fd8c21b82152ec1e5c9627dd1d88c5ea2302946925ae7fbdd19b82e6659a67d", "owner": {"column": 61, "file": "src/net/proxy.cc", "line": 70, "offset": 2087}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt proxy_dev_send_closure_effect(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ ensures proxy_dev_send_closure_effect(self)
//@ throws false
//@ modifies nothing
void contract_3fd8c21b82152ec1e5c9(const type_829e02dd57744479& self);

//@ target seastar::net::proxy_net_device::send(seastar::circular_buffer<seastar::net::packet> &)
//@ bind {"canonical_signature": "unsigned int (seastar::circular_buffer<seastar::net::packet> &)", "id": "clang:d05402598ee2df8ba5b71c54fe417815af52d0ee8d004f19e2802af2d348315d", "owner": {"column": 28, "file": "src/net/proxy.cc", "line": 53, "offset": 1477}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt proxy_dev_send_updated(self, p, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures proxy_dev_send_updated(self, p, result)
//@ throws true
//@ modifies self
//@ modifies p
type_b30614e938007035 contract_d05402598ee2df8ba5b7(type_333318ec77426cea& self, type_201aed4c292ff90e p);

//@ target seastar::net::proxy_net_device::send(seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet)", "id": "clang:d3649ec682c208a2db9a59ba1b7c1ceb589fd6ffb041e8fb597a1a7229827fab", "owner": {"column": 22, "file": "src/net/proxy.cc", "line": 40, "offset": 1186}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt proxy_dev_send_future_scheduled(self, p, result) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures proxy_dev_send_future_scheduled(self, p, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_d3649ec682c208a2db9a(type_333318ec77426cea& self, type_7426afc489d0eef9 p);

//@ target seastar::net::proxy_net_device::proxy_net_device(unsigned int, seastar::net::device *)
//@ bind {"canonical_signature": "void (unsigned int, seastar::net::device *)", "id": "clang:d8821eed08fbd117470996682d77a8b358f0965669fd78d64803992c69b019f7", "owner": {"column": 19, "file": "src/net/proxy.cc", "line": 46, "offset": 1321}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219() -> bool
//@ antt network_queue_fairness_216() -> bool
//@ antt proxy_dev_proxy_net_device_ctor_established(self, cpu, dev) -> bool
//@ requires native_netdev_boundary_219()
//@ requires network_queue_fairness_216()
//@ ensures proxy_dev_proxy_net_device_ctor_established(self, cpu, dev)
//@ throws true
//@ modifies self
void contract_d8821eed08fbd1174709(type_333318ec77426cea& self, unsigned int cpu, type_ec11e1a91149439c dev);

//@ target seastar::net::proxy_net_device::send::(lambda at src/net/proxy.cc:68:36)::operator()()
//@ bind {"canonical_signature": "void ()", "id": "clang:dc40f4e00247983ec6c79e2fc21256ab307744818942b041da61c1a152aa6a77", "owner": {"column": 36, "file": "src/net/proxy.cc", "line": 68, "offset": 1941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "0d331378bbbafdd076e79f993e29e5438a12d1154dcb5e33a49fce059002acb2", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "7ab09f440eaeb6919622d2bea24ddaeae703b588a9779ac51907d67a43b78512"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt native_netdev_boundary_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt proxy_dev_send_closure_updated(self) -> bool
//@ requires native_netdev_boundary_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures proxy_dev_send_closure_updated(self)
//@ throws true
//@ modifies self
void contract_dc40f4e00247983ec6c7(type_11b7019a4a228b4f& self);
}
