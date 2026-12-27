// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: result_type
struct type_032187b9d34e3afe;
// symbolic C++ type: metric_id &
struct type_04d992897ad8918d;
// symbolic C++ type: const metric_groups_impl &
struct type_05f76a03908f140f;
// symbolic C++ type: tuple<const seastar::basic_sstring<char, unsigned int, 15, true> &, const seastar::basic_sstring<char, unsigned int, 15, true> &, const seastar::basic_sstring<char, unsigned int, 15, true> &, const std::map<seastar::basic_sstring<char, unsigned int, 15, true>, seastar::metrics::impl::escaped_string, std::less<seastar::basic_sstring<char, unsigned int, 15, true>>, std::allocator<std::pair<const seastar::basic_sstring<char, unsigned int, 15, true>, seastar::metrics::impl::escaped_string>>> &>
struct type_09ae18438b999870;
// symbolic C++ type: metric_series_metadata &
struct type_0ebbce32e82ec5bf;
// symbolic C++ type: metric_metadata_fifo
struct type_114ea8e882d7274f;
// symbolic C++ type: seastar::metrics::impl::metric_family_metadata
struct type_11a22c9537a03b23;
// symbolic C++ type: seastar::metrics::impl::internalized_holder
struct type_13b8b427e3a00626;
// symbolic C++ type: metric_family_info
struct type_149dc20336e3e490;
// symbolic C++ type: skip_when_empty
struct type_15292e6db8a11491;
// symbolic C++ type: metric_family_metadata &&
struct type_15b216a885563629;
// symbolic C++ type: metric_info &
struct type_1abd39976166a25f;
// symbolic C++ type: const internalized_labels_ref &
struct type_1ad62f6a475c2750;
// symbolic C++ type: std::hash<seastar::metrics::impl::labels_type>
struct type_1b9157c2c024c371;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: const internalized_holder &
struct type_1e162b5bdc8a3812;
// symbolic C++ type: metric_family_metadata &
struct type_1f50b09e8e44ea90;
// symbolic C++ type: seastar::metrics::impl::metric_id
struct type_229a82c1a0df9d37;
// symbolic C++ type: const metric_instances &
struct type_256210b178912ef8;
// symbolic C++ type: const group_name_type &
struct type_3a8f58d18de56ab1;
// symbolic C++ type: metric_instances &&
struct type_3b9ef4a666fb2de0;
// symbolic C++ type: seastar::metrics::impl::registered_metric
struct type_57910c79e5b3259f;
// symbolic C++ type: group_name_type
struct type_5af8d5578e72358b;
// symbolic C++ type: seastar::metrics::impl::metric_series_metadata
struct type_60ad38753782b1dc;
// symbolic C++ type: metric_groups_impl &&
struct type_628f9efd47844732;
// symbolic C++ type: seastar::metrics::impl::impl
struct type_62972adf933c997d;
// symbolic C++ type: std::hash<seastar::metrics::impl::metric_id>
struct type_662ea08a50f7d156;
// symbolic C++ type: const metric_id &
struct type_668dafae8cfaec85;
// symbolic C++ type: internalized_labels_ref
struct type_69601739b9856024;
// symbolic C++ type: const metric_family &
struct type_7225b7dccf989a58;
// symbolic C++ type: const std::vector<relabel_config> &
struct type_72d196ff44b219d1;
// symbolic C++ type: const config &
struct type_7825c8cbb430faa5;
// symbolic C++ type: register_ref &
struct type_7892c76cb0627ad2;
// symbolic C++ type: const std::set<sstring> &
struct type_7e9ae8b06bdfb2af;
// symbolic C++ type: const register_ref &
struct type_8444bed6d664bf22;
// symbolic C++ type: const metric_name_type &
struct type_871fd3c79ca003ae;
// symbolic C++ type: metric_name_type
struct type_8b7101587057245c;
// symbolic C++ type: metric_id &&
struct type_8d3639ddb4e879f5;
// symbolic C++ type: internal::collector_base *
struct type_8ea67c4a7b32da8a;
// symbolic C++ type: const metric_info &
struct type_96174add41d25f31;
// symbolic C++ type: const metric_function &
struct type_973b9e597f30b6e1;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: const value_map &
struct type_9cacbfd4f72765d9;
// symbolic C++ type: labels_type
struct type_9cee7f9d3675b59d;
// symbolic C++ type: metric_family_info &&
struct type_a0db3a0855ee5d33;
// symbolic C++ type: const metric_family_info &
struct type_a12626d91e1c71b0;
// symbolic C++ type: const instance_id_type &
struct type_a8df6087e1009fa7;
// symbolic C++ type: value_map &
struct type_a8f50206687d1b69;
// symbolic C++ type: const labels_type &
struct type_ad73f92b6b0b1986;
// symbolic C++ type: uint32_t
struct type_b30614e938007035;
// symbolic C++ type: const_iterator
struct type_c298f7b5e40a8494;
// symbolic C++ type: seastar::metrics::impl::metric_groups_impl
struct type_c4b3bcd13415632b;
// symbolic C++ type: const metric_series_metadata &
struct type_c92596c4cc5957d3;
// symbolic C++ type: const argument_type &
struct type_cf05006b165798ec;
// symbolic C++ type: seastar::metrics::impl::metric_family
struct type_d62a7e6f85776c49;
// symbolic C++ type: metric_value
struct type_df13cb5fc0ae7b7b;
// symbolic C++ type: metric_family_info &
struct type_e49e533db93db352;
// symbolic C++ type: metric_series_metadata &&
struct type_ebaacc4dbd184ef3;
// symbolic C++ type: iterator
struct type_ef9baedff2f457dd;
// symbolic C++ type: const std::vector<metric_family_config> &
struct type_f3b5e581aec19b1d;

//@ type {"cpp": "seastar::metrics::relabel_config", "id": "ca509f84a7a1e6ebca76ec522acf4343b3e485b2d7c351fa5324f4084fed8165", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 69, "offset": 1664}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_ca509f84a7a1e6ebca76;

