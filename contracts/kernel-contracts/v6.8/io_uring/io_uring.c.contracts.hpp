// Out-of-tree contract sidecar for unmodified Linux v6.8 `io_uring/io_uring.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target io_submit_flush_completions
//@ bind {"id":"clang:42d408df218aa742b330cbefef09ae62a6fa935f650757a1e2a5077718302680","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":181,"column":20,"offset":5294},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_submit_flush_completions(struct io_ring_ctx * ctx);

//@ target __io_cqring_events
//@ bind {"id":"clang:938a9dbac0a11fe9d691be4c42e16dc0c8c788e881eca8ad15a3dbe597234ca2","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":188,"column":28,"offset":5506},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int __io_cqring_events(struct io_ring_ctx * ctx);

//@ target __io_cqring_events_user
//@ bind {"id":"clang:10ac95c36598c6551603360ef5728c0ae15bcd05e4c5fcf6826eaaa83a4d0b63","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":193,"column":28,"offset":5644},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int __io_cqring_events_user(struct io_ring_ctx * ctx);

//@ target io_match_linked
//@ bind {"id":"clang:b601c44143616a7b2e485c27ae5b5a9109f9a7555b4e15b8109a41b5c7ccdf28","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":198,"column":13,"offset":5783},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *head
bool io_match_linked(struct io_kiocb * head);

//@ target io_match_task_safe
//@ bind {"id":"clang:07c9d16a92c0bbbc9cc3f0d106e7caacebd52f51174fb210652b1b5a7db1e12e","canonical_signature":"_Bool (struct io_kiocb *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":213,"column":6,"offset":6072},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *head, *task
bool io_match_task_safe(struct io_kiocb * head, struct task_struct * task, bool cancel_all);

//@ target req_fail_link_node
//@ bind {"id":"clang:5e2481f151d9eca9bbd9d46f30d73be3143569b7e031c5477a65c6bfee1b820f","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":236,"column":20,"offset":6590},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void req_fail_link_node(struct io_kiocb * req, int res);

//@ target io_req_add_to_cache
//@ bind {"id":"clang:67047b36f0c750b489cbf0b50a45b6552fb8a01516c2c3de91677b46dce95ea0","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":242,"column":20,"offset":6714},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_req_add_to_cache(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target io_ring_ctx_ref_free
//@ bind {"id":"clang:67cd55cc7315884ddd180d6928d689012f784e800ce0ae13e2b030bbc545b2b1","canonical_signature":"void (struct percpu_ref *)","owner":{"file":"io_uring/io_uring.c","line":247,"column":20,"offset":6872},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ref != nullptr
//@ ensures old(ref) != nullptr
//@ throws false
//@ modifies *ref
void io_ring_ctx_ref_free(struct percpu_ref * ref);

//@ target io_fallback_req_func
//@ bind {"id":"clang:c6e96779d215ceacc89205929ba90944dcc92aea221da5a60fe21e8841dcb9ba","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/io_uring.c","line":254,"column":20,"offset":7041},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ throws false
//@ modifies *work
void io_fallback_req_func(struct work_struct * work);

//@ target io_alloc_hash_table
//@ bind {"id":"clang:ba0452e2201a14743d1778e8a5aa9dc01877e54917711555e4c57737a4bbae51","canonical_signature":"int (struct io_hash_table *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":273,"column":12,"offset":7633},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires table != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *table
int io_alloc_hash_table(struct io_hash_table * table, unsigned int bits);

//@ target io_ring_ctx_alloc
//@ bind {"id":"clang:750cfb9098e4bf4c418cb76694e83f1dd48eefccf4d59f3a70aafcc3345a9823","canonical_signature":"struct io_ring_ctx *(struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":287,"column":35,"offset":7991},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires p != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *p
struct io_ring_ctx * io_ring_ctx_alloc(struct io_uring_params * p);

//@ target io_account_cq_overflow
//@ bind {"id":"clang:a6f9ff6addcc3050436a2d39d60ea85d4c876f9cd864fc04a65a1981870fc38f","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":362,"column":13,"offset":10415},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_account_cq_overflow(struct io_ring_ctx * ctx);

//@ target req_need_defer
//@ bind {"id":"clang:82d916562a6589db53883d944774399f0ae42c46ba9afc692a99d5b8746b18c2","canonical_signature":"_Bool (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":370,"column":13,"offset":10593},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool req_need_defer(struct io_kiocb * req, u32 seq);

//@ target io_clean_op
//@ bind {"id":"clang:2bf71fad854f4ce7eeaa0a28391172bffb4ae28746d22ab742624ead7d7411fc","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":381,"column":13,"offset":10824},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_clean_op(struct io_kiocb * req);

//@ target io_req_track_inflight
//@ bind {"id":"clang:c588ec75af831c7d4cf3d43a1ba0bc81d49f3338dd11f20d99a955e49351b6b8","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":414,"column":20,"offset":11630},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_track_inflight(struct io_kiocb * req);

//@ target __io_prep_linked_timeout
//@ bind {"id":"clang:028967f69f3181a97251a3bfe46a5c24b717ae011b646d725eb89e00c6156b58","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":422,"column":25,"offset":11831},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * __io_prep_linked_timeout(struct io_kiocb * req);

//@ target io_prep_linked_timeout
//@ bind {"id":"clang:e3d6ceb1d9e7bfe5dbc5404d6df30bbd8648bcfe93c0258be75d5781824159d1","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":436,"column":32,"offset":12174},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_prep_linked_timeout(struct io_kiocb * req);

//@ target __io_arm_ltimeout
//@ bind {"id":"clang:39d79c9d8a23ce18159674dd808682c62758383e48f9390a1135c3050ef29f5a","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":443,"column":22,"offset":12348},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_arm_ltimeout(struct io_kiocb * req);

//@ target io_arm_ltimeout
//@ bind {"id":"clang:77e2ec267217395ed94b0b0ece7727827c62a6292f59ec093c74e3b4bff3ff18","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":448,"column":20,"offset":12469},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_arm_ltimeout(struct io_kiocb * req);

//@ target io_prep_async_work
//@ bind {"id":"clang:2ba784eab39a365bf536f55c9aa1bfa86016af3a8a609e45e87b505781dc3bc9","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":454,"column":13,"offset":12598},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_prep_async_work(struct io_kiocb * req);

//@ target io_prep_async_link
//@ bind {"id":"clang:6c10bfaef1d867eab1d6acac0fbb8f0c8bd578f2260bbfd02a6f92534346db95","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":488,"column":13,"offset":13693},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_prep_async_link(struct io_kiocb * req);

