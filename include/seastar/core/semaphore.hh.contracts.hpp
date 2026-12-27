// Adjacent source contract declarations. Implementations remain in the original source.
#pragma once
namespace cpp_contract_sidecars {
// symbolic C++ type: std::optional<semaphore_units<ExceptionFactory, Clock>>
struct type_0a0fea9f264dfe6c;
// symbolic C++ type: seastar::basic_semaphore<ExceptionFactory, Clock>
struct type_0cce51095c4fd430;
// symbolic C++ type: seastar::with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::duration, Func &&)::(lambda at include/seastar/core/semaphore.hh:814:48)::operator()(auto)::(lambda at include/seastar/core/semaphore.hh:815:66)
struct type_1c8d237065a524cf;
// symbolic C++ type: size_t
struct type_1ccd4ff48d738a8a;
// symbolic C++ type: semaphore_units<ExceptionFactory, Clock> &
struct type_23f1b0cf08a19e4b;
// symbolic C++ type: decltype(&U::aborted)
struct type_27a959fc731a0e92;
// symbolic C++ type: seastar::semaphore_units<ExceptionFactory, Clock>
struct type_2d972405b8fde442;
// symbolic C++ type: basic_semaphore<ExceptionFactory, Clock> *
struct type_329c688c706e8f1c;
// symbolic C++ type: semaphore_units<ExceptionFactory, Clock>
struct type_34a716495c93597b;
// symbolic C++ type: Func &&
struct type_4201cba68c0c3f34;
// symbolic C++ type: entry &
struct type_4279a82e717c14f9;
// symbolic C++ type: decltype(&U::broken)
struct type_463b0cc40c002723;
// symbolic C++ type: std::exception_ptr
struct type_57beb24ed10e6c79;
// symbolic C++ type: seastar::basic_semaphore<ExceptionFactory, Clock>::entry
struct type_5b49b6abd6137bad;
// symbolic C++ type: ssize_t
struct type_5d211299914f66d1;
// symbolic C++ type: typename basic_semaphore<ExceptionFactory, Clock>::duration
struct type_5ef4d7b1a50e572f;
// symbolic C++ type: seastar::with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::duration, Func &&)::(lambda at include/seastar/core/semaphore.hh:814:48)
struct type_602550d815fc51b2;
// symbolic C++ type: seastar::get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t)::(lambda at include/seastar/core/semaphore.hh:634:33)
struct type_6bc0b3c94eccfa6d;
// symbolic C++ type: seastar::basic_semaphore<ExceptionFactory, Clock>::expiry_handler
struct type_793af46d44595f26;
// symbolic C++ type: basic_semaphore<ExceptionFactory, Clock> &
struct type_83459cd1bc486308;
// symbolic C++ type: seastar::get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::time_point)::(lambda at include/seastar/core/semaphore.hh:657:42)
struct type_8d7c3d040b3ee072;
// symbolic C++ type: decltype(& U::broken)
struct type_8f37f6728eebd66c;
// symbolic C++ type: auto
struct type_929260ad9b9ea9fe;
// symbolic C++ type: future<>
struct type_985ccee9f848aaa0;
// symbolic C++ type: const Exception &
struct type_9ea4c6f63c49b906;
// symbolic C++ type: typename basic_semaphore<ExceptionFactory, Clock>::time_point
struct type_a09b55a06ffaee8b;
// symbolic C++ type: abort_source &
struct type_a0f3a240a5977b35;
// symbolic C++ type: seastar::get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t, abort_source &)::(lambda at include/seastar/core/semaphore.hh:705:37)
struct type_ad772cbfa5dd09f2;
// symbolic C++ type: const std::optional<std::exception_ptr> &
struct type_bf664c6bd016d746;
// symbolic C++ type: const semaphore_units<ExceptionFactory, Clock> &
struct type_c426322bef823c8d;
// symbolic C++ type: duration
struct type_caa79af4db67695c;
// symbolic C++ type: seastar::get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::duration)::(lambda at include/seastar/core/semaphore.hh:681:42)
struct type_d45d5d73b5cfd55e;
// symbolic C++ type: semaphore_units<ExceptionFactory, Clock> &&
struct type_d65500d929f6f9d8;
// symbolic C++ type: basic_semaphore<ExceptionFactory, Clock> &&
struct type_d6dacf99bfb88b97;
// symbolic C++ type: time_point
struct type_e073c602c13dfb19;
// symbolic C++ type: seastar::basic_semaphore<ExceptionFactory, Clock>::used_flag
struct type_e39cf68028c45eca;
// symbolic C++ type: promise<> &&
struct type_e6dd41e4bc880ff2;
// symbolic C++ type: seastar::with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, Func &&)::(lambda at include/seastar/core/semaphore.hh:780:39)
struct type_e9758135be8fe414;
// symbolic C++ type: future<semaphore_units<ExceptionFactory, Clock>>
struct type_ecaf846a6b02e3ae;
// symbolic C++ type: seastar::with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, Func &&)::(lambda at include/seastar/core/semaphore.hh:780:39)::operator()(auto)::(lambda at include/seastar/core/semaphore.hh:781:66)
struct type_f049e3e8dd57b43f;
// symbolic C++ type: exception_factory &&
struct type_f0c00ab49211972e;
// symbolic C++ type: decltype(& U::aborted)
struct type_fc8d80a29bffb6d5;
// symbolic C++ type: futurize_t<std::invoke_result_t<Func>>
struct type_ffae53cce9faeb4a;

//@ type {"cpp": "seastar::semaphore_units<seastar::semaphore_default_exception_factory, seastar::lowres_clock>", "id": "e1337d56265de0b64348e6eb135c42734b8305afb767b81fab32bf085dc44c4f", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 528, "offset": 20333}}
struct record_e1337d56265de0b64348;

//@ type {"cpp": "seastar::semaphore_units<>", "id": "9f236562394dcf076296b6c7531c60877d3dbcff049c4f0af887197461ff5cc5", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 528, "offset": 20333}}
struct record_9f236562394dcf076296;

//@ type {"cpp": "seastar::basic_semaphore<seastar::named_semaphore_exception_factory, seastar::lowres_clock>", "id": "985724afb852f84ff008b78dec0929b23ed7dc2980622995ebcd9680fe2ae518", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 149, "offset": 5205}}
struct record_985724afb852f84ff008;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:815:66)", "id": "238b85cd6f5baaeac1a997ecdad1add3bd341974dbb74a33313631e32f693e21", "location": {"column": 66, "file": "include/seastar/core/semaphore.hh", "line": 815, "offset": 33279}}
struct record_238b85cd6f5baaeac1a9;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:814:48)", "id": "f6f98ccb3ab6f7643d1d4572019ea2ce0fd816676cd87ff6292a82b0e0a1e792", "location": {"column": 48, "file": "include/seastar/core/semaphore.hh", "line": 814, "offset": 33157}}
struct record_f6f98ccb3ab6f7643d1d;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:781:66)", "id": "5331e311e54100a07659be992ca585db172135ff8fe956b97cfde1377e697a43", "location": {"column": 66, "file": "include/seastar/core/semaphore.hh", "line": 781, "offset": 31696}}
struct record_5331e311e54100a07659;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:780:39)", "id": "3a684f300b5905e0fe070c03f50f2d25c1c16e3ff96f56ab57869195f56d63c3", "location": {"column": 39, "file": "include/seastar/core/semaphore.hh", "line": 780, "offset": 31574}}
struct record_3a684f300b5905e0fe07;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:705:37)", "id": "a6184ad0d312212a22fc46d5386fc379efa340d58e8fa50b5cc2638a9eff12ac", "location": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 705, "offset": 28147}}
struct record_a6184ad0d312212a22fc;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:681:42)", "id": "7fac5b6ea3199132aec8e28c35cb37dff331f834b5714136122af5597350ac17", "location": {"column": 42, "file": "include/seastar/core/semaphore.hh", "line": 681, "offset": 27006}}
struct record_7fac5b6ea3199132aec8;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:657:42)", "id": "5ab2db5190b8a97dc859a76b14b8890b9c6b3ab3138472f8027fe288075231b4", "location": {"column": 42, "file": "include/seastar/core/semaphore.hh", "line": 657, "offset": 25772}}
struct record_5ab2db5190b8a97dc859;

//@ type {"cpp": "(lambda at include/seastar/core/semaphore.hh:634:33)", "id": "90570243bb63995d32d22f8eca3c18b6490348b3f9a8042343f8ed47f9d20e8e", "location": {"column": 33, "file": "include/seastar/core/semaphore.hh", "line": 634, "offset": 24569}}
struct record_90570243bb63995d32d2;

