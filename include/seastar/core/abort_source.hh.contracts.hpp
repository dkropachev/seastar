// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: optimized_optional<subscription>
struct type_03d61bff4cedc271;
// symbolic C++ type: seastar::abort_requested_exception
struct type_07d369a713a088ae;
// symbolic C++ type: naive_subscription_callback_type
struct type_2d4423b80f1f66e4;
// symbolic C++ type: subscription_callback_type
struct type_35da9c0f59b6dbbe;
// symbolic C++ type: const char *
struct type_387c7058f6e8c669;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: seastar::abort_source::subscription
struct type_47e68346a571dad0;
// symbolic C++ type: std::optional<std::exception_ptr>
struct type_4e7b327d1570625f;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::abort_source
struct type_7456275cf07e6a53;
// symbolic C++ type: subscription &
struct type_814cc00197ef2af0;
// symbolic C++ type: abort_source &
struct type_a0f3a240a5977b35;
// symbolic C++ type: naive_cb_tag
struct type_a4d13ccd58e8859b;
// symbolic C++ type: abort_source &&
struct type_a64033d92e8d043f;
// symbolic C++ type: const std::optional<std::exception_ptr> &
struct type_bf664c6bd016d746;
// symbolic C++ type: subscription &&
struct type_c978bc56d64fad80;
// symbolic C++ type: Exception &&
struct type_ccd95216386c913e;
// symbolic C++ type: const std::exception_ptr &
struct type_d685256372b2927f;
// symbolic C++ type: seastar::abort_source::subscription::subscription(naive_cb_tag, abort_source &, naive_subscription_callback_type)::(lambda at include/seastar/core/abort_source.hh:78:27)
struct type_fb4e3fb6f3cb68dc;

//@ type {"cpp": "(lambda at include/seastar/core/abort_source.hh:78:27)", "id": "bb19f7d4e127115209afd619b6553e1368997393169c36370d93b47f6e474e58", "location": {"column": 27, "file": "include/seastar/core/abort_source.hh", "line": 78, "offset": 2707}}
struct record_bb19f7d4e127115209af;

//@ type {"cpp": "seastar::abort_source::subscription::naive_cb_tag", "id": "8271e6c061ac459ea63f70060968de431d184bf58f72c74cbcd6800899cfe999", "location": {"column": 16, "file": "include/seastar/core/abort_source.hh", "line": 76, "offset": 2527}}
struct record_8271e6c061ac459ea63f;

//@ type {"cpp": "seastar::abort_source::subscription", "id": "e01426284f0f75b25ee266f997eac73ed1e577568fe6488321fd3466292bc31c", "location": {"column": 11, "file": "include/seastar/core/abort_source.hh", "line": 63, "offset": 2085}}
//@ antt linked(self) -> bool
//@ antt callback_contract_217(self) -> bool
//@ antt invoked_at_most_once(self) -> bool
//@ invariant self._aborted ==> !linked(self)
//@ ghost owns(self)
struct record_e01426284f0f75b25ee2;

//@ type {"cpp": "seastar::abort_source", "id": "1ff36ffb42b645b124b898b157982d9ecb00c4f40e00e4265585f41c1ab65de0", "location": {"column": 7, "file": "include/seastar/core/abort_source.hh", "line": 55, "offset": 1655}}
//@ antt on_owner_shard(self) -> bool
//@ antt subscriptions_well_formed(self) -> bool
//@ antt subscriptions_empty(self) -> bool
//@ antt default_exception_stable(self) -> bool
//@ invariant subscriptions_well_formed(self)
//@ invariant self.abort_requested() ==> subscriptions_empty(self)
//@ ghost owns(self)
struct record_1ff36ffb42b645b124b8;

//@ type {"cpp": "seastar::abort_requested_exception", "id": "9d454804a0127aa0cab283875a15d5469631eaac025e31c7830699c842d12acb", "location": {"column": 7, "file": "include/seastar/core/abort_source.hh", "line": 45, "offset": 1303}}
//@ ghost owns(self)
struct record_9d454804a0127aa0cab2;

