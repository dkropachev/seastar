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

//@ target ares_dns_record_rr_cnt
//@ bind {"id":"clang:f48dd59641965e4ab2079091ae0f2b210296eb724cb95c56b9ab7fba3c5b0e0f","canonical_signature":"unsigned long (const ares_dns_record_t *, ares_dns_section_t)","owner":{"file":"src/lib/record/ares_dns_record.c","line":349,"column":8,"offset":8663},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_dns_section_isvalid)
//@ throws false
//@ modifies nothing
size_t ares_dns_record_rr_cnt(const ares_dns_record_t *dnsrec, ares_dns_section_t sect);

//@ target ares_dns_record_rr_get
//@ bind {"id":"clang:c232bbe502b0fc184e2b25c2d3a392cbc76b7fe48776d49a9d2ee4e7712d8c06","canonical_signature":"ares_dns_rr_t *(ares_dns_record_t *, ares_dns_section_t, unsigned long)","owner":{"file":"src/lib/record/ares_dns_record.c","line":474,"column":16,"offset":11696},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_most_once(ares_dns_section_isvalid)
//@ throws false
//@ modifies nothing
ares_dns_rr_t *ares_dns_record_rr_get(ares_dns_record_t *dnsrec, ares_dns_section_t sect, size_t idx);

//@ target ares_dns_rr_get_type
//@ bind {"id":"clang:264e04049a94a02fa0f19df1930bbcddb2c4169125ef3227d6d5f6c40c3be763","canonical_signature":"ares_dns_rec_type_t (const ares_dns_rr_t *)","owner":{"file":"src/lib/record/ares_dns_record.c","line":513,"column":21,"offset":12573},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures rr != nullptr || result == 0
//@ throws false
//@ modifies nothing
ares_dns_rec_type_t ares_dns_rr_get_type(const ares_dns_rr_t *rr);

//@ target ares_dns_rr_get_class
//@ bind {"id":"clang:8fa6ea78cdb527562f76606bdc117ee8e94a67d198dc209956d4c2e96d16b7de","canonical_signature":"ares_dns_class_t (const ares_dns_rr_t *)","owner":{"file":"src/lib/record/ares_dns_record.c","line":521,"column":18,"offset":12698},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures rr != nullptr || result == 0
//@ throws false
//@ modifies nothing
ares_dns_class_t ares_dns_rr_get_class(const ares_dns_rr_t *rr);

//@ target ares_dns_rr_get_u16
//@ bind {"id":"clang:b0ba78bd4f35fc56f3be6c33d0936e71528e34546d016ddd960e2b7e0d268af2","canonical_signature":"unsigned short (const ares_dns_rr_t *, ares_dns_rr_key_t)","owner":{"file":"src/lib/record/ares_dns_record.c","line":799,"column":16,"offset":19122},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_least_once(ares_dns_rr_key_datatype) && calls_at_most_once(ares_dns_rr_data_ptr_const)
//@ throws false
//@ modifies nothing
unsigned short ares_dns_rr_get_u16(const ares_dns_rr_t *dns_rr, ares_dns_rr_key_t key);

//@ target ares_dns_rr_get_str
//@ bind {"id":"clang:8380d81248d14f04f3990ae17ba38a2c020769a7b6ccc696ffb568deaf3fcc14","canonical_signature":"const char *(const ares_dns_rr_t *, ares_dns_rr_key_t)","owner":{"file":"src/lib/record/ares_dns_record.c","line":983,"column":13,"offset":23438},"profiles":{"c11-release":{}}}
//@ status ready
//@ requires true
//@ ensures calls_at_least_once(ares_dns_rr_key_datatype) && calls_at_most_once(ares_dns_rr_data_ptr_const)
//@ throws false
//@ modifies nothing
const char *ares_dns_rr_get_str(const ares_dns_rr_t *dns_rr, ares_dns_rr_key_t key);

}
