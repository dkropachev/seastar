// Source-linked Seastar ELF64 inline-asm / barrier / atomic / bitop verification harness
// for `contracts exec x86 --asm-abi {barrier,atomic,bitop}` (dkropachev/cpp-contracts#597).
#include <seastar/core/bitops.hh>
#include <seastar/util/spinlock.hh>

extern "C" {

__attribute__((noinline)) void seastar_cpu_relax() noexcept {
    seastar::internal::cpu_relax();
}

__attribute__((noinline)) bool seastar_spin_try_lock(seastar::util::spinlock* lock) noexcept {
    return lock->try_lock();
}

__attribute__((noinline)) void seastar_spin_lock(seastar::util::spinlock* lock) noexcept {
    lock->lock();
}

__attribute__((noinline)) unsigned seastar_bitops_clz_u32(unsigned x) noexcept {
    return seastar::count_leading_zeros(x);
}

__attribute__((noinline)) unsigned seastar_bitops_ctz_u32(unsigned x) noexcept {
    return seastar::count_trailing_zeros(x);
}

}
