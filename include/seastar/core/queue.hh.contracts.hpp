// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::queue<T>
struct type_648cf1c4a376a36b;
// symbolic C++ type: seastar::queue<T>::pop_eventually()::(lambda at include/seastar/core/queue.hh:229:33)
struct type_856b8d82895651f7;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: future<T>
struct type_a7666b1bde793549;
// symbolic C++ type: seastar::queue<T>::push_eventually(T &&)::(lambda at include/seastar/core/queue.hh:249:32)
struct type_bc34c8f7d109257f;
// symbolic C++ type: T &&
struct type_dc1ed78c45d9add3;
// symbolic C++ type: T
struct type_e632b7095b0bf32c;
// symbolic C++ type: T &
struct type_f6921085750cc129;

//@ type {"cpp": "seastar::queue<seastar::temporary_buffer<char>>", "id": "da22da0cafb0feeb5fe4d909f746d739ab1d4719836018ed97d51258ed2308ec", "location": {"column": 7, "file": "include/seastar/core/queue.hh", "line": 41, "offset": 1537}}
//@ ghost owns(self)
struct record_da22da0cafb0feeb5fe4;

//@ type {"cpp": "seastar::queue<seastar::rpc::rcv_buf>", "id": "3370ce0c771c03d343613b81201f7e6c49b5e3f68a10b6859b13d8ba28e06385", "location": {"column": 7, "file": "include/seastar/core/queue.hh", "line": 41, "offset": 1537}}
//@ ghost owns(self)
struct record_3370ce0c771c03d34361;

//@ type {"cpp": "seastar::queue<seastar::net::datagram>", "id": "ef368ef434d788cc8b3485511fe258060f5ce18529dae28fa37536925751b405", "location": {"column": 7, "file": "include/seastar/core/queue.hh", "line": 41, "offset": 1537}}
//@ ghost owns(self)
struct record_ef368ef434d788cc8b34;

//@ type {"cpp": "seastar::queue<std::unique_ptr<seastar::http::reply>>", "id": "4b503d5e93cd13aef35c1cad965aabb09b6869291f43cfbd28b7f4c536ea3f7c", "location": {"column": 7, "file": "include/seastar/core/queue.hh", "line": 41, "offset": 1537}}
//@ ghost owns(self)
struct record_4b503d5e93cd13aef35c;

//@ type {"cpp": "(lambda at include/seastar/core/queue.hh:249:32)", "id": "615fb9e9f60f7bb8a84b03e09e02a306628e229496266da77f093843391a4de3", "location": {"column": 32, "file": "include/seastar/core/queue.hh", "line": 249, "offset": 8019}}
struct record_615fb9e9f60f7bb8a84b;

//@ type {"cpp": "(lambda at include/seastar/core/queue.hh:229:33)", "id": "f8d084b50901a5659d2d500a8d483f266d0164c643b39ae2f0d888dd31b283b1", "location": {"column": 33, "file": "include/seastar/core/queue.hh", "line": 229, "offset": 7519}}
struct record_f8d084b50901a5659d2d;

//@ target seastar::queue::max_size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:034a9a6df3cfff8960f4b17f3c00a862f722313b12c5794dd0627989e38351a2", "owner": {"column": 12, "file": "include/seastar/core/queue.hh", "line": 114, "offset": 4346}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_034a9a6df3cfff8960f4(const type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::set_max_size(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:0a554f1786073ede7386af12c0fc8c61370f3cd25d5d5e9bb6eab4cd1456087e", "owner": {"column": 10, "file": "include/seastar/core/queue.hh", "line": 119, "offset": 4604}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self)
//@ throws false
//@ modifies self
void contract_0a554f1786073ede7386(type_648cf1c4a376a36b& self, type_1ccd4ff48d738a8a max) noexcept;

//@ target seastar::queue::empty() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:13c633f17e369dfdf206524cfe3a1e51e0339c12e29a9436340bfe0771370bb5", "owner": {"column": 16, "file": "include/seastar/core/queue.hh", "line": 286, "offset": 8855}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 283, "offset": 8772}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 283, "offset": 8782}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_13c633f17e369dfdf206(const type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::has_blocked_consumer() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:15315531b8d28f4fa3aa11def49a70cfcfa0cf2faefbe40c3af89090ec6226b3", "owner": {"column": 10, "file": "include/seastar/core/queue.hh", "line": 149, "offset": 5583}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt queue_waiter_progress_216(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires queue_waiter_progress_216(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_15315531b8d28f4fa3aa(const type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::pop() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 () noexcept", "id": "clang:24af643da412f46bb09a46116d05508c8d5a8244ff96929156820d0df672e31d", "owner": {"column": 13, "file": "include/seastar/core/queue.hh", "line": 205, "offset": 6804}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 202, "offset": 6724}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 202, "offset": 6734}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires container_non_empty(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_e632b7095b0bf32c contract_24af643da412f46bb09a(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::abort(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:427fe35fca817c2c4b4114a1e07bbb95d29e1fb8224048e36b19eb7db28ef5b1", "owner": {"column": 10, "file": "include/seastar/core/queue.hh", "line": 128, "offset": 4896}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self)
//@ throws false
//@ modifies self
void contract_427fe35fca817c2c4b41(type_648cf1c4a376a36b& self, type_57beb24ed10e6c79 ex) noexcept;