//@ target io_queue_iowq
//@ bind {"id":"clang:a723fc01f17f2ad09bf5d90d3d5354c5ecec06711268797ad4d7009b80e7c402","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":505,"column":6,"offset":14050},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts_dont_use != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts_dont_use
void io_queue_iowq(struct io_kiocb * req, struct io_tw_state * ts_dont_use);

//@ target io_queue_deferred
//@ bind {"id":"clang:cf21e4972a7c45e21580151d82ff2dc2b1a3e337534fea41024e8ca8b752dd79","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":532,"column":20,"offset":14920},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_queue_deferred(struct io_ring_ctx * ctx);

//@ target io_eventfd_ops
//@ bind {"id":"clang:f5bb177630020e58416040c167803ac8cbc991eb616202fbdcadb04f614e63f0","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":546,"column":6,"offset":15240},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires rcu != nullptr
//@ ensures old(rcu) != nullptr
//@ throws false
//@ modifies *rcu
void io_eventfd_ops(struct callback_head * rcu);

//@ target io_eventfd_signal
//@ bind {"id":"clang:f3645e72285924717fc121b450fc02f3faf53af029e5b622ad247372b7152d48","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":564,"column":13,"offset":15764},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_eventfd_signal(struct io_ring_ctx * ctx);

//@ target io_eventfd_flush_signal
//@ bind {"id":"clang:25edaf4199186e9a17b895b7406f029cabf40cef1ea747a89f6f7c5f05f6f071","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":601,"column":13,"offset":16707},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_eventfd_flush_signal(struct io_ring_ctx * ctx);

//@ target __io_commit_cqring_flush
//@ bind {"id":"clang:27a2aceb88b4108bf3587c624253643e0ca0457208c5a449ae5e48748f7aa961","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":624,"column":6,"offset":17385},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_commit_cqring_flush(struct io_ring_ctx * ctx);

//@ target __io_cq_lock
//@ bind {"id":"clang:9e7a20641870349b8e9c428cb4f6848ebb90d532916e014ddaa9c49e4d762d91","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":639,"column":20,"offset":17744},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_cq_lock(struct io_ring_ctx * ctx);

//@ target io_cq_lock
//@ bind {"id":"clang:4ec96921cb9cb7575eaf9cdcfac7f8eed7858ad4282fced627c914a29f0485bf","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":645,"column":20,"offset":17866},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cq_lock(struct io_ring_ctx * ctx);

//@ target __io_cq_unlock_post
//@ bind {"id":"clang:5a81eb4b17b5f268810b1c642fd64069ec3787312ec43992a5e4a1023c12abaa","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":651,"column":20,"offset":17995},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures calls_at_least_once(io_commit_cqring) && calls_at_most_once(io_commit_cqring)
//@ throws false
//@ modifies ctx->rings->cq.tail, ctx->completion_lock
void __io_cq_unlock_post(struct io_ring_ctx * ctx);

//@ target io_cq_unlock_post
//@ bind {"id":"clang:f05b84ed62450d4d0e123651c82ead8ea6eafaef216935633e6dcd1992c251a6","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":664,"column":13,"offset":18320},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cq_unlock_post(struct io_ring_ctx * ctx);

//@ target io_cqring_overflow_kill
//@ bind {"id":"clang:771177c70356b8c1551142a97cbeb615abca118cc8993cf72c03b7cd55ad6668","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":674,"column":13,"offset":18597},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_cqring_overflow_kill(struct io_ring_ctx * ctx);

//@ target __io_cqring_overflow_flush
//@ bind {"id":"clang:e75cb7de25d80b4eeb165fe242f2e44f5317b6b8f3b11343b64f391c5953da89","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":691,"column":13,"offset":19027},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void __io_cqring_overflow_flush(struct io_ring_ctx * ctx);

//@ target io_cqring_do_overflow_flush
//@ bind {"id":"clang:31f9f1e41268ebe9e11dce95630fbd8bb7e104dba3862516032c6dc3aac10d46","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":722,"column":13,"offset":19799},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_do_overflow_flush(struct io_ring_ctx * ctx);

//@ target io_cqring_overflow_flush
//@ bind {"id":"clang:8b7f9ed7b4559c1a11235481b8ecaec80d0e840a0a12b2b4ae57ef13b7389e88","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":732,"column":13,"offset":20107},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_overflow_flush(struct io_ring_ctx * ctx);

//@ target io_put_task_remote
//@ bind {"id":"clang:138565a8bb9bafde579b2dad706887b69ea3724f20307a67da135cf6bfc033bf","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":739,"column":13,"offset":20299},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task_remote(struct task_struct * task);

//@ target io_put_task_local
//@ bind {"id":"clang:b522c67679b03a1a602ba2073eb7d3d415929d6f84dc50a23cc85f0b6f0090df","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":750,"column":13,"offset":20590},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task_local(struct task_struct * task);

//@ target io_put_task
//@ bind {"id":"clang:f7a33dd730977d6c0da0edc0c9f7b2b2dbd95e91554aff8aba27d299a31c7020","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":756,"column":20,"offset":20755},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task(struct task_struct * task);

//@ target io_task_refs_refill
//@ bind {"id":"clang:8dcf15dccd26d07fba37654e96f648ae301856d78593e2ca3493d00593303397","canonical_signature":"void (struct io_uring_task *)","owner":{"file":"io_uring/io_uring.c","line":764,"column":6,"offset":20894},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures old(tctx) != nullptr
//@ throws false
//@ modifies *tctx
void io_task_refs_refill(struct io_uring_task * tctx);

//@ target io_uring_drop_tctx_refs
//@ bind {"id":"clang:95dc028970206a4ad1312655d6dfe6d3997e0806f069ba0d769398e9eea45ff0","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":773,"column":20,"offset":21150},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_uring_drop_tctx_refs(struct task_struct * task);

//@ target io_cqring_event_overflow
//@ bind {"id":"clang:abdb3b7ef85daed5b60357892e7e4a9532161cb5d904619d036e6438d0f10f68","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int, unsigned long long, unsigned long long)","owner":{"file":"io_uring/io_uring.c","line":785,"column":13,"offset":21426},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_cqring_event_overflow(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags, u64 extra1, u64 extra2);

//@ target io_req_cqe_overflow
//@ bind {"id":"clang:47085f44467a00c79746d77d929c522a5b974e124c6df849892a08029139eabb","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":825,"column":6,"offset":22590},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_cqe_overflow(struct io_kiocb * req);

//@ target io_cqe_cache_refill
//@ bind {"id":"clang:887448d974b9b9bd9baf569f6b3863ee7b74df2233650164de1469beb004a220","canonical_signature":"_Bool (struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":838,"column":6,"offset":22980},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_cqe_cache_refill(struct io_ring_ctx * ctx, bool overflow);