//@ type {"cpp": "seastar::metrics::options", "id": "73e2a0b0652142694a8fd589b0bc3b8b189e89bc060627ca340c5ae1e00580f5", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 531, "offset": 15030}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_73e2a0b0652142694a8f;

//@ type {"cpp": "seastar::metrics::impl::impl", "id": "8ce8824830e4d04bb67fd775594dbbb8c25adcadc27722ba46f50c2d3e2c5756", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 441, "offset": 12326}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_8ce8824830e4d04bb67f;

//@ type {"cpp": "seastar::metrics::impl::config", "id": "418a6104f40b4e4f6ac0e5048b4b3e4aead7301cfdbdf4cbf7dd1d528a41a37c", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 435, "offset": 12215}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_418a6104f40b4e4f6ac0;

//@ type {"cpp": "seastar::metrics::impl::values_copy", "id": "80ecc72a4085e0480ccfa4729262f176dd849ede4c68f9ecd9c3ef3ab14785c8", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 430, "offset": 12122}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_80ecc72a4085e0480ccf;

//@ type {"cpp": "seastar::metrics::impl::metric_family_metadata", "id": "ee819d0b1c9a3c9fee135186152325cf313636b97c8a667e4951a05f7fc3f1e6", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 413, "offset": 11471}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_ee819d0b1c9a3c9fee13;

//@ type {"cpp": "seastar::metrics::impl::metric_series_metadata", "id": "673619f78acb027064d4c1a8d6b2ea22718cac4df3c532b0efdd38ae53fe64e8", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 375, "offset": 10109}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_673619f78acb027064d4;

//@ type {"cpp": "seastar::metrics::impl::metric_family", "id": "cdea513b20196234b8560203765851927b4049c444526bab03b333a97adf6334", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 293, "offset": 7961}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_cdea513b20196234b856;

//@ type {"cpp": "seastar::metrics::impl::metric_groups_impl", "id": "aa426e08063fea46449e5e3192caa61d4c2886c4364821c3e2d0e9d7dee9addf", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 280, "offset": 7317}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_aa426e08063fea46449e;

//@ type {"cpp": "seastar::metrics::impl::registered_metric", "id": "9ced73bcb14b9cf1ea9185b5ff7906f2df1a93138080fd49761871aabfe16bd1", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 235, "offset": 6046}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_9ced73bcb14b9cf1ea91;

//@ type {"cpp": "seastar::metrics::impl::internalized_holder", "id": "95d22eb8d9b83cc9f0f6f6c54ad956fff81d250b70df3bada72e1679dca8bf0c", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 199, "offset": 5044}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_95d22eb8d9b83cc9f0f6;

//@ type {"cpp": "seastar::metrics::impl::metric_info", "id": "a62c5bf4c8060fc31532ab3a751d7aeef21b3bd2562621b686e304666cf3fac5", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 192, "offset": 4895}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_a62c5bf4c8060fc31532;

//@ type {"cpp": "seastar::metrics::impl::metric_family_info", "id": "b5071e9813b8dd24770839e3641c5b616790021b13e50911ccb26b93f20d29f5", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 180, "offset": 4684}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_b5071e9813b8dd247708;

//@ type {"cpp": "std::hash<seastar::metrics::impl::metric_id>", "id": "8a608dd56d461a51ddbe2d24109119206c6072ecc82d13be78bca20022a60928", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 156, "offset": 4010}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_8a608dd56d461a51ddbe;

//@ type {"cpp": "seastar::metrics::impl::metric_id", "id": "b6bc141c76501197f4e05e119dff9bb09d82f84e6e4ab395465578833ed1ac29", "location": {"column": 7, "file": "include/seastar/core/metrics_api.hh", "line": 102, "offset": 2568}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_b6bc141c76501197f4e0;

//@ type {"cpp": "seastar::metrics::metric_relabeling_result", "id": "32a47de4a831553b558cb21efe3c8a6673ae4465e0c84275f11dd22722a00773", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 83, "offset": 2005}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_32a47de4a831553b558c;

//@ type {"cpp": "std::hash<seastar::metrics::impl::labels_type>", "id": "7f95ac2e9884551b1410d056ca9f2b2f183b8ed5df878e1b069dc0954d947d82", "location": {"column": 8, "file": "include/seastar/core/metrics_api.hh", "line": 52, "offset": 1237}}
//@ antt metric_registry_consistent(self) -> bool
//@ invariant metric_registry_consistent(self)
//@ ghost owns(self)
struct record_7f95ac2e9884551b1410;

//@ target seastar::metrics::impl::metric_series_metadata::operator=(seastar::metrics::impl::metric_series_metadata &&) noexcept
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_series_metadata &(seastar::metrics::impl::metric_series_metadata &&) noexcept", "id": "clang:019b45792bcf50db9fd11b4623d74eb499bfd681433e86a3cf5a76159616ad98", "owner": {"column": 29, "file": "include/seastar/core/metrics_api.hh", "line": 388, "offset": 10707}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies arg0
type_0ebbce32e82ec5bf contract_019b45792bcf50db9fd1(type_60ad38753782b1dc& self, type_ebaacc4dbd184ef3 arg0) noexcept;

//@ target seastar::metrics::impl::metric_family_metadata::operator=(seastar::metrics::impl::metric_family_metadata &&)
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_family_metadata &(seastar::metrics::impl::metric_family_metadata &&)", "id": "clang:05158d19b113c09ec56ace488df308f00495ab46600a8b3e324818b4eaf8d0c8", "owner": {"column": 29, "file": "include/seastar/core/metrics_api.hh", "line": 419, "offset": 11691}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_1f50b09e8e44ea90 contract_05158d19b113c09ec56a(type_11a22c9537a03b23& self, type_15b216a885563629 arg0);

//@ target seastar::metrics::impl::impl::get_metric_family_configs() const noexcept
//@ bind {"canonical_signature": "const std::vector<seastar::metrics::metric_family_config> &() const noexcept", "id": "clang:10c0ec17cda0c9b1bc078a3ecb94e41a56e2809ea9eb43a631ed9d13cd34fec0", "owner": {"column": 46, "file": "include/seastar/core/metrics_api.hh", "line": 498, "offset": 14234}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f3b5e581aec19b1d contract_10c0ec17cda0c9b1bc07(const type_62972adf933c997d& self) noexcept;

