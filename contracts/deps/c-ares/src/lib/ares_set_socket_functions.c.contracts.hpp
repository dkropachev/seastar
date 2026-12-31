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

//@ target ares_set_socket_functions_ex
//@ bind {"id":"clang:2c0b6905c355a6b9adc18ffb41d768416faaa01bb0d292dd3cbe6bf23eadb115","canonical_signature":"ares_status_t (ares_channel_t *, const struct ares_socket_functions_ex *, void *)","owner":{"file":"src/lib/ares_set_socket_functions.c","line":89,"column":3,"offset":2616},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(memset)
//@ throws false
//@ modifies channel
ares_status_t ares_set_socket_functions_ex(ares_channel_t *channel, const struct ares_socket_functions_ex *funcs, void *user_data);

//@ target ares_set_socket_functions
//@ bind {"id":"clang:9212a997a35d9737d2cb6ed9287e30d7457b852861da1a7e24125ff207f57321","canonical_signature":"void (ares_channel_t *, const struct ares_socket_functions *, void *)","owner":{"file":"src/lib/ares_set_socket_functions.c","line":579,"column":6,"offset":17228},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_set_socket_functions_ex)
//@ throws false
//@ modifies channel
void ares_set_socket_functions(ares_channel_t *channel, const struct ares_socket_functions *funcs, void *data);

}
