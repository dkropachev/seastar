// Out-of-tree contract sidecar for unmodified Linux v6.8 `io_uring/io_uring.h`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_lockdep_assert_cq_locked
//@ bind {"id":"clang:56e65b0f34133393fa95d5cb31a8dd2bbda9339b9f3667a4c3e923e135ec21c3","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":118,"column":20,"offset":4034},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_lockdep_assert_cq_locked(struct io_ring_ctx * ctx);

//@ target io_req_task_work_add
//@ bind {"id":"clang:61c4ad9a8699f438db3db5850db4be8e44b86582735e8d2065ad9d1bd795f496","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":123,"column":20,"offset":4118},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_task_work_add(struct io_kiocb * req);

//@ target io_get_cqe_overflow
//@ bind {"id":"clang:20031a27d60a599af392bb5369a9bea3f75f60c58f684e3c78c8cfe8b09fae60","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_uring_cqe **, _Bool)","owner":{"file":"io_uring/io_uring.h","line":131,"column":20,"offset":4299},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ret != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *ret
bool io_get_cqe_overflow(struct io_ring_ctx * ctx, struct io_uring_cqe ** ret, bool overflow);

//@ target io_get_cqe
//@ bind {"id":"clang:ed6a9fce4b042be1b28db28298e64511e7628c8e6cf1960bd25a4a073f422372","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_uring_cqe **)","owner":{"file":"io_uring/io_uring.h","line":149,"column":20,"offset":4726},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures calls_at_least_once(io_get_cqe_overflow) && calls_at_most_once(io_get_cqe_overflow)
//@ throws false
//@ modifies ctx->cqe_cached, ctx->cached_cq_tail
bool io_get_cqe(struct io_ring_ctx * ctx, struct io_uring_cqe ** ret);

//@ target io_fill_cqe_req
//@ bind {"id":"clang:5e419837460beaa87b090dfefe31ddc29fbc8c9fa56d3755d37117aba68e85af","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":154,"column":29,"offset":4868},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures calls_at_least_once(io_get_cqe) && calls_at_most_once(io_get_cqe)
//@ throws false
//@ modifies ctx->cqe_cached, ctx->rings
bool io_fill_cqe_req(struct io_ring_ctx * ctx, struct io_kiocb * req);

//@ target req_set_fail
//@ bind {"id":"clang:dcfaae6d247b1dce1cb1b436fe3cb42827f620656d6b162cddc278002b891c34","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":180,"column":20,"offset":5577},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void req_set_fail(struct io_kiocb * req);

//@ target io_req_set_res
//@ bind {"id":"clang:c47bcfce2cc8fd791ffadb9e7652cf72ef1adad7c50c8d185d490aa4f457e8c7","canonical_signature":"void (struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.h","line":189,"column":20,"offset":5773},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures req->cqe.res == res && req->cqe.flags == cflags
//@ throws false
//@ modifies req->cqe.res, req->cqe.flags
void io_req_set_res(struct io_kiocb * req, s32 res, u32 cflags);

//@ target req_has_async_data
//@ bind {"id":"clang:d90c0a997b8a74ecac71c758c438c8e8e6fc0fa57a3039cb90940480cc8a0663","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":195,"column":20,"offset":5902},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool req_has_async_data(struct io_kiocb * req);

//@ target io_put_file
//@ bind {"id":"clang:af1a30b01ad0a0e4bd49836e461d7e6ab121ba9af607e41e896a2a932c1acdf8","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":200,"column":20,"offset":6006},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_put_file(struct io_kiocb * req);

//@ target io_ring_submit_unlock
//@ bind {"id":"clang:0d36bf99d4828875e685cf2efdb812c1c38b0219a13bc448b139b66bb6dae363","canonical_signature":"void (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.h","line":206,"column":20,"offset":6135},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_submit_unlock(struct io_ring_ctx * ctx, unsigned int issue_flags);

//@ target io_ring_submit_lock
//@ bind {"id":"clang:d682d9fc7d911aa27e0232413f1b39cea595737ddc77b93194eda98a6966b240","canonical_signature":"void (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.h","line":214,"column":20,"offset":6348},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_submit_lock(struct io_ring_ctx * ctx, unsigned int issue_flags);

//@ target io_commit_cqring
//@ bind {"id":"clang:0909ae401050a45bc9eb2bbf2a2b9a949c1e13b0d956697f6e7c388f4ea0908b","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":228,"column":20,"offset":6844},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures release_store(tail)
//@ throws false
//@ modifies ctx->rings->cq.tail
void io_commit_cqring(struct io_ring_ctx * ctx);

//@ target io_poll_wq_wake
//@ bind {"id":"clang:a6ce5c9260d7f64a74f98794a2b0be96acce0eebb260f19dab6ba90c02c67f4c","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":234,"column":20,"offset":7014},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_poll_wq_wake(struct io_ring_ctx * ctx);

//@ target io_cqring_wake
//@ bind {"id":"clang:e398034d0ba851062ef74cc7d6af07e03bc11b9cdb018d39e252ce0dc3912d5e","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":241,"column":20,"offset":7204},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_wake(struct io_ring_ctx * ctx);

