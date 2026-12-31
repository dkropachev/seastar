#pragma once
#include <stddef.h>
struct io_uring;
typedef struct { unsigned long __bits[16]; } cpu_set_t;

namespace cpp_contract_sidecars {

//@ target io_uring_register_iowq_aff
//@ bind {"id":"clang:9a12b900784bc7f3d80425e2c97af0732699f791332c2c07519a1002cce6bca8","canonical_signature":"int (struct io_uring *, unsigned long, const cpu_set_t *)","owner":{"file":"src/register.c","line":260,"column":5,"offset":6010},"profiles":{"gnu11-release":{}}}
//@ status ready
//@ requires ring != nullptr && mask != nullptr
//@ ensures calls_at_most_once(do_register)
//@ throws false
//@ modifies ring
int io_uring_register_iowq_aff(struct io_uring *ring, size_t cpusz, const cpu_set_t *mask);

}