//@ target std::hash::operator()(const seastar::metrics::impl::metric_id &) const
//@ bind {"canonical_signature": "unsigned long (const seastar::metrics::impl::metric_id &) const", "id": "clang:139064d234dbba3d471d31d84f9cf1ff2d72fade066c1eb4e92e7f5296805f94", "owner": {"column": 17, "file": "include/seastar/core/metrics_api.hh", "line": 160, "offset": 4168}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_032187b9d34e3afe contract_139064d234dbba3d471d(const type_662ea08a50f7d156& self, type_cf05006b165798ec s);

//@ target seastar::metrics::impl::metric_family::metric_family(const std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &)
//@ bind {"canonical_signature": "void (const std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &)", "id": "clang:13c5426b323b677211f186f55acf8deea42012fe0c635ab8b5ee595e9bf78c6f", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 302, "offset": 8245}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_13c5426b323b677211f1(type_d62a7e6f85776c49& self, type_256210b178912ef8 instances);

//@ target seastar::metrics::impl::metric_family::begin() const
//@ bind {"canonical_signature": "std::_Rb_tree_const_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> () const", "id": "clang:143b0a0ff4a3a50661e90c3d474e6bf2b10c686c826737e84e864e1eff12678a", "owner": {"column": 20, "file": "include/seastar/core/metrics_api.hh", "line": 339, "offset": 9343}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_143b0a0ff4a3a50661e9(const type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_family::at(const seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>> &) const
//@ bind {"canonical_signature": "const seastar::shared_ptr<seastar::metrics::impl::registered_metric> &(const seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>> &) const", "id": "clang:162002b17c8f7988ed47cc047323230e7fcbd53674ef7c7e07e42ba858af723c", "owner": {"column": 25, "file": "include/seastar/core/metrics_api.hh", "line": 315, "offset": 8837}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_8444bed6d664bf22 contract_162002b17c8f7988ed47(const type_d62a7e6f85776c49& self, type_1ad62f6a475c2750 l);

//@ target seastar::metrics::impl::registered_metric::info() const
//@ bind {"canonical_signature": "const seastar::metrics::impl::metric_info &() const", "id": "clang:1b6fa1ce5b4662ee6879bdb2ecc08f37091da8dc1416753c7464c7dba2a84e79", "owner": {"column": 24, "file": "include/seastar/core/metrics_api.hh", "line": 262, "offset": 6857}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_96174add41d25f31 contract_1b6fa1ce5b4662ee6879(const type_57910c79e5b3259f& self);

//@ target seastar::metrics::impl::internalized_holder::labels_ref() const
//@ bind {"canonical_signature": "seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>> () const", "id": "clang:1c54384b92cc1890fc3527659b5a9bfc43e38abfc5616f8773a9c0adf6e2709c", "owner": {"column": 29, "file": "include/seastar/core/metrics_api.hh", "line": 208, "offset": 5362}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_69601739b9856024 contract_1c54384b92cc1890fc35(const type_13b8b427e3a00626& self);

//@ target seastar::metrics::impl::metric_family::erase(std::_Rb_tree_const_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>>)
//@ bind {"canonical_signature": "std::_Rb_tree_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> (std::_Rb_tree_const_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>>)", "id": "clang:1f16aa9de48337c875c632368cb86dc27f0421e57b34ff778afa53b711980f89", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 351, "offset": 9543}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
type_ef9baedff2f457dd contract_1f16aa9de48337c875c6(type_d62a7e6f85776c49& self, type_c298f7b5e40a8494 position);

//@ target seastar::metrics::impl::internalized_holder::internalized_holder(seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>)
//@ bind {"canonical_signature": "void (seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>)", "id": "clang:2233fe2252b62eb296840be0458073fd7d70b479d48151c49491fa777da2c70a", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 205, "offset": 5244}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_2233fe2252b62eb29684(type_13b8b427e3a00626& self, type_69601739b9856024 labels);

//@ target seastar::metrics::impl::impl::get_value_map() const
//@ bind {"canonical_signature": "const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::metric_family> &() const", "id": "clang:24b73cb29bb2183c21f5388b54c59f3abbee2f717e794115f6d8a159665bf51e", "owner": {"column": 22, "file": "include/seastar/core/metrics_api.hh", "line": 459, "offset": 12968}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_9cacbfd4f72765d9 contract_24b73cb29bb2183c21f5(const type_62972adf933c997d& self);