//@ target io_sqring_full
//@ bind {"id":"clang:70d9be59f915dca2afcc85bdac16f60cd36b27cb755dc754d964973a664053c9","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":258,"column":20,"offset":7835},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_sqring_full(struct io_ring_ctx * ctx);

//@ target io_sqring_entries
//@ bind {"id":"clang:803fd7b3bbfc21d2527d16b21fda6f464fc399f77fc57c125082489ddc0092ee","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":265,"column":28,"offset":8014},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures acquire_load(tail)
//@ throws false
//@ modifies nothing
unsigned int io_sqring_entries(struct io_ring_ctx * ctx);

//@ target io_run_task_work
//@ bind {"id":"clang:2abf604c93f3e11de89b7bc582c58c33cc276c12fd55e9d8b067d845f5f88366","canonical_signature":"int (void)","owner":{"file":"io_uring/io_uring.h","line":275,"column":19,"offset":8298},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures emits_value(result, 0) && emits_value(result, 1)
//@ throws false
//@ modifies current->task_works
int io_run_task_work(void);

//@ target io_task_work_pending
//@ bind {"id":"clang:6562bc01aa54b6398a79674592df65ee28f82127de846de157c05ecd3d8562da","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":302,"column":20,"offset":9019},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_task_work_pending(struct io_ring_ctx * ctx);

//@ target io_tw_lock
//@ bind {"id":"clang:e956b4953f9532199e1deb3e2f2a911cd8724872eca88a3750f132d2a529118f","canonical_signature":"void (struct io_ring_ctx *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.h","line":307,"column":20,"offset":9161},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ts != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *ts
void io_tw_lock(struct io_ring_ctx * ctx, struct io_tw_state * ts);

//@ target io_req_complete_defer
//@ bind {"id":"clang:0bf4be2df964fbec778feca36e3fd05d7689e54b4840b0cbf796fabfaa339fb5","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.h","line":320,"column":20,"offset":9535},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_complete_defer(struct io_kiocb * req);

//@ target io_commit_cqring_flush
//@ bind {"id":"clang:85aa34f2000f0cbefb9f64942b7fe4790e552a5619ba2b236d4ba5deb3531943","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":330,"column":20,"offset":9800},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_commit_cqring_flush(struct io_ring_ctx * ctx);

//@ target io_get_task_refs
//@ bind {"id":"clang:6bb93e9538710a2d8299a2797558268f283949ab2a73d38297b8759fd2e2577b","canonical_signature":"void (int)","owner":{"file":"io_uring/io_uring.h","line":337,"column":20,"offset":10011},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires nr > 0
//@ ensures old(nr) == nr
//@ throws false
//@ modifies current->io_uring
void io_get_task_refs(int nr);

//@ target io_req_cache_empty
//@ bind {"id":"clang:654fa27166f0f1a0f6ac6b08ab95f8b2e23c6650c76620a9d26d18ee0483c91b","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":346,"column":20,"offset":10203},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_req_cache_empty(struct io_ring_ctx * ctx);

//@ target io_extract_req
//@ bind {"id":"clang:8442cb2a125540e66d7dfeb8316e71c79d5fba54d6e6f2d77f75ee7052199f88","canonical_signature":"struct io_kiocb *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":354,"column":32,"offset":10406},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct io_kiocb * io_extract_req(struct io_ring_ctx * ctx);

//@ target io_alloc_req
//@ bind {"id":"clang:574faacc0b1840f11de5e54230c970b3459be966056050a0d4f82de94ebf0350","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_kiocb **)","owner":{"file":"io_uring/io_uring.h","line":363,"column":20,"offset":10639},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *req
bool io_alloc_req(struct io_ring_ctx * ctx, struct io_kiocb ** req);

//@ target io_allowed_defer_tw_run
//@ bind {"id":"clang:302fd8e9b7121f8f0311e7a4b0f91391415465570cb867443fb775b9c3944a7e","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":373,"column":20,"offset":10864},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_allowed_defer_tw_run(struct io_ring_ctx * ctx);

//@ target io_allowed_run_tw
//@ bind {"id":"clang:89f3d33be604f70b7e4e168dc536ad4b318ef47cfbc971d4c957f42ad6d990a3","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":378,"column":20,"offset":10985},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_allowed_run_tw(struct io_ring_ctx * ctx);

//@ target io_req_queue_tw_complete
//@ bind {"id":"clang:75f47694c18b0b69986fdf30202c7062b972f5fe3e6a11b1a2f7d3d5a3383e1f","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.h","line":384,"column":20,"offset":11154},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_queue_tw_complete(struct io_kiocb * req, s32 res);

//@ target uring_sqe_size
//@ bind {"id":"clang:df8b0e0214848788243e8d44b5aca83d96d8f6f88ff72c9ec7964c73818f3e04","canonical_signature":"unsigned long (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.h","line":395,"column":22,"offset":11434},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
size_t uring_sqe_size(struct io_ring_ctx * ctx);

}