//@ target seastar::abort_source::subscription::subscription(seastar::abort_source::subscription &&) noexcept
//@ bind {"canonical_signature": "void (seastar::abort_source::subscription &&) noexcept", "id": "clang:02e9862f7fa6692fb690878aedc08050645e4ec0debdb6bec7aa85387709881d", "owner": {"column": 9, "file": "include/seastar/core/abort_source.hh", "line": 100, "offset": 3555}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires callback_contract_217(other)
//@ ensures self._aborted == old(other._aborted)
//@ ensures other._aborted == true
//@ ensures linked(self) == old(linked(other))
//@ ensures !linked(other)
//@ ensures callback_contract_217(self)
//@ throws false
//@ modifies self
//@ modifies other
void contract_02e9862f7fa6692fb690(type_47e68346a571dad0& self, type_c978bc56d64fad80 other);

//@ target seastar::abort_source::subscription::subscription()
//@ bind {"canonical_signature": "void ()", "id": "clang:0e950dc740c14cb2543d95109ab7f78a97b217c6b43f9e8cbf355d7472fc951c", "owner": {"column": 9, "file": "include/seastar/core/abort_source.hh", "line": 98, "offset": 3520}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures self._aborted == false
//@ ensures !linked(self)
//@ throws false
//@ modifies self
void contract_0e950dc740c14cb2543d(type_47e68346a571dad0& self);

//@ target seastar::abort_source::operator=(seastar::abort_source &&)
//@ bind {"canonical_signature": "seastar::abort_source &(seastar::abort_source &&)", "id": "clang:35285a7b5a1612f4a36f2df29ad65af0a58ebe33393e7619aaf83deff2f0c416", "owner": {"column": 19, "file": "include/seastar/core/abort_source.hh", "line": 145, "offset": 5135}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_object(self, arg0) -> bool
//@ requires on_owner_shard(self)
//@ requires on_owner_shard(arg0)
//@ ensures self.abort_requested() == old(arg0.abort_requested())
//@ ensures subscriptions_well_formed(self)
//@ ensures subscriptions_well_formed(arg0)
//@ ensures !same_object(self, arg0) ==> subscriptions_empty(arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
type_a0f3a240a5977b35 contract_35285a7b5a1612f4a36f(type_7456275cf07e6a53& self, type_a64033d92e8d043f arg0);

//@ target seastar::abort_source::subscribe(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "seastar::optimized_optional<seastar::abort_source::subscription> (type-parameter-0-0 &&)", "id": "clang:4b466b82d56e29742028eedc1dc1c1ca7dc1430ec4b28d050c332f1d887ce5f6", "owner": {"column": 38, "file": "include/seastar/core/abort_source.hh", "line": 166, "offset": 6567}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/abort_source.hh", "line": 162, "offset": 6331}, "end": {"column": 28, "file": "include/seastar/core/abort_source.hh", "line": 162, "offset": 6344}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(f) -> bool
//@ antt engaged_subscription(result) -> bool
//@ requires on_owner_shard(self)
//@ requires callback_contract_217(f)
//@ ensures self.abort_requested() == old(self.abort_requested())
//@ ensures engaged_subscription(result) == !old(self.abort_requested())
//@ ensures subscriptions_well_formed(self)
//@ throws true
//@ modifies self._subscriptions
//@ modifies f
type_03d61bff4cedc271 contract_4b466b82d56e29742028(type_7456275cf07e6a53& self, type_4201cba68c0c3f34 f);

