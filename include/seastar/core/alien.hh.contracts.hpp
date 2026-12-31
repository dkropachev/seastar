// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: reactor *
struct type_0402da0d5edd1dbe;
// symbolic C++ type: seastar::alien::message_queue::async_work_item<Func>
struct type_29779436ef293894;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: seastar::alien::submit_to(instance &, unsigned int, Func)::(lambda at include/seastar/core/alien.hh:182:29)::operator()()::(lambda at include/seastar/core/alien.hh:184:35)
struct type_4c6aca543c234327;
// symbolic C++ type: seastar::alien::message_queue::lf_queue
struct type_639de694a8d24b7b;
// symbolic C++ type: seastar::alien::submit_to(instance &, unsigned int, Func)::(lambda at include/seastar/core/alien.hh:182:29)
struct type_6a99b25bff13e066;
// symbolic C++ type: auto &&
struct type_7ca62bf08eed9b77;
// symbolic C++ type: instance &
struct type_7ccce82b91d44d34;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: return_value_t<Func> &&
struct type_a764e83f9a218cd5;
// symbolic C++ type: std::promise<type> &
struct type_ad430a16b7d6127f;
// symbolic C++ type: seastar::alien::internal::qs_deleter
struct type_ae9e188369e736a4;
// symbolic C++ type: seastar::alien::message_queue
struct type_bfab6d0f70a11728;
// symbolic C++ type: std::promise<void> &
struct type_d9b4a107da96bed7;
// symbolic C++ type: Func
struct type_ebf8a72359821bd9;
// symbolic C++ type: std::future<T>
struct type_ec31010d121bb669;
// symbolic C++ type: seastar::alien::message_queue::work_item
struct type_f5dd505b1307f8b1;

//@ type {"cpp": "(lambda at include/seastar/core/alien.hh:184:35)", "id": "74929dd2cdd9ca422edcea28c9f0190b8ea7d3a2ba2e008a592c9e127b00e038", "location": {"column": 35, "file": "include/seastar/core/alien.hh", "line": 184, "offset": 6523}}
struct record_74929dd2cdd9ca422edc;

//@ type {"cpp": "(lambda at include/seastar/core/alien.hh:182:29)", "id": "00b01e64550b1c2325eca1b88761ab84ebc6f909738b28d7173b610c689d2ae3", "location": {"column": 29, "file": "include/seastar/core/alien.hh", "line": 182, "offset": 6366}}
struct record_00b01e64550b1c2325ec;

//@ type {"cpp": "seastar::alien::internal::qs_deleter", "id": "2d06df327a029a54bfd937bec6f8f0c15805416ecd32177831a54b887bef853a", "location": {"column": 8, "file": "include/seastar/core/alien.hh", "line": 101, "offset": 3052}}
struct record_2d06df327a029a54bfd9;

//@ type {"cpp": "seastar::alien::message_queue::work_item", "id": "868f44015070012b937e89d2f65e44313fcc74e013f76cd0de838d60db81172d", "location": {"column": 12, "file": "include/seastar/core/alien.hh", "line": 71, "offset": 2238}}
struct record_868f44015070012b937e;

//@ type {"cpp": "seastar::alien::message_queue::(anonymous struct at include/seastar/core/alien.hh:67:5)", "id": "db7d900d4207791c036583d4d7aee9f3dc7b993ccfe65ae950acfdf4e8e7b0e2", "location": {"column": 5, "file": "include/seastar/core/alien.hh", "line": 67, "offset": 2111}}
struct record_db7d900d4207791c0365;

//@ type {"cpp": "seastar::alien::instance", "id": "d85e04f6022f697567145887ea88ad974b7a9b0c2918b5d04ac7261af21bbdb9", "location": {"column": 7, "file": "include/seastar/core/alien.hh", "line": 113, "offset": 3451}}
struct record_d85e04f6022f69756714;

//@ type {"cpp": "seastar::alien::message_queue::lf_queue_remote", "id": "4943c40f94e450eefee76ff3b8164397faef2c516b5ca7e1cab5f3a6b9257c17", "location": {"column": 12, "file": "include/seastar/core/alien.hh", "line": 49, "offset": 1382}}
struct record_4943c40f94e450eefee7;

//@ type {"cpp": "seastar::alien::message_queue::(unnamed struct at include/seastar/core/alien.hh:59:5)", "id": "0b404962098e1d368f24e9f09b8acdebd3ceea767a4c9e480d3aa261e3260130", "location": {"column": 5, "file": "include/seastar/core/alien.hh", "line": 59, "offset": 1750}}
struct record_0b404962098e1d368f24;

//@ type {"cpp": "seastar::alien::message_queue::lf_queue", "id": "c9b5c51eeec21a69e58c293d59c1b50ab8eea9f38a149ac7f86b566638fb270c", "location": {"column": 12, "file": "include/seastar/core/alien.hh", "line": 54, "offset": 1555}}
struct record_c9b5c51eeec21a69e58c;