//@ target io_fill_cqe_aux
//@ bind {"id":"clang:397349a7fe639b3d0284ab0937beb5ca02c8b8e3db296f70d14c69c511c72383","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":870,"column":13,"offset":23935},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_fill_cqe_aux(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags);

//@ target __io_flush_post_cqes
//@ bind {"id":"clang:ae94d64ee377ec1c79e81af3d98477958f0c0657234c2939ce1aa695b446d573","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":898,"column":13,"offset":24590},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void __io_flush_post_cqes(struct io_ring_ctx * ctx);

//@ target __io_post_aux_cqe
//@ bind {"id":"clang:9dbca3a8fa676a5ac0533bfd237210c4bb0af929e5586f441d1a07df647b6e12","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int, _Bool)","owner":{"file":"io_uring/io_uring.c","line":923,"column":13,"offset":25288},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool __io_post_aux_cqe(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags, bool allow_overflow);

//@ target io_post_aux_cqe
//@ bind {"id":"clang:736396394b751535b336f1dc3b387004957ec6b68bbeb7d3b1fa0f6717945a1a","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":937,"column":6,"offset":25642},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_post_aux_cqe(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags);

//@ target io_fill_cqe_req_aux
//@ bind {"id":"clang:25f7342046d06f655e5ab879ece02f7b2ae52a60c94dab5bcedc7bad4ee00c74","canonical_signature":"_Bool (struct io_kiocb *, _Bool, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":946,"column":6,"offset":25930},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_fill_cqe_req_aux(struct io_kiocb * req, bool defer, s32 res, u32 cflags);

//@ target __io_req_complete_post
//@ bind {"id":"clang:c97cffdbcc8b6638124f4ea93e531a28e6621050f85fbf4f45b79939cfc8916c","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":978,"column":13,"offset":26845},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_complete_post(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_req_complete_post
//@ bind {"id":"clang:32790926ed00efe36ad866c718b1c7363c6a705c6aac3f1d9ef52e7fe8ccc151","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1026,"column":6,"offset":28030},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_complete_post(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_req_defer_failed
//@ bind {"id":"clang:7f2b4c7027eddc0cd45f8389090b9e99d36c66ce4c5c0473e6fbf471c7024d64","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1043,"column":6,"offset":28584},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_defer_failed(struct io_kiocb * req, s32 res);

//@ target io_preinit_req
//@ bind {"id":"clang:6cf61abacca8c5faf57bcc7cb828033fcca7e1019af98c5c7d541ca0bec2470e","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1061,"column":13,"offset":29071},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_preinit_req(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target io_flush_cached_locked_reqs
//@ bind {"id":"clang:303a8f5d21fbdbf5352dd31e97af5f21f282a90662bac267ce683e647e866e38","canonical_signature":"void (struct io_ring_ctx *, struct io_submit_state *)","owner":{"file":"io_uring/io_uring.c","line":1071,"column":13,"offset":29341},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && state != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *state
void io_flush_cached_locked_reqs(struct io_ring_ctx * ctx, struct io_submit_state * state);

//@ target __io_alloc_req_refill
//@ bind {"id":"clang:1dcdaa6bf043acf9a255ed8e0c235371297c17c966afd2772b9280073eb9b658","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1086,"column":13,"offset":29917},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
bool __io_alloc_req_refill(struct io_ring_ctx * ctx);

//@ target io_free_req
//@ bind {"id":"clang:b4de16e2f024d7a95b7100552ac3158dea27500369e6a1d65a3032ce5f908246","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1127,"column":13,"offset":30918},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_free_req(struct io_kiocb * req);

//@ target __io_req_find_next_prep
//@ bind {"id":"clang:1d144fbfc687ae0b832d53d707df790a24a1ccce0ba5b9c95913d3742a490757","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1137,"column":13,"offset":31226},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_find_next_prep(struct io_kiocb * req);

//@ target io_req_find_next
//@ bind {"id":"clang:931fe8120fc94296d5a132c8dc7b634bae02009b5d78979ffc3fe05b91910e2f","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1146,"column":32,"offset":31440},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_req_find_next(struct io_kiocb * req);

//@ target ctx_flush_and_put
//@ bind {"id":"clang:141115c556e2fd38d6b8a9dd4e1c3cc8cacb7e670c79f2e8bd3864ea3d42054e","canonical_signature":"void (struct io_ring_ctx *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1163,"column":13,"offset":31884},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ts != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *ts
void ctx_flush_and_put(struct io_ring_ctx * ctx, struct io_tw_state * ts);

//@ target handle_tw_list
//@ bind {"id":"clang:e0809a25d4ea41228623f1f72c6711e15138ffb7cc0d2d1cc5687972982bd412","canonical_signature":"unsigned int (struct llist_node *, struct io_ring_ctx **, struct io_tw_state *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1177,"column":21,"offset":32244},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires node != nullptr && ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *node, *ctx
unsigned int handle_tw_list(struct llist_node * node, struct io_ring_ctx ** ctx, struct io_tw_state * ts, struct llist_node * last);

//@ target io_llist_xchg
//@ bind {"id":"clang:ce66372b40856c9010ba277f8fb70104d829e2cd3390b3737ade8c561cded53e","canonical_signature":"struct llist_node *(struct llist_head *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1221,"column":34,"offset":33477},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && new != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *head, *new
struct llist_node * io_llist_xchg(struct llist_head * head, struct llist_node * new);

//@ target io_llist_cmpxchg
//@ bind {"id":"clang:12ec46e971642a7df25487e052c4eecf10555eaa28376db49272bfd6643ee3a1","canonical_signature":"struct llist_node *(struct llist_head *, struct llist_node *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1236,"column":34,"offset":33917},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && old != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *head, *old
struct llist_node * io_llist_cmpxchg(struct llist_head * head, struct llist_node * old, struct llist_node * new);

//@ target io_fallback_tw
//@ bind {"id":"clang:14d51dd1d5b2a9a1f582d4151de8cd22576c589818ff4cc3c41b923350eb1276","canonical_signature":"void (struct io_uring_task *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":1243,"column":20,"offset":34088},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures old(tctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *tctx
void io_fallback_tw(struct io_uring_task * tctx, bool sync);

//@ target tctx_task_work
//@ bind {"id":"clang:44a424d67eb608d50b0b2d8a57081c2531be9a143d029d8e5c425da7d82d3365","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":1271,"column":6,"offset":34828},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *cb
void tctx_task_work(struct callback_head * cb);

