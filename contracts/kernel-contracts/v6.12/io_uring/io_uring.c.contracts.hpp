// Out-of-tree contract sidecar for unmodified Linux v6.12 `io_uring/io_uring.c`.
// Source-linked bindings extracted via Clang 22.1.8 from real Kbuild compile_commands.json.
#pragma once
namespace cpp_contract_sidecars {

//@ target __io_cqring_events
//@ bind {"id":"clang:938a9dbac0a11fe9d691be4c42e16dc0c8c788e881eca8ad15a3dbe597234ca2","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":179,"column":28,"offset":5341},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int __io_cqring_events(struct io_ring_ctx * ctx);

//@ target __io_cqring_events_user
//@ bind {"id":"clang:10ac95c36598c6551603360ef5728c0ae15bcd05e4c5fcf6826eaaa83a4d0b63","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":184,"column":28,"offset":5479},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int __io_cqring_events_user(struct io_ring_ctx * ctx);

//@ target io_match_linked
//@ bind {"id":"clang:b601c44143616a7b2e485c27ae5b5a9109f9a7555b4e15b8109a41b5c7ccdf28","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":189,"column":13,"offset":5618},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *head
bool io_match_linked(struct io_kiocb * head);

//@ target io_match_task_safe
//@ bind {"id":"clang:07c9d16a92c0bbbc9cc3f0d106e7caacebd52f51174fb210652b1b5a7db1e12e","canonical_signature":"_Bool (struct io_kiocb *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":204,"column":6,"offset":5907},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *head, *task
bool io_match_task_safe(struct io_kiocb * head, struct task_struct * task, bool cancel_all);

//@ target req_fail_link_node
//@ bind {"id":"clang:5e2481f151d9eca9bbd9d46f30d73be3143569b7e031c5477a65c6bfee1b820f","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":227,"column":20,"offset":6425},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void req_fail_link_node(struct io_kiocb * req, int res);

//@ target io_req_add_to_cache
//@ bind {"id":"clang:67047b36f0c750b489cbf0b50a45b6552fb8a01516c2c3de91677b46dce95ea0","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":233,"column":20,"offset":6549},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_req_add_to_cache(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target io_ring_ctx_ref_free
//@ bind {"id":"clang:67cd55cc7315884ddd180d6928d689012f784e800ce0ae13e2b030bbc545b2b1","canonical_signature":"void (struct percpu_ref *)","owner":{"file":"io_uring/io_uring.c","line":238,"column":20,"offset":6707},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ref != nullptr
//@ ensures old(ref) != nullptr
//@ throws false
//@ modifies *ref
void io_ring_ctx_ref_free(struct percpu_ref * ref);

//@ target io_fallback_req_func
//@ bind {"id":"clang:c6e96779d215ceacc89205929ba90944dcc92aea221da5a60fe21e8841dcb9ba","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/io_uring.c","line":245,"column":20,"offset":6876},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ throws false
//@ modifies *work
void io_fallback_req_func(struct work_struct * work);

//@ target io_alloc_hash_table
//@ bind {"id":"clang:ba0452e2201a14743d1778e8a5aa9dc01877e54917711555e4c57737a4bbae51","canonical_signature":"int (struct io_hash_table *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":262,"column":12,"offset":7410},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires table != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *table
int io_alloc_hash_table(struct io_hash_table * table, unsigned int bits);

//@ target io_ring_ctx_alloc
//@ bind {"id":"clang:750cfb9098e4bf4c418cb76694e83f1dd48eefccf4d59f3a70aafcc3345a9823","canonical_signature":"struct io_ring_ctx *(struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":276,"column":35,"offset":7768},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires p != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *p
struct io_ring_ctx * io_ring_ctx_alloc(struct io_uring_params * p);

//@ target io_account_cq_overflow
//@ bind {"id":"clang:a6f9ff6addcc3050436a2d39d60ea85d4c876f9cd864fc04a65a1981870fc38f","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":370,"column":13,"offset":10915},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_account_cq_overflow(struct io_ring_ctx * ctx);

//@ target req_need_defer
//@ bind {"id":"clang:82d916562a6589db53883d944774399f0ae42c46ba9afc692a99d5b8746b18c2","canonical_signature":"_Bool (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":378,"column":13,"offset":11093},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool req_need_defer(struct io_kiocb * req, u32 seq);

//@ target io_clean_op
//@ bind {"id":"clang:2bf71fad854f4ce7eeaa0a28391172bffb4ae28746d22ab742624ead7d7411fc","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":389,"column":13,"offset":11324},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_clean_op(struct io_kiocb * req);

//@ target io_req_track_inflight
//@ bind {"id":"clang:c588ec75af831c7d4cf3d43a1ba0bc81d49f3338dd11f20d99a955e49351b6b8","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":422,"column":20,"offset":12126},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_track_inflight(struct io_kiocb * req);

//@ target __io_prep_linked_timeout
//@ bind {"id":"clang:028967f69f3181a97251a3bfe46a5c24b717ae011b646d725eb89e00c6156b58","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":430,"column":25,"offset":12327},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * __io_prep_linked_timeout(struct io_kiocb * req);

//@ target io_prep_linked_timeout
//@ bind {"id":"clang:e3d6ceb1d9e7bfe5dbc5404d6df30bbd8648bcfe93c0258be75d5781824159d1","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":444,"column":32,"offset":12670},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_prep_linked_timeout(struct io_kiocb * req);

//@ target __io_arm_ltimeout
//@ bind {"id":"clang:39d79c9d8a23ce18159674dd808682c62758383e48f9390a1135c3050ef29f5a","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":451,"column":22,"offset":12844},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_arm_ltimeout(struct io_kiocb * req);

//@ target io_arm_ltimeout
//@ bind {"id":"clang:77e2ec267217395ed94b0b0ece7727827c62a6292f59ec093c74e3b4bff3ff18","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":456,"column":20,"offset":12965},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_arm_ltimeout(struct io_kiocb * req);

//@ target io_prep_async_work
//@ bind {"id":"clang:2ba784eab39a365bf536f55c9aa1bfa86016af3a8a609e45e87b505781dc3bc9","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":462,"column":13,"offset":13094},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_prep_async_work(struct io_kiocb * req);

//@ target io_prep_async_link
//@ bind {"id":"clang:6c10bfaef1d867eab1d6acac0fbb8f0c8bd578f2260bbfd02a6f92534346db95","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":495,"column":13,"offset":14173},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_prep_async_link(struct io_kiocb * req);

//@ target io_queue_iowq
//@ bind {"id":"clang:bc8da6baad05a1ffa755015b30cdcf2c904e343fa252b54bcb6c6a114297bded","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":512,"column":13,"offset":14537},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_iowq(struct io_kiocb * req);

//@ target io_req_queue_iowq_tw
//@ bind {"id":"clang:890d75d7bbd74f9509307df40a969b648c7c33546b4f98921d00271f13eeb98a","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":539,"column":13,"offset":15377},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_queue_iowq_tw(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_req_queue_iowq
//@ bind {"id":"clang:86c006719b81a283360618c2d0555e7bac9d185990e7b88b60919c79e9381970","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":544,"column":6,"offset":15475},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_queue_iowq(struct io_kiocb * req);

//@ target io_queue_deferred
//@ bind {"id":"clang:cf21e4972a7c45e21580151d82ff2dc2b1a3e337534fea41024e8ca8b752dd79","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":550,"column":20,"offset":15615},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_queue_deferred(struct io_ring_ctx * ctx);

//@ target __io_commit_cqring_flush
//@ bind {"id":"clang:27a2aceb88b4108bf3587c624253643e0ca0457208c5a449ae5e48748f7aa961","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":564,"column":6,"offset":15935},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_commit_cqring_flush(struct io_ring_ctx * ctx);

//@ target __io_cq_lock
//@ bind {"id":"clang:9e7a20641870349b8e9c428cb4f6848ebb90d532916e014ddaa9c49e4d762d91","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":579,"column":20,"offset":16294},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_cq_lock(struct io_ring_ctx * ctx);

//@ target io_cq_lock
//@ bind {"id":"clang:4ec96921cb9cb7575eaf9cdcfac7f8eed7858ad4282fced627c914a29f0485bf","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":585,"column":20,"offset":16416},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cq_lock(struct io_ring_ctx * ctx);

//@ target __io_cq_unlock_post
//@ bind {"id":"clang:5a81eb4b17b5f268810b1c642fd64069ec3787312ec43992a5e4a1023c12abaa","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":591,"column":20,"offset":16545},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures calls_at_least_once(io_commit_cqring) && calls_at_most_once(io_commit_cqring)
//@ throws false
//@ modifies ctx->rings->cq.tail, ctx->completion_lock
void __io_cq_unlock_post(struct io_ring_ctx * ctx);

//@ target io_cq_unlock_post
//@ bind {"id":"clang:f05b84ed62450d4d0e123651c82ead8ea6eafaef216935633e6dcd1992c251a6","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":604,"column":13,"offset":16870},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cq_unlock_post(struct io_ring_ctx * ctx);

//@ target __io_cqring_overflow_flush
//@ bind {"id":"clang:1aea4dd8a14bcd2b1ae62ad60983a49222537015b80e774228e08638cd810586","canonical_signature":"void (struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":613,"column":13,"offset":17077},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void __io_cqring_overflow_flush(struct io_ring_ctx * ctx, bool dying);

//@ target io_cqring_overflow_kill
//@ bind {"id":"clang:771177c70356b8c1551142a97cbeb615abca118cc8993cf72c03b7cd55ad6668","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":665,"column":13,"offset":18449},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_overflow_kill(struct io_ring_ctx * ctx);

//@ target io_cqring_do_overflow_flush
//@ bind {"id":"clang:31f9f1e41268ebe9e11dce95630fbd8bb7e104dba3862516032c6dc3aac10d46","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":671,"column":13,"offset":18573},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_cqring_do_overflow_flush(struct io_ring_ctx * ctx);

//@ target io_put_task_remote
//@ bind {"id":"clang:138565a8bb9bafde579b2dad706887b69ea3724f20307a67da135cf6bfc033bf","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":679,"column":13,"offset":18780},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task_remote(struct task_struct * task);

//@ target io_put_task_local
//@ bind {"id":"clang:b522c67679b03a1a602ba2073eb7d3d415929d6f84dc50a23cc85f0b6f0090df","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":690,"column":13,"offset":19071},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task_local(struct task_struct * task);

//@ target io_put_task
//@ bind {"id":"clang:f7a33dd730977d6c0da0edc0c9f7b2b2dbd95e91554aff8aba27d299a31c7020","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":696,"column":20,"offset":19236},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_put_task(struct task_struct * task);

//@ target io_task_refs_refill
//@ bind {"id":"clang:8dcf15dccd26d07fba37654e96f648ae301856d78593e2ca3493d00593303397","canonical_signature":"void (struct io_uring_task *)","owner":{"file":"io_uring/io_uring.c","line":704,"column":6,"offset":19375},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures old(tctx) != nullptr
//@ throws false
//@ modifies *tctx
void io_task_refs_refill(struct io_uring_task * tctx);

//@ target io_uring_drop_tctx_refs
//@ bind {"id":"clang:95dc028970206a4ad1312655d6dfe6d3997e0806f069ba0d769398e9eea45ff0","canonical_signature":"void (struct task_struct *)","owner":{"file":"io_uring/io_uring.c","line":713,"column":20,"offset":19631},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires task != nullptr
//@ ensures old(task) != nullptr
//@ throws false
//@ modifies *task
void io_uring_drop_tctx_refs(struct task_struct * task);

//@ target io_cqring_event_overflow
//@ bind {"id":"clang:abdb3b7ef85daed5b60357892e7e4a9532161cb5d904619d036e6438d0f10f68","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int, unsigned long long, unsigned long long)","owner":{"file":"io_uring/io_uring.c","line":725,"column":13,"offset":19907},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_cqring_event_overflow(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags, u64 extra1, u64 extra2);

//@ target io_req_cqe_overflow
//@ bind {"id":"clang:4c703592a89d5e7158e2233c2aec13ba2eb5253487cf384905d7ce6e46f72e68","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":765,"column":13,"offset":21078},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_cqe_overflow(struct io_kiocb * req);

//@ target io_cqe_cache_refill
//@ bind {"id":"clang:887448d974b9b9bd9baf569f6b3863ee7b74df2233650164de1469beb004a220","canonical_signature":"_Bool (struct io_ring_ctx *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":778,"column":6,"offset":21468},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_cqe_cache_refill(struct io_ring_ctx * ctx, bool overflow);

//@ target io_fill_cqe_aux
//@ bind {"id":"clang:397349a7fe639b3d0284ab0937beb5ca02c8b8e3db296f70d14c69c511c72383","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":810,"column":13,"offset":22423},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_fill_cqe_aux(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags);

//@ target __io_post_aux_cqe
//@ bind {"id":"clang:dbe34c446ca6f7f82caa477342797e6ed3eae5aea0887bc6830e5a998488e9a8","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":838,"column":13,"offset":23078},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool __io_post_aux_cqe(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags);

//@ target io_post_aux_cqe
//@ bind {"id":"clang:736396394b751535b336f1dc3b387004957ec6b68bbeb7d3b1fa0f6717945a1a","canonical_signature":"_Bool (struct io_ring_ctx *, unsigned long long, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":850,"column":6,"offset":23350},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_post_aux_cqe(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags);

//@ target io_add_aux_cqe
//@ bind {"id":"clang:d05045268b339f09ae2a83b0455c671fe78a95db626cdf3ab04e6d0afac995d0","canonical_signature":"void (struct io_ring_ctx *, unsigned long long, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":864,"column":6,"offset":23718},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_add_aux_cqe(struct io_ring_ctx * ctx, u64 user_data, s32 res, u32 cflags);

//@ target io_req_post_cqe
//@ bind {"id":"clang:954a6e5e7769cf11bb966400c785a802c7dfce6bede3dab155d5c7a7fdd1cc18","canonical_signature":"_Bool (struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":878,"column":6,"offset":24173},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_req_post_cqe(struct io_kiocb * req, s32 res, u32 cflags);

//@ target io_req_complete_post
//@ bind {"id":"clang:e2377e67b2b5d1bcaf4144ddf37bcff65ada5234e1c27de0073a7c05807f65bd","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":893,"column":13,"offset":24551},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_complete_post(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_req_defer_failed
//@ bind {"id":"clang:7f2b4c7027eddc0cd45f8389090b9e99d36c66ce4c5c0473e6fbf471c7024d64","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":928,"column":6,"offset":25492},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_defer_failed(struct io_kiocb * req, s32 res);

//@ target io_preinit_req
//@ bind {"id":"clang:6cf61abacca8c5faf57bcc7cb828033fcca7e1019af98c5c7d541ca0bec2470e","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":946,"column":13,"offset":25984},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_preinit_req(struct io_kiocb * req, struct io_ring_ctx * ctx);

//@ target __io_alloc_req_refill
//@ bind {"id":"clang:1dcdaa6bf043acf9a255ed8e0c235371297c17c966afd2772b9280073eb9b658","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":962,"column":13,"offset":26566},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
bool __io_alloc_req_refill(struct io_ring_ctx * ctx);

//@ target io_free_req
//@ bind {"id":"clang:b4de16e2f024d7a95b7100552ac3158dea27500369e6a1d65a3032ce5f908246","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":992,"column":13,"offset":27227},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_free_req(struct io_kiocb * req);

//@ target __io_req_find_next_prep
//@ bind {"id":"clang:1d144fbfc687ae0b832d53d707df790a24a1ccce0ba5b9c95913d3742a490757","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1002,"column":13,"offset":27535},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_find_next_prep(struct io_kiocb * req);

//@ target io_req_find_next
//@ bind {"id":"clang:931fe8120fc94296d5a132c8dc7b634bae02009b5d78979ffc3fe05b91910e2f","canonical_signature":"struct io_kiocb *(struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1011,"column":32,"offset":27749},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct io_kiocb * io_req_find_next(struct io_kiocb * req);

//@ target ctx_flush_and_put
//@ bind {"id":"clang:141115c556e2fd38d6b8a9dd4e1c3cc8cacb7e670c79f2e8bd3864ea3d42054e","canonical_signature":"void (struct io_ring_ctx *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1028,"column":13,"offset":28193},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ts != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx, *ts
void ctx_flush_and_put(struct io_ring_ctx * ctx, struct io_tw_state * ts);

//@ target io_handle_tw_list
//@ bind {"id":"clang:7ef24d529c7ce9179d0721621308d412cb140c7a2619b5027c9d9617e30d00b3","canonical_signature":"struct llist_node *(struct llist_node *, unsigned int *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1045,"column":20,"offset":28716},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires node != nullptr && count != nullptr
//@ ensures result == nullptr || result != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *node, *count
struct llist_node * io_handle_tw_list(struct llist_node * node, unsigned int * count, unsigned int max_entries);

//@ target io_llist_xchg
//@ bind {"id":"clang:ce66372b40856c9010ba277f8fb70104d829e2cd3390b3737ade8c561cded53e","canonical_signature":"struct llist_node *(struct llist_head *, struct llist_node *)","owner":{"file":"io_uring/io_uring.c","line":1087,"column":34,"offset":29857},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires head != nullptr && new != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *head, *new
struct llist_node * io_llist_xchg(struct llist_head * head, struct llist_node * new);

//@ target io_fallback_tw
//@ bind {"id":"clang:14d51dd1d5b2a9a1f582d4151de8cd22576c589818ff4cc3c41b923350eb1276","canonical_signature":"void (struct io_uring_task *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":1093,"column":20,"offset":29989},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures old(tctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *tctx
void io_fallback_tw(struct io_uring_task * tctx, bool sync);

//@ target tctx_task_work_run
//@ bind {"id":"clang:b174a11dfa50fc57dd11c36e3b2999ebb90aa748d6a9a2dcbe38303a0eff5c1e","canonical_signature":"struct llist_node *(struct io_uring_task *, unsigned int, unsigned int *)","owner":{"file":"io_uring/io_uring.c","line":1121,"column":20,"offset":30743},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr && count != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *tctx, *count
struct llist_node * tctx_task_work_run(struct io_uring_task * tctx, unsigned int max_entries, unsigned int * count);

//@ target tctx_task_work
//@ bind {"id":"clang:44a424d67eb608d50b0b2d8a57081c2531be9a143d029d8e5c425da7d82d3365","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":1146,"column":6,"offset":31350},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ throws false
//@ modifies *cb
void tctx_task_work(struct callback_head * cb);

//@ target io_req_local_work_add
//@ bind {"id":"clang:726557469f2ef00104f76524db61520579e0019357f42c84b81e651bbe7410ef","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1158,"column":20,"offset":31645},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *req, *ctx
void io_req_local_work_add(struct io_kiocb * req, struct io_ring_ctx * ctx, unsigned int flags);

//@ target io_req_normal_work_add
//@ bind {"id":"clang:12eb182d00f16b832fe079ab3b3fccd64e61d9a92a026c939a50a6b7aebf0fe8","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1229,"column":13,"offset":33617},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_normal_work_add(struct io_kiocb * req);

//@ target __io_req_task_work_add
//@ bind {"id":"clang:cb26fd4e93ec1622c45363a684df2b3e0a268468cf79c1444c4301f9ecbf3430","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1256,"column":6,"offset":34318},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void __io_req_task_work_add(struct io_kiocb * req, unsigned int flags);

//@ target io_req_task_work_add_remote
//@ bind {"id":"clang:d6ea8bc142584025634cc73d0a52cec1b000ccb43acd9f265633276ee0d143aa","canonical_signature":"void (struct io_kiocb *, struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1264,"column":6,"offset":34524},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ctx != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ctx
void io_req_task_work_add_remote(struct io_kiocb * req, struct io_ring_ctx * ctx, unsigned int flags);

//@ target io_move_task_work_from_local
//@ bind {"id":"clang:e626c96a4a08f56fff4eb77e2a61dbae49050ac24d5114684bcd167c6f675fbe","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1272,"column":20,"offset":34758},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_move_task_work_from_local(struct io_ring_ctx * ctx);

//@ target io_run_local_work_continue
//@ bind {"id":"clang:19b7f256fea0cfc80d5ca50bd691bbba36f80a6d404a41f18c4fa4aa4c48d981","canonical_signature":"_Bool (struct io_ring_ctx *, int, int)","owner":{"file":"io_uring/io_uring.c","line":1286,"column":13,"offset":35060},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_run_local_work_continue(struct io_ring_ctx * ctx, int events, int min_events);

//@ target __io_run_local_work
//@ bind {"id":"clang:59459ccdee97e5117ce04edf4730f38df17c0104da8cc596d6604a1ba35af203","canonical_signature":"int (struct io_ring_ctx *, struct io_tw_state *, int)","owner":{"file":"io_uring/io_uring.c","line":1298,"column":12,"offset":35375},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ts != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *ts
int __io_run_local_work(struct io_ring_ctx * ctx, struct io_tw_state * ts, int min_events);

//@ target io_run_local_work_locked
//@ bind {"id":"clang:e5ce585acca24bdbcf06650697514c2c263cb25a3014479307877ad22255a937","canonical_signature":"int (struct io_ring_ctx *, int)","owner":{"file":"io_uring/io_uring.c","line":1337,"column":19,"offset":36434},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_local_work_locked(struct io_ring_ctx * ctx, int min_events);

//@ target io_run_local_work
//@ bind {"id":"clang:f3d1b0a0dee719a76fc9654b9e9e979e031a27f6382488eb8dceae3dc1bc805b","canonical_signature":"int (struct io_ring_ctx *, int)","owner":{"file":"io_uring/io_uring.c","line":1347,"column":12,"offset":36653},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_local_work(struct io_ring_ctx * ctx, int min_events);

//@ target io_req_task_cancel
//@ bind {"id":"clang:ef34e88814d4b623dfab68ea4f06bdef723a679c43ac4ff779e6c27865b05407","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1358,"column":13,"offset":36896},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_task_cancel(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_req_task_submit
//@ bind {"id":"clang:5987fb6c1793e2bfa0478e14cf2f2ace2c30d83daa63fbcb7bfff6fa961b4c4f","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1364,"column":6,"offset":37039},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_task_submit(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_req_task_queue_fail
//@ bind {"id":"clang:cac4b2ef27429492feba7efae627216a45df68a6b01af314b2abe9ffb5761d41","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1376,"column":6,"offset":37377},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures calls_at_least_once(io_req_set_res) && calls_at_most_once(io_req_set_res) && calls_at_least_once(io_req_task_work_add) && calls_at_most_once(io_req_task_work_add) && no_access_after(io_req_task_work_add, req)
//@ throws false
//@ modifies req->cqe, req->io_task_work
void io_req_task_queue_fail(struct io_kiocb * req, int ret);

//@ target io_req_task_queue
//@ bind {"id":"clang:dc25793094fdcb56e652b4d1a6284fdc513e3789f65c7c742070a846ec8fef12","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1383,"column":6,"offset":37545},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_req_task_queue(struct io_kiocb * req);

//@ target io_queue_next
//@ bind {"id":"clang:8c2ff3a9fa9f1d5e1be2cd3fc966be6dcee71f8856b668c70ac39a7004a2b2ab","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1389,"column":6,"offset":37669},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_next(struct io_kiocb * req);

//@ target io_free_batch_list
//@ bind {"id":"clang:2cb151c868becb8635e73134d901ca00325a16e972f3d4f1583d1db84b28ac90","canonical_signature":"void (struct io_ring_ctx *, struct io_wq_work_node *)","owner":{"file":"io_uring/io_uring.c","line":1397,"column":13,"offset":37806},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && node != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *node
void io_free_batch_list(struct io_ring_ctx * ctx, struct io_wq_work_node * node);

//@ target __io_submit_flush_completions
//@ bind {"id":"clang:2ed646216a5e6ff44c665a5ea99e9d2827f004e3f81212f33921c2a87e20e4ae","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1434,"column":6,"offset":38778},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void __io_submit_flush_completions(struct io_ring_ctx * ctx);

//@ target io_cqring_events
//@ bind {"id":"clang:4a99a535f7ea37ca8eaef50f23c627c12d6f5ad6077bd7e2935016a3a8e92563","canonical_signature":"unsigned int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1465,"column":17,"offset":39595},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
unsigned int io_cqring_events(struct io_ring_ctx * ctx);

//@ target io_iopoll_try_reap_events
//@ bind {"id":"clang:5afbfb73d25a9717c27d4c58694ffed2c33319c2d61bcfefb06a0d90e8553a7e","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":1476,"column":20,"offset":39858},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_iopoll_try_reap_events(struct io_ring_ctx * ctx);

//@ target io_iopoll_check
//@ bind {"id":"clang:532cc0d00c275deef0d13f4520dc028958626ac67570dbd82c37a3e605d8cac4","canonical_signature":"int (struct io_ring_ctx *, long)","owner":{"file":"io_uring/io_uring.c","line":1500,"column":12,"offset":40518},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
int io_iopoll_check(struct io_ring_ctx * ctx, long min);

//@ target io_req_task_complete
//@ bind {"id":"clang:8468ec490ee75c889238a04713528bcef563ad4401bb2931d7b2b41ae322ec37","canonical_signature":"void (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1574,"column":6,"offset":42459},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req, *ts
void io_req_task_complete(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_iopoll_req_issued
//@ bind {"id":"clang:a0b309259fec2326badb8df41210752b6eb9042a148c84c6888ecf5ebf0007d4","canonical_signature":"void (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1585,"column":13,"offset":42822},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_iopoll_req_issued(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_file_get_flags
//@ bind {"id":"clang:ed660223dc01bedbcb6e36943daeb77a3e0d9a316dc010fccebcbf1e1a4af2d6","canonical_signature":"unsigned long long (struct file *)","owner":{"file":"io_uring/io_uring.c","line":1634,"column":16,"offset":44307},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file
io_req_flags_t io_file_get_flags(struct file * file);

//@ target io_alloc_async_data
//@ bind {"id":"clang:c3717f683fbde9583e1f306e164a5d842fdeeac083865532e62419293ca683da","canonical_signature":"_Bool (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1645,"column":6,"offset":44554},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req
bool io_alloc_async_data(struct io_kiocb * req);

//@ target io_get_sequence
//@ bind {"id":"clang:5baeb38b79c76ea62d89de975ea8e7d1788fed62fa4aa4ab4cbadeddcd358db5","canonical_signature":"unsigned int (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1658,"column":12,"offset":44857},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
u32 io_get_sequence(struct io_kiocb * req);

//@ target io_drain_req
//@ bind {"id":"clang:5e85ae3f5a70eca8ca0a373f24748bc8a5383f3988f15d462a5aac4a222447cc","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1669,"column":20,"offset":45101},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_drain_req(struct io_kiocb * req);

//@ target io_assign_file
//@ bind {"id":"clang:2648fc79ca41e3c1184ec39c391f95b914da2cf754cf6718441f0515ca37a063","canonical_signature":"_Bool (struct io_kiocb *, const struct io_issue_def *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1710,"column":13,"offset":46070},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && def != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *req, *def
bool io_assign_file(struct io_kiocb * req, const struct io_issue_def * def, unsigned int issue_flags);

//@ target io_issue_sqe
//@ bind {"id":"clang:7ed0aec2f5025ac9aadce40c5f1ae266f3ba2886e84266b05ee136bcdfe46bf1","canonical_signature":"int (struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1724,"column":12,"offset":46419},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_issue_sqe(struct io_kiocb * req, unsigned int issue_flags);

//@ target io_poll_issue
//@ bind {"id":"clang:79be05de37cf757fc07713bb3bb995dc48875dd163a9c29eb326316802dff024","canonical_signature":"int (struct io_kiocb *, struct io_tw_state *)","owner":{"file":"io_uring/io_uring.c","line":1767,"column":5,"offset":47404},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr && ts != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req, *ts
int io_poll_issue(struct io_kiocb * req, struct io_tw_state * ts);

//@ target io_wq_free_work
//@ bind {"id":"clang:d6192948621530c6d9bd2c2e0a8cdad8a3805dd6005809ccb6557803ebbbc56b","canonical_signature":"struct io_wq_work *(struct io_wq_work *)","owner":{"file":"io_uring/io_uring.c","line":1774,"column":20,"offset":47616},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *work
struct io_wq_work * io_wq_free_work(struct io_wq_work * work);

//@ target io_wq_submit_work
//@ bind {"id":"clang:7152609a48117302ca33afbda2822b2a5a6a4cfa324c8d6fb5a15847d2ed16fe","canonical_signature":"void (struct io_wq_work *)","owner":{"file":"io_uring/io_uring.c","line":1787,"column":6,"offset":47925},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_wq_submit_work(struct io_wq_work * work);

//@ target io_file_get_fixed
//@ bind {"id":"clang:3098c2dd4335d1f40eefa2ac2ba6f2895fd6c5809d554f2737c374202d276222","canonical_signature":"struct file *(struct io_kiocb *, int, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1885,"column":21,"offset":50583},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct file * io_file_get_fixed(struct io_kiocb * req, int fd, unsigned int issue_flags);

//@ target io_file_get_normal
//@ bind {"id":"clang:cfad8eb3d0c8db0100bebec47df4aaf5e3302bea2f5d7bb39dfa5f4fffccdc1c","canonical_signature":"struct file *(struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1907,"column":14,"offset":51170},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *req
struct file * io_file_get_normal(struct io_kiocb * req, int fd);

//@ target io_queue_async
//@ bind {"id":"clang:369e8f9826ac3be4dc37733e785cc69ff76ca6d9d88dad6d324c35263c51cdcb","canonical_signature":"void (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":1919,"column":13,"offset":51428},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_async(struct io_kiocb * req, int ret);

//@ target io_queue_sqe
//@ bind {"id":"clang:1ea23f8e80e6c19f7756737d07a3e5249cddc019eb2a9ef8f2c60e03f9fa10ed","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1948,"column":20,"offset":52020},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_sqe(struct io_kiocb * req);

//@ target io_queue_sqe_fallback
//@ bind {"id":"clang:10e376a8499318e2136640af11234dd454f73bb9d2f56988e4eb4abaeb687de1","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":1963,"column":13,"offset":52373},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_queue_sqe_fallback(struct io_kiocb * req);

//@ target io_check_restriction
//@ bind {"id":"clang:ae3a34f84ea721d552de9401b9480b770fec73ef60c52286c4f33569059df47b","canonical_signature":"_Bool (struct io_ring_ctx *, struct io_kiocb *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":1987,"column":20,"offset":52969},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx, *req
bool io_check_restriction(struct io_ring_ctx * ctx, struct io_kiocb * req, unsigned int sqe_flags);

//@ target io_init_req_drain
//@ bind {"id":"clang:8d72cd0ff2b7da79e08919807f928363ce59786c65e4b284525884c231720a3f","canonical_signature":"void (struct io_kiocb *)","owner":{"file":"io_uring/io_uring.c","line":2005,"column":13,"offset":53411},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures old(req) != nullptr
//@ throws false
//@ modifies *req
void io_init_req_drain(struct io_kiocb * req);

//@ target io_init_fail_req
//@ bind {"id":"clang:92d5e64ea553dc935a2274ba5b01ff73b6c38b9d68131ab83165e554ac97a359","canonical_signature":"int (struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":2024,"column":19,"offset":53960},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *req
int io_init_fail_req(struct io_kiocb * req, int err);

//@ target io_init_req
//@ bind {"id":"clang:360b3b3876356a22035511de2a2a124ae7634f4cd7391ca9478c7daeaddde507","canonical_signature":"int (struct io_ring_ctx *, struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/io_uring.c","line":2031,"column":12,"offset":54152},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *req
int io_init_req(struct io_ring_ctx * ctx, struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_submit_fail_init
//@ bind {"id":"clang:0d0235df9a7a964132f603b104e9300a59cb7236c67d6dd3104a04536e74a1c0","canonical_signature":"int (const struct io_uring_sqe *, struct io_kiocb *, int)","owner":{"file":"io_uring/io_uring.c","line":2127,"column":19,"offset":57074},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqe != nullptr && req != nullptr
//@ ensures emits_value(req_fail_link_node, -125) && calls_at_least_once(req_fail_link_node)
//@ throws false
//@ modifies req->flags, req->cqe
int io_submit_fail_init(const struct io_uring_sqe * sqe, struct io_kiocb * req, int ret);

//@ target io_submit_sqe
//@ bind {"id":"clang:87c069d56309723aadb3fd85848339f2c410f59be67299fdd25d0772804da58c","canonical_signature":"int (struct io_ring_ctx *, struct io_kiocb *, const struct io_uring_sqe *)","owner":{"file":"io_uring/io_uring.c","line":2164,"column":19,"offset":58017},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && req != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *req
int io_submit_sqe(struct io_ring_ctx * ctx, struct io_kiocb * req, const struct io_uring_sqe * sqe);

//@ target io_submit_state_end
//@ bind {"id":"clang:ff127aa3edd44e64acd45beac58a70c33e90bf8628ec4e6c3c7087eb25f88beb","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2216,"column":13,"offset":59378},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_submit_state_end(struct io_ring_ctx * ctx);

//@ target io_submit_state_start
//@ bind {"id":"clang:7f8f90c0e1b6114946730b1901d5b1c168e31646dcaea007d0f4ee8ec7caf763","canonical_signature":"void (struct io_submit_state *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2231,"column":13,"offset":59774},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires state != nullptr
//@ ensures old(state) != nullptr
//@ throws false
//@ modifies *state
void io_submit_state_start(struct io_submit_state * state, unsigned int max_ios);

//@ target io_commit_sqring
//@ bind {"id":"clang:4855a51bee8ba4b0e46335d0dd3cc156090c39f1814871f72c4aedc599dbaf38","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2241,"column":13,"offset":60049},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->rings != nullptr
//@ ensures release_store(head)
//@ throws false
//@ modifies ctx->rings->sq.head
void io_commit_sqring(struct io_ring_ctx * ctx);

//@ target io_get_sqe
//@ bind {"id":"clang:6e39d4e8d4c8c3cbb0bb8550e1483dd34ce31e974fb015ed9a9a34c7e48452fe","canonical_signature":"_Bool (struct io_ring_ctx *, const struct io_uring_sqe **)","owner":{"file":"io_uring/io_uring.c","line":2261,"column":13,"offset":60774},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ctx->sq_entries > 0
//@ ensures bounded_by_mask(mask)
//@ throws false
//@ modifies ctx->cached_sq_head, ctx->cq_extra
bool io_get_sqe(struct io_ring_ctx * ctx, const struct io_uring_sqe ** sqe);

//@ target io_submit_sqes
//@ bind {"id":"clang:7eef27ccb86d37c6b13603413fffbe0e1d994596faa6acf043d08b3540032915","canonical_signature":"int (struct io_ring_ctx *, unsigned int)","owner":{"file":"io_uring/io_uring.c","line":2295,"column":5,"offset":61730},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
int io_submit_sqes(struct io_ring_ctx * ctx, unsigned int nr);

//@ target io_wake_function
//@ bind {"id":"clang:597474f6e6590ecd655042b3b3d42bd1d86efe76747427bc2e9695b9e6588182","canonical_signature":"int (struct wait_queue_entry *, unsigned int, int, void *)","owner":{"file":"io_uring/io_uring.c","line":2345,"column":12,"offset":62913},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires curr != nullptr && key != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *curr, *key
int io_wake_function(struct wait_queue_entry * curr, unsigned int mode, int wake_flags, void * key);

//@ target io_run_task_work_sig
//@ bind {"id":"clang:b9033d416a0ce48d900f45d2805b514349ad494b3faa71c542ea7fd046b142d5","canonical_signature":"int (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2359,"column":5,"offset":63357},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx
int io_run_task_work_sig(struct io_ring_ctx * ctx);

//@ target current_pending_io
//@ bind {"id":"clang:c1adc12d0ebee6a97c28d7393305a25ea525c4d0e1a4e486ac16758912888c77","canonical_signature":"_Bool (void)","owner":{"file":"io_uring/io_uring.c","line":2373,"column":13,"offset":63655},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool current_pending_io(void);

//@ target io_cqring_timer_wakeup
//@ bind {"id":"clang:698c273e7322c96546e744476fa9e04c6467362974fa70e44e5bb4e64326d457","canonical_signature":"enum hrtimer_restart (struct hrtimer *)","owner":{"file":"io_uring/io_uring.c","line":2382,"column":29,"offset":63846},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires timer != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *timer
enum hrtimer_restart io_cqring_timer_wakeup(struct hrtimer * timer);

//@ target io_cqring_min_timer_wakeup
//@ bind {"id":"clang:75faddfaff0d06d21e7ebb779a4c5a7ff90cd606cf324f20c6339f6967d5a4ac","canonical_signature":"enum hrtimer_restart (struct hrtimer *)","owner":{"file":"io_uring/io_uring.c","line":2397,"column":29,"offset":64294},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires timer != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *timer
enum hrtimer_restart io_cqring_min_timer_wakeup(struct hrtimer * timer);

//@ target io_cqring_schedule_timeout
//@ bind {"id":"clang:2ea63531527cfbb5f67e7e42b66625df6ffb8164af2e15e8a4316dcd747c15e7","canonical_signature":"int (struct io_wait_queue *, int, long long)","owner":{"file":"io_uring/io_uring.c","line":2436,"column":12,"offset":65577},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires iowq != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *iowq
int io_cqring_schedule_timeout(struct io_wait_queue * iowq, clockid_t clock_id, ktime_t start_time);

//@ target __io_cqring_wait_schedule
//@ bind {"id":"clang:7e7c96dbc00ae4a3c23ebbb0b2ccd3587bde7fa83b2e8db2ef84a5d0242fe8a2","canonical_signature":"int (struct io_ring_ctx *, struct io_wait_queue *, long long)","owner":{"file":"io_uring/io_uring.c","line":2463,"column":12,"offset":66306},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && iowq != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *iowq
int __io_cqring_wait_schedule(struct io_ring_ctx * ctx, struct io_wait_queue * iowq, ktime_t start_time);

//@ target io_cqring_wait_schedule
//@ bind {"id":"clang:21122189611eb81b2aad686d0d710f435ceb8590b8d53b28d8a780be06c0d221","canonical_signature":"int (struct io_ring_ctx *, struct io_wait_queue *, long long)","owner":{"file":"io_uring/io_uring.c","line":2485,"column":19,"offset":66931},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && iowq != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *iowq
int io_cqring_wait_schedule(struct io_ring_ctx * ctx, struct io_wait_queue * iowq, ktime_t start_time);

//@ target io_cqring_wait
//@ bind {"id":"clang:f36444968dbdee6be140f5ed22f20bd2c0e64b10c1e18fd7b3cedd4d2bf405b0","canonical_signature":"int (struct io_ring_ctx *, int, unsigned int, struct ext_arg *)","owner":{"file":"io_uring/io_uring.c","line":2514,"column":12,"offset":67670},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && ext_arg != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *ext_arg
int io_cqring_wait(struct io_ring_ctx * ctx, int min_events, u32 flags, struct ext_arg * ext_arg);

//@ target io_rings_map
//@ bind {"id":"clang:fe71b4675af189264a1ccfbb2db7b71ca7a5c814ed3f2ffe31784676654e7dbf","canonical_signature":"void *(struct io_ring_ctx *, unsigned long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2641,"column":14,"offset":71151},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
void * io_rings_map(struct io_ring_ctx * ctx, unsigned long uaddr, size_t size);

//@ target io_sqes_map
//@ bind {"id":"clang:c8b654b9046bacf072194e872537a52f2b2efb225d9b5a26503ff384778e7740","canonical_signature":"void *(struct io_ring_ctx *, unsigned long, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":2648,"column":14,"offset":71325},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
void * io_sqes_map(struct io_ring_ctx * ctx, unsigned long uaddr, size_t size);

//@ target io_rings_free
//@ bind {"id":"clang:2a16c1a14282238748bf79fbf3072086ba7fc403cd4ee9c15a6bf0e305fb3326","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2655,"column":13,"offset":71494},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_rings_free(struct io_ring_ctx * ctx);

//@ target rings_size
//@ bind {"id":"clang:1f972566ce89488d7193ac5e18892ca79f5223ada2578b23291db9f7f2e99fa4","canonical_signature":"unsigned long (struct io_ring_ctx *, unsigned int, unsigned int, unsigned long *)","owner":{"file":"io_uring/io_uring.c","line":2675,"column":22,"offset":72017},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && sq_offset != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *sq_offset
unsigned long rings_size(struct io_ring_ctx * ctx, unsigned int sq_entries, unsigned int cq_entries, size_t * sq_offset);

//@ target io_req_caches_free
//@ bind {"id":"clang:5d18b8c01d3de93eb0210400b635cdb350a474a9d17f578e090f1173ebeb0a83","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2712,"column":13,"offset":72781},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx
void io_req_caches_free(struct io_ring_ctx * ctx);

//@ target io_ring_ctx_free
//@ bind {"id":"clang:025c2ea46a23f05bc3ae986d322ec5684eec97e701d0130e3ff701d5ccb49372","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2729,"column":20,"offset":73111},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_ctx_free(struct io_ring_ctx * ctx);

//@ target io_activate_pollwq_cb
//@ bind {"id":"clang:e71ad383aac7ae2407256b66447d03c463df466fd841360a40f6b1742ccf8639","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":2782,"column":20,"offset":74661},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ throws false
//@ modifies *cb
void io_activate_pollwq_cb(struct callback_head * cb);

//@ target io_activate_pollwq
//@ bind {"id":"clang:03bf6a366714feb01c080eb9bb763f1c131251e65ef97354a2ea0ee2fd313eea","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2799,"column":13,"offset":75106},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_activate_pollwq(struct io_ring_ctx * ctx);

//@ target io_uring_poll
//@ bind {"id":"clang:6b3661d8bebe3298c7de76d7e2a02e31130884eacfd8231186d2ae5b77e0b54e","canonical_signature":"unsigned int (struct file *, struct poll_table_struct *)","owner":{"file":"io_uring/io_uring.c","line":2821,"column":17,"offset":75795},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr && wait != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file, *wait
__poll_t io_uring_poll(struct file * file, poll_table * wait);

//@ target io_tctx_exit_cb
//@ bind {"id":"clang:96087189d164616f5a9b7e5ef78413fede9e8891044ebd17590c28fd2d2518a2","canonical_signature":"void (struct callback_head *)","owner":{"file":"io_uring/io_uring.c","line":2864,"column":20,"offset":76890},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cb != nullptr
//@ ensures old(cb) != nullptr
//@ throws false
//@ modifies *cb
void io_tctx_exit_cb(struct callback_head * cb);

//@ target io_cancel_ctx_cb
//@ bind {"id":"clang:03849e90a6d5cead9d36dc9d2e939af912056ab9283f31dd65b1edb58e0649e1","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/io_uring.c","line":2881,"column":20,"offset":77476},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_ctx_cb(struct io_wq_work * work, void * data);

//@ target io_ring_exit_work
//@ bind {"id":"clang:13fec84715d157a4eb5b99935034eef1d67c01b5ad97a02307d82d77f2974fde","canonical_signature":"void (struct work_struct *)","owner":{"file":"io_uring/io_uring.c","line":2888,"column":20,"offset":77648},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr
//@ ensures old(work) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *work
void io_ring_exit_work(struct work_struct * work);

//@ target io_ring_ctx_wait_and_kill
//@ bind {"id":"clang:1d4f86266d9071b66f6d70188fb5b6032dfec4fbb6b26c7ff6b28da5ff52e6d8","canonical_signature":"void (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":2983,"column":20,"offset":80655},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures old(ctx) != nullptr
//@ throws false
//@ modifies *ctx
void io_ring_ctx_wait_and_kill(struct io_ring_ctx * ctx);

//@ target io_uring_release
//@ bind {"id":"clang:27919bcdb2fcc6cacc4f5824c23736017c662bab3b541587f5ab771bd1e792ff","canonical_signature":"int (struct inode *, struct file *)","owner":{"file":"io_uring/io_uring.c","line":3006,"column":12,"offset":81314},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires inode != nullptr && file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *inode, *file
int io_uring_release(struct inode * inode, struct file * file);

//@ target io_cancel_task_cb
//@ bind {"id":"clang:3be4689fede9709ca69610396faf003fe83fe7c22ba17cabc4f695c16c48f9fe","canonical_signature":"_Bool (struct io_wq_work *, void *)","owner":{"file":"io_uring/io_uring.c","line":3020,"column":13,"offset":81574},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires work != nullptr && data != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *work, *data
bool io_cancel_task_cb(struct io_wq_work * work, void * data);

//@ target io_cancel_defer_files
//@ bind {"id":"clang:39d8f8a873cc3166c82b8c1c067c9f808ae4c206f12eda2b707f1be50e2eddc3","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3028,"column":20,"offset":81820},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures emits_value(io_req_task_queue_fail, -125) || emits_value(io_req_complete_failed, -125)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies ctx->defer_list
bool io_cancel_defer_files(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target io_uring_try_cancel_iowq
//@ bind {"id":"clang:1da03a3905ef05854d9587caae890d78917848505db1a262bb77d244f5775424","canonical_signature":"_Bool (struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3055,"column":20,"offset":82491},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *ctx
bool io_uring_try_cancel_iowq(struct io_ring_ctx * ctx);

//@ target io_uring_try_cancel_requests
//@ bind {"id":"clang:c8a0bcb4b271f97f915bb6a67d0c4cc5ed3c3ea43b2e6c71cdf9611f81a20dc9","canonical_signature":"_Bool (struct io_ring_ctx *, struct task_struct *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3079,"column":20,"offset":83120},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && task != nullptr
//@ ensures result == true || result == false
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *ctx, *task
bool io_uring_try_cancel_requests(struct io_ring_ctx * ctx, struct task_struct * task, bool cancel_all);

//@ target tctx_inflight
//@ bind {"id":"clang:f4bbb7ddbcb8bde087c9c0e5beffa80fdaec96b052996d2fe20cb818fe88075d","canonical_signature":"long long (struct io_uring_task *, _Bool)","owner":{"file":"io_uring/io_uring.c","line":3138,"column":12,"offset":84922},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires tctx != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *tctx
s64 tctx_inflight(struct io_uring_task * tctx, bool tracked);

//@ target io_uring_cancel_generic
//@ bind {"id":"clang:4ffd7ba35fd6bcdf2c44eab911e7468a9b2eca6f88838bd2def0726ef7c6cd69","canonical_signature":"void (_Bool, struct io_sq_data *)","owner":{"file":"io_uring/io_uring.c","line":3149,"column":13,"offset":85266},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires sqd != nullptr
//@ ensures old(sqd) != nullptr
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *sqd
void io_uring_cancel_generic(bool cancel_all, struct io_sq_data * sqd);

//@ target __io_uring_cancel
//@ bind {"id":"clang:7af024fee6c6e30fdc41f3a9109303bd4023379fec83820a95882326a5a226f5","canonical_signature":"void (_Bool)","owner":{"file":"io_uring/io_uring.c","line":3231,"column":6,"offset":87243},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires cancel_all == true || cancel_all == false
//@ ensures calls_at_least_once(io_uring_cancel_generic) && calls_at_most_once(io_uring_cancel_generic)
//@ throws false
//@ modifies current->io_uring
void __io_uring_cancel(bool cancel_all);

//@ target io_validate_ext_arg
//@ bind {"id":"clang:174ba87e3a5eaf13ebb5cff7d7a5c0e6f455d714ba55b3364477b78ac0467721","canonical_signature":"int (unsigned int, const void *, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3236,"column":12,"offset":87338},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp
int io_validate_ext_arg(unsigned int flags, const void * argp, size_t argsz);

//@ target io_get_ext_arg
//@ bind {"id":"clang:c158457212550b00d3a8b3d2bd536352d5ae2e6f53ce11940db7b45cd66211a4","canonical_signature":"int (unsigned int, const void *, struct ext_arg *)","owner":{"file":"io_uring/io_uring.c","line":3249,"column":12,"offset":87631},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr && ext_arg != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp, *ext_arg
int io_get_ext_arg(unsigned int flags, const void * argp, struct ext_arg * ext_arg);

//@ target __do_sys_io_uring_enter
//@ bind {"id":"clang:6e01bf68702793ddafd70ea332614c6bc6df0de37e2a00f3bf18929ff394c750","canonical_signature":"long (unsigned int, unsigned int, unsigned int, unsigned int, const void *, unsigned long)","owner":{"file":"io_uring/io_uring.c","line":3279,"column":1,"offset":88435},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires argp != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *argp
long __do_sys_io_uring_enter(unsigned int fd, u32 to_submit, u32 min_complete, u32 flags, const void * argp, size_t argsz);

//@ target io_is_uring_fops
//@ bind {"id":"clang:534c9d185ed00258ab32c02a841fb46355de02e4dca1048a92fd0c430b834962","canonical_signature":"_Bool (struct file *)","owner":{"file":"io_uring/io_uring.c","line":3424,"column":6,"offset":92187},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == true || result == false
//@ throws false
//@ modifies *file
bool io_is_uring_fops(struct file * file);

//@ target io_allocate_scq_urings
//@ bind {"id":"clang:de9e321b6782cdc72e8598fe94d73492713ee40366942fbc084e6554fb652779","canonical_signature":"int (struct io_ring_ctx *, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3429,"column":19,"offset":92284},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr && p != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *ctx, *p
int io_allocate_scq_urings(struct io_ring_ctx * ctx, struct io_uring_params * p);

//@ target io_uring_install_fd
//@ bind {"id":"clang:5c431b351e1e7720a7aef48bb90bd80bfa49dbb06357f7d1a439fc908137d6ce","canonical_signature":"int (struct file *)","owner":{"file":"io_uring/io_uring.c","line":3483,"column":12,"offset":93730},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires file != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *file
int io_uring_install_fd(struct file * file);

//@ target io_uring_get_file
//@ bind {"id":"clang:fed6e170a00cd8404d9ce171b93be61034b2249e2ad5a1ca80f19869f9f09911","canonical_signature":"struct file *(struct io_ring_ctx *)","owner":{"file":"io_uring/io_uring.c","line":3499,"column":21,"offset":94108},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires ctx != nullptr
//@ ensures result == nullptr || result != nullptr
//@ throws false
//@ modifies *ctx
struct file * io_uring_get_file(struct io_ring_ctx * ctx);

//@ target io_uring_create
//@ bind {"id":"clang:9d28e513f5251054c00ae0240830e7d72ca0723c1ce97ed517018f3533376f75","canonical_signature":"int (unsigned int, struct io_uring_params *, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3506,"column":19,"offset":94343},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires p != nullptr && params != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *p, *params
int io_uring_create(unsigned int entries, struct io_uring_params * p, struct io_uring_params * params);

//@ target io_uring_setup
//@ bind {"id":"clang:537222661c6c9c9c6fd90ef69104c645d30ee1632fcbac16d4d04c84482e475d","canonical_signature":"long (unsigned int, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3721,"column":13,"offset":100974},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires params != nullptr
//@ ensures result == result
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies *params
long io_uring_setup(u32 entries, struct io_uring_params * params);

//@ target io_uring_allowed
//@ bind {"id":"clang:2f3516f8fd73c407122ca5d42a9702481e929bb1e0fb15aaba51aeb8429a2556","canonical_signature":"_Bool (void)","owner":{"file":"io_uring/io_uring.c","line":3747,"column":20,"offset":101779},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures result == true || result == false
//@ throws false
//@ modifies nothing
bool io_uring_allowed(void);

//@ target __do_sys_io_uring_setup
//@ bind {"id":"clang:ee4e657215ddc406c95607466c81f2800dd499470bd3dcccc9777d69d27d744f","canonical_signature":"long (unsigned int, struct io_uring_params *)","owner":{"file":"io_uring/io_uring.c","line":3765,"column":1,"offset":102137},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires params != nullptr
//@ ensures result == result
//@ throws false
//@ modifies *params
long __do_sys_io_uring_setup(u32 entries, struct io_uring_params * params);

//@ target io_uring_init
//@ bind {"id":"clang:d6b761c513617e9b391c619bedfe0f3c9166699cd64964e6abfc57b27792c32b","canonical_signature":"int (void)","owner":{"file":"io_uring/io_uring.c","line":3774,"column":19,"offset":102334},"profiles":{"gnu11-kbuild":{}}}
//@ status ready
//@ requires true
//@ ensures emits_value(result, 0)
//@ progress assumes(runnable_eventually_polled, external_call_eventually_completes) eventually(io_uring_operation_completes)
//@ throws false
//@ modifies req_cachep
int io_uring_init(void);

}
