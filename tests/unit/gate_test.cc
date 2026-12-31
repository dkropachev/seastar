/*
 * This file is open source software, licensed to you under the terms
 * of the Apache License, Version 2.0 (the "License").  See the NOTICE file
 * distributed with this work for additional information regarding copyright
 * ownership.  You may not use this file except in compliance with the License.
 *
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing,
 * software distributed under the License is distributed on an
 * "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY
 * KIND, either express or implied.  See the License for the
 * specific language governing permissions and limitations
 * under the License.
 */
/*
 * Copyright 2021 ScyllaDB
 */

#include <exception>
#include <functional>
#include <memory>

#include <seastar/core/coroutine.hh>
#include <seastar/core/gate.hh>
#include <seastar/core/format.hh>
#include <seastar/core/sstring.hh>
#include <seastar/util/log.hh>

#include <seastar/testing/test_case.hh>
#include <seastar/testing/thread_test_case.hh>

using namespace seastar;

static_assert(std::is_nothrow_default_constructible_v<gate>);
static_assert(std::is_nothrow_move_constructible_v<gate>);
static_assert(std::is_nothrow_move_assignable_v<gate>);

static_assert(std::is_nothrow_default_constructible_v<named_gate>);
static_assert(std::is_nothrow_move_constructible_v<named_gate>);
static_assert(std::is_nothrow_move_assignable_v<named_gate>);

template <typename Func>
static future<> check_gate_closed_exception(Func func) {
    try {
        co_await futurize_invoke(func);
        BOOST_FAIL("func was expected to throw gate_closed_exception");
    } catch (const gate_closed_exception& e) {
        BOOST_REQUIRE_EQUAL(e.what(), "gate closed");
    } catch (...) {
        BOOST_FAIL(format("unexpected exception: {}", seastar::formattable(std::current_exception())));
    }
}

SEASTAR_TEST_CASE(basic_gate_test) {
    gate g;

    BOOST_REQUIRE_EQUAL(g.get_count(), 0);
    BOOST_REQUIRE(!g.is_closed());
    BOOST_REQUIRE_NO_THROW(g.check());
    BOOST_REQUIRE_EQUAL(g.get_count(), 0);
    BOOST_REQUIRE_NO_THROW(g.enter());
    BOOST_REQUIRE_EQUAL(g.get_count(), 1);
    auto gh0 = g.try_hold();
    BOOST_REQUIRE(gh0.has_value());
    BOOST_REQUIRE_EQUAL(g.get_count(), 2);
    auto gh1 = g.hold();
    BOOST_REQUIRE_EQUAL(g.get_count(), 3);
    BOOST_REQUIRE(!g.is_closed());
    auto f = g.close();
    BOOST_REQUIRE(!f.available());
    g.leave();
    BOOST_REQUIRE_EQUAL(g.get_count(), 2);
    gh0->release();
    BOOST_REQUIRE_EQUAL(g.get_count(), 1);
    gh1.release();
    BOOST_REQUIRE_EQUAL(g.get_count(), 0);
    BOOST_REQUIRE_NO_THROW(co_await std::move(f));
    BOOST_REQUIRE(g.is_closed());
}

SEASTAR_TEST_CASE(gate_closed_test) {
    gate g;

    BOOST_REQUIRE(!g.is_closed());
    BOOST_REQUIRE_NO_THROW(g.check());
    BOOST_REQUIRE_NO_THROW(g.enter());
    auto gh0 = g.try_hold();
    BOOST_REQUIRE(gh0.has_value());
    auto gh1 = g.hold();
    BOOST_REQUIRE(!g.is_closed());
    auto f = g.close();
    BOOST_REQUIRE(!f.available());
    g.leave();
    gh0->release();
    gh1.release();
    BOOST_REQUIRE_NO_THROW(co_await std::move(f));
    BOOST_REQUIRE(g.is_closed());

    BOOST_REQUIRE(!g.try_hold().has_value());

    co_await check_gate_closed_exception([&] { g.check(); });
    co_await check_gate_closed_exception([&] { g.enter(); });
    co_await check_gate_closed_exception([&] { g.hold(); });
    co_await check_gate_closed_exception([&] () -> future<> { co_await with_gate(g, [] { return make_ready_future(); }); });
    co_await check_gate_closed_exception([&] () -> future<> { co_await try_with_gate(g, [] { return make_ready_future(); }); });
}

template <typename Func>
static future<> check_named_gate_closed_exception(Func func, sstring name) {
    try {
        co_await futurize_invoke(func);
        BOOST_FAIL("func was expected to throw gate_closed_exception");
    } catch (const gate_closed_exception& e) {
        BOOST_REQUIRE_EQUAL(e.what(), fmt::format("{} gate closed", name));
    } catch (...) {
        BOOST_FAIL(format("unexpected exception: {}", seastar::formattable(std::current_exception())));
    }
}