//@ target seastar::abort_source::subscription::subscription(seastar::abort_source &, seastar::noncopyable_function<void (const std::optional<std::__exception_ptr::exception_ptr> &) noexcept>)
//@ bind {"canonical_signature": "void (seastar::abort_source &, seastar::noncopyable_function<void (const std::optional<std::__exception_ptr::exception_ptr> &) noexcept>)", "id": "clang:5ae1f133ebb11fa46cfde268150fc0b6b74ef33e850162251b37e7c4ca853801", "owner": {"column": 18, "file": "include/seastar/core/abort_source.hh", "line": 69, "offset": 2289}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt as_on_owner_shard(as) -> bool
//@ antt as_well_formed(as) -> bool
//@ antt target_contract_217(target) -> bool
//@ requires as_on_owner_shard(as)
//@ requires as_well_formed(as)
//@ requires target_contract_217(target)
//@ ensures self._aborted == false
//@ ensures linked(self) == !old(as.abort_requested())
//@ ensures as_well_formed(as)
//@ ensures callback_contract_217(self)
//@ throws false
//@ modifies self
//@ modifies as._subscriptions
//@ modifies target
void contract_5ae1f133ebb11fa46cfd(type_47e68346a571dad0& self, type_a0f3a240a5977b35 as, type_35da9c0f59b6dbbe target);

//@ target seastar::abort_requested_exception::what() const noexcept
//@ bind {"canonical_signature": "const char *() const noexcept", "id": "clang:5e5b2adae8f4ea5f18ff01c2fa8bdd21bb363e27617c26a88d67c6de7a195cce", "owner": {"column": 25, "file": "include/seastar/core/abort_source.hh", "line": 47, "offset": 1387}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt non_null_cstr(result) -> bool
//@ requires true
//@ ensures non_null_cstr(result)
//@ throws false
//@ modifies nothing
type_387c7058f6e8c669 contract_5e5b2adae8f4ea5f18ff(const type_07d369a713a088ae& self) noexcept;

//@ target seastar::abort_source::get_default_exception() const noexcept
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr () const noexcept", "id": "clang:672fcdafb77e06ea0f9eaab73919412647e79acb4823b48821d4fa5cc8582ddf", "owner": {"column": 32, "file": "include/seastar/core/abort_source.hh", "line": 222, "offset": 8938}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt non_empty_exception_ptr(result) -> bool
//@ requires on_owner_shard(self)
//@ ensures non_empty_exception_ptr(result)
//@ ensures default_exception_stable(self)
//@ throws false
//@ modifies nothing
type_57beb24ed10e6c79 contract_672fcdafb77e06ea0f9e(const type_7456275cf07e6a53& self) noexcept;

//@ target seastar::abort_source::~abort_source()
//@ bind {"canonical_signature": "void ()", "id": "clang:680b8349e9773115b2b94341666557ab6d1a9abb3ba1ac1a0154ce78ee9e8e18", "owner": {"column": 13, "file": "include/seastar/core/abort_source.hh", "line": 142, "offset": 5045}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(self)
//@ requires subscriptions_well_formed(self)
//@ ensures subscriptions_empty(self)
//@ throws false
//@ modifies self
void contract_680b8349e9773115b2b9(type_7456275cf07e6a53& self);

//@ target seastar::abort_source::abort_requested_exception_ptr() const noexcept
//@ bind {"canonical_signature": "const std::__exception_ptr::exception_ptr &() const noexcept", "id": "clang:81d4190205a1b91cf83f281ae112aa5e9ed8a80333af388624b5b7a116fb3a6d", "owner": {"column": 31, "file": "include/seastar/core/abort_source.hh", "line": 210, "offset": 8328}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt same_exception_ptr(result, self) -> bool
//@ requires on_owner_shard(self)
//@ ensures same_exception_ptr(result, self)
//@ throws false
//@ modifies nothing
type_d685256372b2927f contract_81d4190205a1b91cf83f(const type_7456275cf07e6a53& self) noexcept;