//@ target seastar::metrics::impl::registered_metric::operator()() const
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_value () const", "id": "clang:32253af77fa3888e1f0a7a60e1f3471a3d2f3c590b442744146e335d31ddb9be", "owner": {"column": 18, "file": "include/seastar/core/metrics_api.hh", "line": 244, "offset": 6471}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(self) -> bool
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ requires callback_contract_217(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_df13cb5fc0ae7b7b contract_32253af77fa3888e1f0a(const type_57910c79e5b3259f& self);

//@ target seastar::metrics::impl::metric_family::operator[](const seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>> &)
//@ bind {"canonical_signature": "seastar::shared_ptr<seastar::metrics::impl::registered_metric> &(const seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>> &)", "id": "clang:3415ef674bbf264345138cf3cd2f22490b2254c4e4df3c6b4117000057ec7c85", "owner": {"column": 19, "file": "include/seastar/core/metrics_api.hh", "line": 311, "offset": 8708}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
type_7892c76cb0627ad2 contract_3415ef674bbf26434513(type_d62a7e6f85776c49& self, type_1ad62f6a475c2750 l);

//@ target seastar::metrics::impl::metric_family::begin()
//@ bind {"canonical_signature": "std::_Rb_tree_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> ()", "id": "clang:3d65222138ddbc20ccb4de3f42f5dea198893524211bbbf67e0e2373b6e519a3", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 335, "offset": 9272}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_ef9baedff2f457dd contract_3d65222138ddbc20ccb4(type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_family_metadata::metric_family_metadata(seastar::metrics::impl::metric_family_metadata &&)
//@ bind {"canonical_signature": "void (seastar::metrics::impl::metric_family_metadata &&)", "id": "clang:43fbee90ec64bc50a91dd1efcbbabfae74b9a1195f207c6dbbd3eccfe09408c3", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 418, "offset": 11602}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_43fbee90ec64bc50a91d(type_11a22c9537a03b23& self, type_15b216a885563629 arg0);

//@ target seastar::metrics::impl::registered_metric::get_collector() const
//@ bind {"canonical_signature": "seastar::metrics::internal::collector_base *() const", "id": "clang:4a4d48c5b6cc177a37a36b8595930c3966d1b450bdb9e90903d2302fae18b181", "owner": {"column": 31, "file": "include/seastar/core/metrics_api.hh", "line": 271, "offset": 7058}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_8ea67c4a7b32da8a contract_4a4d48c5b6cc177a37a3(const type_57910c79e5b3259f& self);

//@ target std::hash::operator()(const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &) const
//@ bind {"canonical_signature": "unsigned long (const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &) const", "id": "clang:4a69601a671a4e874849ee536f5ead9153e4b5903c781eb62c8e1a42ca04b76a", "owner": {"column": 17, "file": "include/seastar/core/metrics_api.hh", "line": 55, "offset": 1399}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_032187b9d34e3afe contract_4a69601a671a4e874849(const type_1b9157c2c024c371& self, type_cf05006b165798ec s);

//@ target seastar::metrics::impl::impl::get_relabel_configs() const noexcept
//@ bind {"canonical_signature": "const std::vector<seastar::metrics::relabel_config> &() const noexcept", "id": "clang:4aa7e2191d0af5943df6def18f9f21137c5c4a74f60ab16b6fce052ef49ca459", "owner": {"column": 40, "file": "include/seastar/core/metrics_api.hh", "line": 495, "offset": 14111}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_72d196ff44b219d1 contract_4aa7e2191d0af5943df6(const type_62972adf933c997d& self) noexcept;

//@ target seastar::metrics::impl::metric_family::end()
//@ bind {"canonical_signature": "std::_Rb_tree_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> ()", "id": "clang:4ee0ff77e1ba4f162ed2cb0975512440a22084d9e7facb703211727de20abf66", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 343, "offset": 9415}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_ef9baedff2f457dd contract_4ee0ff77e1ba4f162ed2(type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_family::metric_family(std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &&)
//@ bind {"canonical_signature": "void (std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &&)", "id": "clang:4f05fc3a6c8c7d965eb843a35942681a1c0b71e01367b3ad01f4591d01a6735f", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 308, "offset": 8602}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
//@ modifies instances
void contract_4f05fc3a6c8c7d965eb8(type_d62a7e6f85776c49& self, type_3b9ef4a666fb2de0 instances);

//@ target seastar::metrics::impl::metric_series_metadata::operator=(const seastar::metrics::impl::metric_series_metadata &)
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_series_metadata &(const seastar::metrics::impl::metric_series_metadata &)", "id": "clang:539c299b6d16e79c2b799e0b7079071a20ad3732ec0a2013687ef60557b667bb", "owner": {"column": 29, "file": "include/seastar/core/metrics_api.hh", "line": 385, "offset": 10554}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies self
type_0ebbce32e82ec5bf contract_539c299b6d16e79c2b79(type_60ad38753782b1dc& self, type_c92596c4cc5957d3 arg0);

//@ target seastar::metrics::impl::metric_id::instance_id() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:548a5767a065134d4e4fd11446ce4e68a2e3437c1ba2f2853a07947b440853c4", "owner": {"column": 30, "file": "include/seastar/core/metrics_api.hh", "line": 122, "offset": 3240}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_a8df6087e1009fa7 contract_548a5767a065134d4e4f(const type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::metric_id::metric_id(const seastar::metrics::impl::metric_id &)
//@ bind {"canonical_signature": "void (const seastar::metrics::impl::metric_id &)", "id": "clang:5ce659cbc43cc0dcd39844e3984bb5b7e7c943324f048db55e145264e623ba6d", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 111, "offset": 2903}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_5ce659cbc43cc0dcd398(type_229a82c1a0df9d37& self, type_668dafae8cfaec85 arg0);

//@ target seastar::metrics::impl::impl::set_config(const seastar::metrics::impl::config &)
//@ bind {"canonical_signature": "void (const seastar::metrics::impl::config &)", "id": "clang:63d9db21fdc02448e8a9b8d02bcc34c1bc0697dd4a32fc6403d62f788b8bb299", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 473, "offset": 13556}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_63d9db21fdc02448e8a9(type_62972adf933c997d& self, type_7825c8cbb430faa5 c);

//@ target seastar::metrics::impl::metric_id::operator=(seastar::metrics::impl::metric_id &&)
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_id &(seastar::metrics::impl::metric_id &&)", "id": "clang:653d3aa67a42fc5933bfe9710f09b84980edf89d4984961aaa5aa2fb3095c796", "owner": {"column": 17, "file": "include/seastar/core/metrics_api.hh", "line": 113, "offset": 2960}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0
type_04d992897ad8918d contract_653d3aa67a42fc5933bf(type_229a82c1a0df9d37& self, type_8d3639ddb4e879f5 arg0);

//@ target seastar::metrics::impl::metric_id::internalized_labels() const
//@ bind {"canonical_signature": "seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>> () const", "id": "clang:6983d3aa02ab09a648464959a4d4b19063932610ab85681ba48b9ecba353f01c", "owner": {"column": 29, "file": "include/seastar/core/metrics_api.hh", "line": 131, "offset": 3487}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_69601739b9856024 contract_6983d3aa02ab09a64846(const type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::registered_metric::is_enabled() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:6a329a7912b5c09aa2304f38ee109f95c2fe789540b5051bcecaaf39d419ae61", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 248, "offset": 6529}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_6a329a7912b5c09aa230(const type_57910c79e5b3259f& self);

//@ target seastar::metrics::impl::metric_series_metadata::should_skip_when_empty() const
//@ bind {"canonical_signature": "seastar::bool_class<seastar::metrics::skip_when_empty_tag> () const", "id": "clang:6ef7a4194c7055849aa44c391667cef62187a63cf2ce5060be988e753102c630", "owner": {"column": 21, "file": "include/seastar/core/metrics_api.hh", "line": 394, "offset": 10856}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_15292e6db8a11491 contract_6ef7a4194c7055849aa4(const type_60ad38753782b1dc& self);

//@ target seastar::metrics::impl::metric_series_metadata::metric_series_metadata(const seastar::metrics::impl::metric_series_metadata &)
//@ bind {"canonical_signature": "void (const seastar::metrics::impl::metric_series_metadata &)", "id": "clang:6fb03e5970851c32505b53d167224be298d0cf74a367aceace0567f24de4684c", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 384, "offset": 10462}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws false
//@ modifies self
void contract_6fb03e5970851c32505b(type_60ad38753782b1dc& self, type_c92596c4cc5957d3 arg0);

//@ target seastar::metrics::impl::registered_metric::get_function() const
//@ bind {"canonical_signature": "const std::function<seastar::metrics::impl::metric_value ()> &() const", "id": "clang:70d50b15b506262712d7b01dd869ca827897223208749a82442e4333d1561862", "owner": {"column": 28, "file": "include/seastar/core/metrics_api.hh", "line": 268, "offset": 6980}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_973b9e597f30b6e1 contract_70d50b15b506262712d7(const type_57910c79e5b3259f& self);

//@ target seastar::metrics::impl::impl::get_value_map()
//@ bind {"canonical_signature": "std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::metric_family> &()", "id": "clang:720cc628fe2ef9d7dbe01c23c69841c884aa746e54b8e3d21a4bb4bf06b60839", "owner": {"column": 16, "file": "include/seastar/core/metrics_api.hh", "line": 455, "offset": 12895}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies self
type_a8f50206687d1b69 contract_720cc628fe2ef9d7dbe0(type_62972adf933c997d& self);

//@ target seastar::metrics::impl::metric_id::operator=(const seastar::metrics::impl::metric_id &)
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_id &(const seastar::metrics::impl::metric_id &)", "id": "clang:721f5602e9f0bcd58d49097ce288f058ad828ee4ce569c209872d944540b2c90", "owner": {"column": 17, "file": "include/seastar/core/metrics_api.hh", "line": 114, "offset": 3011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
type_04d992897ad8918d contract_721f5602e9f0bcd58d49(type_229a82c1a0df9d37& self, type_668dafae8cfaec85 arg0);

//@ target seastar::metrics::impl::metric_family::info()
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_family_info &()", "id": "clang:72a839a67bd80d6dac22d39f970cbf05d9d30fec6f42116f4fb5a97ac28000c6", "owner": {"column": 25, "file": "include/seastar/core/metrics_api.hh", "line": 319, "offset": 8967}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies self
type_e49e533db93db352 contract_72a839a67bd80d6dac22(type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_id::as_tuple() const
//@ bind {"canonical_signature": "std::tuple<const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &, const seastar::basic_sstring<char, unsigned int, 15> &, const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &> () const", "id": "clang:737a0280d1dd30d090f85b4a1a27eb766d6b2f143737e0c28ebfc7bb77d200cc", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 142, "offset": 3775}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_09ae18438b999870 contract_737a0280d1dd30d090f8(const type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::operator<(const seastar::metrics::impl::internalized_holder &, const seastar::metrics::impl::internalized_holder &)
//@ bind {"canonical_signature": "bool (const seastar::metrics::impl::internalized_holder &, const seastar::metrics::impl::internalized_holder &)", "id": "clang:746fc714421ab91201c73e5c91721e161c911788fcf25f420182318129df92bd", "owner": {"column": 13, "file": "include/seastar/core/metrics_api.hh", "line": 228, "offset": 5907}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(lhs, result) -> bool
//@ requires true
//@ ensures metric_family_consistent(lhs, result)
//@ throws true
//@ modifies nothing
bool contract_746fc714421ab91201c7(type_1e162b5bdc8a3812 lhs, type_1e162b5bdc8a3812 rhs);

//@ target seastar::metrics::impl::metric_family::info() const
//@ bind {"canonical_signature": "const seastar::metrics::impl::metric_family_info &() const", "id": "clang:75ca068f0666782372173344331937839c41f501441e4b9a6e54ab193d005b89", "owner": {"column": 31, "file": "include/seastar/core/metrics_api.hh", "line": 323, "offset": 9035}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_a12626d91e1c71b0 contract_75ca068f066678237217(const type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::registered_metric::get_id() const
//@ bind {"canonical_signature": "const seastar::metrics::impl::metric_id &() const", "id": "clang:79af1d5ee8740e7b7a71bfdef19a80aca6a3ecb3400676d3e6517c4786b5ebe3", "owner": {"column": 22, "file": "include/seastar/core/metrics_api.hh", "line": 258, "offset": 6785}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_668dafae8cfaec85 contract_79af1d5ee8740e7b7a71(const type_57910c79e5b3259f& self);

//@ target seastar::metrics::impl::registered_metric::set_skip_when_empty(seastar::bool_class<seastar::metrics::skip_when_empty_tag>) noexcept
//@ bind {"canonical_signature": "void (seastar::bool_class<seastar::metrics::skip_when_empty_tag>) noexcept", "id": "clang:7fcc4a0279884c833de15b03742d1deeb4414efb369c6137f3e56b2eda4e0ba6", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 255, "offset": 6660}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self)
//@ throws false
//@ modifies self
void contract_7fcc4a0279884c833de1(type_57910c79e5b3259f& self, type_15292e6db8a11491 skip) noexcept;

//@ target seastar::metrics::impl::impl::get_labels() const noexcept
//@ bind {"canonical_signature": "const std::set<seastar::basic_sstring<char, unsigned int, 15>> &() const noexcept", "id": "clang:814769640f997217672b2bd591ce29b5292aed961b78d1622ce29e27b8d7e844", "owner": {"column": 30, "file": "include/seastar/core/metrics_api.hh", "line": 489, "offset": 13900}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_7e9ae8b06bdfb2af contract_814769640f997217672b(const type_62972adf933c997d& self) noexcept;

//@ target seastar::metrics::impl::metric_groups_impl::metric_groups_impl(const seastar::metrics::impl::metric_groups_impl &)
//@ bind {"canonical_signature": "void (const seastar::metrics::impl::metric_groups_impl &)", "id": "clang:8245ec8361e0c5c8025274b52f42c73a7f125523046d190fa9257e74ec3bedee", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 286, "offset": 7546}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws false
//@ modifies self
void contract_8245ec8361e0c5c80252(type_c4b3bcd13415632b& self, type_05f76a03908f140f arg0);

//@ target seastar::metrics::impl::metric_id::metric_id(seastar::metrics::impl::metric_id &&)
//@ bind {"canonical_signature": "void (seastar::metrics::impl::metric_id &&)", "id": "clang:866b5946b589557caf9f7c35d27ccdd234c45f1b658cccff896e5c2c6dce9549", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 110, "offset": 2864}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_866b5946b589557caf9f(type_229a82c1a0df9d37& self, type_8d3639ddb4e879f5 arg0);

//@ target seastar::metrics::impl::metric_family_metadata::metric_family_metadata(seastar::metrics::impl::metric_family_info, std::deque<seastar::metrics::impl::metric_series_metadata>)
//@ bind {"canonical_signature": "void (seastar::metrics::impl::metric_family_info, std::deque<seastar::metrics::impl::metric_series_metadata>)", "id": "clang:879fea763f4afd7dff0da8cd84afbc3ea72d74d7d13daececa1b82ed8f9a2bcf", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 420, "offset": 11743}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_879fea763f4afd7dff0d(type_11a22c9537a03b23& self, type_149dc20336e3e490 mf, type_114ea8e882d7274f metrics);

//@ target seastar::metrics::impl::registered_metric::set_enabled(bool)
//@ bind {"canonical_signature": "void (bool)", "id": "clang:8fd987de142d50d87be8e1aef9fcc4141540cef75b7d6c4c260a473f7d33ce82", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 252, "offset": 6596}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_8fd987de142d50d87be8(type_57910c79e5b3259f& self, bool b);

//@ target seastar::metrics::impl::operator<(const seastar::metrics::impl::internalized_holder &, const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &)
//@ bind {"canonical_signature": "bool (const seastar::metrics::impl::internalized_holder &, const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &)", "id": "clang:93c6c902bc692aaf4feb51895c9758c091099a5896c06ef54be715967cee4b58", "owner": {"column": 13, "file": "include/seastar/core/metrics_api.hh", "line": 222, "offset": 5681}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(lhs, result) -> bool
//@ requires true
//@ ensures metric_family_consistent(lhs, result)
//@ throws true
//@ modifies nothing
bool contract_93c6c902bc692aaf4feb(type_1e162b5bdc8a3812 lhs, type_ad73f92b6b0b1986 rhs);

//@ target seastar::metrics::impl::internalized_holder::internalized_holder(std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>)
//@ bind {"canonical_signature": "void (std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>)", "id": "clang:9de46c1e13b7372884462dd1c8160af954a8eede2e471d6e4d7cf2c9541192b9", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 202, "offset": 5124}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_9de46c1e13b737288446(type_13b8b427e3a00626& self, type_9cee7f9d3675b59d labels);

//@ target seastar::metrics::impl::metric_family::metric_family(std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &&, seastar::metrics::impl::metric_family_info &&)
//@ bind {"canonical_signature": "void (std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &&, seastar::metrics::impl::metric_family_info &&)", "id": "clang:9f934cd678378a3de511fafb7ec92a6ff3eb7cd1c5cf91b91b6a3967537beeae", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 306, "offset": 8460}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
//@ modifies instances
//@ modifies info
void contract_9f934cd678378a3de511(type_d62a7e6f85776c49& self, type_3b9ef4a666fb2de0 instances, type_a0db3a0855ee5d33 info);

//@ target seastar::metrics::impl::impl::get_config() const
//@ bind {"canonical_signature": "const seastar::metrics::impl::config &() const", "id": "clang:9fd2038afccdb33ce0e85343e2f3c93853c02264c99a01001d13863d357eae58", "owner": {"column": 19, "file": "include/seastar/core/metrics_api.hh", "line": 470, "offset": 13496}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_7825c8cbb430faa5 contract_9fd2038afccdb33ce0e8(const type_62972adf933c997d& self);

//@ target seastar::metrics::impl::metric_id::group_name() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:a22eca441f3198b8d0e04586990e0566d7be6de3a3da921db80f9dca42b73ee2", "owner": {"column": 29, "file": "include/seastar/core/metrics_api.hh", "line": 116, "offset": 3080}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_3a8f58d18de56ab1 contract_a22eca441f3198b8d0e0(const type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::metric_id::update_labels(seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>)
//@ bind {"canonical_signature": "void (seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>)", "id": "clang:a299207ec1694903acf1931c039dc5c630763c0d707bcd7691efedb1a232591e", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 134, "offset": 3556}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires metric_registry_consistent(self)
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_a299207ec1694903acf1(type_229a82c1a0df9d37& self, type_69601739b9856024 labels);

//@ target seastar::metrics::impl::impl::stop()
//@ bind {"canonical_signature": "seastar::future<> ()", "id": "clang:a6d0883ab52d6fc369dc957ce8ee984b6fe4643777b7f54a2efe379ea2548011", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 467, "offset": 13425}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
type_985ccee9f848aaa0 contract_a6d0883ab52d6fc369dc(type_62972adf933c997d& self);

//@ target seastar::metrics::impl::metric_series_metadata::metric_series_metadata(seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>, seastar::bool_class<seastar::metrics::skip_when_empty_tag>)
//@ bind {"canonical_signature": "void (seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>, seastar::bool_class<seastar::metrics::skip_when_empty_tag>)", "id": "clang:af1e1bcba1c6dc3c7ae474a20766cebe38259e751db32b21302102a5e1282f7a", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 380, "offset": 10268}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_af1e1bcba1c6dc3c7ae4(type_60ad38753782b1dc& self, type_69601739b9856024 labels, type_15292e6db8a11491 should_skip_when_empty);

//@ target seastar::metrics::impl::registered_metric::info()
//@ bind {"canonical_signature": "seastar::metrics::impl::metric_info &()", "id": "clang:afbf547828391887f403863d0cea0e40902243846b54976bb2ed498fbac31e53", "owner": {"column": 18, "file": "include/seastar/core/metrics_api.hh", "line": 265, "offset": 6917}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies self
type_1abd39976166a25f contract_afbf547828391887f403(type_57910c79e5b3259f& self);

//@ target seastar::metrics::impl::metric_family::metric_family(const seastar::metrics::impl::metric_family &)
//@ bind {"canonical_signature": "void (const seastar::metrics::impl::metric_family &)", "id": "clang:b13284027d8ef2fa36f8d2b44c180789f8590af5ab5f40e54451d6ba04f4bbdf", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 301, "offset": 8194}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_b13284027d8ef2fa36f8(type_d62a7e6f85776c49& self, type_7225b7dccf989a58 arg0);

//@ target seastar::metrics::impl::metric_series_metadata::metric_series_metadata(seastar::metrics::impl::metric_series_metadata &&) noexcept
//@ bind {"canonical_signature": "void (seastar::metrics::impl::metric_series_metadata &&) noexcept", "id": "clang:b604a0e8f347b66272ab8a0833c9661684dcc5835e7e95f063782bd656a75d6f", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 387, "offset": 10610}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws false
//@ modifies self
//@ modifies arg0
void contract_b604a0e8f347b66272ab(type_60ad38753782b1dc& self, type_ebaacc4dbd184ef3 arg0) noexcept;

//@ target seastar::metrics::impl::internalized_holder::labels() const
//@ bind {"canonical_signature": "const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &() const", "id": "clang:b7b41b19aac56f3113fe7bd0abf66a332d23193b5fe024f6d8c700d5519726a0", "owner": {"column": 24, "file": "include/seastar/core/metrics_api.hh", "line": 212, "offset": 5437}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_ad73f92b6b0b1986 contract_b7b41b19aac56f3113fe(const type_13b8b427e3a00626& self);

//@ target seastar::metrics::impl::metric_family::find(const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &) const
//@ bind {"canonical_signature": "std::_Rb_tree_const_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> (const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &) const", "id": "clang:b9bc892111eec781b0f33dfd5d7f8bceac249044fcdb1c6a136e9969351659b7", "owner": {"column": 20, "file": "include/seastar/core/metrics_api.hh", "line": 331, "offset": 9182}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_b9bc892111eec781b0f3(const type_d62a7e6f85776c49& self, type_ad73f92b6b0b1986 l);

//@ target seastar::metrics::impl::metric_family::metric_family()
//@ bind {"canonical_signature": "void ()", "id": "clang:b9e00f30c36ed10cea9d38cc1877fab99076e764383f2c74fbd6204f95e6f2d7", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 300, "offset": 8163}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_b9e00f30c36ed10cea9d(type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::internalized_holder::has_users() const
//@ bind {"canonical_signature": "unsigned long () const", "id": "clang:bf556d12f29e7974dfdee74474792df0270d15444ce38a8b39699977eeab9beb", "owner": {"column": 12, "file": "include/seastar/core/metrics_api.hh", "line": 216, "offset": 5497}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_1ccd4ff48d738a8a contract_bf556d12f29e7974dfde(const type_13b8b427e3a00626& self);

//@ target seastar::metrics::impl::impl::dirty()
//@ bind {"canonical_signature": "void ()", "id": "clang:c17a7691682b721415ef728ff576a7580eda0c3f4b71ccb00f518a62794962b7", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 485, "offset": 13831}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_c17a7691682b721415ef(type_62972adf933c997d& self);

//@ target seastar::metrics::impl::metric_family::empty() const
//@ bind {"canonical_signature": "bool () const", "id": "clang:c28f3ca9b2f65169442f7f3c54da63c341a3c04855f3b3335b4f5c55e74a5b19", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 347, "offset": 9472}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
bool contract_c28f3ca9b2f65169442f(const type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_family::size() const
//@ bind {"canonical_signature": "unsigned int () const", "id": "clang:ca2d176c666bf948402d6c839f97933e8aa42b1b4cd758b19ccb63e5eca702c0", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 359, "offset": 9713}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_b30614e938007035 contract_ca2d176c666bf948402d(const type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_id::metric_id(seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>, seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>)
//@ bind {"canonical_signature": "void (seastar::basic_sstring<char, unsigned int, 15>, seastar::basic_sstring<char, unsigned int, 15>, seastar::lw_shared_ptr<const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string>>)", "id": "clang:d7396d15b806f03b3930dd57cf35076be2ba7f52b7ee0483f12652e8bd444242", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 105, "offset": 2619}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_d7396d15b806f03b3930(type_229a82c1a0df9d37& self, type_5af8d5578e72358b group, type_8b7101587057245c name, type_69601739b9856024 labels);

//@ target seastar::metrics::impl::metric_groups_impl::metric_groups_impl(seastar::metrics::impl::metric_groups_impl &&)
//@ bind {"canonical_signature": "void (seastar::metrics::impl::metric_groups_impl &&)", "id": "clang:d82a9a1108bc80c2af66ac71308830287c94371958446baaab9c7b6cb5319a0a", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 287, "offset": 7606}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt source_metric_registry_consistent(arg0) -> bool
//@ requires source_metric_registry_consistent(arg0)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
//@ modifies arg0
void contract_d82a9a1108bc80c2af66(type_c4b3bcd13415632b& self, type_628f9efd47844732 arg0);

//@ target seastar::metrics::impl::metric_series_metadata::labels() const
//@ bind {"canonical_signature": "const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &() const", "id": "clang:dc0ca04350ae236219e5a5be20973d1574829518c98b0412825979b33d061e00", "owner": {"column": 24, "file": "include/seastar/core/metrics_api.hh", "line": 390, "offset": 10787}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_ad73f92b6b0b1986 contract_dc0ca04350ae236219e5(const type_60ad38753782b1dc& self);

//@ target seastar::metrics::impl::metric_id::name() const
//@ bind {"canonical_signature": "const seastar::basic_sstring<char, unsigned int, 15> &() const", "id": "clang:dc1b623d4aa4d7954e839293a118ef1d8ecda27ac63e83205bd8a4d5223cbd3c", "owner": {"column": 30, "file": "include/seastar/core/metrics_api.hh", "line": 125, "offset": 3345}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_871fd3c79ca003ae contract_dc1b623d4aa4d7954e83(const type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::metric_family::end() const
//@ bind {"canonical_signature": "std::_Rb_tree_const_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> () const", "id": "clang:dca759360ad3b73e5a833af1a482a3be68a8186f10e74fcc15de19dea69cbd1b", "owner": {"column": 20, "file": "include/seastar/core/metrics_api.hh", "line": 355, "offset": 9645}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies nothing
type_c298f7b5e40a8494 contract_dca759360ad3b73e5a83(const type_d62a7e6f85776c49& self);

//@ target seastar::metrics::impl::metric_id::metric_id()
//@ bind {"canonical_signature": "void ()", "id": "clang:e2ba60647992432a7fe1c4975f38834fde0ee9e7afe9b3665b7c793697b0717c", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 104, "offset": 2592}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_e2ba60647992432a7fe1(type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::metric_family::metric_family(const std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &, const seastar::metrics::impl::metric_family_info &)
//@ bind {"canonical_signature": "void (const std::map<seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>, std::less<void>> &, const seastar::metrics::impl::metric_family_info &)", "id": "clang:e494319fb0fb830226429fc3f061790bf7ec925b46d7d7e34afac20217d0b6f0", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 304, "offset": 8330}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt oom_allocation_boundary_218() -> bool
//@ requires oom_allocation_boundary_218()
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_e494319fb0fb83022642(type_d62a7e6f85776c49& self, type_256210b178912ef8 instances, type_a12626d91e1c71b0 info);

//@ target seastar::metrics::impl::metric_family_metadata::metric_family_metadata()
//@ bind {"canonical_signature": "void ()", "id": "clang:e79abd23bca1732ed62138de179955e9be655c5e947c0578365f92618a20cd66", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 417, "offset": 11562}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_e79abd23bca1732ed621(type_11a22c9537a03b23& self);

//@ target seastar::metrics::impl::metric_series_metadata::metric_series_metadata()
//@ bind {"canonical_signature": "void ()", "id": "clang:eb68b5a918db34fe08cea4161a4bd1a3ad79bc89871c5cdcf84c55f982b3a8cf", "owner": {"column": 5, "file": "include/seastar/core/metrics_api.hh", "line": 379, "offset": 10228}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_eb68b5a918db34fe08ce(type_60ad38753782b1dc& self);

//@ target seastar::metrics::impl::metric_id::group_name(const seastar::basic_sstring<char, unsigned int, 15> &)
//@ bind {"canonical_signature": "void (const seastar::basic_sstring<char, unsigned int, 15> &)", "id": "clang:ec57eea31cead6249931849d533190dc584f819933ca522a6d8c9b009ad236fa", "owner": {"column": 10, "file": "include/seastar/core/metrics_api.hh", "line": 119, "offset": 3139}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self)
//@ throws true
//@ modifies self
void contract_ec57eea31cead6249931(type_229a82c1a0df9d37& self, type_3a8f58d18de56ab1 name);

//@ target seastar::metrics::impl::metric_id::labels() const
//@ bind {"canonical_signature": "const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &() const", "id": "clang:f10294c7d8b1702aa509390602427099665eaf2b1842818014931b335bc42adb", "owner": {"column": 24, "file": "include/seastar/core/metrics_api.hh", "line": 128, "offset": 3411}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ pure
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws false
//@ modifies nothing
type_ad73f92b6b0b1986 contract_f10294c7d8b1702aa509(const type_229a82c1a0df9d37& self);

//@ target seastar::metrics::impl::operator<(const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &, const seastar::metrics::impl::internalized_holder &)
//@ bind {"canonical_signature": "bool (const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &, const seastar::metrics::impl::internalized_holder &)", "id": "clang:f883624df1472f49b5056c004f57cc772f880f13f51fd32ac0f45c25040d7442", "owner": {"column": 13, "file": "include/seastar/core/metrics_api.hh", "line": 225, "offset": 5794}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(lhs, result) -> bool
//@ requires true
//@ ensures metric_family_consistent(lhs, result)
//@ throws true
//@ modifies nothing
bool contract_f883624df1472f49b505(type_ad73f92b6b0b1986 lhs, type_1e162b5bdc8a3812 rhs);

//@ target seastar::metrics::impl::metric_family::find(const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &)
//@ bind {"canonical_signature": "std::_Rb_tree_iterator<std::pair<const seastar::metrics::impl::internalized_holder, seastar::shared_ptr<seastar::metrics::impl::registered_metric>>> (const std::map<seastar::basic_sstring<char, unsigned int, 15>, seastar::metrics::impl::escaped_string> &)", "id": "clang:fdaa7b9474d2000307aa3f649de493f28a6d0108359995a1717cc2b55582486f", "owner": {"column": 14, "file": "include/seastar/core/metrics_api.hh", "line": 327, "offset": 9092}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "57f63e7d923f7301da5d83d39235b5e502b8ac86aafb50f508b8be4a7d266818", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4befbbd1bdd5a280a083501edf21b83c49dbb06ad8c457501e3df3dd50a75fe3"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt metric_family_consistent(self, result) -> bool
//@ requires metric_registry_consistent(self)
//@ ensures metric_registry_consistent(self) && metric_family_consistent(self, result)
//@ throws true
//@ modifies self
type_ef9baedff2f457dd contract_fdaa7b9474d2000307aa(type_d62a7e6f85776c49& self, type_ad73f92b6b0b1986 l);
}
