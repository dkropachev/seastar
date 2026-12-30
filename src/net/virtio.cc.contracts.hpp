// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::unique_ptr<net::device>
struct type_05c27772513e584f;
// symbolic C++ type: seastar::virtio::qp::rxq
struct type_06f3c89b82072fea;
// symbolic C++ type: transform_iterator<seastar::net::fragment *, seastar::virtio::buffer (*)(seastar::net::fragment)>
struct type_07e93bd45f5852ef;
// symbolic C++ type: std::unique_ptr<net::qp>
struct type_0b978227da77a0f6;
// symbolic C++ type: seastar::virtio::notifier
struct type_0e7ae21b5579e127;
// symbolic C++ type: seastar::virtio::qp::rxq::complete
struct type_0fc4fb5eadce46fd;
// symbolic C++ type: seastar::virtio::qp::txq::packet_as_buffer_chain
struct type_1339762004ec4968;
// symbolic C++ type: const ring_config &
struct type_1579da35b84a0b81;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: seastar::net::virtio_options
struct type_1e37e6f5450e4b9a;
// symbolic C++ type: circular_buffer<packet> &
struct type_201aed4c292ff90e;
// symbolic C++ type: seastar::virtio::qp
struct type_240f4fec13ba3ce6;
// symbolic C++ type: seastar::virtio::qp_vhost
struct type_27de87cfad550e7d;
// symbolic C++ type: seastar::virtio::qp::rxq::prepare_buffers()::(lambda at src/net/virtio.cc:643:35)::operator()()::(lambda at src/net/virtio.cc:649:34)
struct type_28c30619c436d1b2;
// symbolic C++ type: seastar::virtio::qp::txq::complete
struct type_299a61c214c60283;
// symbolic C++ type: ethernet_address
struct type_34361a0304b4535c;
// symbolic C++ type: seastar::virtio::qp_vhost::qp_vhost(device *, const native_stack_options &)::(lambda at src/net/virtio.cc:853:16)
struct type_3ff4d1be624f0671;
// symbolic C++ type: uint64_t
struct type_433ad827b46c52dd;
// symbolic C++ type: uint16_t
struct type_44c2cb405a38bf24;
// symbolic C++ type: std::unique_ptr<notifier>
struct type_4721ebd9bb0c428e;
// symbolic C++ type: writeable_eventfd &&
struct type_473a63b3118a6ae4;
// symbolic C++ type: const program_options::value<std::string> &
struct type_4f688b26bee769f8;
// symbolic C++ type: Completion
struct type_557fe004f344e1cc;
// symbolic C++ type: const native_stack_options &
struct type_5a97e0d28bfa6b19;
// symbolic C++ type: seastar::virtio::vring<BufferChain, Completion>::avail
struct type_5adec14efdbd26aa;
// symbolic C++ type: phys
struct type_6327fbb39c6b1e9b;
// symbolic C++ type: const program_options::option_group &
struct type_689ef7b728e75496;
// symbolic C++ type: seastar::virtio::vring<BufferChain, Completion>::used
struct type_6d5a3e92b0a938d2;
// symbolic C++ type: program_options::option_group *
struct type_6e6af13624f410bb;
// symbolic C++ type: seastar::virtio::device
struct type_71477868deb55ce1;
// symbolic C++ type: std::unique_ptr<char[], free_deleter>
struct type_71ba3d138b5ed6d0;
// symbolic C++ type: packet
struct type_7426afc489d0eef9;
// symbolic C++ type: fragment
struct type_7587669ca42e19e8;
// symbolic C++ type: single_buffer &&
struct type_77f5e1d09da2fc7c;
// symbolic C++ type: seastar::virtio::qp::rxq::run()::(lambda at src/net/virtio.cc:532:30)
struct type_791f6347916e8c8f;
// symbolic C++ type: qp &
struct type_80d86492a76e3e9a;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: char *
struct type_95b6dac1fe486b61;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: uintptr_t
struct type_acd88a2345108354;
// symbolic C++ type: const net::virtio_options &
struct type_aec2d407b672dc07;
// symbolic C++ type: Iterator
struct type_b0b0485265ee5e78;
// symbolic C++ type: seastar::virtio::notifier_vhost
struct type_b16c295dff2ae319;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: seastar::virtio::qp::txq
struct type_bafb9cd6f74d9846;
// symbolic C++ type: void *
struct type_bbccd59c2eb9b737;
// symbolic C++ type: seastar::virtio::vring<BufferChain, Completion>::desc
struct type_c5592f51cb845951;
// symbolic C++ type: single_buffer
struct type_ca9af13f80fb491e;
// symbolic C++ type: buffer
struct type_d0ca8c2ac0dab879;
// symbolic C++ type: ring_config &
struct type_d3d347ed4eb6dd92;
// symbolic C++ type: seastar::virtio::vring<BufferChain, Completion>
struct type_db2dca7d62edf867;
// symbolic C++ type: const virtio_options &
struct type_dc8368f60e8df9f5;
// symbolic C++ type: net::hw_features
struct type_e1ba9b7d080403a6;
// symbolic C++ type: ring_config
struct type_e50e7e0eeaf09dfd;
// symbolic C++ type: seastar::virtio::qp::rxq::prepare_buffers()::(lambda at src/net/virtio.cc:643:35)
struct type_e5e5c01b39d52763;
// symbolic C++ type: semaphore &
struct type_e764e252abfa72b0;
// symbolic C++ type: device *
struct type_ec11e1a91149439c;
// symbolic C++ type: seastar::virtio::vring<BufferChain, Completion>::vring<BufferChain, Completion>(ring_config, Completion)::(lambda at src/net/virtio.cc:373:39)
struct type_f8a707b5feb9d882;
// symbolic C++ type: packet_as_buffer_chain &&
struct type_ff536df4e9d71986;

//@ type {"cpp": "(lambda at src/net/virtio.cc:853:16)", "id": "0f6f714b6dee0abab8b02e025b2d5ad2e39fe6795093fcdabf5eb42f974e1b93", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 853, "offset": 28069}}
struct record_0f6f714b6dee0abab8b0;

//@ type {"cpp": "(lambda at src/net/virtio.cc:649:34)", "id": "321fb7c61f0a678f432417f164818780912ddea2392ad741fc322a410d529a7b", "location": {"column": 34, "file": "src/net/virtio.cc", "line": 649, "offset": 21353}}
struct record_321fb7c61f0a678f4324;

//@ type {"cpp": "(lambda at src/net/virtio.cc:643:35)", "id": "f98d789750046e5aa02ff613edc01e3a211814d6f69864a6cf1f0529d6fbe660", "location": {"column": 35, "file": "src/net/virtio.cc", "line": 643, "offset": 21126}}
struct record_f98d789750046e5aa02f;

//@ type {"cpp": "(lambda at src/net/virtio.cc:532:30)", "id": "5e88a6c28d49f74fd25eacdbd6916886578dd5644dd29e8b5ff4147a55da3814", "location": {"column": 30, "file": "src/net/virtio.cc", "line": 532, "offset": 17046}}
struct record_5e88a6c28d49f74fd25e;