//@ type {"cpp": "seastar::alien::message_queue", "id": "0eae18b56b45895d28c63a44d73808a3b35ca1ebbe53de0d1f96ab1b1c699e41", "location": {"column": 7, "file": "include/seastar/core/alien.hh", "line": 45, "offset": 1241}}
struct record_0eae18b56b45895d28c6;

//@ target seastar::alien::message_queue::work_item::~work_item()
//@ bind {"canonical_signature": "void ()", "id": "clang:0408840ba9eb6bbc99e20187a4663a0a477953a35b4e0aec54a8a027faa0648f", "owner": {"column": 17, "file": "include/seastar/core/alien.hh", "line": 72, "offset": 2266}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 6, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt resources_released(self) -> bool
//@ antt alien_mpsc_queues_reclaimed(self) -> bool
//@ requires true
//@ ensures alien_mpsc_queues_reclaimed(self)
//@ ensures resources_released(self)
//@ throws false
//@ modifies self
//@ ensures &self == &old(self)
void contract_0408840ba9eb6bbc99e2(type_f5dd505b1307f8b1& self);

//@ target seastar::alien::message_queue::lf_queue::lf_queue(seastar::reactor *)
//@ bind {"canonical_signature": "void (seastar::reactor *)", "id": "clang:13459472165769130534adfb0973ac49bdf0b1fa69695c8829a4b0668af369b0", "owner": {"column": 9, "file": "include/seastar/core/alien.hh", "line": 55, "offset": 1607}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt cpu_memory_ordering_219() -> bool
//@ antt alien_mpsc_queue_empty(self) -> bool
//@ requires cpu_memory_ordering_219()
//@ ensures alien_mpsc_queue_empty(self)
//@ throws true
//@ modifies self
//@ modifies remote
//@ ensures self == remote
void contract_13459472165769130534(type_639de694a8d24b7b& self, type_0402da0d5edd1dbe remote);

//@ target seastar::alien::message_queue::async_work_item::async_work_item<Func>(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:18d7e387a7a9e6c30a8fe2ff2cb00d38508e9d1ccf08cc468707d66c8f0e5130", "owner": {"column": 9, "file": "include/seastar/core/alien.hh", "line": 78, "offset": 2432}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item<Func>", "kind": "ClassTemplate", "name": "async_work_item", "usr": "c:@N@seastar@N@alien@S@message_queue@ST>1#T@async_work_item"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt callback_contract_217(func) -> bool
//@ antt alien_mpsc_queue_empty(self) -> bool
//@ requires callback_contract_217(func)
//@ ensures alien_mpsc_queue_empty(self)
//@ throws true
//@ modifies self
//@ modifies func
//@ ensures self == old(func)
void contract_18d7e387a7a9e6c30a8f(type_29779436ef293894& self, type_4201cba68c0c3f34 func);

//@ target seastar::alien::submit_to(seastar::alien::instance &, unsigned int, type-parameter-0-0)
//@ bind {"canonical_signature": "std::future<type-parameter-0-1> (seastar::alien::instance &, unsigned int, type-parameter-0-0)", "id": "clang:2549c7ead69d8d8c55bc3a66de42593eed54bd514474828059b8e28e7b07fe80", "owner": {"column": 16, "file": "include/seastar/core/alien.hh", "line": 179, "offset": 6223}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/alien.hh", "line": 178, "offset": 6148}, "end": {"column": 29, "file": "include/seastar/core/alien.hh", "line": 178, "offset": 6162}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 31, "file": "include/seastar/core/alien.hh", "line": 178, "offset": 6164}, "end": {"column": 73, "file": "include/seastar/core/alien.hh", "line": 178, "offset": 6206}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt alien_cross_thread_future_queued(result) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires callback_contract_217(func)
//@ ensures alien_cross_thread_future_queued(result)
//@ throws true
//@ modifies instance
//@ modifies func
//@ ensures &result != nullptr
type_ec31010d121bb669 contract_2549c7ead69d8d8c55bc(type_7ccce82b91d44d34 instance, unsigned int shard, type_ebf8a72359821bd9 func);

//@ target seastar::alien::run_on(seastar::alien::instance &, unsigned int, type-parameter-0-0)
//@ bind {"canonical_signature": "void (seastar::alien::instance &, unsigned int, type-parameter-0-0)", "id": "clang:79e6fe1c1e86546850d2f8e27227850037c14cb5fc5fc44fe23b0efbb6260192", "owner": {"column": 6, "file": "include/seastar/core/alien.hh", "line": 142, "offset": 4656}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/alien.hh", "line": 140, "offset": 4585}, "end": {"column": 24, "file": "include/seastar/core/alien.hh", "line": 140, "offset": 4598}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt alien_mpsc_queue_invariant(instance) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires callback_contract_217(func)
//@ ensures alien_mpsc_queue_invariant(instance)
//@ throws true
//@ modifies instance
//@ modifies func
//@ ensures &instance == &old(instance)
void contract_79e6fe1c1e86546850d2(type_7ccce82b91d44d34 instance, unsigned int shard, type_ebf8a72359821bd9 func);

