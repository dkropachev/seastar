#pragma once
#include <stddef.h>
struct ares_channeldata;
typedef struct ares_channeldata ares_channel_t;
typedef int ares_socket_t;
typedef int ares_status_t;
typedef int ares_dns_section_t;
typedef int ares_dns_class_t;
typedef int ares_dns_rec_type_t;
typedef int ares_dns_rr_key_t;
struct ares_options;
struct ares_socket_functions;
struct ares_socket_functions_ex;
struct ares_fd_events;
typedef struct ares_fd_events ares_fd_events_t;
struct ares_addrinfo;
struct ares_addrinfo_hints;
struct ares_srv_reply;
struct ares_dns_record;
typedef struct ares_dns_record ares_dns_record_t;
struct ares_dns_rr;
typedef struct ares_dns_rr ares_dns_rr_t;
struct hostent;
typedef struct { long __fds_bits[16]; } fd_set;
typedef void (*ares_callback)(void *, int, int, unsigned char *, int);
typedef void (*ares_callback_dnsrec)(void *, ares_status_t, size_t, const ares_dns_record_t *);
typedef void (*ares_addrinfo_callback)(void *, int, int, struct ares_addrinfo *);
typedef void (*ares_host_callback)(void *, int, int, struct hostent *);

namespace cpp_contract_sidecars {

//@ target ares_library_init
//@ bind {"id":"clang:8b7cc6a9596d1529e9f2b957a5cf69c01697cd9571d8aef27721543fbd9a6a70","canonical_signature":"int (int)","owner":{"file":"src/lib/ares_library_init.c","line":129,"column":5,"offset":3492},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures result == 0
//@ throws false
//@ modifies ares_initialized, ares_init_flags
int ares_library_init(int flags);

//@ target ares_library_cleanup
//@ bind {"id":"clang:8566ae865e64e08d21aa11316522b956aea1aa6a385771fb216343b762edc0de","canonical_signature":"void ()","owner":{"file":"src/lib/ares_library_init.c","line":160,"column":6,"offset":4115},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures ares_initialized >= 0
//@ throws false
//@ modifies ares_initialized, ares_init_flags
void ares_library_cleanup(void);

}