//@ type {"cpp": "(lambda at src/net/virtio.cc:373:39)", "id": "374a8372b11c76395dfb3d3215ed880d996babee794c35772e761f2ce772e0a1", "location": {"column": 39, "file": "src/net/virtio.cc", "line": 373, "offset": 11836}}
struct record_374a8372b11c76395dfb;

//@ type {"cpp": "seastar::virtio::qp_vhost", "id": "8a0f3c8f2d1aa7c8c72ecada3805393230fa01dc5511555b764f95c0b007c157", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 782, "offset": 25230}}
struct record_8a0f3c8f2d1aa7c8c72e;

//@ type {"cpp": "seastar::virtio::qp::rxq::complete", "id": "38c46edc9d88c839eac8b567b89e72fbf28d9ce28eab57959900459c6146059d", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 507, "offset": 16148}}
struct record_38c46edc9d88c839eac8;

//@ type {"cpp": "seastar::virtio::qp::rxq::buffer_and_virt", "id": "4ad9efdf8169507932d1edf57c765d059c542e50584d5e3086801f1f33afaed1", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 503, "offset": 15978}}
struct record_4ad9efdf8169507932d1;

//@ type {"cpp": "seastar::virtio::qp::txq::complete", "id": "359225faa5ce28ec19e2b34d9efd63093aae951846023b418a5cf5f22839f5d7", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 477, "offset": 15057}}
struct record_359225faa5ce28ec19e2;

//@ type {"cpp": "seastar::virtio::qp::txq::packet_as_buffer_chain", "id": "e3a6a449e2e1e8b75ac465f5a832f4f196ec1712ee8d6f79448a60ef56d05dea", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 468, "offset": 14724}}
struct record_e3a6a449e2e1e8b75ac4;

//@ type {"cpp": "seastar::virtio::qp::net_hdr_mrg", "id": "6192fbfe1ab76385985e01e9e5f94ce45c851606623a102c4899df4fc4be181e", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 457, "offset": 14418}}
struct record_6192fbfe1ab76385985e;

//@ type {"cpp": "seastar::virtio::qp::net_hdr", "id": "ed435b55c36dc3e715f402c8e477bdf9e065645fe61934a0fc884e812dd837c3", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 447, "offset": 14094}}
struct record_ed435b55c36dc3e715f4;

//@ type {"cpp": "seastar::virtio::vring<std::array<seastar::virtio::qp::rxq::buffer_and_virt, 1>, seastar::virtio::qp::rxq::complete>", "id": "481973ac0636f3c7d33eb43cb0672e6d5c2b9b092906dc0a859b4165fdfb8241", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 186, "offset": 5500}}
struct record_481973ac0636f3c7d33e;

//@ type {"cpp": "seastar::virtio::qp::rxq", "id": "b4c5db058202bdd60388a661e15f934cd92f7fc2f5ff9024846cc43d50392d8d", "location": {"column": 11, "file": "src/net/virtio.cc", "line": 502, "offset": 15956}}
struct record_b4c5db058202bdd60388;

//@ type {"cpp": "seastar::virtio::vring<seastar::virtio::qp::txq::packet_as_buffer_chain, seastar::virtio::qp::txq::complete>", "id": "c8a26f569cb07ddc48666300bf2bf99b99ecd25369e4f00f74bcf83d9d69c03d", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 186, "offset": 5500}}
struct record_c8a26f569cb07ddc4866;

//@ type {"cpp": "seastar::virtio::qp::txq", "id": "6264f558e9ff940cef6e39eef54b690f63a737f2f4f698009dda4ef334927f5d", "location": {"column": 11, "file": "src/net/virtio.cc", "line": 460, "offset": 14489}}
struct record_6264f558e9ff940cef6e;

//@ type {"cpp": "seastar::virtio::qp", "id": "b867e6fd2bc567ed5be50ca8b2d15c54160deedf8edf1046410e9d5372b73928", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 445, "offset": 14050}}
struct record_b867e6fd2bc567ed5be5;

//@ type {"cpp": "seastar::virtio::vring::used", "id": "b355be0fc83eec55c72c8185a81bbf5d6aa8f599fcc8ea2f71a37ee0162b429e", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 263, "offset": 8284}}
struct record_b355be0fc83eec55c72c;

//@ type {"cpp": "seastar::virtio::vring::avail", "id": "c54873a0a2d485496822170448f447a71d349155da54517f8a4683d126d61296", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 257, "offset": 8111}}
struct record_c54873a0a2d485496822;

//@ type {"cpp": "seastar::virtio::vring::used_layout", "id": "569a57d707c2a35ea3094fc6265169a9e72976c032cb1f88bcf2165cf7e09320", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 238, "offset": 7250}}
struct record_569a57d707c2a35ea309;

//@ type {"cpp": "seastar::virtio::vring::used_elem", "id": "c8eb0284fb3acc180dcc90793ae17320ee934866c1914ea55ae60a7a5fd29d31", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 230, "offset": 6999}}
struct record_c8eb0284fb3acc180dcc;

//@ type {"cpp": "seastar::virtio::vring::avail_layout::flags", "id": "3e829f438a54ccb7ccc50fd17edf3ef1616b33e75e80f04bac8da50490a03ffd", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 211, "offset": 6181}}
struct record_3e829f438a54ccb7ccc5;

//@ type {"cpp": "seastar::virtio::vring::avail_layout", "id": "8657af1377b2afd2d45b96ff32ac8d66fac53d192d9e3f92c4b76f012b00d4c3", "location": {"column": 12, "file": "src/net/virtio.cc", "line": 210, "offset": 6151}}
struct record_8657af1377b2afd2d45b;

//@ type {"cpp": "seastar::virtio::vring::desc::flags", "id": "a768a9fcc9605e14a9b8fe6350af8b622337e50dc34cb108cc0a6afe3ca3808b", "location": {"column": 16, "file": "src/net/virtio.cc", "line": 190, "offset": 5561}}
struct record_a768a9fcc9605e14a9b8;

//@ type {"cpp": "seastar::virtio::vring::desc", "id": "65b96cfeac8669315550a8ae32b924b18c446e8bfe14822058aefe8c80ab7ebc", "location": {"column": 11, "file": "src/net/virtio.cc", "line": 188, "offset": 5527}}
struct record_65b96cfeac8669315550;

//@ type {"cpp": "seastar::virtio::buffer", "id": "58ae6f1c23ea019258e31654f621c539540bbda72a2801df53ce528ffe276979", "location": {"column": 8, "file": "src/net/virtio.cc", "line": 171, "offset": 5134}}
struct record_58ae6f1c23ea019258e3;

//@ type {"cpp": "seastar::virtio::ring_config", "id": "c5e5bc4afbab88ab3f0553b4e60491c23a09e3b038a568647796e4bf2bee1c60", "location": {"column": 8, "file": "src/net/virtio.cc", "line": 161, "offset": 4972}}
struct record_c5e5bc4afbab88ab3f05;

//@ type {"cpp": "seastar::virtio::notifier_vhost", "id": "e602a238898fd9aa146f4309654491cab8409f30ee8df22bd703dc5dde2491e1", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 149, "offset": 4730}}
struct record_e602a238898fd9aa146f;

//@ type {"cpp": "seastar::virtio::notifier", "id": "5c724341485aae26a2871ad0ab47f5a29e7ca1ffbbf2f7da0ef7f72616af828e", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 134, "offset": 4304}}
struct record_5c724341485aae26a287;