//@ target seastar::alien::internal::return_type_of::set(std::promise<void> &, seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::value_type &&)
//@ bind {"canonical_signature": "void (std::promise<void> &, seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::value_type &&)", "id": "clang:7bce0136c2bcb944cfba764d31b01b8c0ad6cc6090aee96228919e67deb1d075", "owner": {"column": 17, "file": "include/seastar/core/alien.hh", "line": 154, "offset": 5034}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "return_type_of<Func, bool>", "kind": "ClassTemplate", "name": "return_type_of", "usr": "c:@N@seastar@N@alien@N@internal@ST>2#T#Nb@return_type_of"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alien_mpsc_queue_invariant(p) -> bool
//@ requires true
//@ ensures alien_mpsc_queue_invariant(p)
//@ throws true
//@ modifies p
//@ modifies arg1
//@ ensures &p == &old(p)
void contract_7bce0136c2bcb944cfba(type_d9b4a107da96bed7 p, type_a764e83f9a218cd5 arg1);

//@ target seastar::alien::internal::qs_deleter::qs_deleter(unsigned int)
//@ bind {"canonical_signature": "void (unsigned int)", "id": "clang:975830e38d0ca70d5c9682611fd8a6e383488d688f04e9055d5cb18ae29f67cc", "owner": {"column": 5, "file": "include/seastar/core/alien.hh", "line": 103, "offset": 3089}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alien_mpsc_queue_empty(self) -> bool
//@ requires true
//@ ensures alien_mpsc_queue_empty(self)
//@ ensures self.count == n
//@ throws true
//@ modifies self
void contract_975830e38d0ca70d5c96(type_ae9e188369e736a4& self, unsigned int n);

//@ target seastar::alien::submit_to::(lambda at include/seastar/core/alien.hh:182:29)::operator()::(lambda at include/seastar/core/alien.hh:184:35)::operator()(type-parameter-1-0 &&)
//@ bind {"canonical_signature": "auto (type-parameter-1-0 &&)", "id": "clang:a0ed0cdbf7ac078c1e728704aaa653c80147bc3fa54581001a1d43e50d53dc56", "owner": {"column": 35, "file": "include/seastar/core/alien.hh", "line": 184, "offset": 6523}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable"]}], "display_name": "submit_to(instance &, unsigned int, Func)", "kind": "FunctionTemplate", "name": "submit_to", "usr": "c:@N@seastar@N@alien@FT@>2#T#Tsubmit_to#&$@N@seastar@N@alien@S@instance#i#t0.0#>@N@std@ST>1#T@future1t0.1#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_instance_consistent(self, result) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_instance_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies arg0_result
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_a0ed0cdbf7ac078c1e72(type_4c6aca543c234327& self, type_7ca62bf08eed9b77 arg0_result);

//@ target seastar::alien::message_queue::async_work_item::process()
//@ bind {"canonical_signature": "void ()", "id": "clang:aefae13f54cce59c25fb85bad0496bee9843b738c944c49770b4fde8b40b5979", "owner": {"column": 14, "file": "include/seastar/core/alien.hh", "line": 79, "offset": 2502}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "async_work_item<Func>", "kind": "ClassTemplate", "name": "async_work_item", "usr": "c:@N@seastar@N@alien@S@message_queue@ST>1#T@async_work_item"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_aefae13f54cce59c25fb(type_29779436ef293894& self);

//@ target seastar::alien::submit_to::(lambda at include/seastar/core/alien.hh:182:29)::operator()() noexcept
//@ bind {"canonical_signature": "auto () noexcept", "id": "clang:b35039c611931aae681044a797d98be12457a4fe6f981245bba686f98f6bf0ba", "owner": {"column": 29, "file": "include/seastar/core/alien.hh", "line": 182, "offset": 6366}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"concepts": ["c:@N@std@CT@invocable"], "kind": "type-constraint", "tokens": ["invocable"]}], "display_name": "submit_to(instance &, unsigned int, Func)", "kind": "FunctionTemplate", "name": "submit_to", "usr": "c:@N@seastar@N@alien@FT@>2#T#Tsubmit_to#&$@N@seastar@N@alien@S@instance#i#t0.0#>@N@std@ST>1#T@future1t0.1#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_instance_consistent(self, result) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_instance_consistent(self, result)
//@ throws false
//@ modifies self
//@ ensures &result != nullptr
type_929260ad9b9ea9fe contract_b35039c611931aae6810(type_6a99b25bff13e066& self) noexcept;

