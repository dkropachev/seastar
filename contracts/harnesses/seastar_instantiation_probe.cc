// Canonical Seastar whole-binary template-instantiation probe harness (WS-6, dkropachev/cpp-contracts#599).
//
// Instantiates core Seastar header templates across storage alignment, bitops,
// bitset iteration, fixed-capacity queue containers, RPC/network wire byte-order
// codecs, file-open flags, strongly-typed bool_class tags, and RAII defer guards
// into concrete linked ELF64 `.text` symbols so `contracts cpp verify-binary` can
// audit whole-binary linkage (`CanLink`) with `uninstantiated-template-unit == 0`.

#include <array>
#include <bitset>
#include <cstddef>
#include <cstdint>

#include <seastar/core/align.hh>
#include <seastar/core/bitops.hh>
#include <seastar/core/bitset-iter.hh>
#include <seastar/core/circular_buffer_fixed_capacity.hh>
#include <seastar/core/file-types.hh>
#include <seastar/net/byteorder.hh>
#include <seastar/util/bool_class.hh>
#include <seastar/util/defer.hh>

namespace seastar_deployment_probe {

struct direct_io_tag {};
using direct_io_flag = seastar::bool_class<direct_io_tag>;

// Storage DMA alignment templates (`include/seastar/core/align.hh`).
__attribute__((noinline)) uint64_t probe_storage_align_up_u64(uint64_t len, uint64_t align) noexcept {
    return seastar::align_up(len, align);
}

__attribute__((noinline)) uint64_t probe_storage_align_down_u64(uint64_t len, uint64_t align) noexcept {
    return seastar::align_down(len, align);
}

// Core bit-manipulation & bitset-iterator templates (`bitops.hh`, `bitset-iter.hh`).
__attribute__((noinline)) unsigned probe_bitops_log2ceil_u64(uint64_t v) noexcept {
    return seastar::log2ceil(v);
}

__attribute__((noinline)) unsigned probe_bitops_clz_u64(uint64_t v) noexcept {
    return seastar::count_leading_zeros(v);
}

__attribute__((noinline)) unsigned probe_bitset_iter_sum(uint64_t mask) noexcept {
    unsigned sum = 0;
    const std::bitset<64> bits(mask);
    for (int bit : seastar::bitsets::for_each_set(bits)) {
        sum += static_cast<unsigned>(bit);
    }
    return sum;
}

// Fixed-capacity queue container template (`include/seastar/core/circular_buffer_fixed_capacity.hh`).
__attribute__((noinline)) uint64_t probe_queue_ring_u64(uint64_t seed) noexcept {
    seastar::circular_buffer_fixed_capacity<uint64_t, 16> ring;
    ring.push_back(seed);
    ring.push_back(seed + 1);
    ring.push_front(seed + 2);
    const uint64_t first = ring.front();
    ring.pop_front();
    const uint64_t second = ring.front();
    ring.pop_front();
    const uint64_t third = ring.back();
    ring.pop_back();
    return first + second + third + ring.size();
}

// RPC / network wire-codec templates (`include/seastar/net/byteorder.hh`).
__attribute__((noinline)) uint64_t probe_rpc_wire_roundtrip_u64(uint64_t payload) noexcept {
    const uint64_t wire = seastar::net::hton(payload);
    const uint64_t host = seastar::net::ntoh(wire);
    const uint32_t hi = seastar::net::ntoh(seastar::net::hton(static_cast<uint32_t>(host >> 32)));
    const uint16_t lo = seastar::net::ntoh(seastar::net::hton(static_cast<uint16_t>(host & 0xffffu)));
    return (static_cast<uint64_t>(hi) << 32) | static_cast<uint64_t>(lo);
}

// Storage open-flags & bool_class + RAII defer templates (`file-types.hh`, `bool_class.hh`, `defer.hh`).
__attribute__((noinline)) uint64_t probe_storage_flags_and_defer(bool direct) noexcept {
    uint64_t acc = 0;
    const direct_io_flag is_direct(direct);
    const seastar::open_flags flags = seastar::open_flags::rw | seastar::open_flags::create;
    {
        auto guard = seastar::defer([&acc, is_direct, flags]() noexcept {
            if (is_direct && (flags & seastar::open_flags::rw) == seastar::open_flags::rw) {
                acc += 4096;
            }
        });
        acc += 64;
    }
    return acc;
}

} // namespace seastar_deployment_probe

int main() {
    const uint64_t aligned_up = seastar_deployment_probe::probe_storage_align_up_u64(4097, 4096);
    const uint64_t aligned_down = seastar_deployment_probe::probe_storage_align_down_u64(4097, 4096);
    const unsigned l2 = seastar_deployment_probe::probe_bitops_log2ceil_u64(aligned_up);
    const unsigned clz = seastar_deployment_probe::probe_bitops_clz_u64(aligned_down);
    const unsigned bit_sum = seastar_deployment_probe::probe_bitset_iter_sum(0b10110ull);
    const uint64_t ring_sum = seastar_deployment_probe::probe_queue_ring_u64(10);
    const uint64_t rpc_rt = seastar_deployment_probe::probe_rpc_wire_roundtrip_u64(0x1122334400005566ull);
    const uint64_t deferred = seastar_deployment_probe::probe_storage_flags_and_defer(true);

    const bool ok = (aligned_up == 8192)
        && (aligned_down == 4096)
        && (l2 == 13)
        && (clz == 51)
        && (bit_sum == 7)
        && (ring_sum == 33)
        && (rpc_rt == 0x1122334400005566ull)
        && (deferred == 4160);
    return ok ? 0 : 1;
}