//@ type {"cpp": "seastar::virtio::device", "id": "561ed4654e24ce55bc14e4363c9a9c57e8ef088be497fc93329c3e387dc223cc", "location": {"column": 7, "file": "src/net/virtio.cc", "line": 64, "offset": 1776}}
struct record_561ed4654e24ce55bc14;

//@ target seastar::virtio::vring::desc::next_idx()
//@ bind {"canonical_signature": "unsigned short ()", "id": "clang:0350dca26bfc894da236ef2eee71855a3e43bf186157935d73ce30e9e153b230", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 201, "offset": 5991}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ ensures result == self._next
//@ throws true
//@ modifies nothing
type_44c2cb405a38bf24 contract_0350dca26bfc894da236(type_c5592f51cb845951& self);

//@ target seastar::virtio::qp_vhost::qp_vhost::(lambda at src/net/virtio.cc:853:16)::operator()(char *) const
//@ bind {"canonical_signature": "unsigned long (char *) const", "id": "clang:079775e4825c20b6fc6c7ea7230685f8ffed49cc8bd503c857a328e118a64ed3", "owner": {"column": 16, "file": "src/net/virtio.cc", "line": 853, "offset": 28069}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies x
//@ ensures result >= 0
type_acd88a2345108354 contract_079775e4825c20b6fc6c(const type_3ff4d1be624f0671& self, type_95b6dac1fe486b61 x);

//@ target seastar::virtio::qp::rxq::set_notifier(std::unique_ptr<seastar::virtio::notifier>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::virtio::notifier>)", "id": "clang:0adbfb4cfe604c6270c0517d1cfc5b85eec62a5508f2a020b77034ecf9b9a39b", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 523, "offset": 16693}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._ring == &old(self._ring)
void contract_0adbfb4cfe604c6270c0(type_06f3c89b82072fea& self, type_4721ebd9bb0c428e notifier);

//@ target seastar::virtio::vring::notifications_disabled()
//@ bind {"canonical_signature": "bool ()", "id": "clang:111456191a42e007802ce15cd1565540bcbe0dedc56f6685a47ff47b945d03cb", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 309, "offset": 9508}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures (result == true || result == false) && &self._used != nullptr
bool contract_111456191a42e007802c(type_db2dca7d62edf867& self);

//@ target seastar::virtio::vring::available()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:1673b5f51f36bb80b3ea212148f52207def9afc18d55e56abde592af5515f66e", "owner": {"column": 12, "file": "src/net/virtio.cc", "line": 334, "offset": 10530}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_1673b5f51f36bb80b3ea(type_db2dca7d62edf867& self);

//@ target seastar::virtio::config_ring_size(const seastar::net::virtio_options &)
//@ bind {"canonical_signature": "unsigned long (const seastar::net::virtio_options &)", "id": "clang:17b2b6e40973352fad893cadb337c95e5362181584fad3faeabdb896e4bd51f6", "owner": {"column": 15, "file": "src/net/virtio.cc", "line": 791, "offset": 25524}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(result) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_17b2b6e40973352fad89(type_dc8368f60e8df9f5 opts);

//@ target seastar::virtio::vring::set_notifier(std::unique_ptr<seastar::virtio::notifier>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::virtio::notifier>)", "id": "clang:187b055e4ecf818e09e0f0baa7298e761c9b4ea7564996b1ce82d183b432ec83", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 285, "offset": 8884}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self._notifier == notifier
void contract_187b055e4ecf818e09e0(type_db2dca7d62edf867& self, type_4721ebd9bb0c428e notifier);

//@ target seastar::virtio::notifier::wake_wait()
//@ bind {"canonical_signature": "void ()", "id": "clang:1924ba857b9363d0c0109ceab08a3144c0fa49b23d8b47279e569e9ecd879c6f", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 142, "offset": 4651}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_1924ba857b9363d0c010(type_0e7ae21b5579e127& self);

//@ target seastar::virtio::vring::kick()
//@ bind {"canonical_signature": "void ()", "id": "clang:19df4cfaa937636cf1db6aa1692a64b914e4294014e9e5fe63cc06de84a67fa0", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 313, "offset": 9653}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._config == &old(self._config)
void contract_19df4cfaa937636cf1db(type_db2dca7d62edf867& self);

//@ target seastar::virtio::vring::available_descriptors()
//@ bind {"canonical_signature": "seastar::basic_semaphore<seastar::semaphore_default_exception_factory> &()", "id": "clang:1b71fb8eb05bc8527c5650b42e87162ecb0a17c098e21d11e9565f1ba0059eb3", "owner": {"column": 16, "file": "src/net/virtio.cc", "line": 307, "offset": 9431}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ ensures result == self._available_descriptors
//@ throws true
//@ modifies nothing
type_e764e252abfa72b0 contract_1b71fb8eb05bc8527c56(type_db2dca7d62edf867& self);

//@ target seastar::virtio::device::features()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:1c9c3672d1a574e107bb8659a8c6ca46c6b69a7486ed1a6204e3ed1696dc8d7f", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 122, "offset": 3864}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ ensures result == self._features
//@ throws true
//@ modifies nothing
type_433ad827b46c52dd contract_1c9c3672d1a574e107bb(type_71477868deb55ce1& self);

//@ target seastar::virtio::vring::vring<BufferChain, Completion>::(lambda at src/net/virtio.cc:373:39)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:1ff2151e8d7cfee50b1f9d594d843cfe7a9f8c93c41f0046dcb51cb2c13d1c4b", "owner": {"column": 39, "file": "src/net/virtio.cc", "line": 373, "offset": 11836}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_1ff2151e8d7cfee50b1f(const type_f8a707b5feb9d882& self);

//@ target seastar::virtio::qp::send(seastar::circular_buffer<seastar::net::packet> &)
//@ bind {"canonical_signature": "unsigned int (seastar::circular_buffer<seastar::net::packet> &)", "id": "clang:2a66dc380aa2e5a54ac3567ae38b3076af893be329d1378c303121bf78b288f9", "owner": {"column": 5, "file": "src/net/virtio.cc", "line": 778, "offset": 25161}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies p
//@ ensures result >= 0
type_b30614e938007035 contract_2a66dc380aa2e5a54ac3(type_240f4fec13ba3ce6& self, type_201aed4c292ff90e p);

//@ target seastar::virtio::qp::txq::complete::operator()(seastar::virtio::qp::txq::packet_as_buffer_chain &&, unsigned long)
//@ bind {"canonical_signature": "void (seastar::virtio::qp::txq::packet_as_buffer_chain &&, unsigned long)", "id": "clang:2bc609e04baa7aed4ee65daaf8f5dbaf91f92026b9c1eba486ff2e9fb2a82528", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 479, "offset": 15105}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, bc) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, bc)
//@ throws true
//@ modifies self
//@ modifies bc
//@ ensures &self == &old(self)
void contract_2bc609e04baa7aed4ee6(type_299a61c214c60283& self, type_ff536df4e9d71986 bc, type_1ccd4ff48d738a8a len);