//@ target io_req_local_work_add
//@ bind {"id":"clang:98a57a5e1a5faa702053a9fbdac4a24c3b8db68e5dc6db2b7b3a108c7a67329e","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1312,"column":20,"offset":35977},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *req
void io_req_local_work_add(struct io_kiocb * req, unsigned int flags);

//@ target io_req_normal_work_add
//@ bind {"id":"clang:12eb182d00f16b832fe079ab3b3fccd64e61d9a92a026c939a50a6b7aebf0fe8","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1380,"column":13,"offset":37933},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_normal_work_add(struct io_kiocb * req);

//@ target __io_req_task_work_add
//@ bind {"id":"clang:cb26fd4e93ec1622c45363a684df2b3e0a268468cf79c1444c4301f9ecbf3430","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1398,"column":6,"offset":38413},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_task_work_add(struct io_kiocb * req, unsigned int flags);

//@ target io_move_task_work_from_local
//@ bind {"id":"clang:e626c96a4a08f56fff4eb77e2a61dbae49050ac24d5114684bcd167c6f675fbe","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1409,"column":20,"offset":38672},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_move_task_work_from_local(struct io_ring_ctx * ctx);

//@ target __io_run_local_work
//@ bind {"id":"clang:37d19a49a538f58573b721aeb460855df56430b26d18e67b8e4ba9e92128297c","canonical_signature":"int (struct io_ring_ctx *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1423,"column":12,"offset":38973},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ts != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *ts
int __io_run_local_work(struct io_ring_ctx * ctx, struct io_tw_state * ts);

//@ target io_run_local_work_locked
//@ bind {"id":"clang:3b93ec5dc9b0295059b066bf9c8a0588cb70cc415eb54e24d3d0c9bb9615b5b5","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1463,"column":19,"offset":40062},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_local_work_locked(struct io_ring_ctx * ctx);

//@ target io_run_local_work
//@ bind {"id":"clang:24f694b7025a97541c3033840e2ee81ed0f7462b1e7081ebe6931fcc50b823f7","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1478,"column":12,"offset":40373},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_local_work(struct io_ring_ctx * ctx);

//@ target io_req_task_cancel
//@ bind {"id":"clang:ef34e88814d4b623dfab68ea4f06bdef723a679c43ac4ff779e6c27865b05407","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1491,"column":13,"offset":40621},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_task_cancel(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_req_task_submit
//@ bind {"id":"clang:5987fb6c1793e2bfa0478e14cf2f2ace2c30d83daa63fbcb7bfff6fa961b4c4f","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1497,"column":6,"offset":40764},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_task_submit(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_req_task_queue_fail
//@ bind {"id":"clang:cac4b2ef27429492feba7efae627216a45df68a6b01af314b2abe9ffb5761d41","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1509,"column":6,"offset":41106},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && calls_at_least_once(io_req_task_work_add) && calls_at_most_once(io_req_task_work_add) && no_access_after(io_req_task_work_add, req)
//@ throws false
//@ modifies req->cqe, req->io_task_work
void io_req_task_queue_fail(struct io_kiocb * req, int ret);

//@ target io_req_task_queue
//@ bind {"id":"clang:dc25793094fdcb56e652b4d1a6284fdc513e3789f65c7c742070a846ec8fef12","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1516,"column":6,"offset":41274},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_task_queue(struct io_kiocb * req);

//@ target io_queue_next
//@ bind {"id":"clang:8c2ff3a9fa9f1d5e1be2cd3fc966be6dcee71f8856b668c70ac39a7004a2b2ab","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1522,"column":6,"offset":41398},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_next(struct io_kiocb * req);

//@ target io_free_batch_list
//@ bind {"id":"clang:2cb151c868becb8635e73134d901ca00325a16e972f3d4f1583d1db84b28ac90","canonical_signature":"void (struct io_ring_ctx *, struct io_wq_work_node *)","owner":{"file":"io_uring/io_uring.c","line":1530,"column":13,"offset":41535},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && node != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *node
void io_free_batch_list(struct io_ring_ctx * ctx, struct io_wq_work_node * node);

//@ target __io_submit_flush_completions
//@ bind {"id":"clang:2ed646216a5e6ff44c665a5ea99e9d2827f004e3f81212f33921c2a87e20e4ae","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1568,"column":6,"offset":42511},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_submit_flush_completions(struct io_ring_ctx * ctx);

//@ target io_cqring_events
//@ bind {"id":"clang:4a99a535f7ea37ca8eaef50f23c627c12d6f5ad6077bd7e2935016a3a8e92563","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1601,"column":17,"offset":43420},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int io_cqring_events(struct io_ring_ctx * ctx);

//@ target io_iopoll_try_reap_events
//@ bind {"id":"clang:5afbfb73d25a9717c27d4c58694ffed2c33319c2d61bcfefb06a0d90e8553a7e","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1612,"column":20,"offset":43683},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_iopoll_try_reap_events(struct io_ring_ctx * ctx);

//@ target io_iopoll_check
//@ bind {"id":"clang:532cc0d00c275deef0d13f4520dc028958626ac67570dbd82c37a3e605d8cac4","canonical_signature":"int (struct io_ring_ctx *, long)","owner":{"file":"io_uring/io_uring.c","line":1636,"column":12,"offset":44343},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
int io_iopoll_check(struct io_ring_ctx * ctx, long min);

//@ target io_req_task_complete
//@ bind {"id":"clang:8468ec490ee75c889238a04713528bcef563ad4401bb2931d7b2b41ae322ec37","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1708,"column":6,"offset":46231},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_task_complete(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_iopoll_req_issued
//@ bind {"id":"clang:a0b309259fec2326badb8df41210752b6eb9042a148c84c6888ecf5ebf0007d4","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1722,"column":13,"offset":46668},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_iopoll_req_issued(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_file_get_flags
//@ bind {"id":"clang:d832485cb8494422948442b5bc06e071a3efb9fdd19043ae0a009f44aa6a69ac","canonical_signature":"unsigned int (struct file *)","owner":{"file":"io_uring/io_uring.c","line":1771,"column":14,"offset":48151},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file
unsigned int io_file_get_flags(struct file * file);

//@ target io_alloc_async_data
//@ bind {"id":"clang:c3717f683fbde9583e1f306e164a5d842fdeeac083865532e62419293ca683da","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1782,"column":6,"offset":48396},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_alloc_async_data(struct io_kiocb * req);

//@ target io_req_prep_async
//@ bind {"id":"clang:b136051faad9c32aef87727937f923d229f2511cac33e5614713931221b9e83e","canonical_signature":"int (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1793,"column":5,"offset":48670},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_req_prep_async(struct io_kiocb * req);