//@ target seastar::abort_source::subscription::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:9228cafc4cce8ab574b4d771cbe1c1878e42637494affbeb4be9dc49d38a01fb", "owner": {"column": 18, "file": "include/seastar/core/abort_source.hh", "line": 117, "offset": 4368}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ requires true
//@ ensures result == linked(self)
//@ throws false
//@ modifies nothing
bool contract_9228cafc4cce8ab574b4(const type_47e68346a571dad0& self) noexcept;

//@ target seastar::abort_source::request_abort_ex(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:a713dc88105508395973d6ed70e5e1dd9d0e5a03294f006c88e5335e86b89db7", "owner": {"column": 10, "file": "include/seastar/core/abort_source.hh", "line": 184, "offset": 7358}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callbacks_contract_217(self) -> bool
//@ antt non_empty_ex(ex) -> bool
//@ requires on_owner_shard(self)
//@ requires callbacks_contract_217(self)
//@ requires self.abort_requested() || non_empty_ex(ex)
//@ ensures self.abort_requested()
//@ ensures subscriptions_empty(self)
//@ ensures subscriptions_well_formed(self)
//@ throws false
//@ modifies self._ex
//@ modifies self._subscriptions
//@ modifies ex
void contract_a713dc88105508395973(type_7456275cf07e6a53& self, type_57beb24ed10e6c79 ex) noexcept;

//@ target seastar::abort_source::subscription::subscription::(lambda at include/seastar/core/abort_source.hh:78:27)::operator()(const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept
//@ bind {"canonical_signature": "void (const std::optional<std::__exception_ptr::exception_ptr> &) const noexcept", "id": "clang:aa2a7e00a881330835968a842de53cbf6a45e2c92ff12c8aebf5a5a263c30019", "owner": {"column": 27, "file": "include/seastar/core/abort_source.hh", "line": 78, "offset": 2707}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt captured_cb_contract_217(self) -> bool
//@ antt invoked_once(self) -> bool
//@ requires captured_cb_contract_217(self)
//@ ensures invoked_once(self)
//@ throws false
//@ modifies nothing
void contract_aa2a7e00a88133083596(const type_fb4e3fb6f3cb68dc& self, type_bf664c6bd016d746 arg0) noexcept;

//@ target seastar::abort_source::do_request_abort(std::optional<std::__exception_ptr::exception_ptr>) noexcept
//@ bind {"canonical_signature": "void (std::optional<std::__exception_ptr::exception_ptr>) noexcept", "id": "clang:afdbb1d10c60d28ec7a7b35ef65cdf240331f4093e29d79114c297038baa8cbd", "owner": {"column": 10, "file": "include/seastar/core/abort_source.hh", "line": 127, "offset": 4631}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callbacks_contract_217(self) -> bool
//@ antt disengaged_or_non_empty_ex(ex) -> bool
//@ requires on_owner_shard(self)
//@ requires callbacks_contract_217(self)
//@ requires self.abort_requested() || disengaged_or_non_empty_ex(ex)
//@ ensures self.abort_requested()
//@ ensures subscriptions_empty(self)
//@ ensures subscriptions_well_formed(self)
//@ throws false
//@ modifies self._ex
//@ modifies self._subscriptions
//@ modifies ex
void contract_afdbb1d10c60d28ec7a7(type_7456275cf07e6a53& self, type_4e7b327d1570625f ex) noexcept;

//@ target seastar::abort_source::abort_requested() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:b2e17a94e87234c7d37b4dcededab0a6d19fad74e22fbf723692434b0f7a127e", "owner": {"column": 10, "file": "include/seastar/core/abort_source.hh", "line": 197, "offset": 7965}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt exception_set(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures result == exception_set(self)
//@ throws false
//@ modifies nothing
bool contract_b2e17a94e87234c7d37b(const type_7456275cf07e6a53& self) noexcept;