//@ target seastar::virtio::notifier_vhost::notifier_vhost(seastar::writeable_eventfd &&)
//@ bind {"canonical_signature": "void (seastar::writeable_eventfd &&)", "id": "clang:3294eb77a86aede3eed418fd3de805a541f8bdf7d0631b597c8b1c05cb6ee90f", "owner": {"column": 5, "file": "src/net/virtio.cc", "line": 156, "offset": 4883}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_notifier_state_consistent(self, kick) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_notifier_state_consistent(self, kick)
//@ throws true
//@ modifies self
//@ modifies kick
//@ ensures self == old(kick)
void contract_3294eb77a86aede3eed4(type_b16c295dff2ae319& self, type_473a63b3118a6ae4 kick);

//@ target seastar::virtio::vring::desc::get_len()
//@ bind {"canonical_signature": "unsigned int ()", "id": "clang:32b352ac3b05fe74709852be88ea2efd6b211f82f3c053ed4da5af8a7ed4c3c5", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 200, "offset": 5947}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ ensures result == self._len
//@ throws true
//@ modifies nothing
type_b30614e938007035 contract_32b352ac3b05fe747098(type_c5592f51cb845951& self);

//@ target seastar::virtio::qp_vhost::qp_vhost(seastar::virtio::device *, const seastar::net::native_stack_options &)
//@ bind {"canonical_signature": "void (seastar::virtio::device *, const seastar::net::native_stack_options &)", "id": "clang:3a64e7b5ecc4980f1b3116fdafd6576add90c8377ae58f7a971e7af74dfc7e42", "owner": {"column": 11, "file": "src/net/virtio.cc", "line": 799, "offset": 25701}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(self, dev) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(self, dev)
//@ throws true
//@ modifies self
//@ modifies dev
//@ ensures self._vhost_fd == dev
void contract_3a64e7b5ecc4980f1b31(type_27de87cfad550e7d& self, type_ec11e1a91149439c dev, type_5a97e0d28bfa6b19 opts);

//@ target seastar::virtio::vring::run()
//@ bind {"canonical_signature": "void ()", "id": "clang:3b29ad26cbfd95d28fd9e70eb3fb5fb528be550515a3a7c5ebcaedf4ebbb44ef", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 296, "offset": 9152}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_3b29ad26cbfd95d28fd9(type_db2dca7d62edf867& self);

//@ target seastar::virtio::device::hw_features()
//@ bind {"canonical_signature": "seastar::net::hw_features ()", "id": "clang:3bb20f0fd7fc498d56cd9c57352f56a9ed71f77c36cabad2440b8b848a441d25", "owner": {"column": 22, "file": "src/net/virtio.cc", "line": 118, "offset": 3790}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ ensures result == self._hw_features
//@ throws true
//@ modifies self
type_e1ba9b7d080403a6 contract_3bb20f0fd7fc498d56cd(type_71477868deb55ce1& self);

//@ target seastar::virtio::qp::rxq::complete::bunch(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:3c0caa2f54b7f5f3f178cb5d1d98339b26d37d384384672852054178b1f5b585", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 512, "offset": 16327}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_3c0caa2f54b7f5f3f178(type_0fc4fb5eadce46fd& self, type_433ad827b46c52dd c);

//@ target seastar::virtio::qp::rxq::run()
//@ bind {"canonical_signature": "void ()", "id": "clang:3e6ed2640c5363e1c9125423b22ce35d167bae159ea0db79be26fdd44d39c842", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 529, "offset": 16909}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_3e6ed2640c5363e1c912(type_06f3c89b82072fea& self);

//@ target seastar::virtio::qp::txq::packet_as_buffer_chain::begin()
//@ bind {"canonical_signature": "seastar::transform_iterator<seastar::net::fragment *, seastar::virtio::buffer (*)(seastar::net::fragment)> ()", "id": "clang:3f332ff4ddef7240deaef0cf33e04c62a2da7e9a6bdb06c03a50c99aa7303ee6", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 470, "offset": 14788}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_07e93bd45f5852ef contract_3f332ff4ddef7240deae(type_1339762004ec4968& self);

//@ target seastar::virtio::virt_to_phys(void *)
//@ bind {"canonical_signature": "unsigned long (void *)", "id": "clang:3fb909015db814a1e9fc84b4ed2e405c081f507055f2dec93f0ba8e3964c0eaf", "owner": {"column": 6, "file": "src/net/virtio.cc", "line": 60, "offset": 1700}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(result) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(result)
//@ throws true
//@ modifies p
//@ ensures result >= 0
type_6327fbb39c6b1e9b contract_3fb909015db814a1e9fc(type_bbccd59c2eb9b737 p);

//@ target seastar::virtio::qp::txq::packet_as_buffer_chain::end()
//@ bind {"canonical_signature": "seastar::transform_iterator<seastar::net::fragment *, seastar::virtio::buffer (*)(seastar::net::fragment)> ()", "id": "clang:3fde82f88c622c85bf93ad7746d745907ac152040117544fe15bcb94a2add2f8", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 473, "offset": 14920}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_07e93bd45f5852ef contract_3fde82f88c622c85bf93(type_1339762004ec4968& self);

//@ target seastar::virtio::qp::txq::complete::bunch(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:4761933a0362997c9eda1fae4be523c87bbfadde3c573209be9e905e678bf3b2", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 484, "offset": 15373}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ ensures self.q == old(self.q)
//@ throws true
//@ modifies nothing
void contract_4761933a0362997c9eda(type_299a61c214c60283& self, type_433ad827b46c52dd c);

//@ target seastar::virtio::virtio_buffer(unsigned long)
//@ bind {"canonical_signature": "std::unique_ptr<char[], seastar::free_deleter> (unsigned long)", "id": "clang:478851dbf53244cbffba95e7358c1cca95ba3448851e44ffa4ba6fef9d682f3e", "owner": {"column": 46, "file": "src/net/virtio.cc", "line": 726, "offset": 23805}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(result) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_71ba3d138b5ed6d0 contract_478851dbf53244cbffba(type_1ccd4ff48d738a8a size);

//@ target seastar::virtio::vring::do_complete()
//@ bind {"canonical_signature": "bool ()", "id": "clang:4b06d787611247ef56b51adc8e9905e8fd127173781190de9eb63cfba403e999", "owner": {"column": 38, "file": "src/net/virtio.cc", "line": 420, "offset": 13333}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 419, "offset": 13253}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 419, "offset": 13273}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 419, "offset": 13275}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 419, "offset": 13294}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures (result == true || result == false) && &self._used != nullptr
//@ decreases id
bool contract_4b06d787611247ef56b5(type_db2dca7d62edf867& self);

//@ target seastar::virtio::vring::setup()
//@ bind {"canonical_signature": "void ()", "id": "clang:5283a824845d542e1d4dba3e39e8af828370d504a4ffeb8e016a9743c4d4dcff", "owner": {"column": 38, "file": "src/net/virtio.cc", "line": 381, "offset": 11991}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 380, "offset": 11911}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 380, "offset": 11931}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 380, "offset": 11933}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 380, "offset": 11952}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._config == &old(self._config)
void contract_5283a824845d542e1d4d(type_db2dca7d62edf867& self);

