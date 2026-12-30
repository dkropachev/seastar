// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: const label_key &
struct type_0bfdcd1a100b2910;
// symbolic C++ type: std::hash<seastar::prometheus::label_key>
struct type_13ff1b962cee5f47;
// symbolic C++ type: const std::string_view &
struct type_181cd2cea60575ca;
// symbolic C++ type: const metrics::impl::labels_type &
struct type_193ffb392206484f;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const seastar::metrics::impl::metric_value &
struct type_302fb82dc2232d03;
// symbolic C++ type: const std::vector<std::string> &
struct type_3a69ee37a3f9745a;
// symbolic C++ type: const seastar::prometheus::label_key &
struct type_5f9e84ffe36c2551;
// symbolic C++ type: const map_type &
struct type_6a0682db21276bdd;
// symbolic C++ type: std::string_view
struct type_944a8c1d9b091ec2;
// symbolic C++ type: const labels_type &
struct type_ad73f92b6b0b1986;
// symbolic C++ type: seastar::prometheus::internal::is_aggregated(const std::vector<std::string> &, std::string_view)::(lambda at src/core/prometheus-impl.hh:36:65)
struct type_b0ea32ec151a0e2b;
// symbolic C++ type: const label_list_type &
struct type_c7aa01ccf7e167f5;
// symbolic C++ type: const label_list &
struct type_dc9d213787b5d7fe;
// symbolic C++ type: seastar::prometheus::label_key
struct type_e759458c2197132b;
// symbolic C++ type: seastar::prometheus::metric_aggregate_by_labels
struct type_f020009810305e8d;

//@ type {"cpp": "(lambda at src/core/prometheus-impl.hh:36:65)", "id": "1b4deaf3c31ea9f2dfcb5ddaa87ba77f1c34eac21cddd535aef0062c955bfc5f", "location": {"column": 65, "file": "src/core/prometheus-impl.hh", "line": 36, "offset": 1216}}
struct record_1b4deaf3c31ea9f2dfcb;

//@ type {"cpp": "seastar::prometheus::metric_aggregate_by_labels::labels_value", "id": "cd7ae9271f7764860863d5ec012e828f2c29e913c843efb4224069fe8d18661b", "location": {"column": 12, "file": "src/core/prometheus-impl.hh", "line": 108, "offset": 3276}}
//@ antt prometheus_aggregation_valid(self) -> bool
//@ invariant prometheus_aggregation_valid(self)
//@ ghost owns(self)
struct record_cd7ae9271f7764860863;

//@ type {"cpp": "seastar::prometheus::metric_aggregate_by_labels", "id": "02aedf2777d31221764bd6ed1ee118beb0a48e3defebca9d87fe602133b50bb3", "location": {"column": 7, "file": "src/core/prometheus-impl.hh", "line": 105, "offset": 3183}}
//@ antt prometheus_aggregation_valid(self) -> bool
//@ invariant prometheus_aggregation_valid(self)
//@ ghost owns(self)
struct record_02aedf2777d31221764b;

//@ type {"cpp": "std::hash<seastar::prometheus::label_key>", "id": "1c9f47098fbc0ee1e1f8e5b2332b909d47d11da27861ca5347f59935baea113e", "location": {"column": 8, "file": "src/core/prometheus-impl.hh", "line": 83, "offset": 2505}}
//@ antt prometheus_aggregation_valid(self) -> bool
//@ invariant prometheus_aggregation_valid(self)
//@ ghost owns(self)
struct record_1c9f47098fbc0ee1e1f8;

//@ type {"cpp": "seastar::prometheus::label_key", "id": "5d85f59cce1c569e85f1512c079ffefb671bf57703a02cd31c2c8ffbe410835e", "location": {"column": 8, "file": "src/core/prometheus-impl.hh", "line": 42, "offset": 1326}}
//@ antt prometheus_aggregation_valid(self) -> bool
//@ invariant prometheus_aggregation_valid(self)
//@ ghost owns(self)
struct record_5d85f59cce1c569e85f1;

//@ target seastar::prometheus::metric_aggregate_by_labels::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:245ca444135a05bbe8b76b2239cce19788c9c8a9aeec368d38537145e5f2e844", "owner": {"column": 10, "file": "src/core/prometheus-impl.hh", "line": 149, "offset": 4765}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt prometheus_label_map_consistent(self, result) -> bool
//@ requires prometheus_aggregation_valid(self)
//@ ensures prometheus_aggregation_valid(self) && prometheus_label_map_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (self._values.empty())
bool contract_245ca444135a05bbe8b7(const type_f020009810305e8d& self) noexcept;