//@ type {"cpp": "seastar::basic_semaphore<seastar::semaphore_default_exception_factory>", "id": "24854448f7758ffaf6befe5e9a30ce646a805b8d9ae2ee44486088ad51b53ec4", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 149, "offset": 5205}}
struct record_24854448f7758ffaf6be;

//@ type {"cpp": "seastar::basic_semaphore::used_flag", "id": "b340bbfecb4f3791fb6b423d662f1a9ac5cb2e6c9e6289a8e1b1000b6b3386ec", "location": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 224, "offset": 7880}}
struct record_b340bbfecb4f3791fb6b;

//@ type {"cpp": "seastar::basic_semaphore::expiry_handler", "id": "f8f2bf564c4346801ebf2992be11115b27982571fd9edf5332e05541516779e3", "location": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 182, "offset": 6384}}
struct record_f8f2bf564c4346801ebf;

//@ type {"cpp": "seastar::basic_semaphore::entry", "id": "6ca5393972a0dc9f5fa8e4f5dd93b5cf84197fab8b217c99c614540d1caa40ee", "location": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 158, "offset": 5534}}
struct record_6ca5393972a0dc9f5fa8;

//@ type {"cpp": "seastar::named_semaphore_exception_factory", "id": "c2117171079b2fdacbab8c533447ab0a4cba0427133d6a033fd95e27259def4a", "location": {"column": 8, "file": "include/seastar/core/semaphore.hh", "line": 122, "offset": 3821}}
struct record_c2117171079b2fdacbab;

//@ type {"cpp": "seastar::named_semaphore_aborted", "id": "26d38f4f495456cc4fec7defe08844897ba574fdffd69ede28ceb6af424394e1", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 113, "offset": 3434}}
struct record_26d38f4f495456cc4fec;

//@ type {"cpp": "seastar::broken_named_semaphore", "id": "5722f30f5d4a8e1bc517af8e5d5f696aeb332cc41676a0a13fffb484b8dd5f13", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 106, "offset": 3241}}
struct record_5722f30f5d4a8e1bc517;

//@ type {"cpp": "seastar::named_semaphore_timed_out", "id": "7cbb39f37ecf7824baa86acd56ada36cded7e84316acee9985c6d735fe9706ed", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 99, "offset": 3039}}
struct record_7cbb39f37ecf7824baa8;

//@ type {"cpp": "seastar::semaphore_default_exception_factory", "id": "31e99208ac291dc7f6e3e4014ad21a667ae3fb6bb5975137bee0775b2dd88b6e", "location": {"column": 8, "file": "include/seastar/core/semaphore.hh", "line": 93, "offset": 2844}}
struct record_31e99208ac291dc7f6e3;

//@ type {"cpp": "seastar::semaphore_aborted", "id": "8ed1b6dd7c0d8a6bcef2e8049f8d75c64ea6cc36792450eba27eba90ed65ec12", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 83, "offset": 2541}}
struct record_8ed1b6dd7c0d8a6bcef2;

//@ type {"cpp": "seastar::semaphore_timed_out", "id": "93cbd0d6b3475aca298bff3d0a204e7091b2d3d0c3bf17a91af1841a9ccf63a0", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 73, "offset": 2266}}
struct record_93cbd0d6b3475aca298b;

//@ type {"cpp": "seastar::broken_semaphore", "id": "1efddae55be9cf336b6055be3397decda0838517cd56b7bfdafdfde7baac8f45", "location": {"column": 7, "file": "include/seastar/core/semaphore.hh", "line": 63, "offset": 1976}}
struct record_1efddae55be9cf336b60;