//@ target seastar::virtio::device::init_local_queue(const seastar::program_options::option_group &, unsigned short)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::net::qp> (const seastar::program_options::option_group &, unsigned short)", "id": "clang:568805b65a341c556e437fffef8671a90b35914a733f050713b4e14f5b49c694", "owner": {"column": 34, "file": "src/net/virtio.cc", "line": 879, "offset": 29332}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_0b978227da77a0f6 contract_568805b65a341c556e43(type_71477868deb55ce1& self, type_689ef7b728e75496 opts, type_44c2cb405a38bf24 qid);

//@ target seastar::net::virtio_options::virtio_options(seastar::program_options::option_group *)
//@ bind {"canonical_signature": "void (seastar::program_options::option_group *)", "id": "clang:56d14a6e8399580160e4b1351984b01396866fca6d7685c454ea4d628381f483", "owner": {"column": 22, "file": "src/net/virtio.cc", "line": 892, "offset": 29703}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b8efa4b764a374d2e42dff83622059c761187af7769637d10ad9d790cee505d6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++23-dev": {"dependency_fingerprint": "a61e2037b2f8140875e3ae8cc7eeb18bcc74584a83cac7d6e2f606694df37ac5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++23-release": {"dependency_fingerprint": "ff369a3bfa86731ce06de9d022f0c8422612747add9d661b1191c943b5a0f392", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++26-debug": {"dependency_fingerprint": "a5883707e66a59ee15c495e277543c239d1a80def25592687509067d2d14eb88", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++26-dev": {"dependency_fingerprint": "5544e8fa94ff7fd1ba44829c5a193adf95499b52f39893b2add7cd6884a16f37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++26-release": {"dependency_fingerprint": "a9c58eb3f6323dc094cdd98970229b537b7473acbbb1e2fbbb0cd7daaf17bd75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(self, parent_group) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(self, parent_group)
//@ throws true
//@ modifies self
//@ modifies parent_group
//@ ensures self == parent_group
void contract_56d14a6e8399580160e4(type_1e37e6f5450e4b9a& self, type_6e6af13624f410bb parent_group);

//@ target seastar::virtio::qp::txq::txq(seastar::virtio::qp &, seastar::virtio::ring_config)
//@ bind {"canonical_signature": "void (seastar::virtio::qp &, seastar::virtio::ring_config)", "id": "clang:572e7818e4c5a4753b601a2ab623e83ee0f8eb8ce17a91c231b4d9417d985d38", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 567, "offset": 18129}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(self, dev) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(self, dev)
//@ throws true
//@ modifies self
//@ modifies dev
//@ ensures &self != nullptr
void contract_572e7818e4c5a4753b60(type_bafb9cd6f74d9846& self, type_80d86492a76e3e9a dev, type_e50e7e0eeaf09dfd config);

//@ target seastar::virtio::qp::rxq::prepare_buffers()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:57a46b715c0a729a0bf53c3316237dead62e375994e40a9d93f7bc99af888859", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 641, "offset": 21019}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._ring != nullptr
type_985ccee9f848aaa0 contract_57a46b715c0a729a0bf5(type_06f3c89b82072fea& self);

//@ target seastar::virtio::qp::rxq::complete_buffer(std::array<seastar::virtio::qp::rxq::buffer_and_virt, 1> &&, unsigned long)
//@ bind {"canonical_signature": "void (std::array<seastar::virtio::qp::rxq::buffer_and_virt, 1> &&, unsigned long)", "id": "clang:5e6f91276f3ff4e7bd1af4e3c770ae42e6d8917a2a017a49f5e61084209cbce8", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 682, "offset": 22381}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, bc) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, bc)
//@ throws true
//@ modifies self
//@ modifies bc
//@ ensures self._remaining_buffers == old(self._remaining_buffers) - 1
void contract_5e6f91276f3ff4e7bd1a(type_06f3c89b82072fea& self, type_77f5e1d09da2fc7c bc, type_1ccd4ff48d738a8a len);

//@ target seastar::virtio::qp::vring_storage_size(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:5eb3ed076c741a336ae6e352542dae2dc397ca74a3bbc55500b89c97793516b9", "owner": {"column": 12, "file": "src/net/virtio.cc", "line": 742, "offset": 24347}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_5eb3ed076c741a336ae6(type_240f4fec13ba3ce6& self, type_1ccd4ff48d738a8a ring_size);

//@ target seastar::virtio::qp::rxq::getconfig()
//@ bind {"canonical_signature": "const seastar::virtio::ring_config &()", "id": "clang:628ebd028b88e38ec0ff403e8bc11baf799ceb11e6a8f022a6dd5fa3347d9a92", "owner": {"column": 28, "file": "src/net/virtio.cc", "line": 526, "offset": 16834}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._ring.getconfig())
type_1579da35b84a0b81 contract_628ebd028b88e38ec0ff(type_06f3c89b82072fea& self);

//@ target seastar::virtio::vring::vring<BufferChain, Completion>(seastar::virtio::ring_config, type-parameter-0-1)
//@ bind {"canonical_signature": "void (seastar::virtio::ring_config, type-parameter-0-1)", "id": "clang:6fc14e8eb65c2538604a16f90fd99042e741107e494a804b5fb3b12e5af5634e", "owner": {"column": 33, "file": "src/net/virtio.cc", "line": 364, "offset": 11369}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 363, "offset": 11294}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 363, "offset": 11314}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 363, "offset": 11316}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 363, "offset": 11335}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self._config == conf
void contract_6fc14e8eb65c2538604a(type_db2dca7d62edf867& self, type_e50e7e0eeaf09dfd conf, type_557fe004f344e1cc complete);

//@ target seastar::virtio::vring::used::used(seastar::virtio::ring_config)
//@ bind {"canonical_signature": "void (seastar::virtio::ring_config)", "id": "clang:700296112031256443ddd7dfc2e843e3a51cf32b9a5436d91d90c76d4d2ff5d1", "owner": {"column": 39, "file": "src/net/virtio.cc", "line": 345, "offset": 10866}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 344, "offset": 10785}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 344, "offset": 10805}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 344, "offset": 10807}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 344, "offset": 10826}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self == conf
void contract_700296112031256443dd(type_6d5a3e92b0a938d2& self, type_e50e7e0eeaf09dfd conf);

//@ target seastar::virtio::qp::txq::post(seastar::circular_buffer<seastar::net::packet> &)
//@ bind {"canonical_signature": "unsigned int (seastar::circular_buffer<seastar::net::packet> &)", "id": "clang:706c4be63856ab870d2ab173419c06bbec3b0233ccec8efdec1ed130592cdb13", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 572, "offset": 18233}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies pb
//@ ensures result == (self._packets.size())
type_b30614e938007035 contract_706c4be63856ab870d2a(type_bafb9cd6f74d9846& self, type_201aed4c292ff90e pb);

//@ target seastar::virtio::qp::txq::wake_notifier_wait()
//@ bind {"canonical_signature": "void ()", "id": "clang:7219b687bb41fa724991f067088ff291cce5e35d8ded181d53e0bb1955814e13", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 497, "offset": 15815}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._ring == &old(self._ring)
void contract_7219b687bb41fa724991(type_bafb9cd6f74d9846& self);