SEASTAR_TEST_CASE(named_gate_closed_test) {
    auto test_named_gate = [] (named_gate& g, const sstring name) -> future<> {
        if (!g.is_closed()) {
            BOOST_REQUIRE_NO_THROW(g.check());
            BOOST_REQUIRE_NO_THROW(g.enter());
            auto gh0 = g.try_hold();
            BOOST_REQUIRE(gh0.has_value());
            auto gh1 = g.hold();
            BOOST_REQUIRE(!g.is_closed());
            auto f = g.close();
            BOOST_REQUIRE(!f.available());
            g.leave();
            gh0->release();
            gh1.release();
            BOOST_REQUIRE_NO_THROW(co_await std::move(f));
            BOOST_REQUIRE(g.is_closed());
        }

        BOOST_REQUIRE(!g.try_hold().has_value());

        co_await check_named_gate_closed_exception([&] { g.check(); }, name);
        co_await check_named_gate_closed_exception([&] { g.enter(); }, name);
        co_await check_named_gate_closed_exception([&] { g.hold(); }, name);
        co_await check_named_gate_closed_exception([&] () -> future<> { co_await with_gate(g, [] { return make_ready_future(); }); }, name);
        co_await check_named_gate_closed_exception([&] () -> future<> { co_await try_with_gate(g, [] { return make_ready_future(); }); }, name);
    };

    BOOST_TEST_MESSAGE("test_named_gate(default_constructed)");
    named_gate default_constructed;
    co_await test_named_gate(default_constructed, "named");

    sstring foo = "foo";
    BOOST_TEST_MESSAGE("test_named_gate(name_constructed)");
    named_gate name_constructed(foo);
    co_await test_named_gate(name_constructed, foo);
    BOOST_TEST_MESSAGE("test_named_gate(move_constructed)");
    auto move_constructed = std::move(name_constructed);
    co_await test_named_gate(move_constructed, foo);
    BOOST_TEST_MESSAGE("test_named_gate(move_assigned)");
    sstring bar = "bar";
    named_gate move_assigned(foo);
    move_assigned = named_gate(bar);
    co_await test_named_gate(move_assigned, bar);
}

SEASTAR_TEST_CASE(unique_named_gate_test) {
    auto g = std::make_unique<named_gate>("test gate");
    auto gh = g->hold();
    gh.release();
    g.reset();
    return make_ready_future();
}

// On a failed assertion the gate may have a corrupt count or an already
// fulfilled promise. Calling leave() to repair it can loop or fulfill twice.
// Holders and the close future unwind first. Only abandon a corrupt gate on
// exception unwinding, so the normal destructor still checks every success.
union gate_under_test {
    gate value;

    gate_under_test() : value() {}
    ~gate_under_test() {
        if (!std::uncaught_exceptions() || value.get_count() == 0) {
            std::destroy_at(&value);
        }
    }
};

static void require_drained_gate(gate& g, const future<>& done) {
    BOOST_REQUIRE_MESSAGE(g.is_closed(), "the gate must stay closed after drain");
    BOOST_REQUIRE_EQUAL(g.get_count(), 0);
    BOOST_REQUIRE(done.available());
    BOOST_REQUIRE_MESSAGE(!g.try_enter(), "a drained gate must reject admission");
    BOOST_REQUIRE_EQUAL(g.get_count(), 0);
    BOOST_REQUIRE(g.is_closed());
    BOOST_REQUIRE(done.available());
}

SEASTAR_TEST_CASE(holder_lifetime_across_close) {
    gate_under_test fixture;
    auto& g = fixture.value;
    // Keep a manual registration until ownership transfer is checked. If a
    // broken copy or move leaves two holders sharing one registration, their
    // destructors consume the extra count while the failed check unwinds.
    g.enter();
    auto first = g.hold();
    auto done = g.close();
    BOOST_REQUIRE_MESSAGE(!done.available(), "close must wait for the first holder");
    BOOST_REQUIRE_MESSAGE(!g.try_enter(), "a closed gate must reject admission");
    BOOST_REQUIRE_MESSAGE(g.get_count() == 2, "rejection must preserve the registration count");
    BOOST_REQUIRE(!done.available());
    auto second = first;
    BOOST_REQUIRE_MESSAGE(g.get_count() == 3, "copying after close must add a registration");
    BOOST_REQUIRE(!done.available());
    auto last = std::move(second);
    BOOST_REQUIRE_MESSAGE(g.get_count() == 3, "moving a holder must preserve the count");
    BOOST_REQUIRE(!done.available());
    second.release();
    BOOST_REQUIRE_MESSAGE(g.get_count() == 3, "releasing the moved-from holder must preserve the count");
    BOOST_REQUIRE(!done.available());
    g.leave();
    BOOST_REQUIRE_MESSAGE(g.get_count() == 2, "leave must consume one registration");
    BOOST_REQUIRE(!done.available());
    {
        auto scoped = last;
        BOOST_REQUIRE_EQUAL(g.get_count(), 3);
    }
    BOOST_REQUIRE_EQUAL(g.get_count(), 2);
    BOOST_REQUIRE(!done.available());
    first.release();
    first.release();
    BOOST_REQUIRE_EQUAL(g.get_count(), 1);
    BOOST_REQUIRE(!done.available());
    last.release();
    BOOST_REQUIRE_EQUAL(g.get_count(), 0);
    BOOST_REQUIRE_MESSAGE(done.available(), "the final release must fulfill close");
    require_drained_gate(g, done);
    last.release();
    require_drained_gate(g, done);
    co_await std::move(done);
}

SEASTAR_TEST_CASE(close_without_registrations) {
    gate_under_test fixture;
    auto& g = fixture.value;
    auto done = g.close();
    require_drained_gate(g, done);
    co_await std::move(done);
}

SEASTAR_TEST_CASE(gate_stays_closed_after_drain) {
    {
        gate_under_test fixture;
        auto& g = fixture.value;
        g.enter();
        auto done = g.close();
        BOOST_REQUIRE(!done.available());
        g.leave();
        require_drained_gate(g, done);
        co_await std::move(done);
    }
    {
        gate_under_test fixture;
        auto& g = fixture.value;
        auto holder = g.try_hold();
        BOOST_REQUIRE(holder.has_value());
        auto done = g.close();
        BOOST_REQUIRE(!done.available());
        holder.reset();
        require_drained_gate(g, done);
        co_await std::move(done);
    }
}