//@ target seastar::queue::push_eventually(type-parameter-0-0 &&) noexcept
//@ bind {"canonical_signature": "seastar::future<> (type-parameter-0-0 &&) noexcept", "id": "clang:4ab7f094354805ab9b95cff11484e6539d4bb96f7ffbe866d7dee16141ac2cf1", "owner": {"column": 20, "file": "include/seastar/core/queue.hh", "line": 244, "offset": 7867}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 241, "offset": 7780}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 241, "offset": 7790}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt queue_waiter_progress_216(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires queue_waiter_progress_216(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies self
//@ modifies data
type_985ccee9f848aaa0 contract_4ab7f094354805ab9b95(type_648cf1c4a376a36b& self, type_dc1ed78c45d9add3 data) noexcept;

//@ target seastar::queue::full() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:6030094679a371c2d0d9fa58bb98bc3285e0f675299bd6cc1159e483ffac1144", "owner": {"column": 16, "file": "include/seastar/core/queue.hh", "line": 294, "offset": 9049}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 291, "offset": 8966}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 291, "offset": 8976}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
bool contract_6030094679a371c2d0d9(const type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::not_full() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:63dc3f65a723b4067f6d45d925c0091caa4d43f9aefb9e44af7b89ebbc3bf8d7", "owner": {"column": 20, "file": "include/seastar/core/queue.hh", "line": 317, "offset": 9593}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 314, "offset": 9506}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 314, "offset": 9516}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_63dc3f65a723b4067f6d(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::size() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:6f4129c2481434a63a8277f400ffe7f976766248fc0cf7c66013ceca08fc1979", "owner": {"column": 12, "file": "include/seastar/core/queue.hh", "line": 106, "offset": 3997}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_6f4129c2481434a63a82(const type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::not_empty() noexcept
//@ bind {"canonical_signature": "seastar::future<> () noexcept", "id": "clang:70c04c368aa86b486921a1a7758cb40d9372c2902bfea4ed3b83c3ba4654b4cb", "owner": {"column": 20, "file": "include/seastar/core/queue.hh", "line": 302, "offset": 9252}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 299, "offset": 9165}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 299, "offset": 9175}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_70c04c368aa86b486921(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::front() noexcept
//@ bind {"canonical_signature": "type-parameter-0-0 &() noexcept", "id": "clang:7c31fc80ee599f523692b22cec705d234d81634f126cbb77ccd0bf097041db03", "owner": {"column": 14, "file": "include/seastar/core/queue.hh", "line": 197, "offset": 6619}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 194, "offset": 6538}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 194, "offset": 6548}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt container_non_empty(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires container_non_empty(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies nothing
type_f6921085750cc129 contract_7c31fc80ee599f523692(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::pop_eventually() noexcept
//@ bind {"canonical_signature": "seastar::future<type-parameter-0-0> () noexcept", "id": "clang:7fa5fc5dd7e65ca916a5a69ac890d87e06c7e2479e5764b0dec8f735525f4e26", "owner": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 224, "offset": 7373}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 219, "offset": 7198}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 219, "offset": 7208}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt queue_waiter_progress_216(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires queue_waiter_progress_216(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws false
//@ modifies self
type_a7666b1bde793549 contract_7fa5fc5dd7e65ca916a5(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::pop_eventually::(lambda at include/seastar/core/queue.hh:229:33)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:80e125840f67ed5f6f41bfdfb9872150f1cec1131decbbebac80a43548d237dc", "owner": {"column": 33, "file": "include/seastar/core/queue.hh", "line": 229, "offset": 7519}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt queue_waiter_progress_216(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires queue_waiter_progress_216(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws true
//@ modifies nothing
type_929260ad9b9ea9fe contract_80e125840f67ed5f6f41(const type_856b8d82895651f7& self);

//@ target seastar::queue::push_eventually::(lambda at include/seastar/core/queue.hh:249:32)::operator()()
//@ bind {"canonical_signature": "auto ()", "id": "clang:a82ea68db005afa5993568a1ad30692990d45d4869f8c44560058abc431eaeeb", "owner": {"column": 32, "file": "include/seastar/core/queue.hh", "line": 249, "offset": 8019}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt queue_waiter_progress_216(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires queue_waiter_progress_216(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws true
//@ modifies self
type_929260ad9b9ea9fe contract_a82ea68db005afa59935(type_bc34c8f7d109257f& self);

//@ target seastar::queue::push(type-parameter-0-0 &&)
//@ bind {"canonical_signature": "bool (type-parameter-0-0 &&)", "id": "clang:b97fe4d5a20e84033a08eaa4777e7982cb022d08b58f64b0c9d13961885fa38e", "owner": {"column": 16, "file": "include/seastar/core/queue.hh", "line": 184, "offset": 6356}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 181, "offset": 6273}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 181, "offset": 6283}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies data
bool contract_b97fe4d5a20e84033a08(type_648cf1c4a376a36b& self, type_dc1ed78c45d9add3 data);

//@ target seastar::queue::notify_not_empty() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:d03c81bd2b664897bca2de3992f480a68410e88ec32bb0963345e8e7f1525406", "owner": {"column": 16, "file": "include/seastar/core/queue.hh", "line": 164, "offset": 5888}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 161, "offset": 5805}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 161, "offset": 5815}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self)
//@ throws false
//@ modifies self
void contract_d03c81bd2b664897bca2(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::queue<T>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:d5708d804788311a9cadebe7b450bc1c819cb33544560e4db16a08c8e1c8e9d4", "owner": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 157, "offset": 5754}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 154, "offset": 5676}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 154, "offset": 5686}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ requires true
//@ ensures bounded_queue_capacity_valid(self)
//@ throws true
//@ modifies self
void contract_d5708d804788311a9cad(type_648cf1c4a376a36b& self, type_1ccd4ff48d738a8a size);

//@ target seastar::queue::notify_not_full() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:dac29ecdd73afbe4a5216e8f42b0804186e052d820015e1ea44d47a868328717", "owner": {"column": 16, "file": "include/seastar/core/queue.hh", "line": 174, "offset": 6124}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 171, "offset": 6041}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 171, "offset": 6051}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ ensures bounded_queue_capacity_valid(self)
//@ throws false
//@ modifies self
void contract_dac29ecdd73afbe4a521(type_648cf1c4a376a36b& self) noexcept;

//@ target seastar::queue::consume(type-parameter-1-0 &&)
//@ bind {"canonical_signature": "bool (type-parameter-1-0 &&)", "id": "clang:fef4b86d295ca9e15fe1674c8ec552674be22c25891d5ce6ccbd9ffe7f5075d4", "owner": {"column": 16, "file": "include/seastar/core/queue.hh", "line": 268, "offset": 8473}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "8adfd3aa93f345d3272daa3e92636ec78e04771fdb15453f9c95c53473a9ff0c", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "4c543fc1270f7e3cb7fa59240999ad8d56cebc99db834e45394b8c93a5527776"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [{"ast": {"children": [{"children": [], "kind": "NamespaceRef", "referenced": "c:@N@std", "spelling": "std", "type": ""}, {"children": [], "kind": "OverloadedDeclRef", "spelling": "is_nothrow_move_constructible_v", "type": ""}, {"binding": "$B0", "children": [], "kind": "TypeRef", "type": "type-parameter-0-0"}], "kind": "DeclRefExpr", "type": "<dependent type>"}, "kind": "expression"}], "display_name": "queue<T>", "kind": "ClassTemplate", "name": "queue", "usr": "c:@N@seastar@ST>1#T@queue"}], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 266, "offset": 8436}, "end": {"column": 24, "file": "include/seastar/core/queue.hh", "line": 266, "offset": 8449}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 11, "file": "include/seastar/core/queue.hh", "line": 264, "offset": 8365}, "end": {"column": 21, "file": "include/seastar/core/queue.hh", "line": 264, "offset": 8375}}, "kind": "TemplateTypeParameter", "name": "T"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt bounded_queue_capacity_valid(self) -> bool
//@ antt callback_contract_217(func) -> bool
//@ antt queue_waiter_progress_216(self) -> bool
//@ antt bounded_queue_transfer_consistent(self, result) -> bool
//@ requires bounded_queue_capacity_valid(self)
//@ requires callback_contract_217(func)
//@ requires queue_waiter_progress_216(self)
//@ ensures bounded_queue_capacity_valid(self) && bounded_queue_transfer_consistent(self, result)
//@ throws true
//@ modifies self
//@ modifies func
bool contract_fef4b86d295ca9e15fe1(type_648cf1c4a376a36b& self, type_4201cba68c0c3f34 func);
}
