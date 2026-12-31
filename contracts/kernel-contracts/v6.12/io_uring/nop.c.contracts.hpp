// Out-of-tree contract sidecar for unmodified Linux v6.12 `io_uring/nop.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_nop_prep
//@ bind {"id":"clang:8fb802479ffcdac785ad6aa099b2f76e6c2029d9f0ecaea762f07afc556810b9","canonical_signature":"int (struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/nop.c","line":19,"column":5,"offset":382},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && sqe != nullptr
//@ ensures emits_value(result, 0)
//@ throws false
//@ modifies nothing
int io_nop_prep(struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_nop
//@ bind {"id":"clang:80143f27f05a933d946c13d3f627e51e55eb139cd4a38b78f0ba34bdedc415a0","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/nop.c","line":35,"column":5,"offset":745},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && emits_value(io_req_set_res, 0) && no_access_after(io_req_set_res, req)
//@ throws false
//@ modifies req->cqe
int io_nop(struct io_kiocb * req, unsigned int issue_flags);

}
