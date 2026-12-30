// Source-linked Seastar coroutine lowering (`coro-split` / HALO) verification harness
// for `contracts exec conc --source contracts/harnesses/coro-lowering-probe.cc`
// (dkropachev/cpp-contracts#598).
#include <seastar/core/coroutine.hh>
#include <seastar/coroutine/maybe_yield.hh>

extern "C" void seastar_coro_raii_trace(int tag) noexcept;

namespace {

struct ScopedCoroGuard {
    int id;
    explicit ScopedCoroGuard(int i) noexcept : id(i) { seastar_coro_raii_trace(id); }
    ~ScopedCoroGuard() noexcept { seastar_coro_raii_trace(-id); }
    ScopedCoroGuard(const ScopedCoroGuard&) = delete;
    ScopedCoroGuard& operator=(const ScopedCoroGuard&) = delete;
};

} // namespace

seastar::future<int> seastar_coro_maybe_yield_raii(int x, int y) {
    ScopedCoroGuard g1(1);
    int a = x + 10;
    co_await seastar::coroutine::maybe_yield();
    ScopedCoroGuard g2(2);
    int b = y * 3 + a;
    co_await seastar::coroutine::maybe_yield();
    co_return a + b;
}

seastar::future<int> seastar_coro_await_future_raii(seastar::future<int> f1, seastar::future<int> f2) {
    ScopedCoroGuard g1(11);
    int v1 = co_await std::move(f1);
    ScopedCoroGuard g2(22);
    int v2 = co_await std::move(f2);
    co_return v1 + v2;
}