//@ target seastar::prometheus::label_key::construct(const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &, const std::vector<std::basic_string<char>> &)
//@ bind {"canonical_signature": "void (const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &, const std::vector<std::basic_string<char>> &)", "id": "clang:270c4cd78f4dc0801680e1b7f9cd8df78559287da8016469b6cbcf0dd8355605", "owner": {"column": 10, "file": "src/core/prometheus-impl.hh", "line": 56, "offset": 1804}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires prometheus_aggregation_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures prometheus_aggregation_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_270c4cd78f4dc0801680(type_e759458c2197132b& self, type_193ffb392206484f labels, type_dc9d213787b5d7fe aggr_labels);

//@ target seastar::prometheus::label_key::label_key(const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &, const std::vector<std::basic_string<char>> &)
//@ bind {"canonical_signature": "void (const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &, const std::vector<std::basic_string<char>> &)", "id": "clang:2c72413b80d095218a99d65e1595226ad79b549bd5bd542bd7e357ee1b962511", "owner": {"column": 5, "file": "src/core/prometheus-impl.hh", "line": 52, "offset": 1663}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures prometheus_aggregation_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_2c72413b80d095218a99(type_e759458c2197132b& self, type_193ffb392206484f labels, type_dc9d213787b5d7fe aggr_labels);

//@ target std::hash::operator()(const seastar::prometheus::label_key &) const noexcept
//@ bind {"canonical_signature": "unsigned long (const seastar::prometheus::label_key &) const noexcept", "id": "clang:381234febc373b9100f25881652efd7e0db256469fb93a2a77c08b075d5d07e5", "owner": {"column": 12, "file": "src/core/prometheus-impl.hh", "line": 84, "offset": 2555}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt prometheus_label_map_consistent(self, result) -> bool
//@ requires prometheus_aggregation_valid(self)
//@ ensures prometheus_aggregation_valid(self) && prometheus_label_map_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures result == (lk.hash)
type_1ccd4ff48d738a8a contract_381234febc373b9100f2(const type_13ff1b962cee5f47& self, type_5f9e84ffe36c2551 lk) noexcept;

//@ target seastar::prometheus::metric_aggregate_by_labels::get_values() const noexcept
//@ bind {"canonical_signature": "const std::unordered_map<seastar::prometheus::label_key, seastar::prometheus::metric_aggregate_by_labels::labels_value> &() const noexcept", "id": "clang:5f9504fc5855dd69494db984d5384abc15160e75fedf14f7a82ee360d30c8f82", "owner": {"column": 17, "file": "src/core/prometheus-impl.hh", "line": 146, "offset": 4696}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt prometheus_label_map_consistent(self, result) -> bool
//@ requires prometheus_aggregation_valid(self)
//@ ensures prometheus_aggregation_valid(self) && prometheus_label_map_consistent(self, result)
//@ ensures result == self._values
//@ throws false
//@ modifies nothing
type_6a0682db21276bdd contract_5f9504fc5855dd69494d(const type_f020009810305e8d& self) noexcept;

//@ target seastar::prometheus::metric_aggregate_by_labels::metric_aggregate_by_labels(const std::vector<std::basic_string<char>> &)
//@ bind {"canonical_signature": "void (const std::vector<std::basic_string<char>> &)", "id": "clang:a1bbc4cea77a2405029763862a29de4b59e09d87a0e059891d41a1626fc917f6", "owner": {"column": 5, "file": "src/core/prometheus-impl.hh", "line": 120, "offset": 3607}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures prometheus_aggregation_valid(self)
//@ throws true
//@ modifies self
//@ ensures self == labels
void contract_a1bbc4cea77a24050297(type_f020009810305e8d& self, type_c7aa01ccf7e167f5 labels);

//@ target seastar::prometheus::internal::is_aggregated(const std::vector<std::basic_string<char>> &, std::basic_string_view<char>)
//@ bind {"canonical_signature": "bool (const std::vector<std::basic_string<char>> &, std::basic_string_view<char>)", "id": "clang:af930aff86ffc07831832458ebc62edf91fe1ab8ac1c785fd801dee52f3110d7", "owner": {"column": 13, "file": "src/core/prometheus-impl.hh", "line": 35, "offset": 1062}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt prometheus_label_map_consistent(aggr_labels, result) -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures prometheus_label_map_consistent(aggr_labels, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_af930aff86ffc0783183(type_3a69ee37a3f9745a aggr_labels, type_944a8c1d9b091ec2 label_name);