//@ target seastar::virtio::qp::rxq::prepare_buffers::(lambda at src/net/virtio.cc:643:35)::operator()::(lambda at src/net/virtio.cc:649:34)::operator()() const
//@ bind {"canonical_signature": "std::array<seastar::virtio::qp::rxq::buffer_and_virt, 1> () const", "id": "clang:72253188eb664167c54de627b027dab82ee34677f9cdd229faa36e9f3388c46c", "owner": {"column": 34, "file": "src/net/virtio.cc", "line": 649, "offset": 21353}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_ca9af13f80fb491e contract_72253188eb664167c54d(const type_28c30619c436d1b2& self);

//@ target seastar::virtio::qp::rxq::update_rx_count(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:751bb6fbba61a954ffa39ffbaa80bd3e436ead0f375fa8949ee5f3f78f13f246", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 537, "offset": 17194}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._dev == &old(self._dev)
void contract_751bb6fbba61a954ffa3(type_06f3c89b82072fea& self, type_433ad827b46c52dd c);

//@ target seastar::virtio::vring::wake_notifier_wait()
//@ bind {"canonical_signature": "void ()", "id": "clang:78aa70e26e631397aa9cd1a31436a04fe27e3c584b2ac14e01345e838195ed59", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 291, "offset": 9058}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._notifier == &old(self._notifier)
void contract_78aa70e26e631397aa9c(type_db2dca7d62edf867& self);

//@ target seastar::virtio::vring::getconfig()
//@ bind {"canonical_signature": "const seastar::virtio::ring_config &()", "id": "clang:7aa2b660ac8657a0e99e02b52af5ccca90f0dda96df896990e036aadb079d964", "owner": {"column": 24, "file": "src/net/virtio.cc", "line": 288, "offset": 9005}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ ensures result == self._config
//@ throws true
//@ modifies nothing
type_1579da35b84a0b81 contract_7aa2b660ac8657a0e99e(type_db2dca7d62edf867& self);

//@ target seastar::virtio::qp::txq_config(unsigned long)
//@ bind {"canonical_signature": "seastar::virtio::ring_config (unsigned long)", "id": "clang:7d5b6504e4c1b8b4c0ae9cd47032cb13eabfef6a77f7d6861a7cbc7c287daddb", "owner": {"column": 17, "file": "src/net/virtio.cc", "line": 754, "offset": 24722}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._txq_storage != nullptr
type_e50e7e0eeaf09dfd contract_7d5b6504e4c1b8b4c0ae(type_240f4fec13ba3ce6& self, type_1ccd4ff48d738a8a tx_ring_size);

//@ target seastar::virtio::notifier_vhost::notify()
//@ bind {"canonical_signature": "void ()", "id": "clang:84f608d912c07652b0bf2e46c3be82eb3af38bcb513ec8f6498c08a6bd6dc291", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 153, "offset": 4828}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._kick == &old(self._kick)
void contract_84f608d912c07652b0bf(type_b16c295dff2ae319& self);

//@ target seastar::virtio::qp::rxq::wake_notifier_wait()
//@ bind {"canonical_signature": "void ()", "id": "clang:8d795f2737694763ab48d9a18edabdf9029c88923a7aa943ec483e141207da2c", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 534, "offset": 17108}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._ring == &old(self._ring)
void contract_8d795f2737694763ab48(type_06f3c89b82072fea& self);

//@ target seastar::virtio::qp::txq::fragment_to_buffer(seastar::net::fragment)
//@ bind {"canonical_signature": "seastar::virtio::buffer (seastar::net::fragment)", "id": "clang:9083e6487d25a0b4ba9c4948974d750379ff4d321c0dce6de4d6041c5d1289b9", "owner": {"column": 23, "file": "src/net/virtio.cc", "line": 461, "offset": 14517}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(result) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_d0ca8c2ac0dab879 contract_9083e6487d25a0b4ba9c(type_7587669ca42e19e8 f);

//@ target seastar::virtio::qp::send(seastar::net::packet)
//@ bind {"canonical_signature": "seastar::future<> (seastar::net::packet)", "id": "clang:94cf34723598a9d6c081b51acc952cf6fcb275d11f4a2e4370f55b565dde116e", "owner": {"column": 22, "file": "src/net/virtio.cc", "line": 559, "offset": 17943}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt peer_liveness_211(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ requires peer_liveness_211(self)
//@ requires network_queue_fairness_216(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_94cf34723598a9d6c081(type_240f4fec13ba3ce6& self, type_7426afc489d0eef9 p);

//@ target seastar::virtio::qp::rxq::run::(lambda at src/net/virtio.cc:532:30)::operator()() const
//@ bind {"canonical_signature": "seastar::future<> () const", "id": "clang:96aae09dc5bf7640bd976412acf61474197eb7d049a4394c6a26ed2fe3cacf0b", "owner": {"column": 30, "file": "src/net/virtio.cc", "line": 532, "offset": 17046}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_96aae09dc5bf7640bd97(const type_791f6347916e8c8f& self);

//@ target seastar::virtio::qp::rxq::prepare_buffers::(lambda at src/net/virtio.cc:643:35)::operator()() const
//@ bind {"canonical_signature": "void () const", "id": "clang:9c38a795b2cc6b9c9b814f6a166d1922a5ae00b25e22461ff5fe7ef872ac950b", "owner": {"column": 35, "file": "src/net/virtio.cc", "line": 643, "offset": 21126}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies nothing
//@ ensures &self._ring == &old(self._ring)
void contract_9c38a795b2cc6b9c9b81(const type_e5e5c01b39d52763& self);

//@ target seastar::virtio::notifier::~notifier() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a0db49031a6ccb5f0b3754e39a365999458852b6f88dc2196963a123235afc48", "owner": {"column": 13, "file": "src/net/virtio.cc", "line": 145, "offset": 4700}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ antt resources_released(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_a0db49031a6ccb5f0b37(type_0e7ae21b5579e127& self) noexcept;
//@ target seastar::virtio::vring::avail::avail(seastar::virtio::ring_config)
//@ bind {"canonical_signature": "void (seastar::virtio::ring_config)", "id": "clang:bb96e6d7a66b1a03f2a927023e66d463065ba9db93222970cc6b19c50f4b0afd", "owner": {"column": 40, "file": "src/net/virtio.cc", "line": 340, "offset": 10687}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 339, "offset": 10605}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 339, "offset": 10625}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 339, "offset": 10627}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 339, "offset": 10646}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures self == conf
void contract_bb96e6d7a66b1a03f2a9(type_5adec14efdbd26aa& self, type_e50e7e0eeaf09dfd conf);

//@ target seastar::virtio::qp::qp(seastar::virtio::device *, unsigned long, unsigned long)
//@ bind {"canonical_signature": "void (seastar::virtio::device *, unsigned long, unsigned long)", "id": "clang:bf90179ec33d164ed98f119710e58b54cc3fb5d54053eda301c5c06b3c8538ae", "owner": {"column": 5, "file": "src/net/virtio.cc", "line": 734, "offset": 24033}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(self, dev) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(self, dev)
//@ throws true
//@ modifies self
//@ modifies dev
//@ ensures &self != nullptr
void contract_bf90179ec33d164ed98f(type_240f4fec13ba3ce6& self, type_ec11e1a91149439c dev, type_1ccd4ff48d738a8a rx_ring_size, type_1ccd4ff48d738a8a tx_ring_size);

