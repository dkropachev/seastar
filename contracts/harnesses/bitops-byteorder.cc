#include <cstdint>
#include <seastar/core/bitops.hh>
#include <seastar/net/byteorder.hh>

extern "C" {
__attribute__((noinline)) unsigned seastar_clz_u32(unsigned x) {
    return seastar::count_leading_zeros(x);
}
__attribute__((noinline)) unsigned seastar_clz_u64(unsigned long long x) {
    return seastar::count_leading_zeros(x);
}
__attribute__((noinline)) unsigned seastar_ctz_u32(unsigned x) {
    return seastar::count_trailing_zeros(x);
}
__attribute__((noinline)) unsigned seastar_ctz_u64(unsigned long long x) {
    return seastar::count_trailing_zeros(x);
}
__attribute__((noinline)) unsigned seastar_log2ceil_u64(uint64_t x) {
    return seastar::log2ceil(x);
}
__attribute__((noinline)) unsigned seastar_log2floor_u64(uint64_t x) {
    return seastar::log2floor(x);
}
__attribute__((noinline)) uint64_t seastar_ntohq(uint64_t x) {
    return seastar::ntohq(x);
}
__attribute__((noinline)) uint64_t seastar_htonq(uint64_t x) {
    return seastar::htonq(x);
}
__attribute__((noinline)) uint16_t seastar_net_ntoh_u16(uint16_t x) {
    return seastar::net::ntoh(x);
}
__attribute__((noinline)) uint32_t seastar_net_ntoh_u32(uint32_t x) {
    return seastar::net::ntoh(x);
}
__attribute__((noinline)) uint64_t seastar_net_hton_u64(uint64_t x) {
    return seastar::net::hton(x);
}
}

int main() {
    volatile uint64_t acc = seastar_clz_u32(1u) + seastar_clz_u64(1ull)
        + seastar_ctz_u32(1u) + seastar_ctz_u64(1ull)
        + seastar_log2ceil_u64(16ull) + seastar_log2floor_u64(16ull)
        + seastar_ntohq(1ull) + seastar_htonq(1ull)
        + seastar_net_ntoh_u16(1u) + seastar_net_ntoh_u32(1u)
        + seastar_net_hton_u64(1ull);
    return acc == 0 ? 1 : 0;
}