//@ target seastar::abort_source::subscription::operator=(seastar::abort_source::subscription &&) noexcept
//@ bind {"canonical_signature": "seastar::abort_source::subscription &(seastar::abort_source::subscription &&) noexcept", "id": "clang:c380bf9698d639ea85b19a4140a6b13a7b7c0f131befb8a241792c8f5577657f", "owner": {"column": 23, "file": "include/seastar/core/abort_source.hh", "line": 107, "offset": 3919}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt same_object(self, other) -> bool
//@ requires callback_contract_217(other)
//@ ensures !same_object(self, other) ==> (self._aborted == old(other._aborted) && other._aborted == true && linked(self) == old(linked(other)) && !linked(other))
//@ ensures same_object(self, other) ==> (self._aborted == old(self._aborted) && linked(self) == old(linked(self)))
//@ ensures callback_contract_217(self)
//@ throws false
//@ modifies self
//@ modifies other
type_814cc00197ef2af0 contract_c380bf9698d639ea85b1(type_47e68346a571dad0& self, type_c978bc56d64fad80 other);

//@ target seastar::abort_source::abort_source(seastar::abort_source &&)
//@ bind {"canonical_signature": "void (seastar::abort_source &&)", "id": "clang:d47258cc1cc01753be0b4322da74e424999da28f2cfc3e5ee2a68224769d7e1f", "owner": {"column": 5, "file": "include/seastar/core/abort_source.hh", "line": 144, "offset": 5077}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(arg0)
//@ ensures self.abort_requested() == old(arg0.abort_requested())
//@ ensures subscriptions_well_formed(self)
//@ ensures subscriptions_empty(arg0)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_d47258cc1cc01753be0b(type_7456275cf07e6a53& self, type_a64033d92e8d043f arg0);

//@ target seastar::abort_source::abort_source()
//@ bind {"canonical_signature": "void ()", "id": "clang:d7285d8be485a39d1dcb94067468b420ab09c65b933b9cb10ad4f713ca44004c", "owner": {"column": 5, "file": "include/seastar/core/abort_source.hh", "line": 141, "offset": 5007}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures !self.abort_requested()
//@ ensures subscriptions_empty(self)
//@ ensures subscriptions_well_formed(self)
//@ throws false
//@ modifies self
void contract_d7285d8be485a39d1dcb(type_7456275cf07e6a53& self);

//@ target seastar::abort_source::subscription::on_abort(const std::optional<std::__exception_ptr::exception_ptr> &) noexcept
//@ bind {"canonical_signature": "void (const std::optional<std::__exception_ptr::exception_ptr> &) noexcept", "id": "clang:d9af9b536989c5b6a27b2aa7af1d45e2640a0affe8e09ed7f0fdcfb660e29421", "owner": {"column": 14, "file": "include/seastar/core/abort_source.hh", "line": 90, "offset": 3309}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt self_destroyed_by_callback(self) -> bool
//@ requires callback_contract_217(self)
//@ ensures invoked_at_most_once(self)
//@ ensures !self_destroyed_by_callback(self) ==> (self._aborted == true && !linked(self))
//@ throws false
//@ modifies self
void contract_d9af9b536989c5b6a27b(type_47e68346a571dad0& self, type_bf664c6bd016d746 ex) noexcept;

//@ target seastar::abort_source::request_abort_ex(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&) noexcept", "id": "clang:e34ee72eeb24074e880c9c300606b9d195f92fb129001bd375b023adf3e99435", "owner": {"column": 10, "file": "include/seastar/core/abort_source.hh", "line": 192, "offset": 7754}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/abort_source.hh", "line": 191, "offset": 7725}, "end": {"column": 33, "file": "include/seastar/core/abort_source.hh", "line": 191, "offset": 7743}}, "kind": "TemplateTypeParameter", "name": "Exception"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callbacks_contract_217(self) -> bool
//@ requires on_owner_shard(self)
//@ requires callbacks_contract_217(self)
//@ ensures self.abort_requested()
//@ ensures subscriptions_empty(self)
//@ ensures subscriptions_well_formed(self)
//@ throws false
//@ modifies self._ex
//@ modifies self._subscriptions
//@ modifies e
void contract_e34ee72eeb24074e880c(type_7456275cf07e6a53& self, type_ccd95216386c913e e) noexcept;