//@ target io_get_sequence
//@ bind {"id":"clang:5baeb38b79c76ea62d89de975ea8e7d1788fed62fa4aa4ab4cbadeddcd358db5","canonical_signature":"unsigned int (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1812,"column":12,"offset":49248},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
u32 io_get_sequence(struct io_kiocb * req);

//@ target io_drain_req
//@ bind {"id":"clang:5e85ae3f5a70eca8ca0a373f24748bc8a5383f3988f15d462a5aac4a222447cc","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1823,"column":20,"offset":49492},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_drain_req(struct io_kiocb * req);

//@ target io_assign_file
//@ bind {"id":"clang:2648fc79ca41e3c1184ec39c391f95b914da2cf754cf6718441f0515ca37a063","canonical_signature":"_Bool (struct io_kiocb *, const struct io_issue_def *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1864,"column":13,"offset":50461},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && def != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req, *def
bool io_assign_file(struct io_kiocb * req, const struct io_issue_def * def, unsigned int issue_flags);

//@ target io_issue_sqe
//@ bind {"id":"clang:7ed0aec2f5025ac9aadce40c5f1ae266f3ba2886e84266b05ee136bcdfe46bf1","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1878,"column":12,"offset":50810},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_issue_sqe(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_poll_issue
//@ bind {"id":"clang:79be05de37cf757fc07713bb3bb995dc48875dd163a9c29eb326316802dff024","canonical_signature":"int (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1921,"column":5,"offset":51795},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *ts
int io_poll_issue(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_wq_free_work
//@ bind {"id":"clang:d6192948621530c6d9bd2c2e0a8cdad8a3805dd6005809ccb6557803ebbbc56b","canonical_signature":"struct io_wq_work *(struct io_wq_work *)","owner":{"file":"io_uring/io_uring.c","line":1928,"column":20,"offset":52007},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *work
struct io_wq_work * io_wq_free_work(struct io_wq_work * work);

//@ target io_wq_submit_work
//@ bind {"id":"clang:7152609a48117302ca33afbda2822b2a5a6a4cfa324c8d6fb5a15847d2ed16fe","canonical_signature":"void (struct io_wq_work *)","owner":{"file":"io_uring/io_uring.c","line":1941,"column":6,"offset":52316},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_wq_submit_work(struct io_wq_work * work);

//@ target io_file_get_fixed
//@ bind {"id":"clang:3098c2dd4335d1f40eefa2ac2ba6f2895fd6c5809d554f2737c374202d276222","canonical_signature":"struct file *(struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2016,"column":21,"offset":54210},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct file * io_file_get_fixed(struct io_kiocb * req, int fd, unsigned int issue_flags);

//@ target io_file_get_normal
//@ bind {"id":"clang:cfad8eb3d0c8db0100bebec47df4aaf5e3302bea2f5d7bb39dfa5f4fffccdc1c","canonical_signature":"struct file *(struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":2038,"column":14,"offset":54797},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct file * io_file_get_normal(struct io_kiocb * req, int fd);

//@ target io_queue_async
//@ bind {"id":"clang:369e8f9826ac3be4dc37733e785cc69ff76ca6d9d88dad6d324c35263c51cdcb","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":2050,"column":13,"offset":55055},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_async(struct io_kiocb * req, int ret);

//@ target io_queue_sqe
//@ bind {"id":"clang:1ea23f8e80e6c19f7756737d07a3e5249cddc019eb2a9ef8f2c60e03f9fa10ed","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":2079,"column":20,"offset":55653},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_sqe(struct io_kiocb * req);

//@ target io_queue_sqe_fallback
//@ bind {"id":"clang:10e376a8499318e2136640af11234dd454f73bb9d2f56988e4eb4abaeb687de1","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":2094,"column":13,"offset":56006},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_sqe_fallback(struct io_kiocb * req);

//@ target io_check_restriction
//@ bind {"id":"clang:ae3a34f84ea721d552de9401b9480b770fec73ef60c52286c4f33569059df47b","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2125,"column":20,"offset":56718},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *req
bool io_check_restriction(struct io_ring_ctx * ctx, struct io_kiocb * req, unsigned int sqe_flags);

//@ target io_init_req_drain
//@ bind {"id":"clang:8d72cd0ff2b7da79e08919807f928363ce59786c65e4b284525884c231720a3f","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":2143,"column":13,"offset":57160},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_init_req_drain(struct io_kiocb * req);

//@ target io_init_req
//@ bind {"id":"clang:360b3b3876356a22035511de2a2a124ae7634f4cd7391ca9478c7daeaddde507","canonical_signature":"int (struct io_ring_ctx *, struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/io_uring.c","line":2162,"column":12,"offset":57702},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *req
int io_init_req(struct io_ring_ctx * ctx, struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_submit_fail_init
//@ bind {"id":"clang:0d0235df9a7a964132f603b104e9300a59cb7236c67d6dd3104a04536e74a1c0","canonical_signature":"int (const struct io_uring_sqe *, struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":2256,"column":19,"offset":60350},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqe != nullptr && req != nullptr
//@ ensures emits_value(req_fail_link_node, -125) && calls_at_least_once(req_fail_link_node)
//@ throws false
//@ modifies req->flags, req->cqe
int io_submit_fail_init(const struct io_uring_sqe * sqe, struct io_kiocb * req, int ret);

//@ target io_submit_sqe
//@ bind {"id":"clang:87c069d56309723aadb3fd85848339f2c410f59be67299fdd25d0772804da58c","canonical_signature":"int (struct io_ring_ctx *, struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/io_uring.c","line":2293,"column":19,"offset":61293},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *req
int io_submit_sqe(struct io_ring_ctx * ctx, struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_submit_state_end
//@ bind {"id":"clang:ff127aa3edd44e64acd45beac58a70c33e90bf8628ec4e6c3c7087eb25f88beb","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2349,"column":13,"offset":62754},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_submit_state_end(struct io_ring_ctx * ctx);

//@ target io_submit_state_start
//@ bind {"id":"clang:7f8f90c0e1b6114946730b1901d5b1c168e31646dcaea007d0f4ee8ec7caf763","canonical_signature":"void (struct io_submit_state *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2364,"column":13,"offset":63150},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires state != nullptr
//@ ensures old(state) != nullptr
//@ throws false
//@ modifies *state
void io_submit_state_start(struct io_submit_state * state, unsigned int max_ios);

//@ target io_commit_sqring
//@ bind {"id":"clang:4855a51bee8ba4b0e46335d0dd3cc156090c39f1814871f72c4aedc599dbaf38","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2374,"column":13,"offset":63425},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures release_store(head)
//@ throws false
//@ modifies ctx->rings->sq.head
void io_commit_sqring(struct io_ring_ctx * ctx);

//@ target io_get_sqe
//@ bind {"id":"clang:6e39d4e8d4c8c3cbb0bb8550e1483dd34ce31e974fb015ed9a9a34c7e48452fe","canonical_signature":"_Bool (struct io_ring_ctx *, const struct io_uring_sqe **)","owner":{"file":"io_uring/io_uring.c","line":2394,"column":13,"offset":64150},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->sq_entries > 0
//@ ensures bounded_by_mask(mask)
//@ throws false
//@ modifies ctx->cached_sq_head, ctx->cq_extra
bool io_get_sqe(struct io_ring_ctx * ctx, const struct io_uring_sqe ** sqe);

//@ target io_submit_sqes
//@ bind {"id":"clang:7eef27ccb86d37c6b13603413fffbe0e1d994596faa6acf043d08b3540032915","canonical_signature":"int (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2428,"column":5,"offset":65106},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
int io_submit_sqes(struct io_ring_ctx * ctx, unsigned int nr);

//@ target io_has_work
//@ bind {"id":"clang:82b9b8f68de232160975c42b38a57f2f53919fab6b7895786b1f9f7024d2bd40","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2486,"column":20,"offset":66439},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_has_work(struct io_ring_ctx * ctx);

//@ target io_should_wake
//@ bind {"id":"clang:091ce09ad9a0ea774d77d8b26dfa52b99b8ac523db014aa704fdb278944331d6","canonical_signature":"_Bool (struct io_wait_queue *)","owner":{"file":"io_uring/io_uring.c","line":2492,"column":20,"offset":66602},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires iowq != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *iowq
bool io_should_wake(struct io_wait_queue * iowq);

//@ target io_wake_function
//@ bind {"id":"clang:597474f6e6590ecd655042b3b3d42bd1d86efe76747427bc2e9695b9e6588182","canonical_signature":"int (struct wait_queue_entry *, unsigned int, int, void *)","owner":{"file":"io_uring/io_uring.c","line":2505,"column":12,"offset":67026},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires curr != nullptr && key != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *curr, *key
int io_wake_function(struct wait_queue_entry * curr, unsigned int mode, int wake_flags, void * key);

//@ target io_run_task_work_sig
//@ bind {"id":"clang:b9033d416a0ce48d900f45d2805b514349ad494b3faa71c542ea7fd046b142d5","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2519,"column":5,"offset":67470},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_task_work_sig(struct io_ring_ctx * ctx);

//@ target current_pending_io
//@ bind {"id":"clang:c1adc12d0ebee6a97c28d7393305a25ea525c4d0e1a4e486ac16758912888c77","canonical_signature":"_Bool (void)","owner":{"file":"io_uring/io_uring.c","line":2533,"column":13,"offset":67759},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool current_pending_io(void);

//@ target io_cqring_wait_schedule
//@ bind {"id":"clang:75dafc07f7a0cff95700424082dc128a0e7bff24c095b3764715ef696072d495","canonical_signature":"int (struct io_ring_ctx *, struct io_wait_queue *)","owner":{"file":"io_uring/io_uring.c","line":2543,"column":19,"offset":67987},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && iowq != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *iowq
int io_cqring_wait_schedule(struct io_ring_ctx * ctx, struct io_wait_queue * iowq);

//@ target io_cqring_wait
//@ bind {"id":"clang:77180c958cce51b5cf40acde727e2f0dd547e0910a15575e2ce204822a67cb22","canonical_signature":"int (struct io_ring_ctx *, int, const sigset_t *, unsigned long, struct __kernel_timespec *)","owner":{"file":"io_uring/io_uring.c","line":2580,"column":12,"offset":69000},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && sig != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *sig
int io_cqring_wait(struct io_ring_ctx * ctx, int min_events, const sigset_t * sig, size_t sigsz, struct __kernel_timespec * uts);

//@ target io_mem_free
//@ bind {"id":"clang:0716b28a5678a802480daaa71e7cc1e116f2393cb246a02120487d3e577e2315","canonical_signature":"void (void *)","owner":{"file":"io_uring/io_uring.c","line":2691,"column":6,"offset":72033},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ptr != nullptr
//@ ensures old(ptr) != nullptr
//@ throws false
//@ modifies *ptr
void io_mem_free(void * ptr);

//@ target io_pages_free
//@ bind {"id":"clang:e38682101722479e476e5495d14791f88ca4e3c8e5faed83ee991b40f3a38c8b","canonical_signature":"void (struct page ***, int)","owner":{"file":"io_uring/io_uring.c","line":2699,"column":13,"offset":72127},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires pages != nullptr
//@ ensures old(pages) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *pages
void io_pages_free(struct page *** pages, int npages);

//@ target __io_uaddr_map
//@ bind {"id":"clang:2a4dd44ec263c90c749c04a65feab7beab9a57e13f4f49922a6486e3ec9d62d5","canonical_signature":"void *(struct page ***, unsigned short *, unsigned long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2717,"column":14,"offset":72405},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires pages != nullptr && npages != nullptr
//@ ensures result == nullptr || result != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *pages, *npages
void * __io_uaddr_map(struct page *** pages, unsigned short * npages, unsigned long uaddr, size_t size);

//@ target io_rings_map
//@ bind {"id":"clang:fe71b4675af189264a1ccfbb2db7b71ca7a5c814ed3f2ffe31784676654e7dbf","canonical_signature":"void *(struct io_ring_ctx *, unsigned long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2774,"column":14,"offset":73915},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
void * io_rings_map(struct io_ring_ctx * ctx, unsigned long uaddr, size_t size);

//@ target io_sqes_map
//@ bind {"id":"clang:c8b654b9046bacf072194e872537a52f2b2efb225d9b5a26503ff384778e7740","canonical_signature":"void *(struct io_ring_ctx *, unsigned long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2781,"column":14,"offset":74089},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
void * io_sqes_map(struct io_ring_ctx * ctx, unsigned long uaddr, size_t size);

//@ target io_rings_free
//@ bind {"id":"clang:2a16c1a14282238748bf79fbf3072086ba7fc403cd4ee9c15a6bf0e305fb3326","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2788,"column":13,"offset":74258},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_rings_free(struct io_ring_ctx * ctx);

//@ target io_mem_alloc
//@ bind {"id":"clang:d18533fb8471b76a079f60319532942b3cfb61db15d60f8c638ddd8922f9ddfe","canonical_signature":"void *(unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2803,"column":7,"offset":74621},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies nothing
void * io_mem_alloc(size_t size);

//@ target rings_size
//@ bind {"id":"clang:1f972566ce89488d7193ac5e18892ca79f5223ada2578b23291db9f7f2e99fa4","canonical_signature":"unsigned long (struct io_ring_ctx *, unsigned int, unsigned int, unsigned long *)","owner":{"file":"io_uring/io_uring.c","line":2814,"column":22,"offset":74866},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && sq_offset != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *sq_offset
unsigned long rings_size(struct io_ring_ctx * ctx, unsigned int sq_entries, unsigned int cq_entries, size_t * sq_offset);

//@ target io_req_caches_free
//@ bind {"id":"clang:5d18b8c01d3de93eb0210400b635cdb350a474a9d17f578e090f1173ebeb0a83","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2853,"column":13,"offset":75665},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_req_caches_free(struct io_ring_ctx * ctx);

//@ target io_rsrc_node_cache_free
//@ bind {"id":"clang:aabca4adc048d2206708ce69e88feddde420421067787b06feac683843fe37b5","canonical_signature":"void (struct io_cache_entry *)","owner":{"file":"io_uring/io_uring.c","line":2871,"column":13,"offset":76043},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires entry != nullptr
//@ ensures old(entry) != nullptr
//@ throws false
//@ modifies *entry
void io_rsrc_node_cache_free(struct io_cache_entry * entry);

//@ target io_ring_ctx_free
//@ bind {"id":"clang:025c2ea46a23f05bc3ae986d322ec5684eec97e701d0130e3ff701d5ccb49372","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2876,"column":20,"offset":76178},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_ctx_free(struct io_ring_ctx * ctx);

//@ target io_activate_pollwq_cb
//@ bind {"id":"clang:e71ad383aac7ae2407256b66447d03c463df466fd841360a40f6b1742ccf8639","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":2927,"column":20,"offset":77628},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ throws false
//@ modifies *cb
void io_activate_pollwq_cb(struct callback_head * cb);

//@ target io_activate_pollwq
//@ bind {"id":"clang:03bf6a366714feb01c080eb9bb763f1c131251e65ef97354a2ea0ee2fd313eea","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2944,"column":13,"offset":78073},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_activate_pollwq(struct io_ring_ctx * ctx);

//@ target io_uring_poll
//@ bind {"id":"clang:6b3661d8bebe3298c7de76d7e2a02e31130884eacfd8231186d2ae5b77e0b54e","canonical_signature":"unsigned int (struct file *, struct poll_table_struct *)","owner":{"file":"io_uring/io_uring.c","line":2966,"column":17,"offset":78762},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && wait != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file, *wait
__poll_t io_uring_poll(struct file * file, poll_table * wait);

//@ target io_tctx_exit_cb
//@ bind {"id":"clang:96087189d164616f5a9b7e5ef78413fede9e8891044ebd17590c28fd2d2518a2","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":3009,"column":20,"offset":79857},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ throws false
//@ modifies *cb
void io_tctx_exit_cb(struct callback_head * cb);

//@ target io_cancel_ctx_cb
//@ bind {"id":"clang:03849e90a6d5cead9d36dc9d2e939af912056ab9283f31dd65b1edb58e0649e1","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/io_uring.c","line":3026,"column":20,"offset":80443},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_ctx_cb(struct io_wq_work * work, void * data);

//@ target io_ring_exit_work
//@ bind {"id":"clang:13fec84715d157a4eb5b99935034eef1d67c01b5ad97a02307d82d77f2974fde","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/io_uring.c","line":3033,"column":20,"offset":80615},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_ring_exit_work(struct work_struct * work);

//@ target io_ring_ctx_wait_and_kill
//@ bind {"id":"clang:1d4f86266d9071b66f6d70188fb5b6032dfec4fbb6b26c7ff6b28da5ff52e6d8","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3128,"column":20,"offset":83622},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_ctx_wait_and_kill(struct io_ring_ctx * ctx);

//@ target io_uring_release
//@ bind {"id":"clang:27919bcdb2fcc6cacc4f5824c23736017c662bab3b541587f5ab771bd1e792ff","canonical_signature":"int (struct inode *, struct file *)","owner":{"file":"io_uring/io_uring.c","line":3160,"column":12,"offset":84523},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires inode != nullptr && file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *inode, *file
int io_uring_release(struct inode * inode, struct file * file);

//@ target io_cancel_task_cb
//@ bind {"id":"clang:3be4689fede9709ca69610396faf003fe83fe7c22ba17cabc4f695c16c48f9fe","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/io_uring.c","line":3174,"column":13,"offset":84783},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_task_cb(struct io_wq_work * work, void * data);

//@ target io_cancel_defer_files
//@ bind {"id":"clang:39d8f8a873cc3166c82b8c1c067c9f808ae4c206f12eda2b707f1be50e2eddc3","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3182,"column":20,"offset":85029},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures emits_value(io_req_task_queue_fail, -125) || emits_value(io_req_complete_failed, -125)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies ctx->defer_list
bool io_cancel_defer_files(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target io_uring_try_cancel_iowq
//@ bind {"id":"clang:1da03a3905ef05854d9587caae890d78917848505db1a262bb77d244f5775424","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3209,"column":20,"offset":85700},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_uring_try_cancel_iowq(struct io_ring_ctx * ctx);

//@ target io_uring_try_cancel_uring_cmd
//@ bind {"id":"clang:0e0ffb5a1e31dc2ef68eb96416163bed78486d94192b8710cce6d35b32c488c9","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3233,"column":13,"offset":86322},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *task
bool io_uring_try_cancel_uring_cmd(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target io_uring_try_cancel_requests
//@ bind {"id":"clang:c8a0bcb4b271f97f915bb6a67d0c4cc5ed3c3ea43b2e6c71cdf9611f81a20dc9","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3264,"column":20,"offset":87073},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *task
bool io_uring_try_cancel_requests(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target tctx_inflight
//@ bind {"id":"clang:f4bbb7ddbcb8bde087c9c0e5beffa80fdaec96b052996d2fe20cb818fe88075d","canonical_signature":"long long (struct io_uring_task *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3321,"column":12,"offset":88810},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *tctx
s64 tctx_inflight(struct io_uring_task * tctx, bool tracked);

//@ target io_uring_cancel_generic
//@ bind {"id":"clang:4ffd7ba35fd6bcdf2c44eab911e7468a9b2eca6f88838bd2def0726ef7c6cd69","canonical_signature":"void (_Bool, struct io_sq_data *)","owner":{"file":"io_uring/io_uring.c","line":3332,"column":13,"offset":89154},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqd != nullptr
//@ ensures old(sqd) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *sqd
void io_uring_cancel_generic(bool cancel_all, struct io_sq_data * sqd);

//@ target __io_uring_cancel
//@ bind {"id":"clang:7af024fee6c6e30fdc41f3a9109303bd4023379fec83820a95882326a5a226f5","canonical_signature":"void (_Bool)","owner":{"file":"io_uring/io_uring.c","line":3411,"column":6,"offset":91085},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cancel_all == true || cancel_all == false
//@ ensures calls_at_least_once(io_uring_cancel_generic) && calls_at_most_once(io_uring_cancel_generic)
//@ throws false
//@ modifies current->io_uring
void __io_uring_cancel(bool cancel_all);

//@ target io_uring_validate_mmap_request
//@ bind {"id":"clang:c2452cb94e79291c1de50dfc05269c6a9f778c48f36c981f2acdcab3aaba5255","canonical_signature":"void *(struct file *, long long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3416,"column":14,"offset":91182},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *file
void * io_uring_validate_mmap_request(struct file * file, loff_t pgoff, size_t sz);

//@ target io_uring_mmap
//@ bind {"id":"clang:f8cfb488136edc912d3ad44e359010f43c4daff12162eed03202bb4d0aba0ae5","canonical_signature":"int (struct file *, struct vm_area_struct *)","owner":{"file":"io_uring/io_uring.c","line":3462,"column":19,"offset":92251},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && vma != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file, *vma
int io_uring_mmap(struct file * file, struct vm_area_struct * vma);

//@ target io_uring_mmu_get_unmapped_area
//@ bind {"id":"clang:e8991107abd44c6af646172276d7185b2d333b8f9d3c64decca3517ac1fada0a","canonical_signature":"unsigned long (struct file *, unsigned long, unsigned long, unsigned long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3476,"column":22,"offset":92632},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires filp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *filp
unsigned long io_uring_mmu_get_unmapped_area(struct file * filp, unsigned long addr, unsigned long len, unsigned long pgoff, unsigned long flags);

//@ target io_validate_ext_arg
//@ bind {"id":"clang:174ba87e3a5eaf13ebb5cff7d7a5c0e6f455d714ba55b3364477b78ac0467721","canonical_signature":"int (unsigned int, const void *, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3546,"column":12,"offset":94644},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp
int io_validate_ext_arg(unsigned int flags, const void * argp, size_t argsz);

//@ target io_get_ext_arg
//@ bind {"id":"clang:0ecbba72feb4e6655c033c7de00e20a381f57cecee633b9741551ec7929825f2","canonical_signature":"int (unsigned int, const void *, unsigned long *, struct __kernel_timespec **, const sigset_t **)","owner":{"file":"io_uring/io_uring.c","line":3559,"column":12,"offset":94937},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr && argsz != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp, *argsz
int io_get_ext_arg(unsigned int flags, const void * argp, size_t * argsz, struct __kernel_timespec ** ts, const sigset_t ** sig);

//@ target __do_sys_io_uring_enter
//@ bind {"id":"clang:6e01bf68702793ddafd70ea332614c6bc6df0de37e2a00f3bf18929ff394c750","canonical_signature":"long (unsigned int, unsigned int, unsigned int, unsigned int, const void *, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3591,"column":1,"offset":95731},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp
long __do_sys_io_uring_enter(unsigned int fd, u32 to_submit, u32 min_complete, u32 flags, const void * argp, size_t argsz);

//@ target io_is_uring_fops
//@ bind {"id":"clang:534c9d185ed00258ab32c02a841fb46355de02e4dca1048a92fd0c430b834962","canonical_signature":"_Bool (struct file *)","owner":{"file":"io_uring/io_uring.c","line":3740,"column":6,"offset":99565},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *file
bool io_is_uring_fops(struct file * file);

//@ target io_allocate_scq_urings
//@ bind {"id":"clang:de9e321b6782cdc72e8598fe94d73492713ee40366942fbc084e6554fb652779","canonical_signature":"int (struct io_ring_ctx *, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3745,"column":19,"offset":99662},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && p != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *p
int io_allocate_scq_urings(struct io_ring_ctx * ctx, struct io_uring_params * p);

//@ target io_uring_install_fd
//@ bind {"id":"clang:5c431b351e1e7720a7aef48bb90bd80bfa49dbb06357f7d1a439fc908137d6ce","canonical_signature":"int (struct file *)","owner":{"file":"io_uring/io_uring.c","line":3799,"column":12,"offset":101034},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file
int io_uring_install_fd(struct file * file);

//@ target io_uring_get_file
//@ bind {"id":"clang:fed6e170a00cd8404d9ce171b93be61034b2249e2ad5a1ca80f19869f9f09911","canonical_signature":"struct file *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3815,"column":21,"offset":101412},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct file * io_uring_get_file(struct io_ring_ctx * ctx);

//@ target io_uring_create
//@ bind {"id":"clang:9d28e513f5251054c00ae0240830e7d72ca0723c1ce97ed517018f3533376f75","canonical_signature":"int (unsigned int, struct io_uring_params *, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3822,"column":19,"offset":101647},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires p != nullptr && params != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *p, *params
int io_uring_create(unsigned int entries, struct io_uring_params * p, struct io_uring_params * params);

//@ target io_uring_setup
//@ bind {"id":"clang:537222661c6c9c9c6fd90ef69104c645d30ee1632fcbac16d4d04c84482e475d","canonical_signature":"long (unsigned int, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":4033,"column":13,"offset":108161},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires params != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *params
long io_uring_setup(u32 entries, struct io_uring_params * params);

//@ target io_uring_allowed
//@ bind {"id":"clang:2f3516f8fd73c407122ca5d42a9702481e929bb1e0fb15aaba51aeb8429a2556","canonical_signature":"_Bool (void)","owner":{"file":"io_uring/io_uring.c","line":4059,"column":20,"offset":108966},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool io_uring_allowed(void);

//@ target __do_sys_io_uring_setup
//@ bind {"id":"clang:ee4e657215ddc406c95607466c81f2800dd499470bd3dcccc9777d69d27d744f","canonical_signature":"long (unsigned int, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":4077,"column":1,"offset":109324},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires params != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *params
long __do_sys_io_uring_setup(u32 entries, struct io_uring_params * params);

//@ target io_uring_init
//@ bind {"id":"clang:d6b761c513617e9b391c619bedfe0f3c9166699cd64964e6abfc57b27792c32b","canonical_signature":"int (void)","owner":{"file":"io_uring/io_uring.c","line":4086,"column":19,"offset":109521},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures emits_value(result, 0)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies req_cachep
int io_uring_init(void);

}