//@ target seastar::create_virtio_net_device(const seastar::net::virtio_options &, const seastar::program_options::value<std::basic_string<char>> &)
//@ bind {"canonical_signature": "std::unique_ptr<seastar::net::device> (const seastar::net::virtio_options &, const seastar::program_options::value<std::basic_string<char>> &)", "id": "clang:c06bacb8afd5cedaa162f2fedf3cb07a51dbd30dd636e03edba1d46eef1b6e90", "owner": {"column": 30, "file": "src/net/virtio.cc", "line": 912, "offset": 30472}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "b8efa4b764a374d2e42dff83622059c761187af7769637d10ad9d790cee505d6", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++23-dev": {"dependency_fingerprint": "a61e2037b2f8140875e3ae8cc7eeb18bcc74584a83cac7d6e2f606694df37ac5", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++23-release": {"dependency_fingerprint": "ff369a3bfa86731ce06de9d022f0c8422612747add9d661b1191c943b5a0f392", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++26-debug": {"dependency_fingerprint": "a5883707e66a59ee15c495e277543c239d1a80def25592687509067d2d14eb88", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++26-dev": {"dependency_fingerprint": "5544e8fa94ff7fd1ba44829c5a193adf95499b52f39893b2add7cd6884a16f37", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}, "c++26-release": {"dependency_fingerprint": "a9c58eb3f6323dc094cdd98970229b537b7473acbbb1e2fbbb0cd7daaf17bd75", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "9aa73cb7b3ddbf60f5af39a18507b5ba3f0578d65a39da2e3c34a09d736c59ee"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(result) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(result)
//@ throws true
//@ modifies nothing
//@ ensures &result != nullptr
type_05c27772513e584f contract_c06bacb8afd5cedaa162(type_dc8368f60e8df9f5 opts, type_4f688b26bee769f8 lro);

//@ target seastar::virtio::vring::post(type-parameter-1-0, type-parameter-1-0)
//@ bind {"canonical_signature": "void (type-parameter-1-0, type-parameter-1-0)", "id": "clang:c43a57ec5b12a68b8065283358dea28453754ae14c8e27d875e0dc0f905e6b0b", "owner": {"column": 38, "file": "src/net/virtio.cc", "line": 393, "offset": 12354}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 392, "offset": 12298}, "end": {"column": 28, "file": "src/net/virtio.cc", "line": 392, "offset": 12315}}, "kind": "TemplateTypeParameter", "name": "Iterator"}, {"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 391, "offset": 12245}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 391, "offset": 12265}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 391, "offset": 12267}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 391, "offset": 12286}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._descs == &old(self._descs)
void contract_c43a57ec5b12a68b8065(type_db2dca7d62edf867& self, type_b0b0485265ee5e78 begin, type_b0b0485265ee5e78 end);

//@ target seastar::virtio::qp::rxq::complete::operator()(std::array<seastar::virtio::qp::rxq::buffer_and_virt, 1> &&, unsigned long)
//@ bind {"canonical_signature": "void (std::array<seastar::virtio::qp::rxq::buffer_and_virt, 1> &&, unsigned long)", "id": "clang:c5f47460a0ca2e20d87f7cc09dbc587a9352c21ebcf99d64b82835a0169ded3f", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 509, "offset": 16196}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, bc) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, bc)
//@ throws true
//@ modifies self
//@ modifies bc
//@ ensures &self == &old(self)
void contract_c5f47460a0ca2e20d87f(type_0fc4fb5eadce46fd& self, type_77f5e1d09da2fc7c bc, type_1ccd4ff48d738a8a len);

//@ target seastar::virtio::device::hw_address()
//@ bind {"canonical_signature": "seastar::net::ethernet_address ()", "id": "clang:c6cb521f9c073fcf6a41ecb91bf51a74b4d0c35601325fc63ae4dd94cef6c3a0", "owner": {"column": 22, "file": "src/net/virtio.cc", "line": 114, "offset": 3683}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_34361a0304b4535c contract_c6cb521f9c073fcf6a41(type_71477868deb55ce1& self);

//@ target seastar::virtio::qp::rxq::debug_mode_adjust_fragments()
//@ bind {"canonical_signature": "void ()", "id": "clang:cfb06a8668cbebf267b976b892eb5547cf7999673d6fa584f746586e3bffddc9", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 666, "offset": 21908}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._fragments == &old(self._fragments)
void contract_cfb06a8668cbebf267b9(type_06f3c89b82072fea& self);

//@ target seastar::virtio::qp::rx_start()
//@ bind {"canonical_signature": "void ()", "id": "clang:d0e7bf80948eee70759401b7b8bd8d0964376ba028f5cf643eac399a18696caa", "owner": {"column": 5, "file": "src/net/virtio.cc", "line": 773, "offset": 25116}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._rxq == &old(self._rxq)
void contract_d0e7bf80948eee707594(type_240f4fec13ba3ce6& self);

//@ target seastar::virtio::device::setup_features(const seastar::net::virtio_options &, const seastar::program_options::value<std::basic_string<char>> &)
//@ bind {"canonical_signature": "unsigned long (const seastar::net::virtio_options &, const seastar::program_options::value<std::basic_string<char>> &)", "id": "clang:d124d91361a38a376cade17ac9c32ab229d5abda3f9d98f3a68733131bd94769", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 70, "offset": 1897}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_433ad827b46c52dd contract_d124d91361a38a376cad(type_71477868deb55ce1& self, type_aec2d407b672dc07 opts, type_4f688b26bee769f8 lro);

//@ target seastar::virtio::qp::txq::set_notifier(std::unique_ptr<seastar::virtio::notifier>)
//@ bind {"canonical_signature": "void (std::unique_ptr<seastar::virtio::notifier>)", "id": "clang:d45cf77b3467a346cfb22c1952a00e88da0cb191f9d137b62ec9d3d16dbc1de3", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 491, "offset": 15599}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self._ring == &old(self._ring)
void contract_d45cf77b3467a346cfb2(type_bafb9cd6f74d9846& self, type_4721ebd9bb0c428e notifier);

//@ target seastar::virtio::qp::rxq::rxq(seastar::virtio::qp &, seastar::virtio::ring_config)
//@ bind {"canonical_signature": "void (seastar::virtio::qp &, seastar::virtio::ring_config)", "id": "clang:d9fd6e74a40b923f33359aaf62d0f58c756154d81375e2809a60fac87ad587fa", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 636, "offset": 20915}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(self, dev) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(self, dev)
//@ throws true
//@ modifies self
//@ modifies dev
//@ ensures &self != nullptr
void contract_d9fd6e74a40b923f3335(type_06f3c89b82072fea& self, type_80d86492a76e3e9a dev, type_e50e7e0eeaf09dfd config);

//@ target seastar::virtio::notifier::notify()
//@ bind {"canonical_signature": "void ()", "id": "clang:daa9a3bdba363bdc69612170a10c91823a9428dac996fb85df6ac9fdee30b401", "owner": {"column": 18, "file": "src/net/virtio.cc", "line": 137, "offset": 4363}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_notifier_state_consistent(self) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_notifier_state_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_daa9a3bdba363bdc6961(type_0e7ae21b5579e127& self);