//@ target seastar::abort_source::check() const
//@ bind {"canonical_signature": "void () const", "id": "clang:e48a5d3a40253001c62066914cc2975fe3145dfc1612e8478c22964aa717726d", "owner": {"column": 10, "file": "include/seastar/core/abort_source.hh", "line": 203, "offset": 8127}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires on_owner_shard(self)
//@ ensures !self.abort_requested()
//@ throws self.abort_requested()
//@ modifies nothing
void contract_e48a5d3a40253001c620(const type_7456275cf07e6a53& self);

//@ target seastar::abort_source::subscription::subscription(seastar::abort_source::subscription::naive_cb_tag, seastar::abort_source &, seastar::noncopyable_function<void () noexcept>)
//@ bind {"canonical_signature": "void (seastar::abort_source::subscription::naive_cb_tag, seastar::abort_source &, seastar::noncopyable_function<void () noexcept>)", "id": "clang:e6fd404dd81dff2a4070678bb39789c0468ea6c01fbf37c48a96307895d3ef0c", "owner": {"column": 18, "file": "include/seastar/core/abort_source.hh", "line": 77, "offset": 2593}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt as_on_owner_shard(as) -> bool
//@ antt as_well_formed(as) -> bool
//@ antt naive_cb_contract_217(naive_cb) -> bool
//@ requires as_on_owner_shard(as)
//@ requires as_well_formed(as)
//@ requires naive_cb_contract_217(naive_cb)
//@ ensures self._aborted == false
//@ ensures linked(self) == !old(as.abort_requested())
//@ ensures as_well_formed(as)
//@ ensures callback_contract_217(self)
//@ throws true
//@ modifies self
//@ modifies as._subscriptions
//@ modifies naive_cb
void contract_e6fd404dd81dff2a4070(type_47e68346a571dad0& self, type_a4d13ccd58e8859b arg0, type_a0f3a240a5977b35 as, type_2d4423b80f1f66e4 naive_cb);

//@ target seastar::abort_source::request_abort() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:eafaf492eb8affa5186559b3571e7e6463efdee6affdd5ea498ad364529640a2", "owner": {"column": 10, "file": "include/seastar/core/abort_source.hh", "line": 177, "offset": 7077}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "7bfc1ed2876dc161e030211f5dd4e640f1c06df0066c0c95d4f379fd35f1b4e8", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-dev": {"dependency_fingerprint": "fcd49ac35583a79be67c442be8cd2c6af117dbc65f66b211e96ccf35d6f8142e", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++23-release": {"dependency_fingerprint": "1871cffae991efdb855d04bbe877dac03e90c5046da927b9fe55fa838f4111ce", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-debug": {"dependency_fingerprint": "8b07139dde245530c125a0ab18442baff5783ba01dd2e250b0e715f056c5d782", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-dev": {"dependency_fingerprint": "deaa8180b36214ae0b589afd3b56717d234f1701631428a6b24d762d24ab62bd", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}, "c++26-release": {"dependency_fingerprint": "752fb81ea0b0bf6c85d0c695c04ed5cfa72b9dd28671709c93e094e233e32d6b", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f797a4a24d12ed04fa791a86d062e7e833195aa430d2ba4ccc22a42222d5bf15"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callbacks_contract_217(self) -> bool
//@ requires on_owner_shard(self)
//@ requires callbacks_contract_217(self)
//@ ensures self.abort_requested()
//@ ensures subscriptions_empty(self)
//@ ensures subscriptions_well_formed(self)
//@ throws false
//@ modifies self._ex
//@ modifies self._subscriptions
void contract_eafaf492eb8affa51865(type_7456275cf07e6a53& self) noexcept;
}