//@ target seastar::basic_semaphore::consume(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:0115ee1a4cc8887a175cdf1f0d21b09189a84ac896c4a4c6e0293b96678715c5", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 435, "offset": 16960}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ requires on_owner_shard(self)
//@ requires sem_broken(self) || (nr <= 9223372036854775807 && sem_count(self) - nr >= -9223372036854775808)
//@ ensures old(sem_broken(self)) ==> sem_count(self) == old(sem_count(self))
//@ ensures !old(sem_broken(self)) ==> sem_count(self) == old(sem_count(self)) - nr
//@ ensures sem_waiters(self) == old(sem_waiters(self))
//@ throws false
//@ modifies self
void contract_0115ee1a4cc8887a175c(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::with_semaphore::(lambda at include/seastar/core/semaphore.hh:780:39)::operator()(type-parameter-1-0)
//@ bind {"canonical_signature": "auto (type-parameter-1-0)", "id": "clang:01d791a36f3e9b75c1de1007dc9357bff6ac5e272ffcf9b8b14cb10d0ed74553", "owner": {"column": 39, "file": "include/seastar/core/semaphore.hh", "line": 780, "offset": 31574}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, Func &&)", "kind": "FunctionTemplate", "name": "with_semaphore", "usr": "c:@N@seastar@FT@>3#T#T#Twith_semaphore#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.2#l#&&t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt captured_callback_safety_contract(self) -> bool
//@ antt units_released_on_completion(units, result) -> bool
//@ requires captured_callback_safety_contract(self)
//@ ensures units_released_on_completion(units, result)
//@ throws false
//@ modifies self
//@ modifies units
type_929260ad9b9ea9fe contract_01d791a36f3e9b75c1de(type_e9758135be8fe414& self, type_929260ad9b9ea9fe units);

//@ target seastar::basic_semaphore::available_units() const noexcept
//@ bind {"canonical_signature": "long () const noexcept", "id": "clang:038008969a89594b9b67089e94d6b431519e336590972d60e228300e023a21b6", "owner": {"column": 13, "file": "include/seastar/core/semaphore.hh", "line": 471, "offset": 18250}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == sem_count(self)
//@ throws false
//@ modifies nothing
type_5d211299914f66d1 contract_038008969a89594b9b67(const type_0cce51095c4fd430& self) noexcept;

//@ target seastar::basic_semaphore::basic_semaphore<ExceptionFactory, Clock>(seastar::basic_semaphore<ExceptionFactory, Clock> &&)
//@ bind {"canonical_signature": "void (seastar::basic_semaphore<ExceptionFactory, Clock> &&) noexcept(std::is_nothrow_move_constructible_v<exception_factory>)", "id": "clang:0c8f12f7eb57a04ad357ed5dce3b8728cff04c354544a6c8e31101fdd2214e29", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 276, "offset": 9884}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt other_on_owner_shard(other) -> bool
//@ antt sem_count(self) -> integer
//@ antt other_count(other) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt other_waiters(other) -> integer
//@ antt sem_broken(self) -> bool
//@ antt other_broken(other) -> bool
//@ requires other_on_owner_shard(other)
//@ requires other_waiters(other) == 0
//@ ensures on_owner_shard(self)
//@ ensures sem_count(self) == old(other_count(other))
//@ ensures sem_broken(self) == old(other_broken(other))
//@ ensures sem_waiters(self) == 0
//@ ensures !other_broken(other)
//@ throws true
//@ modifies self
//@ modifies other
void contract_0c8f12f7eb57a04ad357(type_0cce51095c4fd430& self, type_d6dacf99bfb88b97 other);

//@ target seastar::internal::has_broken::check()
//@ bind {"canonical_signature": "bool (...)", "id": "clang:0cb7e479fe0f4f87c6320097fc9631e62ec95eada109e750c1a2d256c3a47790", "owner": {"column": 49, "file": "include/seastar/core/semaphore.hh", "line": 43, "offset": 1427}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "has_broken<T>", "kind": "ClassTemplate", "name": "has_broken", "usr": "c:@N@seastar@N@internal@ST>1#T@has_broken"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 43, "offset": 1393}, "end": {"column": 25, "file": "include/seastar/core/semaphore.hh", "line": 43, "offset": 1403}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures !result
//@ throws false
//@ modifies nothing
bool contract_0cb7e479fe0f4f87c632();

//@ target seastar::basic_semaphore::waiters() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:0d980338b506a3b4046983fdf07469426615a11961d6dd614986d60e28a045ab", "owner": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 474, "offset": 18360}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_waiters(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == sem_waiters(self)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_0d980338b506a3b40469(const type_0cce51095c4fd430& self) noexcept;

//@ target seastar::with_semaphore::(lambda at include/seastar/core/semaphore.hh:814:48)::operator()::(lambda at include/seastar/core/semaphore.hh:815:66)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:0de2a01d246ccfbed767201fdd8d89635027651383719cbe2b4f435a8964d962", "owner": {"column": 66, "file": "include/seastar/core/semaphore.hh", "line": 815, "offset": 33279}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::duration, Func &&)", "kind": "FunctionTemplate", "name": "with_semaphore", "usr": "c:@N@seastar@FT@>3#T#T#Twith_semaphore#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#^seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>:::duration#&&t0.2#^seastar::futurize<std::invoke_result<type-parameter-0-2>::type>:::type#"}, {"constraints": [], "display_name": "operator()(auto)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:@N@seastar@FT@>3#T#T#Twith_semaphore#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#^seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>:::duration#&&t0.2#^seastar::futurize<std::invoke_result<type-parameter-0-2>::type>:::type#@Sa@FT@>1#Toperator()#t1.0# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_0de2a01d246ccfbed767(const type_1c8d237065a524cf& self);

//@ target seastar::basic_semaphore::wake_waiters() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:0dfc276e5a429faa84e1076f8fbc22a18d798023cc2f19c0831c4f3f20875098", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 239, "offset": 8359}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_front_nr(self) -> integer
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ ensures sem_waiters(self) >= 0
//@ ensures sem_waiters(self) <= old(sem_waiters(self))
//@ ensures sem_count(self) <= old(sem_count(self))
//@ ensures sem_waiters(self) == 0 || sem_count(self) < 0 || sem_count(self) < sem_front_nr(self)
//@ throws false
//@ modifies self
void contract_0dfc276e5a429faa84e1(type_0cce51095c4fd430& self) noexcept;

//@ target seastar::get_units::(lambda at include/seastar/core/semaphore.hh:681:42)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:0fca43ec96fb7e266a0baa6f7b014013c3513ddcc35333b451b4ab98dcaab7ec", "owner": {"column": 42, "file": "include/seastar/core/semaphore.hh", "line": 681, "offset": 27006}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::duration)", "kind": "FunctionTemplate", "name": "get_units", "usr": "c:@N@seastar@FT@>2#T#Tget_units#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#^seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>:::duration#>@N@seastar@ST>1#T@future1>@N@seastar@ST>2#T#T@semaphore_units2S2_S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_captured_units(self, result) -> bool
//@ requires true
//@ ensures returns_captured_units(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_0fca43ec96fb7e266a0b(const type_d45d5d73b5cfd55e& self);

//@ target seastar::basic_semaphore::get_timeout_exception()
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr ()", "id": "clang:12d0a213142976f8c1b971690868ad8f2f58ef78d8e36f7d51aad6a1827fd1a1", "owner": {"column": 24, "file": "include/seastar/core/semaphore.hh", "line": 164, "offset": 5751}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt nonnull_exception_ptr(result) -> bool
//@ requires on_owner_shard(self)
//@ ensures nonnull_exception_ptr(result)
//@ throws true
//@ modifies nothing
type_57beb24ed10e6c79 contract_12d0a213142976f8c1b9(type_0cce51095c4fd430& self);

//@ target seastar::with_semaphore::(lambda at include/seastar/core/semaphore.hh:814:48)::operator()(type-parameter-1-0)
//@ bind {"canonical_signature": "auto (type-parameter-1-0)", "id": "clang:158677ea5d03118e24f9e1cef33680858bcaa0b690ceeb11b8957daa00a5349e", "owner": {"column": 48, "file": "include/seastar/core/semaphore.hh", "line": 814, "offset": 33157}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::duration, Func &&)", "kind": "FunctionTemplate", "name": "with_semaphore", "usr": "c:@N@seastar@FT@>3#T#T#Twith_semaphore#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#^seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>:::duration#&&t0.2#^seastar::futurize<std::invoke_result<type-parameter-0-2>::type>:::type#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt captured_callback_safety_contract(self) -> bool
//@ antt units_released_on_completion(units, result) -> bool
//@ requires captured_callback_safety_contract(self)
//@ ensures units_released_on_completion(units, result)
//@ throws false
//@ modifies self
//@ modifies units
type_929260ad9b9ea9fe contract_158677ea5d03118e24f9(type_602550d815fc51b2& self, type_929260ad9b9ea9fe units);

//@ target seastar::basic_semaphore::expiry_handler::operator()(seastar::basic_semaphore::entry &, const std::optional<std::__exception_ptr::exception_ptr> &) noexcept
//@ bind {"canonical_signature": "void (seastar::basic_semaphore::entry &, const std::optional<std::__exception_ptr::exception_ptr> &) noexcept", "id": "clang:20b17ff7129be16525fc105d694e8810f4220abbaf1eab9380b2fa6460a5598d", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 184, "offset": 6444}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt entry_failed_with_timeout_or_abort(e, ex) -> bool
//@ requires on_owner_shard(self)
//@ ensures entry_failed_with_timeout_or_abort(e, ex)
//@ throws false
//@ modifies e.pr
void contract_20b17ff7129be16525fc(type_793af46d44595f26& self, type_4279a82e717c14f9 e, type_bf664c6bd016d746 ex) noexcept;

//@ target seastar::get_units(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::duration) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<type-parameter-0-0, type-parameter-0-1>> (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::duration) noexcept", "id": "clang:2666ca2569a998c2f2d289ba2a1a59bc698c2f220fb4982402f4133d52d02938", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 680, "offset": 26814}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 678, "offset": 26722}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 678, "offset": 26747}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 678, "offset": 26749}, "end": {"column": 51, "file": "include/seastar/core/semaphore.hh", "line": 678, "offset": 26763}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt units_future_for(sem, units, result) -> bool
//@ antt progress_conditional_on_permit_release_or_timer_and_fairness(sem, timeout, result) -> bool
//@ requires on_owner_shard(sem)
//@ ensures units_future_for(sem, units, result)
//@ ensures progress_conditional_on_permit_release_or_timer_and_fairness(sem, timeout, result)
//@ throws false
//@ modifies sem
type_ecaf846a6b02e3ae contract_2666ca2569a998c2f2d2(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units, type_5ef4d7b1a50e572f timeout) noexcept;

//@ target seastar::basic_semaphore::entry::entry(seastar::promise<> &&, unsigned long) noexcept
//@ bind {"canonical_signature": "void (seastar::promise<> &&, unsigned long) noexcept", "id": "clang:28ff67edd0d3e1c957985683e582833f8e41bbeefb803dd29fd9dfa36b4cc52e", "owner": {"column": 9, "file": "include/seastar/core/semaphore.hh", "line": 162, "offset": 5644}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt timer_disengaged(self) -> bool
//@ requires true
//@ ensures self.nr == nr_
//@ ensures timer_disengaged(self)
//@ throws false
//@ modifies self.pr
//@ modifies self.nr
//@ modifies self.timer
//@ modifies pr_
void contract_28ff67edd0d3e1c95798(type_5b49b6abd6137bad& self, type_e6dd41e4bc880ff2 pr_, type_1ccd4ff48d738a8a nr_) noexcept;

//@ target seastar::semaphore_units::return_all() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:2fcbbdc7248245fa77ec55244f782fe8d839b02fadaab41d0cc5e2929628517e", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 566, "offset": 21851}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt units_count(self) -> integer
//@ antt units_has_sem(self) -> bool
//@ requires on_owner_shard(self)
//@ requires units_count(self) == 0 || units_has_sem(self)
//@ ensures units_count(self) == 0
//@ throws false
//@ modifies self
void contract_2fcbbdc7248245fa77ec(type_2d972405b8fde442& self) noexcept;

//@ target seastar::with_semaphore(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::duration, type-parameter-0-2 &&) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-2>::type>::type (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::duration, type-parameter-0-2 &&) noexcept", "id": "clang:302c0be5474493f6723a083cf13f9e6f0e278bb468a402833c559d2168edbbde", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 813, "offset": 32941}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/semaphore.hh", "line": 810, "offset": 32837}, "end": {"column": 36, "file": "include/seastar/core/semaphore.hh", "line": 810, "offset": 32862}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 38, "file": "include/seastar/core/semaphore.hh", "line": 810, "offset": 32864}, "end": {"column": 52, "file": "include/seastar/core/semaphore.hh", "line": 810, "offset": 32878}}, "kind": "TemplateTypeParameter", "name": "Clock"}, {"extent": {"begin": {"column": 54, "file": "include/seastar/core/semaphore.hh", "line": 810, "offset": 32880}, "end": {"column": 67, "file": "include/seastar/core/semaphore.hh", "line": 810, "offset": 32893}}, "kind": "TemplateTypeParameter", "name": "Func"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt callback_safety_contract(func) -> bool
//@ antt units_returned_on_completion(sem, units, result) -> bool
//@ antt progress_conditional_on_permit_release_timer_callback_and_fairness(sem, timeout, func, result) -> bool
//@ requires on_owner_shard(sem)
//@ requires callback_safety_contract(func)
//@ ensures units_returned_on_completion(sem, units, result)
//@ ensures progress_conditional_on_permit_release_timer_callback_and_fairness(sem, timeout, func, result)
//@ throws false
//@ modifies sem
type_ffae53cce9faeb4a contract_302c0be5474493f6723a(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units, type_5ef4d7b1a50e572f timeout, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::internal::has_aborted::check(decltype(&type-parameter-1-0::aborted))
//@ bind {"canonical_signature": "bool (decltype(&type-parameter-1-0::aborted))", "id": "clang:3800aa5eafa85dd6bad02bb3c7974af565871f4f0c7b5a2d01eab46e77b5ea07", "owner": {"column": 49, "file": "include/seastar/core/semaphore.hh", "line": 51, "offset": 1662}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "01a8968a2129a423228488546117748336b507e2fdf8172e080a772ae445c0dd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "has_aborted<T>", "kind": "ClassTemplate", "name": "has_aborted", "usr": "c:@N@seastar@N@internal@ST>1#T@has_aborted"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 51, "offset": 1628}, "end": {"column": 25, "file": "include/seastar/core/semaphore.hh", "line": 51, "offset": 1638}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result
//@ throws false
//@ modifies nothing
bool contract_3800aa5eafa85dd6bad0(type_27a959fc731a0e92 arg0);

//@ target seastar::basic_semaphore::may_proceed(unsigned long) const noexcept
//@ bind {"canonical_signature": "bool (unsigned long) const noexcept", "id": "clang:3a8438a0aad27338a8762ac47c5a4539c3d8acbb0dfe8e460a65516e127d591b", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 234, "offset": 8121}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == (sem_count(self) >= 0 && sem_count(self) >= nr && sem_waiters(self) == 0)
//@ throws false
//@ modifies nothing
bool contract_3a8438a0aad27338a876(const type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::get_units(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::abort_source &) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<type-parameter-0-0, type-parameter-0-1>> (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::abort_source &) noexcept", "id": "clang:4006b9b32a0eea4f4f42bb9c2a35731a4754f505546f822235f4c1be5c3a2c57", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 704, "offset": 28011}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 702, "offset": 27919}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 702, "offset": 27944}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 702, "offset": 27946}, "end": {"column": 51, "file": "include/seastar/core/semaphore.hh", "line": 702, "offset": 27960}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt units_future_for(sem, units, result) -> bool
//@ antt progress_conditional_on_permit_release_or_abort_and_fairness(sem, as, result) -> bool
//@ requires on_owner_shard(sem)
//@ ensures units_future_for(sem, units, result)
//@ ensures progress_conditional_on_permit_release_or_abort_and_fairness(sem, as, result)
//@ throws false
//@ modifies sem
//@ modifies as
type_ecaf846a6b02e3ae contract_4006b9b32a0eea4f4f42(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units, type_a0f3a240a5977b35 as) noexcept;

//@ target seastar::get_units(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<type-parameter-0-0, type-parameter-0-1>> (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept", "id": "clang:4869f27bc4707e37d255aadd5f1d3aaac16337949c0d8ade950f501d2aa28f59", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 633, "offset": 24455}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 631, "offset": 24337}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 631, "offset": 24362}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 631, "offset": 24364}, "end": {"column": 77, "file": "include/seastar/core/semaphore.hh", "line": 631, "offset": 24404}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt units_future_for(sem, units, result) -> bool
//@ antt progress_conditional_on_permit_release_and_fairness(sem, result) -> bool
//@ requires on_owner_shard(sem)
//@ ensures units_future_for(sem, units, result)
//@ ensures progress_conditional_on_permit_release_and_fairness(sem, result)
//@ throws false
//@ modifies sem
type_ecaf846a6b02e3ae contract_4869f27bc4707e37d255(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units) noexcept;

//@ target seastar::semaphore_units::release() noexcept
//@ bind {"canonical_signature": "unsigned long () noexcept", "id": "clang:4d15e3db9f070799895e49859213e80301ff622a16a162bbafa720c3be218f9d", "owner": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 575, "offset": 22097}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ requires true
//@ ensures result == old(units_count(self))
//@ ensures units_count(self) == 0
//@ throws false
//@ modifies self
type_1ccd4ff48d738a8a contract_4d15e3db9f070799895e(type_2d972405b8fde442& self) noexcept;

//@ target seastar::internal::has_broken::check(decltype(&type-parameter-1-0::broken))
//@ bind {"canonical_signature": "bool (decltype(&type-parameter-1-0::broken))", "id": "clang:4ef52d7a542f9679b33944584a52dcbbeb05f3c97b403201ae3eeabd3e084cdc", "owner": {"column": 49, "file": "include/seastar/core/semaphore.hh", "line": 42, "offset": 1334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "01a8968a2129a423228488546117748336b507e2fdf8172e080a772ae445c0dd", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "has_broken<T>", "kind": "ClassTemplate", "name": "has_broken", "usr": "c:@N@seastar@N@internal@ST>1#T@has_broken"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 42, "offset": 1300}, "end": {"column": 25, "file": "include/seastar/core/semaphore.hh", "line": 42, "offset": 1310}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result
//@ throws false
//@ modifies nothing
bool contract_4ef52d7a542f9679b339(type_463b0cc40c002723 arg0);

//@ target seastar::semaphore_units::semaphore_units<ExceptionFactory, Clock>(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept
//@ bind {"canonical_signature": "void (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept", "id": "clang:50d3a5c518270607d7036ef116ceea01ba966dc16d3bdf846c75af3780cde2c5", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 535, "offset": 20603}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ antt units_bound_to(self, sem) -> bool
//@ requires true
//@ ensures units_count(self) == n
//@ ensures units_bound_to(self, sem)
//@ throws false
//@ modifies self
void contract_50d3a5c518270607d703(type_2d972405b8fde442& self, type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a n) noexcept;

//@ target seastar::consume_units(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::semaphore_units<type-parameter-0-0, type-parameter-0-1> (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept", "id": "clang:59445fdd6996357ecf78e5648b9b893b484189c1c8a95718a1287059cc16feae", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 750, "offset": 30259}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 748, "offset": 30149}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 748, "offset": 30174}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 748, "offset": 30176}, "end": {"column": 77, "file": "include/seastar/core/semaphore.hh", "line": 748, "offset": 30216}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt sem_count(sem) -> integer
//@ antt sem_broken(sem) -> bool
//@ antt units_bound(result, sem, units) -> bool
//@ requires on_owner_shard(sem)
//@ requires sem_broken(sem) || (units <= 9223372036854775807 && sem_count(sem) - units >= -9223372036854775808)
//@ ensures !old(sem_broken(sem)) ==> sem_count(sem) == old(sem_count(sem)) - units
//@ ensures units_bound(result, sem, units)
//@ throws false
//@ modifies sem
type_34a716495c93597b contract_59445fdd6996357ecf78(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units) noexcept;

//@ target seastar::semaphore_units::semaphore_units<ExceptionFactory, Clock>(const seastar::semaphore_units<ExceptionFactory, Clock> &)
//@ bind {"canonical_signature": "void (const seastar::semaphore_units<ExceptionFactory, Clock> &)", "id": "clang:5b60dcaf1468e187e949e03796ef2dd3a554f7476b42a113b18cf37b9b05ba36", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 546, "offset": 21041}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires false
//@ ensures false
//@ throws false
//@ modifies nothing
void contract_5b60dcaf1468e187e949(type_2d972405b8fde442& self, type_c426322bef823c8d arg0);

//@ target seastar::basic_semaphore::current() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:5babd4ad7f17a225f997d8b75879ec5bc4eeb3acab21df2f730454da3e7f8099", "owner": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 465, "offset": 18002}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == (sem_count(self) > 0 ? sem_count(self) : 0)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_5babd4ad7f17a225f997(const type_0cce51095c4fd430& self) noexcept;

//@ target seastar::semaphore_units::adopt(seastar::semaphore_units<ExceptionFactory, Clock> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::semaphore_units<ExceptionFactory, Clock> &&) noexcept", "id": "clang:5dcdb336cf6bd2f2357c7d65538b7c29ca8ae3f45c456c257b852f2678db6de0", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 598, "offset": 23123}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ antt other_units_count(other) -> integer
//@ antt units_same_sem(self, other) -> bool
//@ requires units_same_sem(self, other)
//@ requires units_count(self) + other_units_count(other) <= 18446744073709551615
//@ ensures units_count(self) == old(units_count(self)) + old(other_units_count(other))
//@ ensures other_units_count(other) == 0
//@ throws false
//@ modifies self
//@ modifies other
void contract_5dcdb336cf6bd2f2357c(type_2d972405b8fde442& self, type_d65500d929f6f9d8 other) noexcept;

//@ target seastar::get_units::(lambda at include/seastar/core/semaphore.hh:634:33)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:608a2eddb94ad5899df9948644d8f4d312f76c1026c753f41a17144a4948b7d7", "owner": {"column": 33, "file": "include/seastar/core/semaphore.hh", "line": 634, "offset": 24569}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t)", "kind": "FunctionTemplate", "name": "get_units", "usr": "c:@N@seastar@FT@>2#T#Tget_units#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#>@N@seastar@ST>1#T@future1>@N@seastar@ST>2#T#T@semaphore_units2S2_S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_captured_units(self, result) -> bool
//@ requires true
//@ ensures returns_captured_units(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_608a2eddb94ad5899df9(const type_6bc0b3c94eccfa6d& self);

//@ target seastar::try_get_units(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept
//@ bind {"canonical_signature": "std::optional<seastar::semaphore_units<type-parameter-0-0, type-parameter-0-1>> (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long) noexcept", "id": "clang:6cf2555f8d880b1c338e2866f74a81fd431ae62c89b7cf9f44a8bc0d0c5e4856", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 729, "offset": 29265}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 727, "offset": 29140}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 727, "offset": 29165}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 727, "offset": 29167}, "end": {"column": 77, "file": "include/seastar/core/semaphore.hh", "line": 727, "offset": 29207}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt sem_count(sem) -> integer
//@ antt sem_waiters(sem) -> integer
//@ antt optional_engaged(result) -> bool
//@ antt optional_units_bound(result, sem, units) -> bool
//@ requires on_owner_shard(sem)
//@ requires sem_waiters(sem) >= 0
//@ ensures optional_engaged(result) == (old(sem_count(sem)) >= 0 && old(sem_count(sem)) >= units && old(sem_waiters(sem)) == 0)
//@ ensures sem_count(sem) == old(sem_count(sem)) - (optional_engaged(result) ? units : 0)
//@ ensures optional_engaged(result) ==> optional_units_bound(result, sem, units)
//@ throws false
//@ modifies sem
type_0a0fea9f264dfe6c contract_6cf2555f8d880b1c338e(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units) noexcept;

//@ target seastar::get_units(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::time_point) noexcept
//@ bind {"canonical_signature": "seastar::future<seastar::semaphore_units<type-parameter-0-0, type-parameter-0-1>> (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> &, unsigned long, seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>::time_point) noexcept", "id": "clang:6da6d21eacf02d84c9bf1349457751945d7359156942eb9633280698ea300408", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 656, "offset": 25578}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 654, "offset": 25460}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 654, "offset": 25485}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 654, "offset": 25487}, "end": {"column": 77, "file": "include/seastar/core/semaphore.hh", "line": 654, "offset": 25527}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt units_future_for(sem, units, result) -> bool
//@ antt progress_conditional_on_permit_release_or_timer_and_fairness(sem, timeout, result) -> bool
//@ requires on_owner_shard(sem)
//@ ensures units_future_for(sem, units, result)
//@ ensures progress_conditional_on_permit_release_or_timer_and_fairness(sem, timeout, result)
//@ throws false
//@ modifies sem
type_ecaf846a6b02e3ae contract_6da6d21eacf02d84c9bf(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units, type_a09b55a06ffaee8b timeout) noexcept;

//@ target seastar::basic_semaphore::wait(seastar::abort_source &, unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::future<> (seastar::abort_source &, unsigned long) noexcept", "id": "clang:6dbcd0ad52566c8ef84045da17dfe5a56647ae95667c40471441d2f4ab748c9b", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 372, "offset": 14340}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_permit_release_or_abort_and_fairness(self, as, result) -> bool
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ ensures (old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) ==> (sem_count(self) == old(sem_count(self)) - nr && future_ready(result))
//@ ensures (!(old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) && old(sem_broken(self))) ==> (future_failed(result) && sem_waiters(self) == old(sem_waiters(self)))
//@ ensures progress_conditional_on_permit_release_or_abort_and_fairness(self, as, result)
//@ throws false
//@ modifies self
//@ modifies as
type_985ccee9f848aaa0 contract_6dbcd0ad52566c8ef840(type_0cce51095c4fd430& self, type_a0f3a240a5977b35 as, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::basic_semaphore::expiry_handler::after_abort() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:6f25619031d0fcbb762b11016acbab5b9540f48ec682c3519d8d1631d61a1ae2", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 197, "offset": 7029}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt eligible_waiters_woken(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures eligible_waiters_woken(self)
//@ throws false
//@ modifies self.sem
void contract_6f25619031d0fcbb762b(type_793af46d44595f26& self) noexcept;

//@ target seastar::basic_semaphore::has_available_units(unsigned long) const noexcept
//@ bind {"canonical_signature": "bool (unsigned long) const noexcept", "id": "clang:76525a5aec91d1aeb4d46fce1f6554fe1c904fcb2320b8c8368706dd44e0362a", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 231, "offset": 7991}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ requires on_owner_shard(self)
//@ ensures result == (sem_count(self) >= 0 && sem_count(self) >= nr)
//@ throws false
//@ modifies nothing
bool contract_76525a5aec91d1aeb4d4(const type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::semaphore_units::semaphore_units<ExceptionFactory, Clock>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:76891d06073629c22afdae8be3b61ed918aafdaafef3b0c42e71f3bab7f97cbf", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 534, "offset": 20539}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ antt units_has_sem(self) -> bool
//@ requires true
//@ ensures units_count(self) == 0
//@ ensures !units_has_sem(self)
//@ throws false
//@ modifies self
void contract_76891d06073629c22afd(type_2d972405b8fde442& self) noexcept;

//@ target seastar::semaphore_units::split(unsigned long)
//@ bind {"canonical_signature": "seastar::semaphore_units<ExceptionFactory, Clock> (unsigned long)", "id": "clang:7b3291bf33c27b64f60b2574ca8671b6e13667668c39d5fcbce1c2a9fc08c5a8", "owner": {"column": 21, "file": "include/seastar/core/semaphore.hh", "line": 586, "offset": 22580}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ antt result_units_count(result) -> integer
//@ antt units_same_sem_result(self, result) -> bool
//@ requires true
//@ ensures units <= old(units_count(self))
//@ ensures units_count(self) == old(units_count(self)) - units
//@ ensures result_units_count(result) == units
//@ ensures units_same_sem_result(self, result)
//@ throws std::invalid_argument: units > old(units_count(self)) && units_count(self) == old(units_count(self))
//@ modifies self
type_34a716495c93597b contract_7b3291bf33c27b64f60b(type_2d972405b8fde442& self, type_1ccd4ff48d738a8a units);

//@ target seastar::with_semaphore(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-2> &, unsigned long, type-parameter-0-1 &&) noexcept
//@ bind {"canonical_signature": "seastar::futurize<std::invoke_result<type-parameter-0-1>::type>::type (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-2> &, unsigned long, type-parameter-0-1 &&) noexcept", "id": "clang:83b6a8f7e90e8624cf5e4551f313ac1872b294f7ae14cf35db9a41213a387595", "owner": {"column": 1, "file": "include/seastar/core/semaphore.hh", "line": 779, "offset": 31436}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [], "template_parameters": [{"extent": {"begin": {"column": 11, "file": "include/seastar/core/semaphore.hh", "line": 776, "offset": 31306}, "end": {"column": 36, "file": "include/seastar/core/semaphore.hh", "line": 776, "offset": 31331}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 38, "file": "include/seastar/core/semaphore.hh", "line": 776, "offset": 31333}, "end": {"column": 51, "file": "include/seastar/core/semaphore.hh", "line": 776, "offset": 31346}}, "kind": "TemplateTypeParameter", "name": "Func"}, {"extent": {"begin": {"column": 53, "file": "include/seastar/core/semaphore.hh", "line": 776, "offset": 31348}, "end": {"column": 93, "file": "include/seastar/core/semaphore.hh", "line": 776, "offset": 31388}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(sem) -> bool
//@ antt callback_safety_contract(func) -> bool
//@ antt units_returned_on_completion(sem, units, result) -> bool
//@ antt progress_conditional_on_permit_release_callback_and_fairness(sem, func, result) -> bool
//@ requires on_owner_shard(sem)
//@ requires callback_safety_contract(func)
//@ ensures units_returned_on_completion(sem, units, result)
//@ ensures progress_conditional_on_permit_release_callback_and_fairness(sem, func, result)
//@ throws false
//@ modifies sem
type_ffae53cce9faeb4a contract_83b6a8f7e90e8624cf5e(type_83459cd1bc486308 sem, type_1ccd4ff48d738a8a units, type_4201cba68c0c3f34 func) noexcept;

//@ target seastar::semaphore_units::operator=(seastar::semaphore_units<ExceptionFactory, Clock> &&) noexcept
//@ bind {"canonical_signature": "seastar::semaphore_units<ExceptionFactory, Clock> &(seastar::semaphore_units<ExceptionFactory, Clock> &&) noexcept", "id": "clang:8b8fbef03c5617c5ea3e605ffa44da0d2d501863cca5f832ef560040f1d42d28", "owner": {"column": 22, "file": "include/seastar/core/semaphore.hh", "line": 538, "offset": 20837}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt same_units(self, o) -> bool
//@ antt same_units_result(result, self) -> bool
//@ antt units_count(self) -> integer
//@ antt other_units_count(o) -> integer
//@ antt units_has_sem(self) -> bool
//@ requires on_owner_shard(self)
//@ requires same_units(self, o) || units_count(self) == 0 || units_has_sem(self)
//@ ensures same_units_result(result, self)
//@ ensures same_units(self, o) ==> units_count(self) == old(units_count(self))
//@ ensures !same_units(self, o) ==> (units_count(self) == old(other_units_count(o)) && other_units_count(o) == 0)
//@ throws false
//@ modifies self
//@ modifies o
type_23f1b0cf08a19e4b contract_8b8fbef03c5617c5ea3e(type_2d972405b8fde442& self, type_d65500d929f6f9d8 o) noexcept;

//@ target seastar::basic_semaphore::broken(const type-parameter-1-0 &) noexcept
//@ bind {"canonical_signature": "void (const type-parameter-1-0 &) noexcept", "id": "clang:8e2287ace9ef61b149585ded6f12c2d397765bb91a980549d95c3199ba3b6a08", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 497, "offset": 19318}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 496, "offset": 19289}, "end": {"column": 33, "file": "include/seastar/core/semaphore.hh", "line": 496, "offset": 19307}}, "kind": "TemplateTypeParameter", "name": "Exception"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures sem_broken(self)
//@ ensures sem_count(self) == 0
//@ ensures sem_waiters(self) == 0
//@ throws false
//@ modifies self
void contract_8e2287ace9ef61b14958(type_0cce51095c4fd430& self, type_9ea4c6f63c49b906 ex) noexcept;

//@ target seastar::basic_semaphore::broken() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:907225ddd8e147e469557c271824e8f0aeeb51af82c2499c6d62e8d90d236a7c", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 479, "offset": 18625}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ requires on_owner_shard(self)
//@ ensures sem_broken(self)
//@ ensures sem_count(self) == 0
//@ ensures sem_waiters(self) == 0
//@ throws false
//@ modifies self
void contract_907225ddd8e147e46955(type_0cce51095c4fd430& self) noexcept;

//@ target seastar::semaphore_units::semaphore_units<ExceptionFactory, Clock>(seastar::semaphore_units<ExceptionFactory, Clock> &&) noexcept
//@ bind {"canonical_signature": "void (seastar::semaphore_units<ExceptionFactory, Clock> &&) noexcept", "id": "clang:9992cf481cc178dfaa78620230741d0a7b2216d36b7f7d4463c042f37240d4f8", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 536, "offset": 20719}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ antt other_units_count(o) -> integer
//@ antt units_same_sem(self, o) -> bool
//@ requires true
//@ ensures units_count(self) == old(other_units_count(o))
//@ ensures other_units_count(o) == 0
//@ ensures units_same_sem(self, o)
//@ throws false
//@ modifies self
//@ modifies o
void contract_9992cf481cc178dfaa78(type_2d972405b8fde442& self, type_d65500d929f6f9d8 o) noexcept;

//@ target seastar::semaphore_units::count() const noexcept
//@ bind {"canonical_signature": "unsigned long () const noexcept", "id": "clang:9c54184fe075415ebaec038764671ffb09cd87368b158656a00f23dbb05ec88a", "owner": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 604, "offset": 23299}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ requires true
//@ ensures result == units_count(self)
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_9c54184fe075415ebaec(const type_2d972405b8fde442& self) noexcept;

//@ target seastar::basic_semaphore::used_flag::use() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:a757a24927586e3832c588041f2e67b08a32bd5e42e1f658729c6e645310ad42", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 225, "offset": 7905}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies self
void contract_a757a24927586e3832c5(type_e39cf68028c45eca& self) noexcept;

//@ target seastar::basic_semaphore::get_aborted_exception()
//@ bind {"canonical_signature": "std::__exception_ptr::exception_ptr ()", "id": "clang:ae986612e36599270d30e312493ee405bad71020b86a65b05edff9b8fcbd451e", "owner": {"column": 24, "file": "include/seastar/core/semaphore.hh", "line": 171, "offset": 5982}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt nonnull_exception_ptr(result) -> bool
//@ requires on_owner_shard(self)
//@ ensures nonnull_exception_ptr(result)
//@ throws true
//@ modifies nothing
type_57beb24ed10e6c79 contract_ae986612e36599270d30(type_0cce51095c4fd430& self);

//@ target seastar::semaphore_units::~semaphore_units<ExceptionFactory, Clock>() noexcept
//@ bind {"canonical_signature": "void () noexcept", "id": "clang:b188e7077aac434c3e647d46e550c9eb3bdb620a7c919512808c112f7abe9d7d", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 547, "offset": 21095}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt units_count(self) -> integer
//@ antt units_has_sem(self) -> bool
//@ requires on_owner_shard(self)
//@ requires units_count(self) == 0 || units_has_sem(self)
//@ ensures units_count(self) == 0
//@ throws false
//@ modifies self
void contract_b188e7077aac434c3e64(type_2d972405b8fde442& self) noexcept;

//@ target seastar::basic_semaphore::try_wait(unsigned long) noexcept
//@ bind {"canonical_signature": "bool (unsigned long) noexcept", "id": "clang:b1ecd659aa0034862bba9cf55b92d55906870fbbbf7e0729fe69ef7b615d1800", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 453, "offset": 17676}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ ensures result == (old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0)
//@ ensures sem_count(self) == old(sem_count(self)) - (result ? nr : 0)
//@ ensures sem_waiters(self) == old(sem_waiters(self))
//@ throws false
//@ modifies self
bool contract_b1ecd659aa0034862bba(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::get_units::(lambda at include/seastar/core/semaphore.hh:657:42)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:b26e9495dade4a15143e66933a33afa8e9768a80b8f3125714a6c5f543c90339", "owner": {"column": 42, "file": "include/seastar/core/semaphore.hh", "line": 657, "offset": 25772}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t, typename basic_semaphore<ExceptionFactory, Clock>::time_point)", "kind": "FunctionTemplate", "name": "get_units", "usr": "c:@N@seastar@FT@>2#T#Tget_units#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#^seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1>:::time_point#>@N@seastar@ST>1#T@future1>@N@seastar@ST>2#T#T@semaphore_units2S2_S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_captured_units(self, result) -> bool
//@ requires true
//@ ensures returns_captured_units(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_b26e9495dade4a15143e(const type_8d7c3d040b3ee072& self);

//@ target seastar::basic_semaphore::max_counter() noexcept
//@ bind {"canonical_signature": "unsigned long () noexcept", "id": "clang:b3447f6bcb5d9d0c4f40480af27f3ac7c1ff21aae0db83a966f32170a39fcbb2", "owner": {"column": 29, "file": "include/seastar/core/semaphore.hh", "line": 249, "offset": 8732}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result == 9223372036854775807
//@ throws false
//@ modifies nothing
type_1ccd4ff48d738a8a contract_b3447f6bcb5d9d0c4f40() noexcept;

//@ target seastar::semaphore_units::return_units(unsigned long)
//@ bind {"canonical_signature": "unsigned long (unsigned long)", "id": "clang:b65d61bce3348f9508a4ad8db6c9966e4f458aed3ca24049f85aeee00d4a442e", "owner": {"column": 12, "file": "include/seastar/core/semaphore.hh", "line": 557, "offset": 21494}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt units_count(self) -> integer
//@ antt units_has_sem(self) -> bool
//@ requires on_owner_shard(self)
//@ requires units > units_count(self) || units_has_sem(self)
//@ ensures units <= old(units_count(self))
//@ ensures units_count(self) == old(units_count(self)) - units
//@ ensures result == units_count(self)
//@ throws std::invalid_argument: units > old(units_count(self)) && units_count(self) == old(units_count(self))
//@ modifies self
type_1ccd4ff48d738a8a contract_b65d61bce3348f9508a4(type_2d972405b8fde442& self, type_1ccd4ff48d738a8a units);

//@ target seastar::with_semaphore::(lambda at include/seastar/core/semaphore.hh:780:39)::operator()::(lambda at include/seastar/core/semaphore.hh:781:66)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:b693b404bb0f608ec22d57646ea9245a2dfbd24687c39eaf69175dd89c904f2d", "owner": {"column": 66, "file": "include/seastar/core/semaphore.hh", "line": 781, "offset": 31696}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "with_semaphore(basic_semaphore<ExceptionFactory, Clock> &, size_t, Func &&)", "kind": "FunctionTemplate", "name": "with_semaphore", "usr": "c:@N@seastar@FT@>3#T#T#Twith_semaphore#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.2#l#&&t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1>::type>:::type#"}, {"constraints": [], "display_name": "operator()(auto)", "kind": "FunctionTemplate", "name": "operator()", "usr": "c:@N@seastar@FT@>3#T#T#Twith_semaphore#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.2#l#&&t0.1#^seastar::futurize<std::invoke_result<type-parameter-0-1>::type>:::type#@Sa@FT@>1#Toperator()#t1.0# #"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures true
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_b693b404bb0f608ec22d(const type_f049e3e8dd57b43f& self);

//@ target seastar::get_units::(lambda at include/seastar/core/semaphore.hh:705:37)::operator()() const
//@ bind {"canonical_signature": "auto () const", "id": "clang:c22e6cbec6eaccea3cfd8b742c48e60b07174eba9c9eece7b77c22c9b87c4dec", "owner": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 705, "offset": 28147}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "get_units(basic_semaphore<ExceptionFactory, Clock> &, size_t, abort_source &)", "kind": "FunctionTemplate", "name": "get_units", "usr": "c:@N@seastar@FT@>2#T#Tget_units#&>@N@seastar@ST>2#T#T@basic_semaphore2t0.0t0.1#l#&$@N@seastar@S@abort_source#>@N@seastar@ST>1#T@future1>@N@seastar@ST>2#T#T@semaphore_units2S2_S3_#"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt returns_captured_units(self, result) -> bool
//@ requires true
//@ ensures returns_captured_units(self, result)
//@ throws false
//@ modifies nothing
type_929260ad9b9ea9fe contract_c22e6cbec6eaccea3cfd(const type_ad772cbfa5dd09f2& self);

//@ target seastar::semaphore_units::operator bool() const noexcept
//@ bind {"canonical_signature": "bool () const noexcept", "id": "clang:c4c5c9e9bc2848a0ef0cac57c866e95fdb593e7e801a09d3e33db5e34a0a1308", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 609, "offset": 23409}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": true, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ requires true
//@ ensures result == (units_count(self) != 0)
//@ throws false
//@ modifies nothing
bool contract_c4c5c9e9bc2848a0ef0c(const type_2d972405b8fde442& self) noexcept;

//@ target seastar::basic_semaphore::broken(std::__exception_ptr::exception_ptr) noexcept
//@ bind {"canonical_signature": "void (std::__exception_ptr::exception_ptr) noexcept", "id": "clang:c622afc3a25c983b779f0b4ad6a2ae3db99df4aa1cf454cd2008923251f5d41e", "owner": {"column": 43, "file": "include/seastar/core/semaphore.hh", "line": 515, "offset": 19917}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [{"extent": {"begin": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 512, "offset": 19820}, "end": {"column": 35, "file": "include/seastar/core/semaphore.hh", "line": 512, "offset": 19845}}, "kind": "TemplateTypeParameter", "name": "ExceptionFactory"}, {"extent": {"begin": {"column": 37, "file": "include/seastar/core/semaphore.hh", "line": 512, "offset": 19847}, "end": {"column": 51, "file": "include/seastar/core/semaphore.hh", "line": 512, "offset": 19861}}, "kind": "TemplateTypeParameter", "name": "Clock"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken_with(self, xp) -> bool
//@ requires on_owner_shard(self)
//@ ensures sem_broken_with(self, xp)
//@ ensures sem_count(self) == 0
//@ ensures sem_waiters(self) == 0
//@ throws false
//@ modifies self
void contract_c622afc3a25c983b779f(type_0cce51095c4fd430& self, type_57beb24ed10e6c79 xp) noexcept;

//@ target seastar::basic_semaphore::wait(unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::future<> (unsigned long) noexcept", "id": "clang:cac02c9c02374253bc3a5442344cbb800ab9c2608e094371b754ed0f90e18eeb", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 317, "offset": 11838}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_permit_release_and_fairness(self, result) -> bool
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ ensures (old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) ==> (sem_count(self) == old(sem_count(self)) - nr && future_ready(result))
//@ ensures (!(old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) && old(sem_broken(self))) ==> (future_failed(result) && sem_waiters(self) == old(sem_waiters(self)))
//@ ensures progress_conditional_on_permit_release_and_fairness(self, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_cac02c9c02374253bc3a(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::basic_semaphore::basic_semaphore<ExceptionFactory, Clock>(unsigned long, type-parameter-0-0 &&)
//@ bind {"canonical_signature": "void (unsigned long, type-parameter-0-0 &&) noexcept(std::is_nothrow_move_constructible_v<exception_factory>)", "id": "clang:cbd9652d99444d13f2b0a59be1f1bf7c634128c64b75950386bc64387d067607", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 263, "offset": 9289}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ requires count <= 9223372036854775807
//@ ensures on_owner_shard(self)
//@ ensures sem_count(self) == count
//@ ensures sem_waiters(self) == 0
//@ ensures !sem_broken(self)
//@ throws true
//@ modifies self
//@ modifies factory
void contract_cbd9652d99444d13f2b0(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a count, type_f0c00ab49211972e factory);

//@ target seastar::basic_semaphore::basic_semaphore<ExceptionFactory, Clock>(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long) noexcept(std::is_nothrow_default_constructible_v<exception_factory>)", "id": "clang:d045010a8fdf9ac97de35b04504b05609edf2236f48a4769516b7062d353efb6", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 258, "offset": 9082}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ requires count <= 9223372036854775807
//@ ensures on_owner_shard(self)
//@ ensures sem_count(self) == count
//@ ensures sem_waiters(self) == 0
//@ ensures !sem_broken(self)
//@ throws true
//@ modifies self
void contract_d045010a8fdf9ac97de3(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a count);

//@ target seastar::basic_semaphore::ensure_space_for_waiters(unsigned long)
//@ bind {"canonical_signature": "void (unsigned long)", "id": "clang:d1b165a860b37af67447180b44ff362f7fda45c8480f6068ffe2637312f09b5c", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 507, "offset": 19733}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_wait_capacity_at_least(self, n) -> bool
//@ requires on_owner_shard(self)
//@ ensures sem_count(self) == old(sem_count(self))
//@ ensures sem_waiters(self) == old(sem_waiters(self))
//@ ensures sem_wait_capacity_at_least(self, n)
//@ throws true
//@ modifies self
void contract_d1b165a860b37af67447(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a n);

//@ target seastar::basic_semaphore::signal(unsigned long) noexcept
//@ bind {"canonical_signature": "void (unsigned long) noexcept", "id": "clang:d62cb8d0f8ac52255eacfa424f4a197a635ca8553a60e724086110dcef0f57b5", "owner": {"column": 10, "file": "include/seastar/core/semaphore.hh", "line": 420, "offset": 16454}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ antt sem_front_nr(self) -> integer
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ requires sem_broken(self) || (nr <= 9223372036854775807 && sem_count(self) + nr <= 9223372036854775807)
//@ ensures old(sem_broken(self)) ==> (sem_count(self) == old(sem_count(self)) && sem_waiters(self) == old(sem_waiters(self)))
//@ ensures (!old(sem_broken(self)) && old(sem_waiters(self)) == 0) ==> (sem_count(self) == old(sem_count(self)) + nr && sem_waiters(self) == 0)
//@ ensures !old(sem_broken(self)) ==> (sem_waiters(self) <= old(sem_waiters(self)) && (sem_waiters(self) == 0 || sem_count(self) < 0 || sem_count(self) < sem_front_nr(self)))
//@ throws false
//@ modifies self
void contract_d62cb8d0f8ac52255eac(type_0cce51095c4fd430& self, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::internal::has_aborted::check()
//@ bind {"canonical_signature": "bool (...)", "id": "clang:dfb3c6b1dce6757d300fa879b402ff797fb19b9c65c1be1c0522d87188ae6c1a", "owner": {"column": 49, "file": "include/seastar/core/semaphore.hh", "line": 52, "offset": 1756}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "has_aborted<T>", "kind": "ClassTemplate", "name": "has_aborted", "usr": "c:@N@seastar@N@internal@ST>1#T@has_aborted"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 52, "offset": 1722}, "end": {"column": 25, "file": "include/seastar/core/semaphore.hh", "line": 52, "offset": 1732}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures !result
//@ throws false
//@ modifies nothing
bool contract_dfb3c6b1dce6757d300f();

//@ target seastar::basic_semaphore::wait(seastar::timer<type-parameter-0-1>::duration, unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::future<> (seastar::timer<type-parameter-0-1>::duration, unsigned long) noexcept", "id": "clang:e34c5ad88828551b4f13f6fa30d000dbb475e29e78fd32bc162039ac56246993", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 408, "offset": 15898}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_permit_release_or_timer_and_fairness(self, timeout, result) -> bool
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ ensures (old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) ==> (sem_count(self) == old(sem_count(self)) - nr && future_ready(result))
//@ ensures (!(old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) && old(sem_broken(self))) ==> (future_failed(result) && sem_waiters(self) == old(sem_waiters(self)))
//@ ensures progress_conditional_on_permit_release_or_timer_and_fairness(self, timeout, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_e34c5ad88828551b4f13(type_0cce51095c4fd430& self, type_caa79af4db67695c timeout, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::basic_semaphore::wait(seastar::timer<type-parameter-0-1>::time_point, unsigned long) noexcept
//@ bind {"canonical_signature": "seastar::future<> (seastar::timer<type-parameter-0-1>::time_point, unsigned long) noexcept", "id": "clang:e580ef7b999207eb53bd42abd79452c4288087d4bd26c69a57cfb22d54cc156e", "owner": {"column": 14, "file": "include/seastar/core/semaphore.hh", "line": 333, "offset": 12716}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt sem_count(self) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt sem_broken(self) -> bool
//@ antt future_ready(result) -> bool
//@ antt future_failed(result) -> bool
//@ antt progress_conditional_on_permit_release_or_timer_and_fairness(self, timeout, result) -> bool
//@ requires on_owner_shard(self)
//@ requires sem_waiters(self) >= 0
//@ ensures (old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) ==> (sem_count(self) == old(sem_count(self)) - nr && future_ready(result))
//@ ensures (!(old(sem_count(self)) >= 0 && old(sem_count(self)) >= nr && old(sem_waiters(self)) == 0) && old(sem_broken(self))) ==> (future_failed(result) && sem_waiters(self) == old(sem_waiters(self)))
//@ ensures progress_conditional_on_permit_release_or_timer_and_fairness(self, timeout, result)
//@ throws false
//@ modifies self
type_985ccee9f848aaa0 contract_e580ef7b999207eb53bd(type_0cce51095c4fd430& self, type_e073c602c13dfb19 timeout, type_1ccd4ff48d738a8a nr) noexcept;

//@ target seastar::basic_semaphore::operator=(seastar::basic_semaphore<ExceptionFactory, Clock> &&)
//@ bind {"canonical_signature": "seastar::basic_semaphore<ExceptionFactory, Clock> &(seastar::basic_semaphore<ExceptionFactory, Clock> &&) noexcept(std::is_nothrow_move_assignable_v<exception_factory>)", "id": "clang:e7ffa5ea5beef5278dee1e292d65d56e3b1a995a826d66edc9b2b15d48f702b2", "owner": {"column": 22, "file": "include/seastar/core/semaphore.hh", "line": 294, "offset": 10744}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 5, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "basic_semaphore<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "basic_semaphore", "usr": "c:@N@seastar@ST>2#T#T@basic_semaphore"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt on_owner_shard(self) -> bool
//@ antt other_on_owner_shard(other) -> bool
//@ antt same_sem(self, other) -> bool
//@ antt same_sem_result(result, self) -> bool
//@ antt sem_count(self) -> integer
//@ antt other_count(other) -> integer
//@ antt sem_waiters(self) -> integer
//@ antt other_waiters(other) -> integer
//@ antt sem_broken(self) -> bool
//@ antt other_broken(other) -> bool
//@ requires on_owner_shard(self)
//@ requires other_on_owner_shard(other)
//@ requires sem_waiters(self) == 0
//@ requires other_waiters(other) == 0
//@ ensures same_sem_result(result, self)
//@ ensures !same_sem(self, other) ==> (sem_count(self) == old(other_count(other)) && sem_broken(self) == old(other_broken(other)) && !other_broken(other))
//@ throws true
//@ modifies self
//@ modifies other
type_83459cd1bc486308 contract_e7ffa5ea5beef5278dee(type_0cce51095c4fd430& self, type_d6dacf99bfb88b97 other);

//@ target seastar::internal::has_aborted::check(decltype(& type-parameter-1-0::aborted))
//@ bind {"canonical_signature": "bool (decltype(& type-parameter-1-0::aborted))", "id": "clang:f000a07f27c9aa7a712d30aef950dd46abf28a348edf87c8e75f3e0d8d20a386", "owner": {"column": 49, "file": "include/seastar/core/semaphore.hh", "line": 51, "offset": 1662}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c3989702fae95082cd95a030896b44b2de376652914f2f7f3086636cd8f5b0e1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "has_aborted<T>", "kind": "ClassTemplate", "name": "has_aborted", "usr": "c:@N@seastar@N@internal@ST>1#T@has_aborted"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 51, "offset": 1628}, "end": {"column": 25, "file": "include/seastar/core/semaphore.hh", "line": 51, "offset": 1638}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result
//@ throws false
//@ modifies nothing
bool contract_f000a07f27c9aa7a712d(type_fc8d80a29bffb6d5 arg0);

//@ target seastar::semaphore_units::semaphore_units<ExceptionFactory, Clock>(seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> *, unsigned long) noexcept
//@ bind {"canonical_signature": "void (seastar::basic_semaphore<type-parameter-0-0, type-parameter-0-1> *, unsigned long) noexcept", "id": "clang:f45510b39fdbebf2c34a6fae5c4aaa132fa9b8ce222173a2a0c5049ecde04a3d", "owner": {"column": 5, "file": "include/seastar/core/semaphore.hh", "line": 532, "offset": 20423}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "864622c3c6f1ee28588102c842ee8568275d42f08a3ef1935c7558df4d7b0c68", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 4, "ref": "none", "static": false}, "template_context": [{"constraints": [], "display_name": "semaphore_units<ExceptionFactory, Clock>", "kind": "ClassTemplate", "name": "semaphore_units", "usr": "c:@N@seastar@ST>2#T#T@semaphore_units"}], "template_parameters": [], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ antt units_count(self) -> integer
//@ antt units_sem_ptr(self, sem) -> bool
//@ requires true
//@ ensures units_count(self) == n
//@ ensures units_sem_ptr(self, sem)
//@ throws false
//@ modifies self
void contract_f45510b39fdbebf2c34a(type_2d972405b8fde442& self, type_329c688c706e8f1c sem, type_1ccd4ff48d738a8a n) noexcept;

//@ target seastar::internal::has_broken::check(decltype(& type-parameter-1-0::broken))
//@ bind {"canonical_signature": "bool (decltype(& type-parameter-1-0::broken))", "id": "clang:fde4f21ae28d6f1ca73bf0f487a365a1c703cdbee5a80b1f3e344c26c8be9440", "owner": {"column": 49, "file": "include/seastar/core/semaphore.hh", "line": 42, "offset": 1334}, "ownership": "definition", "profiles": {"c++23-dev": {"dependency_fingerprint": "c3989702fae95082cd95a030896b44b2de376652914f2f7f3086636cd8f5b0e1", "input_fingerprint": "171370eb82bf631b481cad4d9acd5ded5ddfa678e5f76de1c02700357dd837ec", "source_fingerprint": "12ca24a1ea9b5675b4cdd564dc12bc37564ecf554d3f64cb2e69ce7873bc0ec8"}}, "qualifiers": {"const": false, "exception_specification": 0, "ref": "none", "static": true}, "template_context": [{"constraints": [], "display_name": "has_broken<T>", "kind": "ClassTemplate", "name": "has_broken", "usr": "c:@N@seastar@N@internal@ST>1#T@has_broken"}], "template_parameters": [{"extent": {"begin": {"column": 15, "file": "include/seastar/core/semaphore.hh", "line": 42, "offset": 1300}, "end": {"column": 25, "file": "include/seastar/core/semaphore.hh", "line": 42, "offset": 1310}}, "kind": "TemplateTypeParameter", "name": "U"}], "toolchain": "ff22db85363095ffcce53fe3e16075d8769967e5bac4e9bc268ce9b9c1d3430b"}
//@ status ready
//@ requires true
//@ ensures result
//@ throws false
//@ modifies nothing
bool contract_fde4f21ae28d6f1ca73b(type_8f37f6728eebd66c arg0);
}