//@ target seastar::prometheus::label_key::label_key()
//@ bind {"canonical_signature": "void ()", "id": "clang:bacc320ff9039971a66e658b6742db001d2693a2d498431947bd13242f256023", "owner": {"column": 5, "file": "src/core/prometheus-impl.hh", "line": 45, "offset": 1392}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures prometheus_aggregation_valid(self)
//@ throws true
//@ modifies self
//@ ensures &self != nullptr
void contract_bacc320ff9039971a66e(type_e759458c2197132b& self);

//@ target seastar::prometheus::internal::is_aggregated::(lambda at src/core/prometheus-impl.hh:36:65)::operator()(const std::basic_string_view<char> &) const
//@ bind {"canonical_signature": "bool (const std::basic_string_view<char> &) const", "id": "clang:c927e468d15a241d6fccd9f590bc964258c7fcb1490892a62fb12792690b7277", "owner": {"column": 65, "file": "src/core/prometheus-impl.hh", "line": 36, "offset": 1216}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt prometheus_aggregation_valid(self) -> bool
//@ antt oom_allocation_boundary_218() -> bool
//@ antt prometheus_label_map_consistent(self, result) -> bool
//@ requires prometheus_aggregation_valid(self)
//@ requires oom_allocation_boundary_218()
//@ ensures prometheus_aggregation_valid(self) && prometheus_label_map_consistent(self, result)
//@ throws true
//@ modifies nothing
//@ ensures result == true || result == false
bool contract_c927e468d15a241d6fcc(const type_b0ea32ec151a0e2b& self, type_181cd2cea60575ca lhs);

//@ target seastar::prometheus::metric_aggregate_by_labels::add(const seastar::metrics::impl::metric_value &, const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &) noexcept
//@ bind {"canonical_signature": "void (const seastar::metrics::impl::metric_value &, const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &) noexcept", "id": "clang:cb15b500188012faefb2283a6c5b4a32ce1c9065f14e5a204b4840820479d1c1", "owner": {"column": 10, "file": "src/core/prometheus-impl.hh", "line": 131, "offset": 4069}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires prometheus_aggregation_valid(self)
//@ ensures prometheus_aggregation_valid(self)
//@ throws false
//@ modifies self
//@ ensures &self._labels_to_aggregate_by == &old(self._labels_to_aggregate_by)
void contract_cb15b500188012faefb2(type_f020009810305e8d& self, type_302fb82dc2232d03 m, type_ad73f92b6b0b1986 input_labels) noexcept;

//@ target seastar::prometheus::label_key::operator==(const seastar::prometheus::label_key &) const noexcept
//@ bind {"canonical_signature": "bool (const seastar::prometheus::label_key &) const noexcept", "id": "clang:f48754ff68a4aa9c01a9ce3b1c17e46cba9164606769e267195840bfb2bbfb06", "owner": {"column": 10, "file": "src/core/prometheus-impl.hh", "line": 71, "offset": 2286}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "9fe39b832ac27eb381b4995689149b3864668b229c97d84cfb9d300d8c91fa61", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-dev": {"dependency_fingerprint": "0d345c7983393777a2b794b18bf266d5eba105ace077e3e4cbd077741ec9c620", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++23-release": {"dependency_fingerprint": "ef6848844b6cd0fee447d92402cafab9cec18643e6d48884a929bc5d02029cd7", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-debug": {"dependency_fingerprint": "2effd774540951f074ee66b50dc2647a5a936dcd142c9cc08e75fbc3fd074717", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-dev": {"dependency_fingerprint": "4541497dede2948abfc3c94395f8b47a7ef39c97296addb69a9f46ca01b53276", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}, "c++26-release": {"dependency_fingerprint": "8f433f9b8db958f273ac4ac20e1e0116e82c4aec5b755a9ebf6438ab50f88834", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f7ba6f0728b8198cd023823c8ca1dbeb9608ade21f978f693a8f284754df0812"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt prometheus_label_map_consistent(self, result) -> bool
//@ requires prometheus_aggregation_valid(self)
//@ ensures prometheus_aggregation_valid(self) && prometheus_label_map_consistent(self, result)
//@ throws false
//@ modifies nothing
//@ ensures (result == true || result == false) && self == old(self)
bool contract_f48754ff68a4aa9c01a9(const type_e759458c2197132b& self, type_0bfdcd1a100b2910 o) noexcept;
}