//@ target seastar::alien::message_queue::submit(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (type-parameter-0-0 &&)", "id": "clang:b74e80815ecd2c5e0f594d9246845619cd0abe6cd8e37ef1d6a20d53013faa00", "owner": {"column": 10, "file": "include/seastar/core/alien.hh", "line": 91, "offset": 2808}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/alien.hh", "line": 90, "offset": 2784}, "end": {"column": 28, "file": "include/seastar/core/alien.hh", "line": 90, "offset": 2797}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ requires callback_contract_217(func)
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ modifies func
//@ ensures &self == &old(self)
void contract_b74e80815ecd2c5e0f59(type_bfab6d0f70a11728& self, type_4201cba68c0c3f34 func);

//@ target seastar::alien::internal::return_type_of::set(std::promise<std::tuple_element<0, seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::tuple_type>::type> &, seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::value_type &&)
//@ bind {"canonical_signature": "void (std::promise<std::tuple_element<0, seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::tuple_type>::type> &, seastar::futurize<std::invoke_result<type-parameter-0-0>::type>::value_type &&)", "id": "clang:b82334006c697b30969331c6a11262a211ee962faf9316d7e5a8ddd316ee7fc2", "owner": {"column": 17, "file": "include/seastar/core/alien.hh", "line": 162, "offset": 5340}, "ownership": "definition", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "return_type_of<Func, false>", "kind": "ClassTemplatePartialSpecialization", "name": "return_type_of", "usr": "c:@N@seastar@N@alien@N@internal@SP>1#T@return_type_of>#t0.0#Vb0"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt alien_mpsc_queue_invariant(p) -> bool
//@ requires true
//@ ensures alien_mpsc_queue_invariant(p)
//@ throws true
//@ modifies p
//@ modifies t
//@ ensures &p == &old(p)
void contract_b82334006c697b309693(type_ad430a16b7d6127f p, type_a764e83f9a218cd5 t);

//@ target seastar::alien::message_queue::work_item::process()
//@ bind {"canonical_signature": "void ()", "id": "clang:c9fbb17e13b4fdcc06824bb6b2184f6600aff00468105ac9f63372b801dcdd9f", "owner": {"column": 22, "file": "include/seastar/core/alien.hh", "line": 73, "offset": 2311}, "ownership": "declaration", "profiles": {"c++23-debug": {"dependency_fingerprint": "6f11a1cffcee4f4840bad527c5dbe30f4a867074291a73d7e2e0c68ae1b70187", "input_fingerprint": "4b72565b9b16fbe2d897857f9124bf25747f2f690f9ba2e5da0a4f0fb152ab4d", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-dev": {"dependency_fingerprint": "4a7a3d451a630844f696198da79830fb3ce9dff207d7936459106c4ffabff6fe", "input_fingerprint": "63edbd6e30bc80add6ac404f9e04b259d9bd4fbe10132762d12a81dce989fde6", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++23-release": {"dependency_fingerprint": "f5bb3ee8e163a018ecc9db68c9b55ba5c7521bef6d98d5a4e43678b7d7666fd2", "input_fingerprint": "f6087df4386deb0faf82732c8a14cf88dc8ece011aaef852207f914bc9cd9cee", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-debug": {"dependency_fingerprint": "e66731e56e354b08826e6d2ddc7e90294fb914484456373c50986fc5801054b3", "input_fingerprint": "9edaaaf92f73f136bb808bed76a98d02512e17d071e4e3e16df935f81be419bc", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-dev": {"dependency_fingerprint": "257f37457e8adba50250fc460a9b0617bc84b4f0e763f97fd064d7413fb7dc8a", "input_fingerprint": "4d6c8a413cb528f0df4c43955484cf8e3b53de4ac607aecff9e7826b7f64e00f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}, "c++26-release": {"dependency_fingerprint": "e31b156e71cd6e56fa6b21436b1850275e1db949424522ef1b3ed65f84cb65b4", "input_fingerprint": "55635c6f53b3071f661af1f72938d9e4d20d3b129288570e7581975d79ae0f2f", "source_fingerprint": "f5be99838e050969b0b636682857ae9b7de1ad90664846710c764869479f8b7b"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt scheduler_fair_dispatch_216() -> bool
//@ antt alien_mpsc_queue_invariant(self) -> bool
//@ requires scheduler_fair_dispatch_216()
//@ ensures alien_mpsc_queue_invariant(self)
//@ throws true
//@ modifies self
//@ ensures &self == &old(self)
void contract_c9fbb17e13b4fdcc0682(type_f5dd505b1307f8b1& self);
}