//@ target seastar::virtio::qp::common_config(seastar::virtio::ring_config &)
//@ bind {"canonical_signature": "void (seastar::virtio::ring_config &)", "id": "clang:e48f1355d64983a1bcd0c2dea1e4b52fd28929dc4e65b34b3a02a0dbf969724d", "owner": {"column": 10, "file": "src/net/virtio.cc", "line": 747, "offset": 24484}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, r) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, r)
//@ throws true
//@ modifies self
//@ modifies r
//@ ensures &self._dev == &old(self._dev)
void contract_e48f1355d64983a1bcd0(type_240f4fec13ba3ce6& self, type_d3d347ed4eb6dd92 r);

//@ target seastar::virtio::vring::on_used(unsigned long)
//@ bind {"canonical_signature": "seastar::future<> (unsigned long)", "id": "clang:e5394ef84352037f35bca6756482c9d3906de3a47d63cd23775121b23db125c8", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 299, "offset": 9232}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt network_queue_fairness_216(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ requires network_queue_fairness_216(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr
type_985ccee9f848aaa0 contract_e5394ef84352037f35bc(type_db2dca7d62edf867& self, type_1ccd4ff48d738a8a nr);

//@ target seastar::virtio::vring::mask()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:e70ec41f458977a2ef73fd73fb2171acd2dddb8f48e909035f9fd8fb5a266bcb", "owner": {"column": 12, "file": "src/net/virtio.cc", "line": 332, "offset": 10434}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_e70ec41f458977a2ef73(type_db2dca7d62edf867& self);

//@ target seastar::virtio::qp::rxq_config(unsigned long)
//@ bind {"canonical_signature": "seastar::virtio::ring_config (unsigned long)", "id": "clang:eb58a76b74ffbb2aa5fa6f83c091fb9c1d612a0645a743e7db9ed4e1d4387f78", "owner": {"column": 17, "file": "src/net/virtio.cc", "line": 763, "offset": 24923}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures &result != nullptr && &self._rxq_storage != nullptr
type_e50e7e0eeaf09dfd contract_eb58a76b74ffbb2aa5fa(type_240f4fec13ba3ce6& self, type_1ccd4ff48d738a8a rx_ring_size);

//@ target seastar::virtio::vring::desc::get_paddr()
//@ bind {"canonical_signature": "unsigned long ()", "id": "clang:ec0401c97c14c89b764806b9e7bd44d9d5b0a0395c036199c2198a30610c4441", "owner": {"column": 14, "file": "src/net/virtio.cc", "line": 199, "offset": 5917}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_6327fbb39c6b1e9b contract_ec0401c97c14c89b7648(type_c5592f51cb845951& self);

//@ target seastar::virtio::vring::size()
//@ bind {"canonical_signature": "int ()", "id": "clang:edfb0fae627a765d199c53fec0d5ec4caf09567cb428759d3559139f5ed44656", "owner": {"column": 9, "file": "src/net/virtio.cc", "line": 302, "offset": 9304}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == (self._config.size)
int contract_edfb0fae627a765d199c(type_db2dca7d62edf867& self);

//@ target seastar::virtio::vring::allocate_desc()
//@ bind {"canonical_signature": "unsigned int ()", "id": "clang:ef6bc570406bffb9985f002c1d8e8aabcde5ac49cfb913b23b66d7fd4d2dfb9d", "owner": {"column": 33, "file": "src/net/virtio.cc", "line": 352, "offset": 11052}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "src/net/virtio.cc", "line": 349, "offset": 10961}, "end": {"column": 31, "file": "src/net/virtio.cc", "line": 349, "offset": 10981}}, "kind": "TemplateTypeParameter", "name": "BufferChain"}, {"extent": {"begin": {"column": 33, "file": "src/net/virtio.cc", "line": 349, "offset": 10983}, "end": {"column": 52, "file": "src/net/virtio.cc", "line": 349, "offset": 11002}}, "kind": "TemplateTypeParameter", "name": "Completion"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
unsigned int contract_ef6bc570406bffb9985f(type_db2dca7d62edf867& self);

//@ target seastar::virtio::vring::masked(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:f5c463c3a126eb1a0592c07b9c3ec08789df6e401f421dd05505af4532ac1092", "owner": {"column": 12, "file": "src/net/virtio.cc", "line": 333, "offset": 10475}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "vring<BufferChain, Completion>", "kind": "ClassTemplate", "name": "vring", "usr": "c:@N@seastar@N@virtio@ST>2#T#T@vring"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_vring_descriptors_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_vring_descriptors_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result >= 0
type_1ccd4ff48d738a8a contract_f5c463c3a126eb1a0592(type_db2dca7d62edf867& self, type_1ccd4ff48d738a8a idx);

//@ target seastar::virtio::qp::txq::getconfig()
//@ bind {"canonical_signature": "const seastar::virtio::ring_config &()", "id": "clang:fb3ca457767f0398bbf650c7225e192d7d4a08ed9aaa5cef63cf369a60c83087", "owner": {"column": 28, "file": "src/net/virtio.cc", "line": 494, "offset": 15740}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219(self) -> bool
//@ antt virtio_queue_io_consistent(self, result) -> bool
//@ requires virtio_dma_ring_219(self)
//@ ensures virtio_queue_io_consistent(self, result)
//@ throws true
//@ modifies self
//@ ensures result == (self._ring.getconfig())
type_1579da35b84a0b81 contract_fb3ca457767f0398bbf6(type_bafb9cd6f74d9846& self);

//@ target seastar::virtio::device::device(const seastar::net::virtio_options &, const seastar::program_options::value<std::basic_string<char>> &)
//@ bind {"canonical_signature": "void (const seastar::net::virtio_options &, const seastar::program_options::value<std::basic_string<char>> &)", "id": "clang:fbb92512c08a9db37a05be92c3a1c0f5e92743ab74f91d917a3775daf3d17585", "owner": {"column": 5, "file": "src/net/virtio.cc", "line": 111, "offset": 3523}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "56202bd006a8aaac954f27b1fa08932451e5082956f12dcab98ec2ceb6bbb02e", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-dev": {"dependency_fingerprint": "73d1be212dd6d70237ffa136df29e0eada709a67c7880a33750d699a79e3456e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++23-release": {"dependency_fingerprint": "29579172e1673207d6c56ebdb9bc3b6e9ed63c3842db62548f3f32c8e1227d02", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-debug": {"dependency_fingerprint": "6e69b191410c28e6c135e633899eb6a459dc0be660344b090e600f0a5f7ea549", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-dev": {"dependency_fingerprint": "0de3cb1f01fe724fcf54553f09ab42d546b6012e783bb934926d0770309218fb", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}, "c++26-release": {"dependency_fingerprint": "ba2e22f560a957d74cb87a6a14c19825d333d626c001f92d8152a3978218fc65", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "91288a54bc19442f138add3ed181a18f873e39e414f19bee28342e1ccaf1862f"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt virtio_dma_ring_219() -> bool
//@ antt virtio_queue_io_consistent(self) -> bool
//@ requires virtio_dma_ring_219()
//@ ensures virtio_queue_io_consistent(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_fbb92512c08a9db37a05(type_71477868deb55ce1& self, type_dc8368f60e8df9f5 opts, type_4f688b26bee769f8 lro);
}
